#include "arm_ctx.h"
#include "ios_runtime.h"
#include "gles_psp.h"
#include "openal_psp.h"
#include "macho_relocs.h"
#include <pspkernel.h>
#include <psprtc.h>
#include <pspdebug.h>
#include <pspctrl.h>
#include <psppower.h>
#include <pspdisplay.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdarg.h>

PSP_MODULE_INFO("DMC4Refrain", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER | THREAD_ATTR_VFPU);
PSP_MAIN_THREAD_STACK_SIZE_KB(512);
PSP_HEAP_SIZE_KB(-4096);

static inline uint32_t main_rd32(uint32_t addr) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return 0u;
    uint32_t v; memcpy(&v, (const void *)(uintptr_t)addr, 4); return v;
}
static inline int16_t main_rds16(uint32_t addr) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return 0;
    int16_t v; memcpy(&v, (const void *)(uintptr_t)addr, 2); return v;
}

RecompFn *g_recomp_table = NULL;
uint32_t  g_recomp_table_len = (IMAGE_SIZE >> 1);

/* Per-subsystem CPU profiler counters (microseconds + fn_0120E4 branch hits) */
uint32_t g_prof_skin_us = 0;
uint32_t g_prof_skin_b[4] = {0, 0, 0, 0};
uint32_t g_prof_r3d_us = 0;
uint32_t g_prof_r2d_us = 0;
uint32_t g_prof_u4a_us = 0;
uint32_t g_prof_prep_us = 0;
uint32_t g_prof_drw_us = 0;
extern uint32_t g_prof_pres_us;
extern uint32_t g_prof_sync_us;
extern uint32_t g_prof_pres_cnt;
extern uint32_t g_prof_mcache_verts;
extern uint32_t g_prof_vram_misses;

static FILE *g_log_fp = NULL;
static volatile int g_running = 1;

int main(void);
void rc_bad_mem_log(uint32_t addr, void *ra, const char *op) {
    static int s_bad = 0;
    if (s_bad < 20) {
        s_bad++;
        /* Log offset relative to main() so we can locate exact function even with PRX relocation */
        recomp_log("BADMEM #%d: %s addr=0x%08X ra=0x%08X (ra-main=%d)\n",
                   s_bad, op, addr, (uint32_t)(uintptr_t)ra,
                   (int)((uintptr_t)ra - (uintptr_t)&main));
    }
}

static int g_log_inited = 0;
static volatile int g_log_lock = 0;

void recomp_log(const char *fmt, ...) {
    /* Keep one FILE open: per-call fopen/fclose allocates from a heap that can
       be fully exhausted near OOM (logging would silently die right when we
       most need it). fflush keeps lines durable across crashes/freezes.
       Spinlock: the watchdog thread also logs, and stdio FILEs are not
       thread-safe (interleaved vfprintf could corrupt heap/stdio state). */
    int spins = 0;
    while (__sync_lock_test_and_set(&g_log_lock, 1)) {
        if (++spins > 2000000) { g_log_lock = 0; return; } /* deadlock guard */
    }
    if (!g_log_fp) {
        g_log_fp = fopen("dmc4_psp.log", g_log_inited ? "a" : "w");
        g_log_inited = 1;
        if (!g_log_fp) { g_log_lock = 0; return; }
    }
    va_list ap;
    va_start(ap, fmt);
    vfprintf(g_log_fp, fmt, ap);
    va_end(ap);
    fflush(g_log_fp);
    g_log_lock = 0;
}

static int exit_callback(int arg1, int arg2, void *common) {
    (void)arg1; (void)arg2; (void)common;
    g_running = 0;
    return 0;
}
static int callback_thread(SceSize args, void *argp) {
    (void)args; (void)argp;
    int cbid = sceKernelCreateCallback("Exit Callback", exit_callback, NULL);
    sceKernelRegisterExitCallback(cbid);
    sceKernelSleepThreadCB();
    return 0;
}
static volatile uint32_t g_watch_frame = 0;

/* Freeze detector: logs when the main thread stops advancing frames, so the
   next log pinpoints I/O stalls or logic hangs instead of ending silently.
   Created before the first big malloc (thread stacks come from the partition,
   not from the libc heap). */
