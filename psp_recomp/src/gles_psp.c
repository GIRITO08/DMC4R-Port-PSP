#include "gles_psp.h"
#include "macho_relocs.h"
#include <pspgu.h>
#include <pspgum.h>
#include <pspdisplay.h>
#include <psprtc.h>
#include <pspsuspend.h>
#include <pspkernel.h>
#include <malloc.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define SCR_W 480
#define SCR_H 272
#define BUF_W 512

#define MAX_GL_TEX 1024

/* GL constants */
#define GL_POINTS         0x0000
#define GL_LINES          0x0001
#define GL_LINE_STRIP     0x0003
#define GL_TRIANGLES      0x0004
#define GL_TRIANGLE_STRIP 0x0005
#define GL_TRIANGLE_FAN   0x0006

#define GL_BYTE           0x1400
#define GL_UNSIGNED_BYTE  0x1401
#define GL_SHORT          0x1402
#define GL_UNSIGNED_SHORT 0x1403
#define GL_FLOAT          0x1406

#define GL_RGB            0x1907
#define GL_RGBA           0x1908
#define GL_LUMINANCE      0x1909
#define GL_LUMINANCE_ALPHA 0x190A
#define GL_UNSIGNED_SHORT_4_4_4_4 0x8033
#define GL_UNSIGNED_SHORT_5_5_5_1 0x8034
#define GL_UNSIGNED_SHORT_5_6_5   0x8363

#define GL_MODELVIEW      0x1700
#define GL_PROJECTION     0x1701
#define GL_TEXTURE        0x1702

#define GL_VERTEX_ARRAY   0x8074
#define GL_NORMAL_ARRAY   0x8075
#define GL_COLOR_ARRAY    0x8076
#define GL_TEXTURE_COORD_ARRAY 0x8078

typedef struct {
    float    u, v;
    uint32_t col;
    float    x, y, z;
} GuVert;

typedef struct {
    float    u, v;
    float    x, y, z;
} GuVert3D;

typedef struct {
    int       used;
    uint16_t  w, h;
    uint16_t  orig_w, orig_h;
    int       psm;
    int       swizzled;
    uint32_t  gen;
    void     *data;
    uint32_t  alloc_sz;
    uint32_t  clut_off;     /* byte offset to 64B-aligned RGBA8888 CLUT inside data (0 if none) */
    uint16_t  clut_blocks;  /* sceGuClutLoad block count (32 for T8, 2 for T4, 0 if none) */
    int       pooled;       /* 1 = data came from the low-RAM pool (GE-safe) */
} GlTex;

/* On real PSP-2000 (64 MB Slim), the hardware GE can ONLY DMA textures from VRAM (0x04000000)
   or lower 32 MB RAM (< 0x0A000000). Textures allocated in upper Slim RAM (>= 0x0A000000)
   are automatically staged into free on-chip EDRAM (VRAM 0x040D0000..0x041F0000 = 1152 KB)! */
#define FB_STRIDE_BYTES (BUF_W * SCR_H * 2u) /* 0x44000 = 272 KB per 16-bit 5650 buffer */
#define VRAM_TEX_BASE  0x04110000u /* After 3x 16-bit FBs (0x000000..0x0CC000) + 16-bit Z (0x0CC000..0x110000) */
#define VRAM_TEX_SIZE  (896u * 1024u)
#define MAX_VRAM_SLOTS 64
typedef struct {
    uint32_t tex_id;
    uint32_t gen;
    uint32_t vram_addr;
} VramSlot;
static VramSlot g_vram_slots[MAX_VRAM_SLOTS];
static int      g_vram_slot_cnt = 0;
static uint32_t g_vram_cursor = 0;
static int      g_vram_need_reset = 0;
static uint32_t g_vram_misses_frame = 0;
static uint32_t g_vram_last_reset_frame = 0;
static uint32_t g_tex_gen_seq = 1;

/* --- Low-RAM texture pool -------------------------------------------------
   On real PSPs in 64MB mode the heap extends past 0x0A000000, but the GE can
   only DMA texture data from VRAM or the lower 32 MB of RAM. Textures placed
   at >= 0x0A000000 render black (PPSSPP does not reproduce this limitation).
   The pool draws from two GE-safe regions:
     1) the 4 MB volatile partition (0x08400000: RAM speed, DMA works, and it
        lives OUTSIDE the user partition, so it frees heap space. It is held
        for the whole session: the console will not suspend while playing), and
     2) a 6 MB heap region guaranteed to sit below 0x0A000000.
   Falls back to plain heap (warning logged; the VRAM staging above then
   catches upper-RAM textures) when both are exhausted. */
#define TEX_POOL_HEAP_BYTES (6u * 1024u * 1024u)
static uint8_t *g_tex_heap_base = NULL;
static uint32_t g_tex_heap_used = 0;
static uint32_t g_tex_heap_cap = 0;
static uint8_t *g_tex_vol_base = NULL;
static uint32_t g_tex_vol_used = 0;
static uint32_t g_tex_vol_cap = 0;
static void    *g_tex_freelist[20];   /* power-of-two size classes (64B .. 512KB) */
static int      g_s_tex_log = 0;
uint64_t        g_gls_submit_ticks = 0; /* accumulated RTC ticks inside submit_draw */

void gles_psp_init_texpool(void) {
    /* 1) Volatile 4 MB (outside the user partition) */
    void *vp = NULL; int vsz = 0;
    if (sceKernelVolatileMemTryLock(0, &vp, &vsz) == 0 && vp && vsz > 0) {
        g_tex_vol_base = (uint8_t *)vp;
        g_tex_vol_cap = (uint32_t)vsz;
        recomp_log("TEXPOOL-VOL: %u KB at 0x%08X\n", g_tex_vol_cap >> 10, (uint32_t)(uintptr_t)vp);
    } else {
        recomp_log("TEXPOOL-VOL: unavailable\n");
    }
    /* 2) Heap region that fits entirely below 0x0A000000 */
    uint32_t want = TEX_POOL_HEAP_BYTES;
    for (int i = 0; i < 4; i++) {
        void *p = memalign(64, want);
        if (!p) { want >>= 1; if (want < (1u << 20)) break; continue; }
        uint32_t start = (uint32_t)(uintptr_t)p;
        if (start + want <= 0x0A000000u) {
            g_tex_heap_base = (uint8_t *)p;
            g_tex_heap_cap = want;
            recomp_log("TEXPOOL: %u KB heap at 0x%08X-0x%08X (low RAM, GE-safe)\n",
                       want >> 10, start, start + want);
            return;
        }
        recomp_log("TEXPOOL: 0x%08X+%uKB crosses 0x0A000000, retrying smaller\n", start, want >> 10);
        free(p);
        uint32_t room = (start < 0x0A000000u) ? (0x0A000000u - start) : 0u;
        want = room & ~0xFFFFFu;
        if (want < (1u << 20)) { recomp_log("TEXPOOL: heap region disabled (no room)\n"); return; }
    }
    recomp_log("TEXPOOL: heap region disabled (allocation failed)\n");
}

static inline int tex_class(uint32_t sz) { int c = 0; while ((1u << c) < sz) c++; return c; }

static void *tex_pool_alloc(uint32_t sz) {
    sz = (sz + 63u) & ~63u;
    if (sz < 64u) sz = 64u;
    int c = tex_class(sz);
    if (c >= 20) return NULL;
    if (g_tex_freelist[c]) {
        void *p = g_tex_freelist[c];
        g_tex_freelist[c] = *(void **)p;
        return p;
    }
    uint32_t need = 1u << c;
    if (g_tex_vol_base && g_tex_vol_used + need <= g_tex_vol_cap) {
        void *p = g_tex_vol_base + g_tex_vol_used;
        g_tex_vol_used += need;
        return p;
    }
    if (g_tex_heap_base && g_tex_heap_used + need <= g_tex_heap_cap) {
        void *p = g_tex_heap_base + g_tex_heap_used;
        g_tex_heap_used += need;
        return p;
    }
    return NULL;
}

static void tex_pool_free(void *p, uint32_t sz) {
    if (!p) return;
    uintptr_t a = (uintptr_t)p;
    int in_vol = g_tex_vol_base && a >= (uintptr_t)g_tex_vol_base && a < (uintptr_t)g_tex_vol_base + g_tex_vol_cap;
    int in_heap = g_tex_heap_base && a >= (uintptr_t)g_tex_heap_base && a < (uintptr_t)g_tex_heap_base + g_tex_heap_cap;
    if (!in_vol && !in_heap) return;
    sz = (sz + 63u) & ~63u;
    int c = tex_class(sz);
    if (c >= 20) return;
    *(void **)p = g_tex_freelist[c];
    g_tex_freelist[c] = p;
}

static unsigned int __attribute__((aligned(64))) g_gu_list[2][128 * 1024];
static PspGeContext __attribute__((aligned(64))) g_gu_ctx;
static int g_gu_cur_list = 0;
static int g_gu_draw_fb = 0;     /* 0, 1, or 2 (triple buffered: LCD, GE, CPU never collide!) */
static int g_gu_inflight_fb = 0; /* FB index currently being rendered by GE */
static int g_gu_inflight = 0;

static void gu_wait_inflight(void) {
    if (g_gu_inflight) {
        sceGuSync(0, 0);
        sceDisplaySetFrameBuf((void *)(0x04000000u + (uint32_t)g_gu_inflight_fb * FB_STRIDE_BYTES),
                              BUF_W, PSP_DISPLAY_PIXEL_FORMAT_565, PSP_DISPLAY_SETBUF_NEXTFRAME);
        g_gu_inflight = 0;
    }
}

static void tex_free_data(GlTex *t) {
    if (!t->data) return;
    gu_wait_inflight();
    if (t->pooled) {
        tex_pool_free(t->data, t->alloc_sz ? t->alloc_sz : (((uint32_t)t->w * t->h * 2u + 63u) & ~63u));
    } else {
        free(t->data);
    }
    t->data = NULL;
    t->alloc_sz = 0;
    t->clut_off = 0;
    t->clut_blocks = 0;
    t->pooled = 0;
    if (g_vram_slot_cnt > 0) g_vram_need_reset = 1;
}

static void vram_cache_reset(void) {
    g_vram_slot_cnt = 0;
    g_vram_cursor = 0;
    g_vram_need_reset = 0;
}

static inline uint32_t gl_rd32(uint32_t addr) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return 0u;
    uint32_t v; memcpy(&v, (const void *)(uintptr_t)addr, 4); return v;
}
static inline void gl_wr32(uint32_t addr, uint32_t val) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return;
    memcpy((void *)(uintptr_t)addr, &val, 4);
}

static inline int gl_ptr_ok(const void *p) {
    uintptr_t a = (uintptr_t)p;
    return (a >= 0x08400000u && a < 0x0BC00000u);
}
static int g_gu_inited = 0;
static int g_gu_frame_open = 0;

static GlTex g_texs[MAX_GL_TEX];
static uint32_t g_bound_tex = 0;
static uint32_t g_last_gu_tex = 0;

static uint32_t g_matrix_mode = GL_MODELVIEW;
static ScePspFMatrix4 __attribute__((aligned(16))) g_mat_mv;
static ScePspFMatrix4 __attribute__((aligned(16))) g_mat_proj;
static ScePspFMatrix4 __attribute__((aligned(16))) g_mat_tex;
static int g_proj_dirty = 1;
static int g_mv_dirty = 1;
static int g_view_dirty = 1;
static int g_last_persp = -1;
static int g_last_cull = -1;

static uint32_t g_clear_color = 0xFF000000u;
static uint32_t g_cur_color = 0xFFFFFFFFu;
static int g_tex2d_en = 0;
static int g_cull_en = 0;
static int g_depth_en = 1;
static int g_alpha_en = 0;
static int g_blend_en = 0;
static uint32_t g_blend_src = 0x0302u, g_blend_dst = 0x0303u;
static int g_auto_alpha_active = 0;
uint32_t g_prof_pres_us = 0;
uint32_t g_prof_sync_us = 0;
uint32_t g_prof_pres_cnt = 0;
uint32_t g_prof_mcache_verts = 0;
uint32_t g_prof_vram_misses = 0;

static void update_auto_alpha_test(void) {
    /* When GL_BLEND uses GL_SRC_ALPHA with ONE_MINUS_SRC_ALPHA or ONE (additive fire),
       pixels with alpha == 0 contribute 0 to the framebuffer. Enabling hardware
       alpha-test (alpha > 0) skips eDRAM read-modify-write for transparent pixels! */
    int want = (!g_alpha_en && g_blend_en && g_blend_src == 0x0302u &&
                (g_blend_dst == 0x0303u || g_blend_dst == 1u));
    if (want) {
        if (!g_auto_alpha_active) {
            sceGuAlphaFunc(GU_GREATER, 0, 0xFF);
            sceGuEnable(GU_ALPHA_TEST);
            g_auto_alpha_active = 1;
        }
    } else if (g_auto_alpha_active) {
        g_auto_alpha_active = 0;
        if (!g_alpha_en) sceGuDisable(GU_ALPHA_TEST);
    }
}
static int g_vtx_en = 0, g_col_en = 0, g_uv_en = 0;