static int watchdog_thread(SceSize args, void *argp) {
    (void)args; (void)argp;
    uint32_t last = 0;
    int stuck_ms = 0;
    while (g_running) {
        sceKernelDelayThread(500u * 1000u);
        uint32_t cur = g_watch_frame;
        if (cur == last) {
            stuck_ms += 500;
            if (stuck_ms >= 10000 && (stuck_ms % 10000) == 0) {
                struct mallinfo mi = mallinfo();
                recomp_log("WATCHDOG: main thread stuck %d s at frame=%u | heapUsed=%u KB heapFree=%u KB oom=%d\n",
                           stuck_ms / 1000, cur,
                           (unsigned)(mi.uordblks / 1024), (unsigned)(mi.fordblks / 1024), g_oom_count);
            }
        } else {
            last = cur;
            stuck_ms = 0;
        }
    }
    return 0;
}

static void setup_callbacks(void) {
    int thid = sceKernelCreateThread("update_thread", callback_thread, 0x11, 0xFA0, 0, 0);
    if (thid >= 0) sceKernelStartThread(thid, 0, 0);
    /* 16 KB stack: the watchdog calls recomp_log -> vfprintf, which needs more
       than the old 4 KB (stack overflow would silently corrupt the heap). */
    int wthid = sceKernelCreateThread("watchdog", watchdog_thread, 0x0F, 0x4000, 0, 0);
    if (wthid < 0) wthid = sceKernelCreateThread("watchdog", watchdog_thread, 0x11, 0x4000, 0, 0);
    if (wthid >= 0) sceKernelStartThread(wthid, 0, 0);
    else recomp_log("WARNING: watchdog thread not created\n");
}

/* Lightweight combat virtual-call profiler: identifies the hottest Boss/enemy
   virtual methods without measurable overhead. */
typedef struct { uint32_t va; uint32_t calls; } RcProfEnt;
static RcProfEnt g_rc_prof[64];
static int       g_rc_prof_en = 0;

static void rc_prof_hit(uint32_t va) {
    for (int i = 0; i < 64; i++) {
        if (g_rc_prof[i].va == va) { g_rc_prof[i].calls++; return; }
        if (g_rc_prof[i].va == 0u) { g_rc_prof[i].va = va; g_rc_prof[i].calls = 1; return; }
    }
}

void rc_call(ArmCtx *ctx, uint32_t target) {
    if (ctx->halted || !target) return;
    if ((target & IMP_TAG_MASK) == IMP_TAG_BASE) {
        ios_import_call(ctx, target & 0xFFFFu);
        return;
    }
    uint32_t addr = target & ~1u;
    uint32_t img_base = (uint32_t)(uintptr_t)ctx->image;
    if (addr >= img_base && addr < img_base + IMAGE_SIZE) {
        uint32_t va = addr - ctx->slide;
        if (va >= STUB_START_VM && va < STUB_END_VM) {
            ios_import_call(ctx, (va - STUB_START_VM) >> 2);
            return;
        }
        uint32_t idx = (addr - img_base) >> 1;
        if (idx < g_recomp_table_len && g_recomp_table[idx]) {
            if (g_rc_prof_en) rc_prof_hit(va);
            g_recomp_table[idx](ctx);
            return;
        }
        recomp_log("MISS rc_call va=0x%06X\n", va);
    } else {
        recomp_log("BAD rc_call target=0x%08X\n", target);
    }
}

void rc_tail_call(ArmCtx *ctx, uint32_t target) {
    rc_call(ctx, target);
}

typedef struct {
    float x, y;
    float sx, sy;
    float bx, by;
    uint8_t m_touch;
    uint8_t m_touchFlg;
    uint16_t pad;
    uint32_t pPrev;
    uint32_t pNext;
} EaglTouchInfo;

static int g_cursor_mode = 1; /* 1=cursor/menu mode, 0=combat mode; SELECT toggles */

/* Read live (x, y) center of a CPad button directly from game memory so dynamic
   repositioning (e.g. during tutorials or options layout changes) is always exact. */