static int g_vtx_size = 3, g_vtx_type = GL_FLOAT, g_vtx_stride = 0;
static const uint8_t *g_vtx_ptr = NULL;
static int g_col_size = 4, g_col_type = GL_UNSIGNED_BYTE, g_col_stride = 0;
static const uint8_t *g_col_ptr = NULL;
static int g_uv_size = 2, g_uv_type = GL_FLOAT, g_uv_stride = 0;
static const uint8_t *g_uv_ptr = NULL;

static float g_fog_start = 0.0f, g_fog_end = 1000.0f;
static uint32_t g_fog_color = 0xFF000000u;

uint32_t g_gl_frame_draws = 0;
uint32_t g_gl_total_frames = 0;
uint32_t g_gl_fast_draws = 0;
uint32_t g_gl_subdiv_draws = 0;
uint32_t g_gl_cache_hits = 0;
uint32_t g_gl_vram_copies = 0;
uint32_t g_gl_gu_flushes = 0;

/* --- Static Subdivided Stage Mesh Cache (Dedicated Low-RAM, GE-DMA safe) -----
   Completely isolated from tex_pool so textures are NEVER touched or evicted!
   Lives in .bss (<0x0A000000, 64B aligned) and only resets AFTER sceGuSync()
   at end-of-frame (zero mid-frame use-after-free).
   Includes a 2-frame static detector so moving/effect meshes NEVER pollute
   the cache, plus linked multi-chunk support for huge rooms (> 16k verts)! */
#define MAX_MESH_CACHE       32
#define MESH_CACHE_POOL_SIZE (1024u * 1024u) /* 1.0 MB dedicated low-RAM pool (saves 512 KB heap) */
#define MAX_CACHE_VERTS      16384u

typedef struct {
    int            used;
    int            is_3d;       /* 1 = GuVert3D (20B), 0 = GuVert (24B) */
    const uint8_t *vtx_ptr;
    const uint8_t *uv_ptr;
    const uint8_t *col_ptr;
    const void    *indices;
    uint32_t       mode, count, first, idx_type;
    float          fp[9];       /* xyz fingerprint of vertices 0, count/2, count-1 */
    void          *verts;
    uint32_t       vert_count;
    int            next_chunk;  /* -1 if last chunk, else index of continuation chunk */
} MeshCacheSlot;

typedef struct {
    const uint8_t *vtx_ptr;
    const void    *indices;
    uint32_t       count;
    float          fp[9];
} MeshSeenEnt;

static uint8_t __attribute__((aligned(64))) g_mcache_pool[MESH_CACHE_POOL_SIZE];
static uint32_t      g_mcache_pool_used = 0;
static MeshCacheSlot g_mcache[MAX_MESH_CACHE];
static int           g_mcache_cnt = 0;
static int           g_mcache_need_reset = 0;
static MeshSeenEnt   g_mcache_seen[16];
static int           g_mcache_seen_next = 0;

static void mcache_reset_safe(void) {
    /* Only called after sceGuSync(0, 0) when GE is 100% idle! */
    memset(g_mcache, 0, sizeof(g_mcache));
    g_mcache_cnt = 0;
    g_mcache_pool_used = 0;
    g_mcache_need_reset = 0;
}

/* Returns 1 only if we already saw this exact static fingerprint before (filters out dynamic/effect meshes!) */
static int mcache_confirm_static(const uint8_t *vp, const void *indices, uint32_t count, const float fp[9]) {
    for (int i = 0; i < 16; i++) {
        if (g_mcache_seen[i].vtx_ptr == vp && g_mcache_seen[i].indices == indices &&
            g_mcache_seen[i].count == count && memcmp(g_mcache_seen[i].fp, fp, 9 * sizeof(float)) == 0) {
            return 1;
        }
    }
    MeshSeenEnt *e = &g_mcache_seen[g_mcache_seen_next & 15];
    g_mcache_seen_next++;
    e->vtx_ptr = vp;
    e->indices = indices;
    e->count = count;
    memcpy(e->fp, fp, 9 * sizeof(float));
    return 0;
}

static int mcache_find(int is_3d, const uint8_t *vp, const uint8_t *up, const uint8_t *cp,
                       const void *indices, uint32_t mode, uint32_t count, uint32_t first,
                       uint32_t idx_type, const float fp[9]) {
    for (int i = 0; i < g_mcache_cnt; i++) {
        MeshCacheSlot *s = &g_mcache[i];
        if (s->used != 1 || s->is_3d != is_3d) continue;
        if (s->vtx_ptr != vp || s->uv_ptr != up || s->col_ptr != cp || s->indices != indices) continue;
        if (s->mode != mode || s->count != count || s->first != first || s->idx_type != idx_type) continue;
        if (memcmp(s->fp, fp, 9 * sizeof(float)) == 0) {
            return i;
        }
    }
    return -1;
}

static int mcache_store_chunk(int prev_slot, int is_3d, const uint8_t *vp, const uint8_t *up, const uint8_t *cp,
                              const void *indices, uint32_t mode, uint32_t count, uint32_t first,
                              uint32_t idx_type, const float fp[9], const void *src_verts, uint32_t vert_count) {
    if (vert_count < 3 || vert_count > MAX_CACHE_VERTS) return -1;
    uint32_t vsz = is_3d ? (uint32_t)sizeof(GuVert3D) : (uint32_t)sizeof(GuVert);
    uint32_t raw_bytes = vert_count * vsz;
    uint32_t alloc_sz = (raw_bytes + 63u) & ~63u;
    if (g_mcache_cnt >= MAX_MESH_CACHE || g_mcache_pool_used + alloc_sz > MESH_CACHE_POOL_SIZE) {
        g_mcache_need_reset = 1;
        return -1;
    }
    void *dst = g_mcache_pool + g_mcache_pool_used;
    g_mcache_pool_used += alloc_sz;
    memcpy(dst, src_verts, raw_bytes);
    sceKernelDcacheWritebackRange(dst, alloc_sz);
    int idx = g_mcache_cnt++;
    MeshCacheSlot *s = &g_mcache[idx];
    s->used = (prev_slot < 0) ? 1 : 2; /* 1=head slot, 2=continuation chunk */
    s->is_3d = is_3d;
    s->vtx_ptr = vp;
    s->uv_ptr = up;
    s->col_ptr = cp;
    s->indices = indices;
    s->mode = mode;
    s->count = count;
    s->first = first;
    s->idx_type = idx_type;
    memcpy(s->fp, fp, 9 * sizeof(float));
    s->verts = dst;
    s->vert_count = vert_count;
    s->next_chunk = -1;
    if (prev_slot >= 0) g_mcache[prev_slot].next_chunk = idx;
    return idx;
}

static int   g_cursor_vis = 0;
static float g_cursor_x = 240.0f, g_cursor_y = 260.0f;
static int   g_hide_touch_ui = 0;

void gles_psp_set_cursor(int visible, float x480, float y320) {
    g_cursor_vis = visible;
    g_cursor_x = x480;
    g_cursor_y = y320;
}

void gles_psp_set_hide_touch_ui(int hide) {
    g_hide_touch_ui = hide;
}

static uint32_t next_pow2(uint32_t v) {
    uint32_t p = 1;
    while (p < v && p < 512) p <<= 1;
    return p;
}

static uint32_t f4_to_abgr(float r, float g, float b, float a) {
    int ir = (int)(r * 255.0f); if (ir < 0) ir = 0; if (ir > 255) ir = 255;
    int ig = (int)(g * 255.0f); if (ig < 0) ig = 0; if (ig > 255) ig = 255;
    int ib = (int)(b * 255.0f); if (ib < 0) ib = 0; if (ib > 255) ib = 255;
    int ia = (int)(a * 255.0f); if (ia < 0) ia = 0; if (ia > 255) ia = 255;
    return ((uint32_t)ia << 24) | ((uint32_t)ib << 16) | ((uint32_t)ig << 8) | (uint32_t)ir;
}

static float u32_to_f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }

static void ensure_gu_started(void) {
    if (!g_gu_inited) gles_psp_init();
    if (!g_gu_frame_open) {
        sceGuStart(GU_SEND, g_gu_list[g_gu_cur_list]);
        sceGuDrawBufferList(GU_PSM_5650, (void *)(uintptr_t)((uint32_t)g_gu_draw_fb * FB_STRIDE_BYTES), BUF_W);
        g_gu_frame_open = 1;
        g_last_gu_tex = 0;
        g_proj_dirty = 1;
        g_mv_dirty = 1;
        g_view_dirty = 1;
        g_last_persp = -1;
        g_last_cull = -1;
        g_gl_frame_draws = 0;
    }
}

void gles_psp_init(void) {
    if (g_gu_inited) return;
    g_gu_inited = 1;
    memset(g_texs, 0, sizeof(g_texs));
    gumLoadIdentity(&g_mat_mv);
    gumLoadIdentity(&g_mat_proj);
    gumLoadIdentity(&g_mat_tex);

    sceGuInit();
    sceGuStart(GU_DIRECT, g_gu_list[0]);
    /* Triple-buffered native 16-bit GU_PSM_5650 framebuffers (0x000000, 0x044000, 0x088000)
       + 16-bit depth buffer at 0x0CC000 so LCD, GE, and CPU never touch the same buffer! */
    sceGuDrawBuffer(GU_PSM_5650, (void *)0, BUF_W);
    sceGuDispBuffer(SCR_W, SCR_H, (void *)(uintptr_t)(FB_STRIDE_BYTES * 2u), BUF_W);
    sceGuDepthBuffer((void *)(uintptr_t)(FB_STRIDE_BYTES * 3u), BUF_W);
    sceGuOffset(2048 - (SCR_W / 2), 2048 - (SCR_H / 2));
    sceGuViewport(2048, 2048, SCR_W, SCR_H);
    sceGuDepthRange(0, 65535);
    sceGuScissor(0, 0, SCR_W, SCR_H);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuDepthFunc(GU_LEQUAL);
    sceGuEnable(GU_DEPTH_TEST);
    sceGuFrontFace(GU_CCW);
    sceGuShadeModel(GU_SMOOTH);
    sceGuDisable(GU_CULL_FACE);
    sceGuDisable(GU_CLIP_PLANES);
    sceGuTexMode(GU_PSM_4444, 0, 0, 0);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
    sceGuTexFilter(GU_LINEAR, GU_LINEAR);
    sceGuTexWrap(GU_REPEAT, GU_REPEAT);
    sceGuClearColor(0xFF000000u);
    sceGuClearDepth(65535);
    sceGuClear(GU_COLOR_BUFFER_BIT | GU_DEPTH_BUFFER_BIT);
    sceGuFinish();
    sceGuSync(0, 0);
    sceDisplayWaitVblankStart();
    sceDisplaySetMode(0, SCR_W, SCR_H);
    sceGuSwapBuffers();
    sceGuDisplay(GU_TRUE);
}

void gles_psp_begin_frame(void) {
    ensure_gu_started();
    sceGuClearColor(0xFF000000u);
    sceGuClearDepth(65535);
    sceGuClear(GU_COLOR_BUFFER_BIT | GU_DEPTH_BUFFER_BIT);
}

static void draw_cursor_overlay(void) {
    if (!g_cursor_vis) return;
    typedef struct { uint32_t col; int16_t x, y, z; } CurV;
    int16_t cx = (int16_t)(g_cursor_x);
    int16_t cy = (int16_t)(g_cursor_y * (272.0f / 320.0f));
    sceGuDisable(GU_TEXTURE_2D);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_ALPHA_TEST);
    CurV *v = (CurV *)sceGuGetMemory(4 * sizeof(CurV));
    if (v) {
        v[0].col = 0xFF00FFFFu; v[0].x = cx - 7; v[0].y = cy;     v[0].z = 0;
        v[1].col = 0xFF00FFFFu; v[1].x = cx + 7; v[1].y = cy;     v[1].z = 0;
        v[2].col = 0xFF00FFFFu; v[2].x = cx;     v[2].y = cy - 7; v[2].z = 0;
        v[3].col = 0xFF00FFFFu; v[3].x = cx;     v[3].y = cy + 7; v[3].z = 0;
        sceGuDrawArray(GU_LINES, GU_COLOR_8888 | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 4, NULL, v);
    }
    /* Restore game's GL state so we never desync its internal state cache! */
    if (g_tex2d_en) sceGuEnable(GU_TEXTURE_2D);
    if (g_depth_en) sceGuEnable(GU_DEPTH_TEST);
    if (g_alpha_en) sceGuEnable(GU_ALPHA_TEST);
}

/* presentRenderbuffer: swap WITHOUT the vblank wait. The iOS game presents
   2-3x per frame; waiting for vblank on every present paced everything to
   multiples of 16.7 ms (the stuck "exactly 20.0 fps" menus). The main loop's
   end_frame still paces once per frame. */