static void cpad_get_btn_pos(uint32_t cpad, int bi, float *ox, float *oy, float def_x, float def_y) {
    *ox = def_x;
    *oy = def_y;
    if (cpad < 0x08400000u || cpad >= 0x0BC00000u) return;
    uint32_t arr = main_rd32(cpad + 0x30u);
    if (arr < 0x08400000u || arr >= 0x0BC00000u) return;
    uint32_t e = arr + (uint32_t)(bi * 0x44);
    uint32_t typ = main_rd32(e + 0x04u) & 0xFu;
    if (typ == 0) return;
    int32_t bx = (int32_t)main_rd32(e + 0x08u);
    int32_t by = (int32_t)main_rd32(e + 0x0Cu);
    uint32_t rptr = main_rd32(e + 0x30u);
    int16_t rx = 0, ry = 0, rw = 0, rh = 0;
    if (rptr >= 0x08400000u && rptr < 0x0BC00000u) {
        rx = main_rds16(rptr + 0);
        ry = main_rds16(rptr + 2);
        rw = main_rds16(rptr + 4);
        rh = main_rds16(rptr + 6);
    }
    if (typ == 1) { /* Rect: center is (bx + rx + rw/2, by + ry + rh/2) */
        *ox = (float)(bx + rx) + (float)rw * 0.5f;
        *oy = (float)(by + ry) + (float)rh * 0.5f;
    } else { /* Circle (typ 2) or Stick (typ 3): center is (bx + rx, by + ry) */
        *ox = (float)(bx + rx);
        *oy = (float)(by + ry);
    }
}