void gles_psp_present(void) {
    if (!g_gu_frame_open) return;
    uint32_t t0 = sceKernelGetSystemTimeLow();
    draw_cursor_overlay();
    int used = sceGuFinish();
    g_gu_frame_open = 0;
    if (used > 0) {
        uint32_t wb = ((uint32_t)used + 63u) & ~63u;
        if (wb > sizeof(g_gu_list[0])) wb = sizeof(g_gu_list[0]);
        sceKernelDcacheWritebackRange(g_gu_list[g_gu_cur_list], wb);
    }
    /* Wait ONLY for the PREVIOUS frame (which ran on GE in parallel with this frame's CPU!) */
    if (g_gu_inflight) {
        uint32_t ts = sceKernelGetSystemTimeLow();
        sceGuSync(0, 0);
        g_prof_sync_us += sceKernelGetSystemTimeLow() - ts;
        sceDisplaySetFrameBuf((void *)(0x04000000u + (uint32_t)g_gu_inflight_fb * FB_STRIDE_BYTES),
                              BUF_W, PSP_DISPLAY_PIXEL_FORMAT_565, PSP_DISPLAY_SETBUF_NEXTFRAME);
        g_gu_inflight = 0;
    }
    if (g_mcache_need_reset) mcache_reset_safe();
    if (g_vram_need_reset ||
        (g_vram_misses_frame >= 1u && (g_gl_total_frames - g_vram_last_reset_frame) >= 240u)) {
        vram_cache_reset();
        g_vram_last_reset_frame = g_gl_total_frames;
    }
    g_vram_misses_frame = 0;
    /* Kick off THIS frame asynchronously on the PSP GE while CPU starts the NEXT frame! */
    sceGuSendList(GU_TAIL, g_gu_list[g_gu_cur_list], &g_gu_ctx);
    g_gu_inflight_fb = g_gu_draw_fb;
    g_gu_inflight = 1;
    g_gu_cur_list ^= 1;
    g_gu_draw_fb = (g_gu_draw_fb + 1) % 3;
    g_gl_total_frames++;
    g_prof_pres_cnt++;
    g_prof_pres_us += sceKernelGetSystemTimeLow() - t0;
}

/* Hardware texture swizzling (16x8-byte tiles): dramatically increases PSP GE
   8 KB texture cache hit rate on real PSP-2000 hardware with ZERO extra RAM! */
static void swizzle_fast(uint8_t *out, const uint8_t *in, uint32_t width_bytes, uint32_t height) {
    uint32_t width_blocks = width_bytes >> 4;
    uint32_t height_blocks = height >> 3;
    uint32_t src_pitch = (width_bytes - 16u) >> 2;
    uint32_t src_row = width_bytes << 3;
    const uint8_t *ysrc = in;
    uint32_t *dst = (uint32_t *)out;
    for (uint32_t blocky = 0; blocky < height_blocks; ++blocky) {
        const uint8_t *xsrc = ysrc;
        for (uint32_t blockx = 0; blockx < width_blocks; ++blockx) {
            const uint32_t *src = (const uint32_t *)xsrc;
            for (uint32_t j = 0; j < 8u; ++j) {
                *(dst++) = *(src++);
                *(dst++) = *(src++);
                *(dst++) = *(src++);
                *(dst++) = *(src++);
                src += src_pitch;
            }
            xsrc += 16u;
        }
        ysrc += src_row;
    }
}

/* Band-by-band in-place swizzle: handles ANY texture up to 512x512 RGBA4444 (512 KB)
   using only 8 KB of temporary buffer (1 band = 8 rows <= 8192 bytes)! */
static int swizzle_inplace_bands(uint8_t *buf, uint32_t row_bytes, uint32_t height, uint8_t *tmp_band, uint32_t tmp_cap) {
    if (row_bytes < 16u || (row_bytes & 15u) != 0u || height < 8u || (height & 7u) != 0u) return 0;
    uint32_t band_bytes = row_bytes << 3;
    if (band_bytes > tmp_cap) return 0;
    for (uint32_t y = 0; y < height; y += 8u) {
        uint8_t *band = buf + y * row_bytes;
        memcpy(tmp_band, band, band_bytes);
        swizzle_fast(band, tmp_band, row_bytes, 8u);
    }
    return 1;
}

void gles_psp_end_frame(void) {
    static uint64_t s_last_swap_tick = 0;
    uint64_t now = 0;
    sceRtcGetCurrentTick(&now);
    uint64_t res = sceRtcGetTickResolution();
    uint64_t dt_us = (s_last_swap_tick && res > 0) ? ((now - s_last_swap_tick) * 1000000ULL / res) : 0ULL;
    if (g_gu_frame_open) {
        gles_psp_present();
    }
    /* Smooth 30 FPS lock when ahead of budget (<31ms), zero vblank stall when behind (>=31ms) */
    if (dt_us < 31000ULL) sceDisplayWaitVblankStart();
    sceRtcGetCurrentTick(&s_last_swap_tick);
}

static void *vram_stage_texture(uint32_t tex_id, const GlTex *t, int allow_flush) {
    uint32_t sz = t->alloc_sz ? t->alloc_sz : (((uint32_t)t->w * (uint32_t)t->h * 2u + 63u) & ~63u);
    if (sz > VRAM_TEX_SIZE) return t->data;
    for (int i = 0; i < g_vram_slot_cnt; i++) {
        if (g_vram_slots[i].tex_id == tex_id && g_vram_slots[i].gen == t->gen) {
            return (void *)(uintptr_t)g_vram_slots[i].vram_addr;
        }
    }
    if (g_vram_cursor + sz > VRAM_TEX_SIZE || g_vram_slot_cnt >= MAX_VRAM_SLOTS) {
        if (!allow_flush) {
            g_vram_misses_frame++;
            g_prof_vram_misses++;
            return t->data; /* Low-RAM texture: no mid-frame stall, refresh between frames */
        }
        /* Wait for GE to finish using previous VRAM textures before reusing VRAM ring */
        if (g_gu_frame_open) {
            int used = sceGuFinish();
            gu_wait_inflight();
            if (used > 0) {
                uint32_t wb = ((uint32_t)used + 63u) & ~63u;
                if (wb > sizeof(g_gu_list[0])) wb = sizeof(g_gu_list[0]);
                sceKernelDcacheWritebackRange(g_gu_list[g_gu_cur_list], wb);
                sceGuSendList(GU_TAIL, g_gu_list[g_gu_cur_list], &g_gu_ctx);
                sceGuSync(0, 0);
            }
            sceGuStart(GU_SEND, g_gu_list[g_gu_cur_list]);
            sceGuDrawBufferList(GU_PSM_5650, (void *)(uintptr_t)((uint32_t)g_gu_draw_fb * FB_STRIDE_BYTES), BUF_W);
            g_last_gu_tex = 0;
            g_proj_dirty = 1;
            g_mv_dirty = 1;
            g_view_dirty = 1;
            g_last_persp = -1;
            g_last_cull = -1;
        }
        vram_cache_reset();
    }
    uint32_t dst_addr = VRAM_TEX_BASE + g_vram_cursor;
    /* Copy into uncached VRAM mirror (0x44xxxxxx) so GE sees it immediately with zero cache issues */
    memcpy((void *)(uintptr_t)(dst_addr | 0x40000000u), t->data, sz);
    g_gl_vram_copies++;
    g_vram_cursor += sz;
    g_vram_slots[g_vram_slot_cnt].tex_id = tex_id;
    g_vram_slots[g_vram_slot_cnt].gen = t->gen;
    g_vram_slots[g_vram_slot_cnt].vram_addr = dst_addr;
    g_vram_slot_cnt++;
    return (void *)(uintptr_t)dst_addr;
}

static void sync_gu_texture(void) {
    if (!g_tex2d_en || g_bound_tex == 0 || g_bound_tex >= MAX_GL_TEX || !g_texs[g_bound_tex].data) {
        sceGuDisable(GU_TEXTURE_2D);
        return;
    }
    sceGuEnable(GU_TEXTURE_2D);
    if (g_last_gu_tex != g_bound_tex) {
        GlTex *t = &g_texs[g_bound_tex];
        void *tptr = t->data;
        if ((uintptr_t)tptr >= 0x0A000000u) {
            tptr = vram_stage_texture(g_bound_tex, t, 1);
        } else if (t->alloc_sz > 0u && t->alloc_sz <= 524288u) {
            /* Permanently cache up to 896 KB of scene textures (incl. 512x512!) in
               2.6 GB/s on-chip eDRAM with zero mid-frame flushes! */
            tptr = vram_stage_texture(g_bound_tex, t, 0);
        }
        if (t->clut_blocks > 0) {
            sceGuClutMode(GU_PSM_4444, 0, (t->psm == GU_PSM_T4) ? 0x0Fu : 0xFFu, 0);
            sceGuClutLoad(t->clut_blocks, (const uint8_t *)tptr + t->clut_off);
        }
        sceGuTexMode(t->psm, 0, 0, t->swizzled);
        sceGuTexImage(0, t->w, t->h, t->w, tptr);
        sceGuTexFlush();
        sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
        /* Full bilinear in 2.6 GB/s VRAM; nearest for Main-RAM overflow to avoid 4x bus contention! */
        if ((uintptr_t)tptr < 0x08000000u)
            sceGuTexFilter(GU_LINEAR, GU_LINEAR);
        else
            sceGuTexFilter(GU_NEAREST, GU_NEAREST);
        sceGuTexScale(1.0f, 1.0f);
        sceGuTexOffset(0.0f, 0.0f);
        g_last_gu_tex = g_bound_tex;
    }
}

/* Aligned-safe fast loads: vertex arrays are effectively aligned, and direct
   loads avoid per-vertex libc memcpy call overhead (very hot path). */
static inline uint32_t v_rd32(const void *p) {
    if (((uintptr_t)p & 3u) == 0u) return *(const uint32_t *)p;
    uint32_t v; memcpy(&v, p, 4); return v;
}
static inline int16_t v_rd16s(const void *p) {
    if (((uintptr_t)p & 1u) == 0u) return *(const int16_t *)p;
    int16_t v; memcpy(&v, p, 2); return v;
}

static void read_vertex(uint32_t idx, GuVert *out) {
    /* Position */
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (g_vtx_en && gl_ptr_ok(g_vtx_ptr)) {
        int elem_sz = (g_vtx_type == GL_FLOAT) ? 4 : (g_vtx_type == GL_SHORT ? 2 : 1);
        int st = g_vtx_stride ? g_vtx_stride : (g_vtx_size * elem_sz);
        const uint8_t *p = g_vtx_ptr + idx * (uint32_t)st;
        if (g_vtx_type == GL_FLOAT) {
            x = u32_to_f(v_rd32(p));
            if (g_vtx_size >= 2) y = u32_to_f(v_rd32(p + 4));
            if (g_vtx_size >= 3) z = u32_to_f(v_rd32(p + 8));
        } else if (g_vtx_type == GL_SHORT) {
            int16_t sx = v_rd16s(p), sy = 0, sz = 0;
            if (g_vtx_size >= 2) sy = v_rd16s(p + 2);
            if (g_vtx_size >= 3) sz = v_rd16s(p + 4);
            x = (float)sx; y = (float)sy; z = (float)sz;
        }
    }
    out->x = x; out->y = y; out->z = z;

    /* UV */
    float u = 0.0f, v = 0.0f;
    if (g_uv_en && gl_ptr_ok(g_uv_ptr)) {
        int elem_sz = (g_uv_type == GL_FLOAT) ? 4 : (g_uv_type == GL_SHORT ? 2 : 1);
        int st = g_uv_stride ? g_uv_stride : (g_uv_size * elem_sz);
        const uint8_t *p = g_uv_ptr + idx * (uint32_t)st;
        if (g_uv_type == GL_FLOAT) {
            u = u32_to_f(v_rd32(p));
            if (g_uv_size >= 2) v = u32_to_f(v_rd32(p + 4));
        } else if (g_uv_type == GL_SHORT) {
            int16_t su = v_rd16s(p), sv = 0;
            if (g_uv_size >= 2) sv = v_rd16s(p + 2);
            u = (float)su; v = (float)sv;
        }
    }
    out->u = u; out->v = v;

    /* Color */
    uint32_t col = g_cur_color;
    if (g_col_en && gl_ptr_ok(g_col_ptr)) {
        int elem_sz = (g_col_type == GL_FLOAT) ? 4 : 1;
        int st = g_col_stride ? g_col_stride : (g_col_size * elem_sz);
        const uint8_t *p = g_col_ptr + idx * (uint32_t)st;
        if (g_col_type == GL_UNSIGNED_BYTE) {
            uint8_t r = p[0], g = p[1], b = p[2], a = (g_col_size >= 4) ? p[3] : 255;
            col = ((uint32_t)a << 24) | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
        } else if (g_col_type == GL_FLOAT) {
            float r = u32_to_f(v_rd32(p)), g = u32_to_f(v_rd32(p + 4));
            float b = u32_to_f(v_rd32(p + 8)), a = 1.0f;
            if (g_col_size >= 4) a = u32_to_f(v_rd32(p + 12));
            col = f4_to_abgr(r, g, b, a);
        }
    }
    out->col = col;
}

static int gl_prim_to_gu(uint32_t mode) {
    switch (mode) {
        case GL_POINTS:         return GU_POINTS;
        case GL_LINES:          return GU_LINES;
        case GL_LINE_STRIP:     return GU_LINE_STRIP;
        case GL_TRIANGLES:      return GU_TRIANGLES;
        case GL_TRIANGLE_STRIP: return GU_TRIANGLE_STRIP;
        case GL_TRIANGLE_FAN:   return GU_TRIANGLE_FAN;
        default:                return GU_TRIANGLES;
    }
}

static inline GuVert mid_vert(const GuVert *a, const GuVert *b) {
    GuVert m;
    m.x = (a->x + b->x) * 0.5f;
    m.y = (a->y + b->y) * 0.5f;
    m.z = (a->z + b->z) * 0.5f;
    m.u = (a->u + b->u) * 0.5f;
    m.v = (a->v + b->v) * 0.5f;
    uint32_t ca = a->col, cb = b->col;
    uint32_t r = (((ca & 0xFFu) + (cb & 0xFFu)) >> 1);
    uint32_t g = ((((ca >> 8) & 0xFFu) + ((cb >> 8) & 0xFFu)) >> 1);
    uint32_t bl = ((((ca >> 16) & 0xFFu) + ((cb >> 16) & 0xFFu)) >> 1);
    uint32_t al = ((((ca >> 24) & 0xFFu) + ((cb >> 24) & 0xFFu)) >> 1);
    m.col = (al << 24) | (bl << 16) | (g << 8) | r;
    return m;
}

static inline float edge_len_sq(const GuVert *a, const GuVert *b) {
    float dx = a->x - b->x, dy = a->y - b->y, dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}

static void emit_tri_subdiv(const GuVert *v0, const GuVert *v1, const GuVert *v2,
                            GuVert *out, uint32_t *out_n, uint32_t max_n, int depth) {
    if (depth > 0 && (*out_n + 12u <= max_n)) {
        float ax0 = fabsf(v0->x - v1->x), ay0 = fabsf(v0->y - v1->y), az0 = fabsf(v0->z - v1->z);
        float ax1 = fabsf(v1->x - v2->x), ay1 = fabsf(v1->y - v2->y), az1 = fabsf(v1->z - v2->z);
        float ax2 = fabsf(v2->x - v0->x), ay2 = fabsf(v2->y - v0->y), az2 = fabsf(v2->z - v0->z);
        if (ax0 > 46.0f || ay0 > 46.0f || az0 > 46.0f ||
            ax1 > 46.0f || ay1 > 46.0f || az1 > 46.0f ||
            ax2 > 46.0f || ay2 > 46.0f || az2 > 46.0f) {
            float e0 = ax0 * ax0 + ay0 * ay0 + az0 * az0;
            float e1 = ax1 * ax1 + ay1 * ay1 + az1 * az1;
            float e2 = ax2 * ax2 + ay2 * ay2 + az2 * az2;
            if (e0 > 6400.0f || e1 > 6400.0f || e2 > 6400.0f) { /* > 80 world units */
                /* Strictly bounded: 80..300u -> max depth 2 (16 tris); >300u -> max depth 3 (64 tris) */
                int next_d = depth - 1;
                if (depth == 3 && !(e0 > 90000.0f || e1 > 90000.0f || e2 > 90000.0f)) next_d = 1;
                GuVert m01 = mid_vert(v0, v1);
                GuVert m12 = mid_vert(v1, v2);
                GuVert m20 = mid_vert(v2, v0);
                emit_tri_subdiv(v0,   &m01, &m20, out, out_n, max_n, next_d);
                emit_tri_subdiv(&m01, v1,   &m12, out, out_n, max_n, next_d);
                emit_tri_subdiv(&m20, &m12, v2,   out, out_n, max_n, next_d);
                emit_tri_subdiv(&m01, &m12, &m20, out, out_n, max_n, next_d);
                return;
            }
        }
    }
    if (*out_n + 3u <= max_n) {
        out[(*out_n)++] = *v0;
        out[(*out_n)++] = *v1;
        out[(*out_n)++] = *v2;
    }
}

static inline uint16_t rd_u16_unaligned(const uint8_t *p) {
    return (uint16_t)p[0] | ((uint16_t)p[1] << 8);
}

static inline uint32_t fetch_idx(int indexed, uint32_t first, uint32_t idx_type, const uint8_t *ib, uint32_t i) {
    if (!indexed) return first + i;
    return (idx_type == GL_UNSIGNED_BYTE) ? (uint32_t)ib[i] : (uint32_t)rd_u16_unaligned(ib + i * 2u);
}

static void gu_ensure_space(uint32_t need_bytes) {
    if (!g_gu_frame_open) return;
    int used = sceGuCheckList();
    if (used < 0 || (uint32_t)used + need_bytes + 8192u >= sizeof(g_gu_list[0])) {
        g_gl_gu_flushes++;
        int fsz = sceGuFinish();
        gu_wait_inflight();
        if (fsz > 0) {
            uint32_t wb = ((uint32_t)fsz + 63u) & ~63u;
            if (wb > sizeof(g_gu_list[0])) wb = sizeof(g_gu_list[0]);
            sceKernelDcacheWritebackRange(g_gu_list[g_gu_cur_list], wb);
            sceGuSendList(GU_TAIL, g_gu_list[g_gu_cur_list], &g_gu_ctx);
            sceGuSync(0, 0);
        }
        sceGuStart(GU_SEND, g_gu_list[g_gu_cur_list]);
        sceGuDrawBufferList(GU_PSM_5650, (void *)(uintptr_t)((uint32_t)g_gu_draw_fb * FB_STRIDE_BYTES), BUF_W);
        g_last_gu_tex = 0;
        sync_gu_texture();
        sceGumMatrixMode(GU_PROJECTION);
        sceGumLoadMatrix(&g_mat_proj);
        sceGumMatrixMode(GU_VIEW);
        sceGumLoadIdentity();
        sceGumMatrixMode(GU_MODEL);
        sceGumLoadMatrix(&g_mat_mv);
        g_proj_dirty = 0;
        g_view_dirty = 0;
        g_mv_dirty = 0;
        g_last_persp = -1;
        g_last_cull = -1;
    }
}

static void flush_subdiv_buf(GuVert *buf, uint32_t *out_n) {
    uint32_t n = *out_n;
    if (n < 3) { *out_n = 0; return; }
    uint32_t bytes = n * sizeof(GuVert);
    gu_ensure_space(bytes);
    GuVert *dv = (GuVert *)sceGuGetMemory(bytes);
    if (dv) {
        memcpy(dv, buf, bytes);
        sceGumDrawArray(GU_TRIANGLES,
            GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
            (int)n, NULL, dv);
        g_gl_frame_draws++;
    } else {
        static int s_gunull2 = 0;
        if (s_gunull2 < 10) { s_gunull2++; recomp_log("GU NULL! subdiv n=%u bytes=%u (draw skipped)\n", n, bytes); }
    }
    *out_n = 0;
}

int g_proj_trace = 0;

static inline GuVert3D mid_vert3d(const GuVert3D *a, const GuVert3D *b) {
    GuVert3D m;
    m.x = (a->x + b->x) * 0.5f;
    m.y = (a->y + b->y) * 0.5f;
    m.z = (a->z + b->z) * 0.5f;
    m.u = (a->u + b->u) * 0.5f;
    m.v = (a->v + b->v) * 0.5f;
    return m;
}

static void emit_tri_subdiv3d(const GuVert3D *v0, const GuVert3D *v1, const GuVert3D *v2,
                              GuVert3D *out, uint32_t *out_n, uint32_t max_n, int depth) {
    if (depth > 0 && (*out_n + 12u <= max_n)) {
        float ax0 = fabsf(v0->x - v1->x), ay0 = fabsf(v0->y - v1->y), az0 = fabsf(v0->z - v1->z);
        float ax1 = fabsf(v1->x - v2->x), ay1 = fabsf(v1->y - v2->y), az1 = fabsf(v1->z - v2->z);
        float ax2 = fabsf(v2->x - v0->x), ay2 = fabsf(v2->y - v0->y), az2 = fabsf(v2->z - v0->z);
        if (ax0 > 46.0f || ay0 > 46.0f || az0 > 46.0f ||
            ax1 > 46.0f || ay1 > 46.0f || az1 > 46.0f ||
            ax2 > 46.0f || ay2 > 46.0f || az2 > 46.0f) {
            float e0 = ax0 * ax0 + ay0 * ay0 + az0 * az0;
            float e1 = ax1 * ax1 + ay1 * ay1 + az1 * az1;
            float e2 = ax2 * ax2 + ay2 * ay2 + az2 * az2;
            if (e0 > 6400.0f || e1 > 6400.0f || e2 > 6400.0f) { /* > 80 world units */
                int next_d = depth - 1;
                if (depth == 3 && !(e0 > 90000.0f || e1 > 90000.0f || e2 > 90000.0f)) next_d = 1;
                GuVert3D m01 = mid_vert3d(v0, v1);
                GuVert3D m12 = mid_vert3d(v1, v2);
                GuVert3D m20 = mid_vert3d(v2, v0);
                emit_tri_subdiv3d(v0,   &m01, &m20, out, out_n, max_n, next_d);
                emit_tri_subdiv3d(&m01, v1,   &m12, out, out_n, max_n, next_d);
                emit_tri_subdiv3d(&m20, &m12, v2,   out, out_n, max_n, next_d);
                emit_tri_subdiv3d(&m01, &m12, &m20, out, out_n, max_n, next_d);
                return;
            }
        }
    }
    if (*out_n + 3u <= max_n) {
        out[(*out_n)++] = *v0;
        out[(*out_n)++] = *v1;
        out[(*out_n)++] = *v2;
    }
}

static void flush_subdiv_buf3d(GuVert3D *buf, uint32_t *out_n, uint32_t col) {
    uint32_t n = *out_n;
    if (n < 3) { *out_n = 0; return; }
    uint32_t bytes = n * sizeof(GuVert3D);
    gu_ensure_space(bytes);
    GuVert3D *dv = (GuVert3D *)sceGuGetMemory(bytes);
    if (dv) {
        memcpy(dv, buf, bytes);
        sceGuColor(col);
        sceGumDrawArray(GU_TRIANGLES,
            GU_TEXTURE_32BITF | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
            (int)n, NULL, dv);
        g_gl_frame_draws++;
    }
    *out_n = 0;
}

static inline void read_vert3d_fast(uint32_t idx, const uint8_t *vp, uint32_t vst,
                                    const uint8_t *up, uint32_t ust, GuVert3D *out) {
    const uint8_t *p = vp + idx * vst;
    const uint8_t *q = up + idx * ust;
    out->x = u32_to_f(v_rd32(p));
    out->y = u32_to_f(v_rd32(p + 4));
    out->z = u32_to_f(v_rd32(p + 8));
    out->u = u32_to_f(v_rd32(q));
    out->v = u32_to_f(v_rd32(q + 4));
}

static inline int edge_big_3d(const GuVert3D *a, const GuVert3D *b) {
    return (fabsf(a->x - b->x) > 37.0f || fabsf(a->y - b->y) > 37.0f || fabsf(a->z - b->z) > 37.0f);
}

static inline int edge_big_gu(const GuVert *a, const GuVert *b) {
    return (fabsf(a->x - b->x) > 37.0f || fabsf(a->y - b->y) > 37.0f || fabsf(a->z - b->z) > 37.0f);
}

static inline void read_vert_fast_v3_u2_c4(uint32_t idx, const uint8_t *vp, uint32_t vst,
                                           const uint8_t *up, uint32_t ust,
                                           const uint8_t *cp, uint32_t cst, GuVert *out) {
    const uint8_t *p = vp + idx * vst;
    const uint8_t *q = up + idx * ust;
    const uint8_t *c = cp + idx * cst;
    out->x = u32_to_f(v_rd32(p));
    out->y = u32_to_f(v_rd32(p + 4));
    out->z = u32_to_f(v_rd32(p + 8));
    out->u = u32_to_f(v_rd32(q));
    out->v = u32_to_f(v_rd32(q + 4));
    out->col = v_rd32(c);
}

/* Fast inline vertex reader for the dominant 3D format: float3 pos + float2 uv + constant color */
static inline void read_vert_fast_v3_u2(uint32_t idx, const uint8_t *vp, uint32_t vst,
                                        const uint8_t *up, uint32_t ust, uint32_t col, GuVert *out) {
    const uint8_t *p = vp + idx * vst;
    const uint8_t *q = up + idx * ust;
    out->x = u32_to_f(v_rd32(p));
    out->y = u32_to_f(v_rd32(p + 4));
    out->z = u32_to_f(v_rd32(p + 8));
    out->u = u32_to_f(v_rd32(q));
    out->v = u32_to_f(v_rd32(q + 4));
    out->col = col;
}

static union {
    GuVert3D v3d[MAX_CACHE_VERTS];
    GuVert   vg[MAX_CACHE_VERTS];
} g_subdiv_scratch;