static void update_psp_touches(const SceCtrlData *pad, uint32_t prev_btns) {
    if (!g_ios_eagl_view) return;
    static float cx = 240.0f, cy = 260.0f;
    static int prev_stick = 0;

    uint32_t pressed = pad->Buttons & ~prev_btns;
    if (pressed & PSP_CTRL_SELECT) g_cursor_mode ^= 1;

    EaglTouchInfo *touches = (EaglTouchInfo *)(uintptr_t)(g_ios_eagl_view + 0x030u);
    int32_t *touch_cnt = (int32_t *)(uintptr_t)(g_ios_eagl_view + 0x1BCu);
    uint8_t *m_touch   = (uint8_t *)(uintptr_t)(g_ios_eagl_view + 0x1C5u);
    uint8_t *m_tflg    = (uint8_t *)(uintptr_t)(g_ios_eagl_view + 0x1CCu);

    /* IMPORTANT: EAGLView::keyRectAll:Move: still checks m_touchs[0].x/y even when
       m_touch == 0! Real iOS touchesEnded sets x = y = -1.0f so (0,0) does not
       permanently trigger full-screen touch rects (like tutorial popups). */
    for (int i = 0; i < 11; i++) {
        touches[i].x = touches[i].y = -1.0f;
        touches[i].sx = touches[i].sy = -1.0f;
        touches[i].bx = touches[i].by = -1.0f;
        touches[i].m_touch = 0;
        touches[i].m_touchFlg = 0;
        touches[i].pad = 0;
        touches[i].pPrev = 0;
        touches[i].pNext = 0;
    }
    int n = 0;

    float ax = ((int)pad->Lx - 128) / 128.0f;
    float ay = ((int)pad->Ly - 128) / 128.0f;
    float amag = sqrtf(ax * ax + ay * ay);
    if (amag < 0.20f) { ax = 0.0f; ay = 0.0f; amag = 0.0f; }
    if (pad->Buttons & PSP_CTRL_LEFT)  ax = -1.0f;
    if (pad->Buttons & PSP_CTRL_RIGHT) ax =  1.0f;
    if (pad->Buttons & PSP_CTRL_UP)    ay = -1.0f;
    if (pad->Buttons & PSP_CTRL_DOWN)  ay =  1.0f;

    if (g_cursor_mode) {
        prev_stick = 0;
        cx += ax * 5.0f;
        cy += ay * 5.0f;
        if (cx < 4.0f) cx = 4.0f;
        if (cx > 476.0f) cx = 476.0f;
        if (cy < 4.0f) cy = 4.0f;
        if (cy > 316.0f) cy = 316.0f;
        gles_psp_set_cursor(1, cx, cy);
        gles_psp_set_hide_touch_ui(0);
        if (pad->Buttons & (PSP_CTRL_CROSS | PSP_CTRL_START)) {
            int is_new = (pressed & (PSP_CTRL_CROSS | PSP_CTRL_START)) != 0;
            touches[n].x = touches[n].sx = touches[n].bx = cx;
            touches[n].y = touches[n].sy = touches[n].by = cy;
            touches[n].m_touch = 1;
            touches[n].m_touchFlg = is_new ? 1 : 0;
            n++;
        }
    } else {
        gles_psp_set_cursor(0, cx, cy);
        uint32_t cpad = 0, cpad_mask = 0;
        if (g_ios_view_ctrl) {
            uint32_t pApp = main_rd32(g_ios_view_ctrl + 0x2Cu);
            if (pApp >= 0x08400000u && pApp < 0x0BC00000u) {
                cpad = main_rd32(pApp + 0xB0u);
                if (cpad >= 0x08400000u && cpad < 0x0BC00000u)
                    cpad_mask = main_rd32(cpad + 8u);
            }
        }
        /* Hide on-screen virtual touch pad during active combat (unless a tutorial popup is shown) */
        gles_psp_set_hide_touch_ui((cpad_mask & 1u) == 0);

        /* Virtual Analog Stick: CPad btn[29] (typ=3, inner deadzone=24, outer=112).
           fn_07AD88 ignores touches inside radius 24 and accepts 24..112 immediately,
           so place touch at dist in [44..72] on both frame 1 and held frames. */
        float sx, sy;
        cpad_get_btn_pos(cpad, 29, &sx, &sy, 80.0f, 240.0f);
        float len = sqrtf(ax * ax + ay * ay);
        int stick_now = (len > 0.01f);
        if (stick_now) {
            float nx = ax / len, ny = ay / len;
            float clamped = (len > 1.0f) ? 1.0f : len;
            float dist = 44.0f + clamped * 28.0f; /* 44..72 px (outside 24px deadzone, inside 112px) */
            touches[n].sx = touches[n].bx = sx;
            touches[n].sy = touches[n].by = sy;
            touches[n].x = sx + nx * dist;
            touches[n].y = sy + ny * dist;
            touches[n].m_touch = 1;
            touches[n].m_touchFlg = (!prev_stick) ? 1 : 0;
            n++;
        }
        prev_stick = stick_now;

        /* If full-screen tutorial/dialog (btn[00]) is active, Cross/Square/Triangle dismiss it */
        if ((cpad_mask & 1u) && (pad->Buttons & (PSP_CTRL_CROSS | PSP_CTRL_SQUARE | PSP_CTRL_TRIANGLE))) {
            int is_new = (pressed & (PSP_CTRL_CROSS | PSP_CTRL_SQUARE | PSP_CTRL_TRIANGLE)) != 0;
            touches[n].x = touches[n].sx = touches[n].bx = 240.0f;
            touches[n].y = touches[n].sy = touches[n].by = 160.0f;
            touches[n].m_touch = 1;
            touches[n].m_touchFlg = is_new ? 1 : 0;
            n++;
        } else {
            /* Live CPad combat buttons:
               btn[21]: Attack (Sword up close / Gun from afar) -> Square / Triangle
               btn[24]: Jump / Dodge                            -> Cross / L
               btn[25]: Devil Bringer / Buster                  -> Circle
               btn[26]: Devil Trigger (HP/DT gauge)             -> R
               btn[27]: Pause / Menu                            -> Start */
            const struct { uint32_t btn; int bi; float dx, dy; } map[] = {
                { PSP_CTRL_SQUARE | PSP_CTRL_TRIANGLE, 21, 360.0f, 240.0f }, /* Attack (Sword / Gun) */
                { PSP_CTRL_CROSS  | PSP_CTRL_LTRIGGER, 24, 430.0f, 275.0f }, /* Jump / Dodge */
                { PSP_CTRL_CIRCLE,                     25, 430.0f, 200.0f }, /* Devil Bringer */
                { PSP_CTRL_RTRIGGER,                   26,  60.0f,  50.0f }, /* Devil Trigger */
                { PSP_CTRL_START,                      27, 450.0f,  20.0f }, /* Pause / Menu */
            };
            for (int i = 0; i < 5 && n < 11; i++) {
                if (pad->Buttons & map[i].btn) {
                    float bx, by;
                    cpad_get_btn_pos(cpad, map[i].bi, &bx, &by, map[i].dx, map[i].dy);
                    touches[n].x = touches[n].sx = touches[n].bx = bx;
                    touches[n].y = touches[n].sy = touches[n].by = by;
                    touches[n].m_touch = 1;
                    touches[n].m_touchFlg = (pressed & map[i].btn) ? 1 : 0;
                    n++;
                }
            }
        }
    }

    *touch_cnt = n;
    *m_touch = (n > 0) ? 1 : 0;
    *m_tflg  = (n > 0) ? 1 : 0;
}

/* Real PSP hardware has FPU exceptions ENABLED by default (PPSSPP ignores them).
   iOS/ARM code freely produces NaN, div-by-zero and out-of-range float->int conversions,
   which on a real PSP-2000 raise an exception and the console shuts down.
   Clear all FPU exception enables and set FS (flush denormals to zero). */
static void disable_fpu_exceptions(void) {
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lui  $8, 0x0100\n"   /* FCSR = 0x01000000: FS=1, enables=0, round-to-nearest */
        "ctc1 $8, $31\n"
        "nop\n"
        ".set pop\n"
        : : : "$8");
}

int main(void) {
    disable_fpu_exceptions();
    scePowerSetClockFrequency(333, 333, 166);
    setup_callbacks();
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    recomp_log("=== Devil May Cry 4 refrain PSP Edition ===\n");
    {
        struct mallinfo mi = mallinfo();
        recomp_log("Boot RAM: sysTotalFree=%u KB, sysMaxFree=%u KB, heapArena=%u KB\n",
                   (unsigned)(sceKernelTotalFreeMemSize() / 1024),
                   (unsigned)(sceKernelMaxFreeMemSize() / 1024),
                   (unsigned)(mi.arena / 1024));
    }

    /* --- 64 MB mode detection -------------------------------------------------
       The PSP-2000/3000 have 64 MB of RAM, but the firmware only gives user
       programs a 24 MB partition (0x08800000-0x0A000000). Only a CFW with
       "high memory" support (ARK-5, honoring the MEMSIZE=1 key our PARAM.SFO
       already sets) extends it to ~51 MB. This game needs ~36 MB (8.4 MB PRX
       + ~26 MB heap peak); without 64 MB mode it runs out of memory right
       after the Capcom screen and the console powers off. Detect that here
       and exit cleanly with an explanatory message instead of crashing. */
    {
        volatile uint32_t stack_probe = 0;
        uint32_t sp_addr = (uint32_t)(uintptr_t)&stack_probe;
        uint32_t total_free_kb = (uint32_t)(sceKernelTotalFreeMemSize() / 1024);
        uint32_t max_free_kb = (uint32_t)(sceKernelMaxFreeMemSize() / 1024);
        /* Probe: can the heap hand out the ~28 MB this game needs at peak?
           volatile + per-64KB touch so the compiler cannot delete the probe. */
        const uint32_t probe_bytes = 28u * 1024u * 1024u;
        volatile void *probe = malloc(probe_bytes);
        int mem_ok = 0;
        if (probe) {
            volatile char *cp = (volatile char *)(uintptr_t)probe;
            for (uint32_t off = 0; off + 65536u <= probe_bytes; off += 65536u) cp[off] = 0;
            cp[probe_bytes - 1u] = 0;
            mem_ok = 1;
            free((void *)(uintptr_t)probe);
        }
        recomp_log("MODE CHECK: probe28MB=%s mainStack=0x%08X totalFree=%u KB maxFree=%u KB\n",
                   mem_ok ? "OK" : "FAIL", sp_addr, total_free_kb, max_free_kb);
        if (!mem_ok) {
            recomp_log("ERROR: insufficient memory - 24 MB user partition mode detected.\n");
            recomp_log("This game requires the PSP 64 MB mode (~36 MB needed). The EBOOT already\n");
            recomp_log("requests MEMSIZE=1 in PARAM.SFO. On a real PSP you must:\n");
            recomp_log("  1) Use ARK-5 custom firmware (6.60/6.61).\n");
            recomp_log("  2) Enable 'High memory' in ARK's VSH settings.\n");
            recomp_log("  3) Verify the Memory Stick is healthy (a damaged FAT silently disables it).\n");
            recomp_log("Exiting cleanly to avoid powering off the console.\n");
            sceKernelExitGame();
            return 1;
        }
    }

    /* Low-RAM texture pool: the GE can only DMA textures from below 0x0A000000
       on real PSPs; in 64MB mode the heap extends past that (black floor!). */
    gles_psp_init_texpool();

    ArmCtx *ctx = (ArmCtx *)calloc(1, sizeof(ArmCtx));
    if (!ctx) return 1;

    /* Allocate 512 KB guest stack */
    uint8_t *stack = (uint8_t *)memalign(64, 512 * 1024);
    if (!stack) { recomp_log("OOM stack\n"); return 1; }
    memset(stack, 0, 512 * 1024);
    ctx->r[13] = (uint32_t)(uintptr_t)(stack + 512 * 1024 - 64);

    /* Allocate O(1) function table */
    g_recomp_table = (RecompFn *)calloc(g_recomp_table_len, sizeof(RecompFn));
    if (!g_recomp_table) { recomp_log("OOM table\n"); return 1; }
    recomp_register_all(g_recomp_table, TEXT_VM_BASE, g_recomp_table_len);

    if (ios_runtime_load_macho(ctx, "data/devil4us.bin") != 0) {
        recomp_log("Failed to load data/devil4us.bin\n");
        sceKernelExitGame();
        return 1;
    }

    gles_psp_init();
    openal_psp_init();

    /* Boot via backboneAppDelegate -> applicationDidFinishLaunching: */
    uint32_t app_cls = ios_objc_get_class("backboneAppDelegate");
    uint32_t app = ios_objc_send0(ctx, app_cls, "alloc");
    app = ios_objc_send0(ctx, app, "init");
    ios_objc_send1(ctx, app, "applicationDidFinishLaunching:", 0);

    if (!g_ios_view_ctrl) {
        uint32_t vc_cls = ios_objc_get_class("backboneViewController");
        g_ios_view_ctrl = ios_objc_send0(ctx, vc_cls, "alloc");
        g_ios_view_ctrl = ios_objc_send0(ctx, g_ios_view_ctrl, "init");
    }
    ios_objc_send0(ctx, g_ios_view_ctrl, "viewDidLoad");

    SceCtrlData pad;
    uint32_t prev_btns = 0;
    uint32_t frame = 0;
    uint64_t perf_t_last = 0, acc_game = 0, acc_gl = 0, acc_audio = 0;
    { uint64_t t0 = 0; sceRtcGetCurrentTick(&t0); perf_t_last = t0; }
    while (g_running && !ctx->halted) {
        sceCtrlPeekBufferPositive(&pad, 1);
        update_psp_touches(&pad, prev_btns);
        prev_btns = pad.Buttons;
        g_watch_frame = frame;

        uint64_t ta = 0, tb = 0, tc = 0, td = 0;
        openal_psp_tick();
        sceRtcGetCurrentTick(&ta);
        ios_arp_push();
        gles_psp_begin_frame();
        if (g_ios_eagl_view) {
            ios_objc_send0(ctx, g_ios_eagl_view, "drawView");
        } else if (g_ios_view_ctrl) {
            ios_objc_send1(ctx, g_ios_view_ctrl, "drawView:", g_ios_eagl_view);
        }
        sceRtcGetCurrentTick(&tb);
        gles_psp_end_frame();
        sceRtcGetCurrentTick(&tc);
        openal_psp_tick();
        ios_arp_drain();
        sceRtcGetCurrentTick(&td);
        acc_game += tb - ta;
        acc_gl += tc - tb;
        acc_audio += td - tc;

        if (g_ios_view_ctrl) {
            uint32_t pApp = main_rd32(g_ios_view_ctrl + 0x2Cu);
            if (pApp) {
                static uint32_t s_last_state = 0xFFFFFFFFu;
                uint32_t st = main_rd32(pApp + 0x1BCu);
                if (st != s_last_state) {
                    s_last_state = st;
                    if (st == 7 || st == 32) g_trace_post_f3 = 0;
                    /* Auto-switch to combat mode in gameplay (STATE 23), cursor mode in menus */
                    g_cursor_mode = (st == 23) ? 0 : 1;
                    g_rc_prof_en = (st == 23) ? 1 : 0;
                    if (st == 23) memset(g_rc_prof, 0, sizeof(g_rc_prof));
                    struct mallinfo mi = mallinfo();
                    recomp_log("STATE -> %u (frame=%u, draws=%u, heapUsed=%u KB, heapFree=%u KB, sysFree=%u KB, cursor=%d)\n",
                               st, frame, g_gl_frame_draws,
                               (unsigned)(mi.uordblks / 1024),
                               (unsigned)(mi.fordblks / 1024),
                               (unsigned)(sceKernelTotalFreeMemSize() / 1024), g_cursor_mode);
                }
            }
        }
        frame++;
        if ((frame & 63u) == 0u) scePowerTick(PSP_POWER_TICK_ALL);
        if ((frame % 120u) == 0u) {
            /* Periodic perf/heap sample with per-phase breakdown (game=drawView,
               gl=end_frame incl. GPU sync+vblank, submit=vertex/GU submission,
               io=Memory Stick reads, audio=mix) so real-PSP runs can be
               profiled from the log. */
            static uint64_t s_last_submit = 0, s_last_io = 0;
            static uint32_t s_last_fast = 0, s_last_sub = 0, s_last_chit = 0, s_last_vram = 0, s_last_fl = 0;
            static uint32_t s_last_skin = 0, s_last_r3d = 0, s_last_r2d = 0;
            static uint32_t s_last_u4a = 0, s_last_prep = 0, s_last_drw = 0;
            static uint32_t s_last_pres = 0, s_last_sync = 0, s_last_pcnt = 0;
            static uint32_t s_last_mcv = 0, s_last_vm = 0;
            static uint32_t s_last_sb[4] = {0, 0, 0, 0};
            uint64_t sub_delta = g_gls_submit_ticks - s_last_submit;
            uint64_t io_delta = g_ios_io_ticks - s_last_io;
            uint32_t d_fast = g_gl_fast_draws - s_last_fast;
            uint32_t d_sub  = g_gl_subdiv_draws - s_last_sub;
            uint32_t d_chit = g_gl_cache_hits - s_last_chit;
            uint32_t d_vram = g_gl_vram_copies - s_last_vram;
            uint32_t d_fl   = g_gl_gu_flushes - s_last_fl;
            uint32_t d_skin = g_prof_skin_us - s_last_skin;
            uint32_t d_r3d  = g_prof_r3d_us - s_last_r3d;
            uint32_t d_r2d  = g_prof_r2d_us - s_last_r2d;
            uint32_t d_u4a  = g_prof_u4a_us - s_last_u4a;
            uint32_t d_prep = g_prof_prep_us - s_last_prep;
            uint32_t d_drw  = g_prof_drw_us - s_last_drw;
            uint32_t d_pres = g_prof_pres_us - s_last_pres;
            uint32_t d_sync = g_prof_sync_us - s_last_sync;
            uint32_t d_pcnt = g_prof_pres_cnt - s_last_pcnt;
            uint32_t d_mcv  = g_prof_mcache_verts - s_last_mcv;
            uint32_t d_vm   = g_prof_vram_misses - s_last_vm;
            uint32_t d_sb0 = g_prof_skin_b[0] - s_last_sb[0];
            uint32_t d_sb1 = g_prof_skin_b[1] - s_last_sb[1];
            uint32_t d_sb2 = g_prof_skin_b[2] - s_last_sb[2];
            uint32_t d_sb3 = g_prof_skin_b[3] - s_last_sb[3];
            s_last_submit = g_gls_submit_ticks;
            s_last_io = g_ios_io_ticks;
            s_last_fast = g_gl_fast_draws;
            s_last_sub  = g_gl_subdiv_draws;
            s_last_chit = g_gl_cache_hits;
            s_last_vram = g_gl_vram_copies;
            s_last_fl   = g_gl_gu_flushes;
            s_last_skin = g_prof_skin_us;
            s_last_r3d  = g_prof_r3d_us;
            s_last_r2d  = g_prof_r2d_us;
            s_last_u4a  = g_prof_u4a_us;
            s_last_prep = g_prof_prep_us;
            s_last_drw  = g_prof_drw_us;
            s_last_pres = g_prof_pres_us;
            s_last_sync = g_prof_sync_us;
            s_last_pcnt = g_prof_pres_cnt;
            s_last_mcv  = g_prof_mcache_verts;
            s_last_vm   = g_prof_vram_misses;
            s_last_sb[0] = g_prof_skin_b[0]; s_last_sb[1] = g_prof_skin_b[1];
            s_last_sb[2] = g_prof_skin_b[2]; s_last_sb[3] = g_prof_skin_b[3];
            uint64_t res = sceRtcGetTickResolution();
            double elapsed = (res > 0) ? (double)(td - perf_t_last) / (double)res : 0.0;
            double t2ms = (res > 0) ? (1000.0 / (double)res) : 0.0;
            double game_ms = (double)acc_game * t2ms / 120.0;
            struct mallinfo mi = mallinfo();
            unsigned hf = (unsigned)(mi.fordblks / 1024);
            recomp_log("PERF: frame=%u fps=%.1f%s | game=%.1f gl=%.1f submit=%.1f io=%.1f audio=%.1f ms | fast=%u sub=%u chit=%u vram=%u fl=%u | heapUsed=%u KB heapFree=%u KB oom=%d\n",
                       frame, (elapsed > 0.0) ? (120.0 / elapsed) : 0.0,
                       (hf < 2048u) ? " LOWMEM" : "",
                       game_ms,
                       (double)acc_gl * t2ms / 120.0,
                       (double)sub_delta * t2ms / 120.0,
                       (double)io_delta * t2ms / 120.0,
                       (double)acc_audio * t2ms / 120.0,
                       d_fast, d_sub, d_chit, d_vram, d_fl,
                       (unsigned)(mi.uordblks / 1024), hf, g_oom_count);
            if (g_rc_prof_en) {
                double skin_ms = (double)d_skin / 120000.0;
                double r3d_ms  = (double)d_r3d  / 120000.0;
                double r2d_ms  = (double)d_r2d  / 120000.0;
                double u4a_ms  = (double)d_u4a  / 120000.0;
                double prep_ms = (double)d_prep / 120000.0;
                double drw_ms  = (double)d_drw  / 120000.0;
                double pres_ms = (double)d_pres / 120000.0;
                double sync_ms = (double)d_sync / 120000.0;
                recomp_log("  CPU_PROF: u4A=%.1fms | drw=%.1fms (prep=%.1f r3d=%.1f r2d=%.1f skin=%.1f) | pres=%.1fms (sync=%.1f n=%u) | mcv=%u/f vm=%u/f | other=%.1fms\n",
                           u4a_ms, drw_ms, prep_ms, r3d_ms, r2d_ms, skin_ms, pres_ms, sync_ms, d_pcnt, d_mcv / 120u, d_vm / 120u, game_ms - u4a_ms - drw_ms - pres_ms);
            }
            if (g_rc_prof_en && elapsed > 0.0 && (120.0 / elapsed) < 22.0) {
                /* Dump top 5 hottest virtual calls when combat drops below 22 FPS */
                RcProfEnt top[5];
                memset(top, 0, sizeof(top));
                for (int i = 0; i < 64; i++) {
                    if (g_rc_prof[i].calls == 0) continue;
                    for (int k = 0; k < 5; k++) {
                        if (g_rc_prof[i].calls > top[k].calls) {
                            for (int m = 4; m > k; m--) top[m] = top[m - 1];
                            top[k] = g_rc_prof[i];
                            break;
                        }
                    }
                }
                if (top[0].calls > 0) {
                    recomp_log("  HOT_RC: 0x%06X(%u) 0x%06X(%u) 0x%06X(%u) 0x%06X(%u) 0x%06X(%u)\n",
                               top[0].va, top[0].calls, top[1].va, top[1].calls,
                               top[2].va, top[2].calls, top[3].va, top[3].calls,
                               top[4].va, top[4].calls);
                }
            }
            if (g_rc_prof_en) memset(g_rc_prof, 0, sizeof(g_rc_prof));
            perf_t_last = td;
            acc_game = acc_gl = acc_audio = 0;
        }
    }

    openal_psp_shutdown();
    if (g_log_fp) fclose(g_log_fp);
    sceKernelExitGame();
    return 0;
}