static void submit_draw(uint32_t mode, uint32_t count, int indexed, uint32_t first, uint32_t idx_type, const void *indices) {
    if (count == 0 || !g_vtx_en || !gl_ptr_ok(g_vtx_ptr)) return;
    if (indexed && !gl_ptr_ok(indices)) return;
    if (count > 8192) count = 8192;
    ensure_gu_started();

    /* Enable hardware near/frustum clipping and backface culling for 3D perspective draws,
       disable for 2D ortho draws so screen-space UI is never Z-clipped or winding-culled. */
    int is_persp = (g_mat_proj.w.w == 0.0f);
    int want_cull = (is_persp && g_cull_en) ? 1 : 0;
    if (is_persp != g_last_persp) {
        if (is_persp) sceGuEnable(GU_CLIP_PLANES);
        else sceGuDisable(GU_CLIP_PLANES);
        g_last_persp = is_persp;
    }
    if (want_cull != g_last_cull) {
        if (want_cull) sceGuEnable(GU_CULL_FACE);
        else sceGuDisable(GU_CULL_FACE);
        g_last_cull = want_cull;
    }

    sync_gu_texture();

    if (g_proj_dirty) {
        sceGumMatrixMode(GU_PROJECTION);
        sceGumLoadMatrix(&g_mat_proj);
        g_proj_dirty = 0;
    }
    if (g_view_dirty) {
        sceGumMatrixMode(GU_VIEW);
        sceGumLoadIdentity();
        g_view_dirty = 0;
    }
    if (g_mv_dirty) {
        sceGumMatrixMode(GU_MODEL);
        sceGumLoadMatrix(&g_mat_mv);
        g_mv_dirty = 0;
    }

    int fast_v3_u2 = (g_vtx_type == GL_FLOAT && g_vtx_size == 3 &&
                      g_uv_en && gl_ptr_ok(g_uv_ptr) && g_uv_type == GL_FLOAT && g_uv_size == 2 &&
                      !g_col_en);
    uint32_t f_vst = g_vtx_stride ? (uint32_t)g_vtx_stride : 12u;
    uint32_t f_ust = g_uv_stride  ? (uint32_t)g_uv_stride  : 8u;
    const uint8_t *f_vp = g_vtx_ptr;
    const uint8_t *f_up = g_uv_ptr;
    uint32_t f_col = g_cur_color;

    /* ULTRA-FAST ZERO-COPY 3D PATH (95%+ of combat draws: Nero, enemies, weapons, props):
       Read vertices ONCE directly into sceGuGetMemory as compact 20-byte GuVert3D.
       If no triangle has an oversized edge (> 30 world units), submit the native
       GL_TRIANGLE_STRIP / GL_TRIANGLES / GL_TRIANGLE_FAN directly with ZERO strip expansion,
       ZERO s_subdiv_buf, ZERO memcpy! Only subdivide giant stage floor/wall meshes. */
    if (is_persp && fast_v3_u2 && count >= 3 &&
        (mode == GL_TRIANGLES || mode == GL_TRIANGLE_STRIP || mode == GL_TRIANGLE_FAN)) {
        const uint8_t *ib = (const uint8_t *)indices;
        /* Check static subdivided mesh cache FIRST (0.0 ms CPU + 0 bytes of g_gu_list!) */
        GuVert3D fp0, fp1, fp2;
        read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, 0),          f_vp, f_vst, f_up, f_ust, &fp0);
        read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, count >> 1), f_vp, f_vst, f_up, f_ust, &fp1);
        read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, count - 1),  f_vp, f_vst, f_up, f_ust, &fp2);
        float fp[9] = { fp0.x, fp0.y, fp0.z, fp1.x, fp1.y, fp1.z, fp2.x, fp2.y, fp2.z };
        int hit_idx = mcache_find(1, f_vp, f_up, NULL, indices, mode, count, first, idx_type, fp);
        if (hit_idx >= 0) {
            sceGuColor(f_col);
            for (int ci = hit_idx; ci >= 0; ci = g_mcache[ci].next_chunk) {
                sceGumDrawArray(GU_TRIANGLES,
                    GU_TEXTURE_32BITF | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
                    (int)g_mcache[ci].vert_count, NULL, g_mcache[ci].verts);
                g_prof_mcache_verts += g_mcache[ci].vert_count;
                g_gl_frame_draws++;
            }
            g_gl_cache_hits++;
            return;
        }

        uint32_t bytes3d = count * sizeof(GuVert3D);
        gu_ensure_space(bytes3d);
        GuVert3D *dv3 = (GuVert3D *)sceGuGetMemory(bytes3d);
        if (dv3) {
            float min_x =  1e9f, max_x = -1e9f;
            float min_y =  1e9f, max_y = -1e9f;
            float min_z =  1e9f, max_z = -1e9f;
            int aligned = (((uintptr_t)f_vp & 3u) == 0u && (f_vst & 3u) == 0u &&
                           ((uintptr_t)f_up & 3u) == 0u && (f_ust & 3u) == 0u);
            if (aligned && indexed && idx_type != GL_UNSIGNED_BYTE && ((uintptr_t)ib & 1u) == 0u) {
                /* Ultra-fast specialized loop for aligned 16-bit indexed 3D meshes (99% of draws!) */
                const uint16_t *ib16 = (const uint16_t *)ib;
                uint32_t vp_sf = f_vst >> 2;
                uint32_t up_sf = f_ust >> 2;
                const float *vp_f = (const float *)f_vp;
                const float *up_f = (const float *)f_up;
                GuVert3D *out_v = dv3;
                for (uint32_t i = 0; i < count; i++, out_v++) {
                    uint32_t idx = (uint32_t)ib16[i];
                    const float *p = vp_f + idx * vp_sf;
                    const float *q = up_f + idx * up_sf;
                    float x = p[0], y = p[1], z = p[2];
                    out_v->u = q[0]; out_v->v = q[1];
                    out_v->x = x; out_v->y = y; out_v->z = z;
                    if (x < min_x) min_x = x;
                    if (x > max_x) max_x = x;
                    if (y < min_y) min_y = y;
                    if (y > max_y) max_y = y;
                    if (z < min_z) min_z = z;
                    if (z > max_z) max_z = z;
                }
            } else {
                for (uint32_t i = 0; i < count; i++) {
                    uint32_t idx = !indexed ? (first + i) :
                                   ((idx_type == GL_UNSIGNED_BYTE) ? (uint32_t)ib[i] : (uint32_t)rd_u16_unaligned(ib + i * 2u));
                    float x, y, z;
                    if (aligned) {
                        const float *p = (const float *)(f_vp + idx * f_vst);
                        const float *q = (const float *)(f_up + idx * f_ust);
                        x = p[0]; y = p[1]; z = p[2];
                        dv3[i].u = q[0]; dv3[i].v = q[1];
                    } else {
                        read_vert3d_fast(idx, f_vp, f_vst, f_up, f_ust, &dv3[i]);
                        x = dv3[i].x; y = dv3[i].y; z = dv3[i].z;
                    }
                    dv3[i].x = x; dv3[i].y = y; dv3[i].z = z;
                    if (x < min_x) min_x = x;
                    if (x > max_x) max_x = x;
                    if (y < min_y) min_y = y;
                    if (y > max_y) max_y = y;
                    if (z < min_z) min_z = z;
                    if (z > max_z) max_z = z;
                }
            }

            /* Fast bounding-box reject: characters, enemies, weapons, and even giant Boss Berial
               fit inside a 420-unit box and NEVER need per-triangle stage floor subdivision! */
            int need_subdiv = 0;
            if ((max_x - min_x) > 420.0f || (max_y - min_y) > 420.0f || (max_z - min_z) > 420.0f) {
                if (mode == GL_TRIANGLES) {
                    for (uint32_t i = 0; i + 2 < count; i += 3) {
                        if (edge_big_3d(&dv3[i], &dv3[i + 1]) || edge_big_3d(&dv3[i + 1], &dv3[i + 2])) {
                            need_subdiv = 1; break;
                        }
                    }
                } else if (mode == GL_TRIANGLE_STRIP) {
                    for (uint32_t i = 0; i + 2 < count; i++) {
                        if (edge_big_3d(&dv3[i], &dv3[i + 1]) || edge_big_3d(&dv3[i + 1], &dv3[i + 2])) {
                            need_subdiv = 1; break;
                        }
                    }
                } else { /* GL_TRIANGLE_FAN */
                    for (uint32_t i = 1; i + 1 < count; i++) {
                        if (edge_big_3d(&dv3[0], &dv3[i]) || edge_big_3d(&dv3[i], &dv3[i + 1])) {
                            need_subdiv = 1; break;
                        }
                    }
                }
            }

            if (!need_subdiv) {
                sceGuColor(f_col);
                sceGumDrawArray(gl_prim_to_gu(mode),
                    GU_TEXTURE_32BITF | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
                    (int)count, NULL, dv3);
                g_gl_frame_draws++;
                g_gl_fast_draws++;
                return;
            }

            g_gl_subdiv_draws++;
            /* Build subdivided mesh into shared static scratch buffer; only cache if confirmed static! */
            GuVert3D *s_subdiv_buf3d = g_subdiv_scratch.v3d;
            uint32_t out_n = 0;
            int do_cache = mcache_confirm_static(f_vp, indices, count, fp);
            int last_slot = -1;
            if (mode == GL_TRIANGLES) {
                for (uint32_t i = 0; i + 2 < count; i += 3) {
                    GuVert3D v0, v1, v2;
                    read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, i),     f_vp, f_vst, f_up, f_ust, &v0);
                    read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, i + 1), f_vp, f_vst, f_up, f_ust, &v1);
                    read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, i + 2), f_vp, f_vst, f_up, f_ust, &v2);
                    if (out_n + 192u > MAX_CACHE_VERTS) {
                        if (do_cache) { last_slot = mcache_store_chunk(last_slot, 1, f_vp, f_up, NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf3d, out_n); if (last_slot < 0) do_cache = 0; }
                        flush_subdiv_buf3d(s_subdiv_buf3d, &out_n, f_col);
                    }
                    emit_tri_subdiv3d(&v0, &v1, &v2, s_subdiv_buf3d, &out_n, MAX_CACHE_VERTS, 3);
                }
            } else if (mode == GL_TRIANGLE_STRIP) {
                GuVert3D p0, p1, p2;
                read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, 0), f_vp, f_vst, f_up, f_ust, &p0);
                read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, 1), f_vp, f_vst, f_up, f_ust, &p1);
                for (uint32_t i = 0; i + 2 < count; i++) {
                    read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, i + 2), f_vp, f_vst, f_up, f_ust, &p2);
                    if (out_n + 192u > MAX_CACHE_VERTS) {
                        if (do_cache) { last_slot = mcache_store_chunk(last_slot, 1, f_vp, f_up, NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf3d, out_n); if (last_slot < 0) do_cache = 0; }
                        flush_subdiv_buf3d(s_subdiv_buf3d, &out_n, f_col);
                    }
                    if ((i & 1u) == 0u) emit_tri_subdiv3d(&p0, &p1, &p2, s_subdiv_buf3d, &out_n, MAX_CACHE_VERTS, 3);
                    else                emit_tri_subdiv3d(&p1, &p0, &p2, s_subdiv_buf3d, &out_n, MAX_CACHE_VERTS, 3);
                    p0 = p1;
                    p1 = p2;
                }
            } else { /* GL_TRIANGLE_FAN */
                GuVert3D v0, v1, v2;
                read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, 0), f_vp, f_vst, f_up, f_ust, &v0);
                read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, 1), f_vp, f_vst, f_up, f_ust, &v1);
                for (uint32_t i = 1; i + 1 < count; i++) {
                    read_vert3d_fast(fetch_idx(indexed, first, idx_type, ib, i + 1), f_vp, f_vst, f_up, f_ust, &v2);
                    if (out_n + 192u > MAX_CACHE_VERTS) {
                        if (do_cache) { last_slot = mcache_store_chunk(last_slot, 1, f_vp, f_up, NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf3d, out_n); if (last_slot < 0) do_cache = 0; }
                        flush_subdiv_buf3d(s_subdiv_buf3d, &out_n, f_col);
                    }
                    emit_tri_subdiv3d(&v0, &v1, &v2, s_subdiv_buf3d, &out_n, MAX_CACHE_VERTS, 3);
                    v1 = v2;
                }
            }
            if (do_cache && out_n >= 3) {
                mcache_store_chunk(last_slot, 1, f_vp, f_up, NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf3d, out_n);
            }
            flush_subdiv_buf3d(s_subdiv_buf3d, &out_n, f_col);
            return;
        }
    }

    /* ZERO-COPY 3D PATH + STATIC CACHE for vertex-colored (baked lighting) or non-float 3D meshes */
    if (is_persp && count >= 3 &&
        (mode == GL_TRIANGLES || mode == GL_TRIANGLE_STRIP || mode == GL_TRIANGLE_FAN)) {
        int fast_v3_u2_c4 = (g_vtx_type == GL_FLOAT && g_vtx_size == 3 &&
                             g_uv_en && gl_ptr_ok(g_uv_ptr) && g_uv_type == GL_FLOAT && g_uv_size == 2 &&
                             g_col_en && gl_ptr_ok(g_col_ptr) && g_col_type == GL_UNSIGNED_BYTE && g_col_size == 4);
        uint32_t f_cst = g_col_stride ? (uint32_t)g_col_stride : 4u;
        const uint8_t *f_cp = g_col_ptr;
        const uint8_t *ib = (const uint8_t *)indices;

        GuVert fp0, fp1, fp2;
        read_vertex(fetch_idx(indexed, first, idx_type, ib, 0),          &fp0);
        read_vertex(fetch_idx(indexed, first, idx_type, ib, count >> 1), &fp1);
        read_vertex(fetch_idx(indexed, first, idx_type, ib, count - 1),  &fp2);
        float fp[9] = { fp0.x, fp0.y, fp0.z, fp1.x, fp1.y, fp1.z, fp2.x, fp2.y, fp2.z };
        int hit_idx = mcache_find(0, f_vp, g_uv_en ? f_up : NULL, g_col_en ? f_cp : NULL,
                                  indices, mode, count, first, idx_type, fp);
        if (hit_idx >= 0) {
            for (int ci = hit_idx; ci >= 0; ci = g_mcache[ci].next_chunk) {
                sceGumDrawArray(GU_TRIANGLES,
                    GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
                    (int)g_mcache[ci].vert_count, NULL, g_mcache[ci].verts);
                g_gl_frame_draws++;
            }
            g_gl_cache_hits++;
            return;
        }

        uint32_t bytes_g = count * sizeof(GuVert);
        gu_ensure_space(bytes_g);
        GuVert *dvg = (GuVert *)sceGuGetMemory(bytes_g);
        if (dvg) {
            if (fast_v3_u2_c4) {
                if (!indexed) {
                    for (uint32_t i = 0; i < count; i++) read_vert_fast_v3_u2_c4(first + i, f_vp, f_vst, f_up, f_ust, f_cp, f_cst, &dvg[i]);
                } else if (idx_type == GL_UNSIGNED_BYTE) {
                    for (uint32_t i = 0; i < count; i++) read_vert_fast_v3_u2_c4(ib[i], f_vp, f_vst, f_up, f_ust, f_cp, f_cst, &dvg[i]);
                } else {
                    for (uint32_t i = 0; i < count; i++) read_vert_fast_v3_u2_c4(rd_u16_unaligned(ib + i * 2u), f_vp, f_vst, f_up, f_ust, f_cp, f_cst, &dvg[i]);
                }
            } else {
                for (uint32_t i = 0; i < count; i++) read_vertex(fetch_idx(indexed, first, idx_type, ib, i), &dvg[i]);
            }

            int need_subdiv = 0;
            if (mode == GL_TRIANGLES) {
                for (uint32_t i = 0; i + 2 < count; i += 3) {
                    if (edge_big_gu(&dvg[i], &dvg[i + 1]) || edge_big_gu(&dvg[i + 1], &dvg[i + 2])) { need_subdiv = 1; break; }
                }
            } else if (mode == GL_TRIANGLE_STRIP) {
                for (uint32_t i = 0; i + 2 < count; i++) {
                    if (edge_big_gu(&dvg[i], &dvg[i + 1]) || edge_big_gu(&dvg[i + 1], &dvg[i + 2])) { need_subdiv = 1; break; }
                }
            } else {
                for (uint32_t i = 1; i + 1 < count; i++) {
                    if (edge_big_gu(&dvg[0], &dvg[i]) || edge_big_gu(&dvg[i], &dvg[i + 1])) { need_subdiv = 1; break; }
                }
            }

            if (!need_subdiv) {
                sceGumDrawArray(gl_prim_to_gu(mode),
                    GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
                    (int)count, NULL, dvg);
                g_gl_frame_draws++;
                g_gl_fast_draws++;
                return;
            }
        }

        g_gl_subdiv_draws++;
        GuVert *s_subdiv_buf = g_subdiv_scratch.vg;
        uint32_t out_n = 0;
        int do_cache = mcache_confirm_static(f_vp, indices, count, fp);
        int last_slot = -1;
        if (mode == GL_TRIANGLES) {
            for (uint32_t i = 0; i + 2 < count; i += 3) {
                GuVert v0, v1, v2;
                read_vertex(fetch_idx(indexed, first, idx_type, ib, i),     &v0);
                read_vertex(fetch_idx(indexed, first, idx_type, ib, i + 1), &v1);
                read_vertex(fetch_idx(indexed, first, idx_type, ib, i + 2), &v2);
                if (out_n + 192u > MAX_CACHE_VERTS) {
                    if (do_cache) { last_slot = mcache_store_chunk(last_slot, 0, f_vp, g_uv_en ? f_up : NULL, g_col_en ? f_cp : NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf, out_n); if (last_slot < 0) do_cache = 0; }
                    flush_subdiv_buf(s_subdiv_buf, &out_n);
                }
                emit_tri_subdiv(&v0, &v1, &v2, s_subdiv_buf, &out_n, MAX_CACHE_VERTS, 3);
            }
        } else if (mode == GL_TRIANGLE_STRIP) {
            GuVert p0, p1, p2;
            read_vertex(fetch_idx(indexed, first, idx_type, ib, 0), &p0);
            read_vertex(fetch_idx(indexed, first, idx_type, ib, 1), &p1);
            for (uint32_t i = 0; i + 2 < count; i++) {
                read_vertex(fetch_idx(indexed, first, idx_type, ib, i + 2), &p2);
                if (out_n + 192u > MAX_CACHE_VERTS) {
                    if (do_cache) { last_slot = mcache_store_chunk(last_slot, 0, f_vp, g_uv_en ? f_up : NULL, g_col_en ? f_cp : NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf, out_n); if (last_slot < 0) do_cache = 0; }
                    flush_subdiv_buf(s_subdiv_buf, &out_n);
                }
                if ((i & 1u) == 0u) emit_tri_subdiv(&p0, &p1, &p2, s_subdiv_buf, &out_n, MAX_CACHE_VERTS, 3);
                else                emit_tri_subdiv(&p1, &p0, &p2, s_subdiv_buf, &out_n, MAX_CACHE_VERTS, 3);
                p0 = p1;
                p1 = p2;
            }
        } else { /* GL_TRIANGLE_FAN */
            GuVert v0, v1, v2;
            read_vertex(fetch_idx(indexed, first, idx_type, ib, 0), &v0);
            read_vertex(fetch_idx(indexed, first, idx_type, ib, 1), &v1);
            for (uint32_t i = 1; i + 1 < count; i++) {
                read_vertex(fetch_idx(indexed, first, idx_type, ib, i + 1), &v2);
                if (out_n + 192u > MAX_CACHE_VERTS) {
                    if (do_cache) { last_slot = mcache_store_chunk(last_slot, 0, f_vp, g_uv_en ? f_up : NULL, g_col_en ? f_cp : NULL, indices, mode, count, first, idx_type, fp, s_subdiv_buf, out_n); if (last_slot < 0) do_cache = 0; }
                    flush_subdiv_buf(s_subdiv_buf, &out_n);
                }
                emit_tri_subdiv(&v0, &v1, &v2, s_subdiv_buf, &out_n, MAX_CACHE_VERTS, 3);
                v1 = v2;
            }
        }
        if (do_cache && out_n >= 3) {
            mcache_store_chunk(last_slot, 0, f_vp, g_uv_en ? f_up : NULL, g_col_en ? f_cp : NULL,
                               indices, mode, count, first, idx_type, fp, s_subdiv_buf, out_n);
        }
        flush_subdiv_buf(s_subdiv_buf, &out_n);
        return;
    }

    uint32_t need_bytes = count * sizeof(GuVert);
    gu_ensure_space(need_bytes);
    GuVert *dv = (GuVert *)sceGuGetMemory(need_bytes);
    if (!dv) {
        static int s_gunull = 0;
        if (s_gunull < 10) { s_gunull++; recomp_log("GU NULL! mode=%u count=%u bytes=%u (draw skipped)\n", mode, count, need_bytes); }
        return;
    }

    if (!indexed) {
        if (fast_v3_u2) {
            for (uint32_t i = 0; i < count; i++) read_vert_fast_v3_u2(first + i, f_vp, f_vst, f_up, f_ust, f_col, &dv[i]);
        } else {
            for (uint32_t i = 0; i < count; i++) read_vertex(first + i, &dv[i]);
        }
    } else if (idx_type == GL_UNSIGNED_BYTE) {
        const uint8_t *ib = (const uint8_t *)indices;
        if (fast_v3_u2) {
            for (uint32_t i = 0; i < count; i++) read_vert_fast_v3_u2(ib[i], f_vp, f_vst, f_up, f_ust, f_col, &dv[i]);
        } else {
            for (uint32_t i = 0; i < count; i++) read_vertex(ib[i], &dv[i]);
        }
    } else {
        const uint8_t *ib = (const uint8_t *)indices;
        if (fast_v3_u2) {
            for (uint32_t i = 0; i < count; i++) read_vert_fast_v3_u2(rd_u16_unaligned(ib + i * 2u), f_vp, f_vst, f_up, f_ust, f_col, &dv[i]);
        } else {
            for (uint32_t i = 0; i < count; i++) read_vertex(rd_u16_unaligned(ib + i * 2u), &dv[i]);
        }
    }

    /* Hide on-screen iPhone virtual joystick (bottom-left) and action buttons (bottom-right)
       during active PSP combat gameplay while keeping HP bar, Exceed bar, and Pause icon intact. */
    if (!is_persp && g_hide_touch_ui && count <= 64) {
        const ScePspFMatrix4 *mv = &g_mat_mv;
        const ScePspFMatrix4 *pr = &g_mat_proj;
        float min_x =  1e9f, max_x = -1e9f;
        float min_y =  1e9f, max_y = -1e9f;
        for (uint32_t i = 0; i < count; i++) {
            float px = dv[i].x, py = dv[i].y, pz = dv[i].z;
            float ex = mv->x.x * px + mv->y.x * py + mv->z.x * pz + mv->w.x;
            float ey = mv->x.y * px + mv->y.y * py + mv->z.y * pz + mv->w.y;
            float ez = mv->x.z * px + mv->y.z * py + mv->z.z * pz + mv->w.z;
            float ew = mv->x.w * px + mv->y.w * py + mv->z.w * pz + mv->w.w;
            float cx = pr->x.x * ex + pr->y.x * ey + pr->z.x * ez + pr->w.x * ew;
            float cy = pr->x.y * ex + pr->y.y * ey + pr->z.y * ez + pr->w.y * ew;
            float cw = pr->x.w * ex + pr->y.w * ey + pr->z.w * ez + pr->w.w * ew;
            float inv_w = (fabsf(cw) > 1e-5f) ? (1.0f / cw) : 1.0f;
            float nx = cx * inv_w;
            float ny = cy * inv_w;
            if (nx < min_x) min_x = nx;
            if (nx > max_x) max_x = nx;
            if (ny < min_y) min_y = ny;
            if (ny > max_y) max_y = ny;
        }
        float bw = max_x - min_x;
        float bh = max_y - min_y;
        float bcx = (min_x + max_x) * 0.5f;
        float bcy = (min_y + max_y) * 0.5f;
        int is_joy  = (bcx < -0.32f && max_x < -0.10f && bcy < 0.08f && max_y < 0.35f && bw < 0.78f && bh < 1.15f);
        /* On the right side, only hide the large circular action buttons (Sword/Gun, Jump, Buster)
           and NEVER hide the small map/compass icon or top-right menu/map button! */
        int is_btns = (bcx >  0.28f && min_x >  0.08f && bcy < 0.02f && max_y < 0.30f &&
                       bw >= 0.18f && bh >= 0.24f && bw < 0.78f && bh < 1.15f);
        if (is_joy || is_btns) return;
    }

    sceGumDrawArray(gl_prim_to_gu(mode),
        GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D,
        (int)count, NULL, dv);
    g_gl_frame_draws++;
}

int gles_psp_dispatch(ArmCtx *ctx, uint32_t imp_idx) {
    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    uint32_t sp_addr = ctx->r[13];

    switch (imp_idx) {
        case IMP_glGetError: ctx->r[0] = 0; return 1;
        case IMP_glHint:
        case IMP_glPixelStorei:
        case IMP_glFinish:
        case IMP_glFlush:
        case IMP_glShadeModel:
        case IMP_glTexParameterf:
        case IMP_glLightf:
        case IMP_glLightfv:
        case IMP_glLightModelf:
        case IMP_glLightModelfv:
        case IMP_glMaterialf:
        case IMP_glMaterialfv:
        case IMP_glReadPixels:
            return 1;

        /* OES Framebuffer/Renderbuffer stubs (PSP draws directly to screen framebuffer) */
        case IMP_glGenFramebuffersOES:
        case IMP_glGenRenderbuffersOES: {
            if (r1) for (uint32_t i = 0; i < r0; i++) gl_wr32(r1 + i * 4u, i + 1u);
            return 1;
        }
        case IMP_glBindFramebufferOES:
        case IMP_glBindRenderbufferOES:
        case IMP_glDeleteFramebuffersOES:
        case IMP_glDeleteRenderbuffersOES:
        case IMP_glFramebufferRenderbufferOES:
        case IMP_glRenderbufferStorageOES:
            return 1;
        case IMP_glCheckFramebufferStatusOES:
            ctx->r[0] = 0x8CD5u; /* GL_FRAMEBUFFER_COMPLETE_OES */
            return 1;
        case IMP_glGetRenderbufferParameterivOES: {
            if (r2) gl_wr32(r2, (r1 == 0x8D42u) ? 480u : 320u);
            return 1;
        }

        case IMP_glViewport: {
            ensure_gu_started();
            /* Map iPhone 480x320 or 320x480 viewport cleanly onto PSP 480x272 */
            sceGuViewport(2048, 2048, SCR_W, SCR_H);
            return 1;
        }
        case IMP_glScissor: {
            ensure_gu_started();
            /* Keep full PSP screen scissor to avoid iPhone 320x480 portrait clipping */
            sceGuScissor(0, 0, SCR_W, SCR_H);
            return 1;
        }
        case IMP_glClearColor:
            g_clear_color = f4_to_abgr(u32_to_f(r0), u32_to_f(r1), u32_to_f(r2), u32_to_f(r3));
            return 1;
        case IMP_glClear: {
            ensure_gu_started();
            int flags = 0;
            if (r0 & 0x4000u) flags |= GU_COLOR_BUFFER_BIT;
            if (r0 & 0x0100u) flags |= GU_DEPTH_BUFFER_BIT;
            sceGuClearColor(g_clear_color);
            sceGuClearDepth(65535);
            if (flags) sceGuClear(flags);
            return 1;
        }
        case IMP_glColor4f:
            g_cur_color = f4_to_abgr(u32_to_f(r0), u32_to_f(r1), u32_to_f(r2), u32_to_f(r3));
            return 1;

        case IMP_glEnable:
        case IMP_glDisable: {
            int en = (imp_idx == IMP_glEnable);
            ensure_gu_started();
            switch (r0) {
                case 0x0DE1u: g_tex2d_en = en; if (en) sceGuEnable(GU_TEXTURE_2D); else sceGuDisable(GU_TEXTURE_2D); break;
                case 0x0BE2u: g_blend_en = en; if (en) sceGuEnable(GU_BLEND); else sceGuDisable(GU_BLEND); update_auto_alpha_test(); break;
                case 0x0B71u: g_depth_en = en; if (en) sceGuEnable(GU_DEPTH_TEST); else sceGuDisable(GU_DEPTH_TEST); break;
                case 0x0BC0u: g_alpha_en = en; g_auto_alpha_active = 0; if (en) sceGuEnable(GU_ALPHA_TEST); else { sceGuDisable(GU_ALPHA_TEST); update_auto_alpha_test(); } break;
                case 0x0B44u: g_cull_en = en; break;
                case 0x0B60u: if (en) sceGuEnable(GU_FOG); else sceGuDisable(GU_FOG); break;
                case 0x0C11u: if (en) sceGuEnable(GU_SCISSOR_TEST); else sceGuScissor(0, 0, SCR_W, SCR_H); break;
                default: break;
            }
            return 1;
        }
        case IMP_glBlendFunc: {
            ensure_gu_started();
            int src = GU_SRC_ALPHA, dst = GU_ONE_MINUS_SRC_ALPHA;
            if (r0 == 1) src = GU_FIX;
            else if (r0 == 0) src = GU_FIX;
            else if (r0 == 0x0302) src = GU_SRC_ALPHA;
            else if (r0 == 0x0303) src = GU_ONE_MINUS_SRC_ALPHA;
            if (r1 == 1) dst = GU_FIX;
            else if (r1 == 0) dst = GU_FIX;
            else if (r1 == 0x0302) dst = GU_SRC_ALPHA;
            else if (r1 == 0x0303) dst = GU_ONE_MINUS_SRC_ALPHA;
            uint32_t sfix = (r0 == 1) ? 0xFFFFFFFFu : 0u;
            uint32_t dfix = (r1 == 1) ? 0xFFFFFFFFu : 0u;
            g_blend_src = r0;
            g_blend_dst = r1;
            sceGuBlendFunc(GU_ADD, src, dst, sfix, dfix);
            update_auto_alpha_test();
            return 1;
        }
        case IMP_glAlphaFunc: {
            ensure_gu_started();
            int ref = (int)(u32_to_f(r1) * 255.0f);
            if (ref < 0) ref = 0;
            if (ref > 255) ref = 255;
            int f = GU_GREATER;
            if (r0 == 0x200) f = GU_NEVER;
            else if (r0 == 0x201) f = GU_LESS;
            else if (r0 == 0x202) f = GU_EQUAL;
            else if (r0 == 0x203) f = GU_LEQUAL;
            else if (r0 == 0x204) f = GU_GREATER;
            else if (r0 == 0x205) f = GU_NOTEQUAL;
            else if (r0 == 0x206) f = GU_GEQUAL;
            else if (r0 == 0x207) f = GU_ALWAYS;
            sceGuAlphaFunc(f, ref, 0xFF);
            return 1;
        }
        case IMP_glDepthFunc: {
            ensure_gu_started();
            int f = GU_LEQUAL;
            if (r0 == 0x201) f = GU_LESS;
            else if (r0 == 0x203) f = GU_LEQUAL;
            else if (r0 == 0x207) f = GU_ALWAYS;
            sceGuDepthFunc(f);
            return 1;
        }
        case IMP_glDepthMask:
            ensure_gu_started();
            sceGuDepthMask(r0 ? GU_FALSE : GU_TRUE);
            return 1;
        case IMP_glCullFace:
            ensure_gu_started();
            sceGuFrontFace(r0 == 0x0404u ? GU_CW : GU_CCW);
            return 1;
        case IMP_glFogf: {
            float v = u32_to_f(r1);
            if (r0 == 0x0B63u) g_fog_start = v;
            else if (r0 == 0x0B64u) g_fog_end = v;
            ensure_gu_started();
            sceGuFog(g_fog_start, g_fog_end, g_fog_color);
            return 1;
        }
        case IMP_glFogfv: {
            if (r0 == 0x0B66u && r1 >= 0x08000000u && r1 < 0x0C000000u) {
                float fv[4];
                memcpy(fv, (const void *)(uintptr_t)r1, 16);
                g_fog_color = f4_to_abgr(fv[0], fv[1], fv[2], fv[3]);
                ensure_gu_started();
                sceGuFog(g_fog_start, g_fog_end, g_fog_color);
            }
            return 1;
        }

        case IMP_glMatrixMode: g_matrix_mode = r0; return 1;
        case IMP_glLoadIdentity: {
            ScePspFMatrix4 *m = (g_matrix_mode == GL_PROJECTION) ? &g_mat_proj : ((g_matrix_mode == GL_TEXTURE) ? &g_mat_tex : &g_mat_mv);
            gumLoadIdentity(m);
            if (g_matrix_mode == GL_PROJECTION) g_proj_dirty = 1;
            else if (g_matrix_mode == GL_MODELVIEW) g_mv_dirty = 1;
            return 1;
        }
        case IMP_glLoadMatrixf: {
            ScePspFMatrix4 *m = (g_matrix_mode == GL_PROJECTION) ? &g_mat_proj : ((g_matrix_mode == GL_TEXTURE) ? &g_mat_tex : &g_mat_mv);
            if (r0) memcpy(m, (const void *)(uintptr_t)r0, 64);
            if (g_matrix_mode == GL_PROJECTION) g_proj_dirty = 1;
            else if (g_matrix_mode == GL_MODELVIEW) g_mv_dirty = 1;
            return 1;
        }
        case IMP_glOrthof: {
            float l = u32_to_f(r0), r = u32_to_f(r1), b = u32_to_f(r2), t = u32_to_f(r3);
            float n = u32_to_f(gl_rd32(sp_addr)), f = u32_to_f(gl_rd32(sp_addr + 4u));
            ScePspFMatrix4 *m = (g_matrix_mode == GL_PROJECTION) ? &g_mat_proj : &g_mat_mv;
            gumOrtho(m, l, r, b, t, n, f);
            if (g_matrix_mode == GL_PROJECTION) g_proj_dirty = 1;
            else g_mv_dirty = 1;
            return 1;
        }

        case IMP_glEnableClientState:
            if (r0 == GL_VERTEX_ARRAY) g_vtx_en = 1;
            else if (r0 == GL_COLOR_ARRAY) g_col_en = 1;
            else if (r0 == GL_TEXTURE_COORD_ARRAY) g_uv_en = 1;
            return 1;
        case IMP_glDisableClientState:
            if (r0 == GL_VERTEX_ARRAY) g_vtx_en = 0;
            else if (r0 == GL_COLOR_ARRAY) g_col_en = 0;
            else if (r0 == GL_TEXTURE_COORD_ARRAY) g_uv_en = 0;
            return 1;
        case IMP_glVertexPointer:
            g_vtx_size = (int)r0; g_vtx_type = (int)r1; g_vtx_stride = (int)r2; g_vtx_ptr = (const uint8_t *)(uintptr_t)r3;
            return 1;
        case IMP_glColorPointer:
            g_col_size = (int)r0; g_col_type = (int)r1; g_col_stride = (int)r2; g_col_ptr = (const uint8_t *)(uintptr_t)r3;
            return 1;
        case IMP_glTexCoordPointer:
            g_uv_size = (int)r0; g_uv_type = (int)r1; g_uv_stride = (int)r2; g_uv_ptr = (const uint8_t *)(uintptr_t)r3;
            return 1;

        case IMP_glBindTexture:
            g_bound_tex = r1;
            if (g_bound_tex > 0 && g_bound_tex < MAX_GL_TEX) g_texs[g_bound_tex].used = 1;
            return 1;
        case IMP_glIsTexture:
            ctx->r[0] = (r0 > 0 && r0 < MAX_GL_TEX && g_texs[r0].used) ? 1u : 0u;
            return 1;
        case IMP_glDeleteTextures: {
            if (r1 >= 0x08000000u && r1 < 0x0C000000u) {
                for (uint32_t i = 0; i < r0; i++) {
                    uint32_t id = 0;
                    memcpy(&id, (const uint8_t *)(uintptr_t)r1 + i * 4u, 4);
                    if (id > 0 && id < MAX_GL_TEX) {
                        if (g_last_gu_tex == id) g_last_gu_tex = 0;
                        tex_free_data(&g_texs[id]);
                        memset(&g_texs[id], 0, sizeof(GlTex));
                    }
                }
            }
            return 1;
        }
        case IMP_glTexImage2D: {
            /* target=r0, level=r1, intfmt=r2, w=r3, h=sp[0], border=sp[1], fmt=sp[2], type=sp[3], pixels=sp[4] */
            if (r1 != 0 || g_bound_tex == 0 || g_bound_tex >= MAX_GL_TEX) return 1;
            uint32_t w = r3, h = gl_rd32(sp_addr), fmt = gl_rd32(sp_addr + 8u), type = gl_rd32(sp_addr + 12u);
            const uint8_t *px = (const uint8_t *)(uintptr_t)gl_rd32(sp_addr + 16u);
            uint32_t pw = next_pow2(w); if (pw < 16) pw = 16; if (pw > 512) pw = 512;
            uint32_t ph = next_pow2(h); if (ph < 8) ph = 8; if (ph > 512) ph = 512;
            GlTex *t = &g_texs[g_bound_tex];
            if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            tex_free_data(t);
            t->w = (uint16_t)pw; t->h = (uint16_t)ph;
            t->orig_w = (uint16_t)w; t->orig_h = (uint16_t)h;
            t->psm = GU_PSM_4444;
            t->swizzled = 0;
            t->gen = g_tex_gen_seq++;
            t->used = 1;
            uint32_t alloc_sz = ((pw * ph * 2u) + 63u) & ~63u;
            uint16_t *dst = (uint16_t *)tex_pool_alloc(alloc_sz);
            t->pooled = (dst != NULL);
            if (!dst) dst = (uint16_t *)memalign(64, alloc_sz); /* fallback: heap (may land in upper RAM) */
            t->data = dst;
            t->alloc_sz = alloc_sz;
            t->clut_off = 0;
            t->clut_blocks = 0;
            if (!dst) { recomp_log("OOM tex id=%u %ux%u\n", g_bound_tex, pw, ph); return 1; }
            if (!px) {
                memset(dst, 0, alloc_sz);
            } else {
                if (pw == w && ph == h && type == GL_UNSIGNED_BYTE && fmt == GL_RGBA) {
                    uint32_t total_px = pw * ph;
                    const uint8_t *p = px;
                    for (uint32_t i = 0; i < total_px; i++, p += 4) {
                        dst[i] = (uint16_t)(((p[3] >> 4) << 12) | ((p[2] >> 4) << 8) | ((p[1] >> 4) << 4) | (p[0] >> 4));
                    }
                } else if (pw == w && ph == h && type == GL_UNSIGNED_BYTE && fmt == GL_RGB) {
                    uint32_t total_px = pw * ph;
                    const uint8_t *p = px;
                    for (uint32_t i = 0; i < total_px; i++, p += 3) {
                        dst[i] = (uint16_t)(0xF000u | ((p[2] >> 4) << 8) | ((p[1] >> 4) << 4) | (p[0] >> 4));
                    }
                } else {
                    /* Precompute nearest-source maps (saves 2 integer divisions per pixel) */
                    static uint16_t s_map_y[512], s_map_x[512];
                    for (uint32_t y = 0; y < ph; y++) s_map_y[y] = (uint16_t)((y * h) / ph);
                    for (uint32_t x = 0; x < pw; x++) s_map_x[x] = (uint16_t)((x * w) / pw);
                    for (uint32_t y = 0; y < ph; y++) {
                        uint32_t sy = s_map_y[y];
                        uint16_t *row = dst + y * pw;
                        for (uint32_t x = 0; x < pw; x++) {
                            uint32_t sx = s_map_x[x];
                            uint32_t r = 255, g = 255, b = 255, a = 255;
                            if (type == GL_UNSIGNED_BYTE && fmt == GL_RGBA) {
                                const uint8_t *p = px + (sy * w + sx) * 4;
                                r = p[0]; g = p[1]; b = p[2]; a = p[3];
                            } else if (type == GL_UNSIGNED_BYTE && fmt == GL_RGB) {
                                const uint8_t *p = px + (sy * w + sx) * 3;
                                r = p[0]; g = p[1]; b = p[2]; a = 255;
                            } else if (type == GL_UNSIGNED_SHORT_5_5_5_1) {
                                uint16_t v = rd_u16_unaligned(px + (sy * w + sx) * 2u);
                                r = ((v >> 11) & 31) * 255 / 31;
                                g = ((v >> 6)  & 31) * 255 / 31;
                                b = ((v >> 1)  & 31) * 255 / 31;
                                a = (v & 1) ? 255 : 0;
                            } else if (type == GL_UNSIGNED_SHORT_4_4_4_4) {
                                uint16_t v = rd_u16_unaligned(px + (sy * w + sx) * 2u);
                                r = ((v >> 12) & 15) * 17;
                                g = ((v >> 8)  & 15) * 17;
                                b = ((v >> 4)  & 15) * 17;
                                a = (v & 15) * 17;
                            } else if (type == GL_UNSIGNED_SHORT_5_6_5) {
                                uint16_t v = rd_u16_unaligned(px + (sy * w + sx) * 2u);
                                r = ((v >> 11) & 31) * 255 / 31;
                                g = ((v >> 5)  & 63) * 255 / 63;
                                b = (v & 31) * 255 / 31;
                                a = 255;
                            } else if (fmt == GL_LUMINANCE_ALPHA) {
                                const uint8_t *p = px + (sy * w + sx) * 2;
                                r = g = b = p[0]; a = p[1];
                            } else if (fmt == GL_LUMINANCE) {
                                r = g = b = px[sy * w + sx]; a = 255;
                            } else if (fmt == 0x1906u) { /* GL_ALPHA */
                                r = g = b = 255; a = px[sy * w + sx];
                            }
                            /* PSP GU_PSM_4444 is ABGR4444: A=15..12, B=11..8, G=7..4, R=3..0 */
                            row[x] = (uint16_t)(((a >> 4) << 12) | ((b >> 4) << 8) | ((g >> 4) << 4) | (r >> 4));
                        }
                    }
                }
                uint32_t row_bytes = pw * 2u;
                if (swizzle_inplace_bands((uint8_t *)dst, row_bytes, ph, (uint8_t *)&g_subdiv_scratch, sizeof(g_subdiv_scratch))) {
                    t->swizzled = 1;
                }
                sceKernelDcacheWritebackRange(dst, alloc_sz);
            }
            return 1;
        }
        case IMP_glCompressedTexImage2D: {
            /* target=r0, level=r1, intfmt=r2, w=r3, h=sp[0], border=sp[1], imageSize=sp[2], data=sp[3] */
            if (r1 != 0 || g_bound_tex == 0 || g_bound_tex >= MAX_GL_TEX) return 1;
            uint32_t intfmt = r2, w = r3, h = gl_rd32(sp_addr);
            const uint8_t *px = (const uint8_t *)(uintptr_t)gl_rd32(sp_addr + 12u);
            if (!px || w == 0 || h == 0) return 1;
            uint32_t pw = next_pow2(w); if (pw < 16) pw = 16; if (pw > 512) pw = 512;
            uint32_t ph = next_pow2(h); if (ph < 8) ph = 8; if (ph > 512) ph = 512;
            GlTex *t = &g_texs[g_bound_tex];
            if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            tex_free_data(t);
            t->w = (uint16_t)pw; t->h = (uint16_t)ph;
            t->orig_w = (uint16_t)w; t->orig_h = (uint16_t)h;
            t->swizzled = 0;
            t->gen = g_tex_gen_seq++;
            t->used = 1;

            /* Native PSP hardware paletted textures (GU_PSM_T8 / GU_PSM_T4 + RGBA8888 CLUT):
               50-75% less texture RAM, 50-75% less GE bandwidth, faster loading, AND full 32-bit color! */
            if (intfmt >= 0x8B90u && intfmt <= 0x8B99u) {
                int is8 = (intfmt >= 0x8B95u); /* 0x8B90..0x8B94 = PALETTE4, 0x8B95..0x8B99 = PALETTE8 */
                int sub = is8 ? (int)(intfmt - 0x8B95u) : (int)(intfmt - 0x8B90u);
                int ncolors = is8 ? 256 : 16;
                int use_t4 = (!is8 && pw >= 32); /* T4 needs tbw >= 32 px (16 bytes/row) */
                uint32_t pix_bytes = use_t4 ? ((pw * ph) >> 1) : (pw * ph);
                uint32_t clut_off = (pix_bytes + 63u) & ~63u;
                uint32_t clut_bytes = (uint32_t)ncolors * 2u; /* 16-bit GU_PSM_4444 CLUT (512B for T8, 32B for T4) */
                uint32_t alloc_sz = (clut_off + clut_bytes + 63u) & ~63u;

                uint8_t *dst = (uint8_t *)tex_pool_alloc(alloc_sz);
                t->pooled = (dst != NULL);
                if (!dst) dst = (uint8_t *)memalign(64, alloc_sz);
                t->data = dst;
                if (!dst) { recomp_log("OOM tex id=%u %ux%u\n", g_bound_tex, pw, ph); return 1; }
                t->psm = use_t4 ? GU_PSM_T4 : GU_PSM_T8;
                t->alloc_sz = alloc_sz;
                t->clut_off = clut_off;
                t->clut_blocks = (uint16_t)(ncolors / 16); /* 16 blocks for 256 16-bit entries, 1 for 16 */

                uint16_t *clut = (uint16_t *)(dst + clut_off);
                int pal_bytes = 0;
                for (int i = 0; i < ncolors; i++) {
                    uint32_t r = 255, g = 255, b = 255, a = 255;
                    if (sub == 0) { /* RGB8 */
                        r = px[i*3]; g = px[i*3+1]; b = px[i*3+2]; a = 255; pal_bytes = ncolors * 3;
                    } else if (sub == 1) { /* RGBA8 */
                        r = px[i*4]; g = px[i*4+1]; b = px[i*4+2]; a = px[i*4+3]; pal_bytes = ncolors * 4;
                    } else if (sub == 2) { /* R5_G6_B5 */
                        uint16_t v = rd_u16_unaligned(px + i * 2);
                        r = ((v >> 11) & 31) * 255 / 31; g = ((v >> 5) & 63) * 255 / 63; b = (v & 31) * 255 / 31; a = 255;
                        pal_bytes = ncolors * 2;
                    } else if (sub == 3) { /* RGBA4 */
                        uint16_t v = rd_u16_unaligned(px + i * 2);
                        r = ((v >> 12) & 15) * 17; g = ((v >> 8) & 15) * 17; b = ((v >> 4) & 15) * 17; a = (v & 15) * 17;
                        pal_bytes = ncolors * 2;
                    } else { /* RGB5_A1 */
                        uint16_t v = rd_u16_unaligned(px + i * 2);
                        r = ((v >> 11) & 31) * 255 / 31; g = ((v >> 6) & 31) * 255 / 31; b = ((v >> 1) & 31) * 255 / 31; a = (v & 1) ? 255 : 0;
                        pal_bytes = ncolors * 2;
                    }
                    clut[i] = (uint16_t)(((a >> 4) << 12) | ((b >> 4) << 8) | ((g >> 4) << 4) | (r >> 4));
                }

                const uint8_t *idx_buf = px + pal_bytes;
                if (pw == w && ph == h) {
                    if (is8) {
                        memcpy(dst, idx_buf, pix_bytes);
                    } else if (use_t4) {
                        /* OES PALETTE4 has even pixel in high nibble; PSP GU_PSM_T4 has even pixel in low nibble */
                        for (uint32_t i = 0; i < pix_bytes; i++) {
                            uint8_t b = idx_buf[i];
                            dst[i] = (uint8_t)((b >> 4) | ((b & 0x0Fu) << 4));
                        }
                    } else {
                        uint32_t half = (pw * ph) >> 1;
                        for (uint32_t i = 0; i < half; i++) {
                            uint8_t b = idx_buf[i];
                            dst[i * 2]     = b >> 4;
                            dst[i * 2 + 1] = b & 0x0Fu;
                        }
                    }
                } else {
                    static uint16_t s_cmap_y[512], s_cmap_x[512];
                    for (uint32_t y = 0; y < ph; y++) s_cmap_y[y] = (uint16_t)((y * h) / ph);
                    for (uint32_t x = 0; x < pw; x++) s_cmap_x[x] = (uint16_t)((x * w) / pw);
                    if (use_t4) {
                        for (uint32_t y = 0; y < ph; y++) {
                            uint32_t sy = s_cmap_y[y];
                            uint8_t *row = dst + (y * pw >> 1);
                            for (uint32_t x = 0; x < pw; x += 2) {
                                uint32_t pi0 = sy * w + s_cmap_x[x];
                                uint32_t pi1 = sy * w + s_cmap_x[x + 1];
                                uint8_t c0 = (pi0 & 1u) ? (idx_buf[pi0 >> 1] & 0x0Fu) : (idx_buf[pi0 >> 1] >> 4);
                                uint8_t c1 = (pi1 & 1u) ? (idx_buf[pi1 >> 1] & 0x0Fu) : (idx_buf[pi1 >> 1] >> 4);
                                row[x >> 1] = (uint8_t)(c0 | (c1 << 4));
                            }
                        }
                    } else {
                        for (uint32_t y = 0; y < ph; y++) {
                            uint32_t sy = s_cmap_y[y];
                            uint8_t *row = dst + y * pw;
                            for (uint32_t x = 0; x < pw; x++) {
                                uint32_t pi = sy * w + s_cmap_x[x];
                                row[x] = is8 ? idx_buf[pi] : ((pi & 1u) ? (idx_buf[pi >> 1] & 0x0Fu) : (idx_buf[pi >> 1] >> 4));
                            }
                        }
                    }
                }
                uint32_t row_bytes = use_t4 ? (pw >> 1) : pw;
                if (swizzle_inplace_bands(dst, row_bytes, ph, (uint8_t *)&g_subdiv_scratch, sizeof(g_subdiv_scratch))) {
                    t->swizzled = 1;
                }
                sceKernelDcacheWritebackRange(dst, alloc_sz);
            } else {
                t->psm = GU_PSM_4444;
                uint32_t alloc_sz = ((pw * ph * 2u) + 63u) & ~63u;
                uint16_t *dst = (uint16_t *)tex_pool_alloc(alloc_sz);
                t->pooled = (dst != NULL);
                if (!dst) dst = (uint16_t *)memalign(64, alloc_sz);
                t->data = dst;
                t->alloc_sz = alloc_sz;
                t->clut_off = 0;
                t->clut_blocks = 0;
                if (dst) memset(dst, 0, alloc_sz);
                static int s_ufmt = 0;
                if (s_ufmt < 20) {
                    s_ufmt++;
                    recomp_log("  TEXU #%d: id=%u %ux%u fmt=0x%X NOT DECODED (renders black!)\n",
                               s_ufmt, g_bound_tex, w, h, intfmt);
                }
            }
            return 1;
        }
        case IMP_glCompressedTexSubImage2D:
            return 1;

        case IMP_glDrawArrays: {
            uint64_t t0 = 0, t1 = 0;
            sceRtcGetCurrentTick(&t0);
            submit_draw(r0, r2, 0, r1, 0, NULL);
            sceRtcGetCurrentTick(&t1);
            g_gls_submit_ticks += t1 - t0;
            return 1;
        }
        case IMP_glDrawElements: {
            uint64_t t0 = 0, t1 = 0;
            sceRtcGetCurrentTick(&t0);
            submit_draw(r0, r1, 1, 0, r2, (const void *)(uintptr_t)r3);
            sceRtcGetCurrentTick(&t1);
            g_gls_submit_ticks += t1 - t0;
            return 1;
        }

        default:
            return 0;
    }
}
