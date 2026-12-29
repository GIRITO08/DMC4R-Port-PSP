#include "ios_runtime.h"
#include "macho_relocs.h"
#include "gles_psp.h"
#include "openal_psp.h"
#include <psprtc.h>
#include <pspkernel.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <math.h>

/* ============================================================================
 * Synthetic Objective-C Runtime for iOS -> PSP
 * ============================================================================ */

#define OBJC_MAGIC_CLASS 0x434C5321u /* 'CLS!' */
#define OBJC_MAGIC_OBJ   0x4F424A21u /* 'OBJ!' */

typedef struct ObjCClass {
    uint32_t magic;       /* OBJC_MAGIC_CLASS */
    const char *name;
    uint32_t macho_cls;   /* VA+slide of Mach-O class_t if app-defined, else 0 */
    uint32_t super_cls;   /* Pointer to ObjCClass of superclass */
    uint32_t inst_size;
} ObjCClass;

typedef struct ObjCObj {
    uint32_t isa;         /* offset 0: Pointer to ObjCClass (or macho_cls) */
    uint32_t ivars[256];  /* offset 4..1027: Objective-C ivar storage (MUST start at offset 4!) */
    uint32_t magic;       /* offset 1028: OBJC_MAGIC_OBJ (never clobbered by ivars!) */
    uint32_t tag;         /* 0=generic, 1=NSString, 2=NSData, 3=NSArray, 4=NSDict, 5=NSNumber, 6=NSDate, 7=NSAutoreleasePool */
    int      refcount;
    char    *str;
    uint8_t *buf;
    uint32_t len;
    uint32_t cap;
    double   num;
    uint32_t items[64];
    const char *keys[64];
} ObjCObj;

#define MAX_ARP_OBJS  2048
#define MAX_ARP_DEPTH 32
static ObjCObj *g_arp_objs[MAX_ARP_OBJS];
static int      g_arp_count = 0;
static int      g_arp_marks[MAX_ARP_DEPTH];
static int      g_arp_depth = 0;

static void objc_free_obj(ObjCObj *o) {
    if (!o || o->magic != OBJC_MAGIC_OBJ) return;
    /* Clear any dangling references in the autorelease pool before freeing */
    for (int i = 0; i < g_arp_count; i++) {
        if (g_arp_objs[i] == o) g_arp_objs[i] = NULL;
    }
    o->magic = 0;
    if (o->str) { free(o->str); o->str = NULL; }
    if (o->buf) { free(o->buf); o->buf = NULL; }
    free(o);
    g_objc_live--;
}

static void objc_release_obj(ObjCObj *o) {
    if (!o || o->magic != OBJC_MAGIC_OBJ) return;
    if (o->tag == 0) return; /* Keep app-defined / UIKit objects alive safely */
    if (--o->refcount <= 0) {
        objc_free_obj(o);
    }
}

static void objc_autorelease(ObjCObj *o) {
    if (!o || o->magic != OBJC_MAGIC_OBJ || o->tag == 0) return;
    /* Prevent huge NSData (tag==2) pileups during multi-file loading frames:
       keep at most the 2 most recent unretained NSData objects alive and reclaim older ones immediately! */
    if (o->tag == 2) {
        int seen = 0;
        for (int i = g_arp_count - 1; i >= 0; i--) {
            ObjCObj *prev = g_arp_objs[i];
            if (prev && prev->magic == OBJC_MAGIC_OBJ && prev->tag == 2 && prev->buf && prev->refcount == 1) {
                seen++;
                if (seen >= 2) {
                    free(prev->buf);
                    prev->buf = NULL;
                    prev->len = 0;
                }
            }
        }
    }
    if (g_arp_count < MAX_ARP_OBJS) {
        g_arp_objs[g_arp_count++] = o;
    }
}

static inline uint32_t rd_u32_u(uint32_t addr) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return 0u;
    uint32_t v; memcpy(&v, (const void *)(uintptr_t)addr, 4); return v;
}
static inline void wr_u32_u(uint32_t addr, uint32_t val) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return;
    memcpy((void *)(uintptr_t)addr, &val, 4);
}

/* Guest pointer validation. Valid user RAM = volatile area (0x08400000, we
   hold the lock) + the user partition/heap up to 0x0BAFFFFF. Anything else
   (kernel space, unmapped gaps, garbage from corrupted parse data) passed to
   native libc would fault: silent process death on real PSPs, "Invalid Memory
   Access" on PPSSPP. Reject + log instead. */
static inline int gptr_ok(uint32_t a) {
    return (a >= 0x08400000u && a < 0x0BC00000u);
}
static void badptr_log(const char *op, uint32_t a, uint32_t b, uint32_t c) {
    static int s_bp = 0;
    if (s_bp < 24) {
        s_bp++;
        recomp_log("BADPTR %s: a=0x%08X b=0x%08X c=0x%08X\n", op, a, b, c);
    }
}

static void arp_push(void) {
    if (g_arp_depth < MAX_ARP_DEPTH) {
        g_arp_marks[g_arp_depth++] = g_arp_count;
    }
}

static void arp_drain(void) {
    if (g_arp_depth <= 0) return;
    int mark = g_arp_marks[--g_arp_depth];
    while (g_arp_count > mark) {
        ObjCObj *o = g_arp_objs[--g_arp_count];
        objc_release_obj(o);
    }
}

void ios_arp_push(void) { arp_push(); }
void ios_arp_drain(void) { arp_drain(); }

#define MAX_CLASSES 128
static ObjCClass g_classes[MAX_CLASSES];
static int g_num_classes = 0;

/* CFConstantString layout in 32-bit Mach-O: { isa, flags, cstr_ptr, length } */
static uint32_t g_cfstring_isa = 0;
static uint32_t g_stack_guard = 0xDEADBEEFu;
static float    g_cg_identity[6] = { 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f };
static uint32_t g_dummy_val = 0;
static double   g_ns_foundation_ver = 993.0;

uint64_t g_ios_io_ticks = 0;
int      g_objc_live = 0;
int      g_oom_count = 0;
uint32_t g_ios_eagl_view = 0;
uint32_t g_ios_view_ctrl = 0;
uint32_t g_ios_app_delegate = 0;

static ArmCtx *g_ctx_global = NULL;
int g_trace_post_f3 = 0;

/* Create or find a class by name (pointer fast path: the game passes the same
   __cstring pointers every time, so repeated lookups cost zero strcmp). */
static const char *s_cls_last_name = NULL;
static ObjCClass  *s_cls_last = NULL;

uint32_t ios_objc_get_class(const char *name) {
    if (!name) return 0;
    if (name == s_cls_last_name && s_cls_last) return (uint32_t)(uintptr_t)s_cls_last;
    for (int i = 0; i < g_num_classes; i++) {
        if (strcmp(g_classes[i].name, name) == 0) {
            s_cls_last_name = name; s_cls_last = &g_classes[i];
            return (uint32_t)(uintptr_t)&g_classes[i];
        }
    }
    if (g_num_classes >= MAX_CLASSES) return 0;
    ObjCClass *c = &g_classes[g_num_classes++];
    memset(c, 0, sizeof(*c));
    c->magic = OBJC_MAGIC_CLASS;
    c->name = strdup(name);
    c->inst_size = sizeof(ObjCObj);
    s_cls_last_name = name; s_cls_last = c;
    return (uint32_t)(uintptr_t)c;
}

static ObjCObj *objc_alloc_obj(uint32_t cls_ptr, uint32_t tag) {
    ObjCObj *o = (ObjCObj *)calloc(1, sizeof(ObjCObj));
    if (!o) { g_oom_count++; return NULL; }
    o->isa = cls_ptr;
    o->magic = OBJC_MAGIC_OBJ;
    o->tag = tag;
    o->refcount = 1;
    g_objc_live++;
    return o;
}

static uint32_t make_nsstring(const char *s) {
    ObjCObj *o = objc_alloc_obj(ios_objc_get_class("NSString"), 1);
    if (!o) return 0;
    o->str = strdup(s ? s : "");
    o->len = (uint32_t)strlen(o->str);
    objc_autorelease(o);
    return (uint32_t)(uintptr_t)o;
}

static const char *nsstring_cstr(uint32_t obj) {
    if (obj < 0x08000000u || obj >= 0x0C000000u) return "";
    uint32_t img_lo = g_ctx_global ? (uint32_t)(uintptr_t)g_ctx_global->image : 0u;
    uint32_t img_hi = img_lo + IMAGE_SIZE;
    if (obj >= img_lo && obj < img_hi) {
        /* Mach-O __cfstring: { isa, flags, cstr, len } */
        uint32_t cs_addr = rd_u32_u(obj + 8u);
        return (cs_addr >= 0x08000000u && cs_addr < 0x0C000000u) ? (const char *)(uintptr_t)cs_addr : "";
    }
    ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
    if (o->magic == OBJC_MAGIC_OBJ && o->str) return o->str;
    return "";
}

/* Search Mach-O class_ro_t method list for selector name.
   Wrapped in a small (class,selector-pointer)->IMP cache: objc_msgSend is the
   hottest import in the game and the linear method-list walk with strcmp was
   a significant CPU cost. Selector pointers live in the Mach-O image and are
   stable for the whole session, so pointer comparison is exact. */
typedef struct { uint32_t cls; uint32_t sel; uint32_t imp; } ImpCacheEnt;
static ImpCacheEnt g_imp_cache[32];
static uint32_t g_imp_cache_next = 0;

static uint32_t macho_find_imp_slow(uint32_t macho_cls, const char *sel_name, int is_meta) {
    if (!macho_cls || !sel_name) return 0;
    uint32_t cls = macho_cls;
    if (is_meta) cls = rd_u32_u(cls); /* isa -> metaclass (range-checked) */
    int depth = 0;
    while (cls && depth++ < 8) {
        /* Check if cls is inside our loaded Mach-O image */
        uint32_t img_lo = (uint32_t)(uintptr_t)g_ctx_global->image;
        uint32_t img_hi = img_lo + IMAGE_SIZE;
        if (cls < img_lo || cls + 20 > img_hi) break;
        uint32_t ro = *(uint32_t *)(uintptr_t)(cls + 16);
        if (ro >= img_lo && ro + 24 <= img_hi) {
            uint32_t mlist = *(uint32_t *)(uintptr_t)(ro + 20);
            if (mlist >= img_lo && mlist + 8 <= img_hi) {
                uint32_t cnt = *(uint32_t *)(uintptr_t)(mlist + 4);
                for (uint32_t i = 0; i < cnt && i < 256; i++) {
                    uint32_t mo = mlist + 8 + i * 12;
                    if (mo + 12 > img_hi) break;
                    const char *mname = (const char *)(uintptr_t)(*(uint32_t *)(uintptr_t)mo);
                    if (mname && strcmp(mname, sel_name) == 0) {
                        return *(uint32_t *)(uintptr_t)(mo + 8);
                    }
                }
            }
        }
        cls = *(uint32_t *)(uintptr_t)(cls + 4); /* superclass */
    }
    return 0;
}

static uint32_t macho_find_imp(uint32_t macho_cls, const char *sel_name, int is_meta) {
    if (!macho_cls || !sel_name) return 0;
    uint32_t selptr = (uint32_t)(uintptr_t)sel_name;
    uint32_t ckey = macho_cls ^ (is_meta ? 0x80000000u : 0u);
    for (int i = 0; i < 32; i++) {
        if (g_imp_cache[i].cls == ckey && g_imp_cache[i].sel == selptr)
            return g_imp_cache[i].imp;
    }
    uint32_t imp = macho_find_imp_slow(macho_cls, sel_name, is_meta);
    uint32_t slot = g_imp_cache_next & 31u;
    g_imp_cache[slot].cls = ckey;
    g_imp_cache[slot].sel = selptr;
    g_imp_cache[slot].imp = imp;
    g_imp_cache_next++;
    return imp;
}

static ObjCClass *find_class_for_macho(uint32_t macho_cls) {
    for (int i = 0; i < g_num_classes; i++) {
        if (g_classes[i].macho_cls == macho_cls) return &g_classes[i];
    }
    return NULL;
}

static void register_macho_classes(ArmCtx *ctx) {
    /* __objc_classlist: addr=0x000A8CA8 size=0x000038 */
    uint32_t list_ptr = 0x000A8CA8u + ctx->slide;
    for (uint32_t i = 0; i < 0x38u; i += 4) {
        uint32_t cls_ptr = *(uint32_t *)(uintptr_t)(list_ptr + i);
        uint32_t ro_ptr  = *(uint32_t *)(uintptr_t)(cls_ptr + 16);
        const char *cname = (const char *)(uintptr_t)(*(uint32_t *)(uintptr_t)(ro_ptr + 16));
        uint32_t c_handle = ios_objc_get_class(cname);
        ObjCClass *c = (ObjCClass *)(uintptr_t)c_handle;
        c->macho_cls = cls_ptr;
        recomp_log("Registered Mach-O ObjC class: %s (macho=0x%08X)\n", cname, cls_ptr);
    }
}

/* Fast O(1) directory index for data/ (2,771 files on FAT32 Memory Stick):
   eliminates thousands of slow ms0: FAT32 directory scans on missing/probed files! */
#define DIR_HASH_SIZE 8192u
static uint32_t g_data_dir_hash[DIR_HASH_SIZE];
static int      g_data_dir_ready = 0;

static uint32_t fnv1a_lower(const char *s) {
    uint32_t h = 2166136261u;
    for (; *s; s++) {
        uint8_t c = (uint8_t)*s;
        if (c >= 'A' && c <= 'Z') c += 32;
        h ^= c;
        h *= 16777619u;
    }
    return h ? h : 1u;
}

static void init_data_dir_cache(void) {
    if (g_data_dir_ready) return;
    memset(g_data_dir_hash, 0, sizeof(g_data_dir_hash));
    SceUID dfd = sceIoDopen("data");
    if (dfd < 0) return;
    SceIoDirent ent;
    int count = 0;
    while (1) {
        memset(&ent, 0, sizeof(ent));
        if (sceIoDread(dfd, &ent) <= 0) break;
        if (ent.d_name[0] == '.') continue;
        uint32_t h = fnv1a_lower(ent.d_name);
        uint32_t slot = h & (DIR_HASH_SIZE - 1u);
        while (g_data_dir_hash[slot] && g_data_dir_hash[slot] != h) {
            slot = (slot + 1u) & (DIR_HASH_SIZE - 1u);
        }
        g_data_dir_hash[slot] = h;
        count++;
    }
    sceIoDclose(dfd);
    if (count > 0) {
        g_data_dir_ready = 1;
        recomp_log("DIRCACHE: indexed %d files in data/\n", count);
    }
}

static int data_dir_has(const char *base) {
    if (!g_data_dir_ready || !base || !base[0]) return 1;
    uint32_t h = fnv1a_lower(base);
    uint32_t slot = h & (DIR_HASH_SIZE - 1u);
    while (g_data_dir_hash[slot]) {
        if (g_data_dir_hash[slot] == h) return 1;
        slot = (slot + 1u) & (DIR_HASH_SIZE - 1u);
    }
    return 0;
}

/* File path helper: redirect relative/bundle paths to data/ */
static FILE *psp_open_file(const char *path, const char *mode) {
    if (!path) return NULL;
    char buf[512];
    const char *base = strrchr(path, '/');
    base = base ? base + 1 : path;
    int is_save = (strncmp(path, "save/", 5) == 0 ||
                   strstr(base, "savedata") != NULL ||
                   strstr(base, "AutoSave") != NULL ||
                   (mode && (mode[0] == 'w' || mode[0] == 'a' || strchr(mode, '+') != NULL)));
    if (is_save) {
        /* Bypass iOS mid-session AutoSave.dat completely (rb/rb+/wb) so PSP never stalls/crashes
           on AutoSave I/O (main game progress still saves/loads normally via savedata.dat). */
        if (strstr(base, "AutoSave") != NULL) {
            return NULL;
        }
        sceIoMkdir("save", 0777);
        snprintf(buf, sizeof(buf), "save/%s", base);
        FILE *sf = fopen(buf, mode);
        if (sf && mode && mode[0] == 'r' && !strchr(mode, '+')) {
            /* Guard against empty/corrupt 0-byte save files left from a prior crash */
            fseek(sf, 0, SEEK_END);
            long ssz = ftell(sf);
            fseek(sf, 0, SEEK_SET);
            if (ssz < 16) {
                recomp_log("  SKIP empty/corrupt save '%s' (%ld bytes)\n", buf, ssz);
                fclose(sf);
                return NULL;
            }
        }
        return sf;
    }
    /* Fast path: check in-memory data/ directory index before touching ms0: */
    if (g_data_dir_ready) {
        if (!data_dir_has(base)) return NULL;
        snprintf(buf, sizeof(buf), "data/%s", base);
        return fopen(buf, mode);
    }
    FILE *f = fopen(path, mode);
    if (f) return f;
    snprintf(buf, sizeof(buf), "data/%s", base);
    f = fopen(buf, mode);
    if (f) return f;
    snprintf(buf, sizeof(buf), "save/%s", base);
    return fopen(buf, mode);
}

/* ============================================================================
 * Mach-O Loader & Relocation Applier
 * ============================================================================ */

int ios_runtime_load_macho(ArmCtx *ctx, const char *path) {
    g_ctx_global = ctx;
    FILE *f = fopen(path, "rb");
    if (!f) {
        recomp_log("ERROR: Cannot open %s\n", path);
        return -1;
    }
    ctx->image = (uint8_t *)memalign(4096, IMAGE_SIZE);
    if (!ctx->image) { fclose(f); return -2; }
    memset(ctx->image, 0, IMAGE_SIZE);

    /* Read __TEXT (0xA4000 bytes at file 0) + __DATA (0x8000 bytes at file 0xA4000) */
    size_t nr = fread(ctx->image, 1, 0xAC000u, f);
    fclose(f);
    if (nr < 0xA8000u) {
        recomp_log("ERROR: Short read on Mach-O (%u bytes)\n", (unsigned)nr);
        return -3;
    }
    ctx->slide = (uint32_t)(uintptr_t)ctx->image - TEXT_VM_BASE;
    recomp_log("Loaded Mach-O at %p (slide=0x%08X, %u bytes)\n", ctx->image, ctx->slide, (unsigned)nr);

    /* 1. Apply all 3,319 rebases */
    for (uint32_t i = 0; i < MACHO_REBASE_COUNT; i++) {
        uint32_t va = g_macho_rebases[i];
        if (va >= TEXT_VM_BASE && va + 4 <= IMAGE_END_VM) {
            uint32_t *slot = (uint32_t *)(uintptr_t)(va + ctx->slide);
            *slot += ctx->slide;
        }
    }

    /* 2. Apply all 255 binds */
    g_cfstring_isa = ios_objc_get_class("NSString");
    for (uint32_t i = 0; i < MACHO_BIND_COUNT; i++) {
        uint32_t va = g_macho_binds[i].va;
        const char *sym = g_macho_binds[i].sym;
        if (va < TEXT_VM_BASE || va + 4 > IMAGE_END_VM) continue;
        uint32_t *slot = (uint32_t *)(uintptr_t)(va + ctx->slide);
        uint32_t val = 0;
        if (strncmp(sym, "_OBJC_CLASS_$_", 14) == 0) {
            val = ios_objc_get_class(sym + 14);
        } else if (strncmp(sym, "_OBJC_METACLASS_$_", 18) == 0) {
            val = ios_objc_get_class(sym + 18);
        } else if (strcmp(sym, "___CFConstantStringClassReference") == 0) {
            val = (uint32_t)(uintptr_t)&g_cfstring_isa;
        } else if (strcmp(sym, "___stack_chk_guard") == 0) {
            val = (uint32_t)(uintptr_t)&g_stack_guard;
        } else if (strcmp(sym, "_CGAffineTransformIdentity") == 0) {
            val = (uint32_t)(uintptr_t)g_cg_identity;
        } else if (strcmp(sym, "_NSFoundationVersionNumber") == 0 || strcmp(sym, "_kCFCoreFoundationVersionNumber") == 0) {
            val = (uint32_t)(uintptr_t)&g_ns_foundation_ver;
        } else if (strcmp(sym, "_kEAGLColorFormatRGB565") == 0 ||
                   strcmp(sym, "_kEAGLDrawablePropertyColorFormat") == 0 ||
                   strcmp(sym, "_kEAGLDrawablePropertyRetainedBacking") == 0 ||
                   strcmp(sym, "_kCAFilterNearest") == 0 ||
                   strcmp(sym, "_kCFRunLoopDefaultMode") == 0) {
            val = make_nsstring(sym);
        } else {
            /* Check if it matches one of the 178 stubs */
            int found = -1;
            for (int k = 0; k < IMP_COUNT; k++) {
                if (strcmp(g_imp_names[k], sym) == 0) { found = k; break; }
            }
            if (found >= 0) val = IMP_TAG_BASE | (uint32_t)found;
            else val = (uint32_t)(uintptr_t)&g_dummy_val;
        }
        *slot = val + (uint32_t)g_macho_binds[i].addend;
    }

    /* 3. Register app-defined Mach-O Objective-C classes */
    register_macho_classes(ctx);
    init_data_dir_cache();
    return 0;
}

/* ============================================================================
 * Objective-C Message Dispatch (objc_msgSend / Super2 / stret)
 * ============================================================================ */

static void dispatch_objc_msg(ArmCtx *ctx, uint32_t obj, const char *sel, int is_stret, int is_super) {
    if (!gptr_ok(obj) || !sel || !gptr_ok((uint32_t)(uintptr_t)sel)) {
        if (is_stret && gptr_ok(ctx->r[0]))
            memset((void *)(uintptr_t)ctx->r[0], 0, 16);
        else ctx->r[0] = 0;
        return;
    }

    /* Determine class name & whether receiver is a Class or an Instance */
    int is_class = 0;
    ObjCClass *cls = NULL;
    uint32_t macho_cls = 0;
    uint32_t img_lo = (uint32_t)(uintptr_t)ctx->image;
    uint32_t img_hi = img_lo + IMAGE_SIZE;

    uint32_t first_word = 0;
    memcpy(&first_word, (const void *)(uintptr_t)obj, 4);
    if (first_word == OBJC_MAGIC_CLASS) {
        is_class = 1;
        cls = (ObjCClass *)(uintptr_t)obj;
        macho_cls = cls->macho_cls;
    } else if (obj >= img_lo && obj < img_hi) {
        /* Could be a Mach-O class pointer or __cfstring */
        ObjCClass *mc = find_class_for_macho(obj);
        if (mc) {
            is_class = 1; cls = mc; macho_cls = obj;
        } else {
            /* __cfstring! */
            cls = (ObjCClass *)(uintptr_t)ios_objc_get_class("NSString");
        }
    } else {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o->magic == OBJC_MAGIC_OBJ && o->isa) {
            if (*(uint32_t *)(uintptr_t)o->isa == OBJC_MAGIC_CLASS) {
                cls = (ObjCClass *)(uintptr_t)o->isa;
                macho_cls = cls->macho_cls;
            } else {
                macho_cls = o->isa;
                cls = find_class_for_macho(macho_cls);
            }
        }
    }

    const char *cname = cls ? cls->name : "NSObject";

    /* 1. If this is an app-defined Mach-O class and NOT super, check its compiled IMP first! */
    if (macho_cls && !is_super) {
        uint32_t imp = macho_find_imp(macho_cls, sel, is_class);
        if (imp) {
            /* Override network/GameCenter/Alert methods that shouldn't run on PSP */
            if (strcmp(cname, "CGameCenter") == 0 || strcmp(cname, "CHttpConnection") == 0 || strcmp(cname, "Reachability") == 0) {
                if (strcmp(sel, "init") == 0) { ctx->r[0] = obj; return; }
                ctx->r[0] = 0; return;
            }
            /* Invoke recompiled ARMv7 Objective-C IMP directly! */
            rc_call(ctx, imp);
            return;
        }
    }

    /* 2. Handle standard Foundation / UIKit / CoreGraphics / EAGL / NSObject selectors */
    uint32_t a1 = is_stret ? ctx->r[3] : ctx->r[2];
    uint32_t a2 = ctx->r[3];
    if (is_stret && ctx->r[13] >= 0x08000000u && ctx->r[13] < 0x0C000000u)
        memcpy(&a2, (const void *)(uintptr_t)ctx->r[13], 4);

    if (strcmp(sel, "alloc") == 0 || strcmp(sel, "allocWithZone:") == 0) {
        if (strcmp(cname, "NSAutoreleasePool") == 0) {
            arp_push();
            static ObjCObj s_arp_dummy;
            s_arp_dummy.isa = ios_objc_get_class("NSAutoreleasePool");
            s_arp_dummy.magic = OBJC_MAGIC_OBJ;
            s_arp_dummy.tag = 7;
            ctx->r[0] = (uint32_t)(uintptr_t)&s_arp_dummy;
            return;
        }
        ObjCObj *inst = objc_alloc_obj(cls ? (uint32_t)(uintptr_t)cls : obj, 0);
        if (strcmp(cname, "EAGLView") == 0) g_ios_eagl_view = (uint32_t)(uintptr_t)inst;
        else if (strcmp(cname, "backboneViewController") == 0) g_ios_view_ctrl = (uint32_t)(uintptr_t)inst;
        else if (strcmp(cname, "backboneAppDelegate") == 0) g_ios_app_delegate = (uint32_t)(uintptr_t)inst;
        ctx->r[0] = (uint32_t)(uintptr_t)inst;
        return;
    }
    if (strcmp(sel, "retain") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o && o->magic == OBJC_MAGIC_OBJ && o->tag != 0 && o->tag != 7) o->refcount++;
        ctx->r[0] = obj;
        return;
    }
    if (strcmp(sel, "autorelease") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o && o->magic == OBJC_MAGIC_OBJ) objc_autorelease(o);
        ctx->r[0] = obj;
        return;
    }
    if (strcmp(sel, "init") == 0 || strcmp(sel, "initWithFrame:") == 0 || strcmp(sel, "initWithNibName:bundle:") == 0 ||
        strcmp(sel, "self") == 0) {
        ctx->r[0] = obj;
        return;
    }
    if (strcmp(sel, "release") == 0 || strcmp(sel, "dealloc") == 0 || strcmp(sel, "drain") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o && o->magic == OBJC_MAGIC_OBJ) {
            if (o->tag == 7) arp_drain();
            else objc_release_obj(o);
        }
        ctx->r[0] = 0;
        return;
    }
    if (strcmp(sel, "new") == 0) {
        ObjCObj *inst = objc_alloc_obj(cls ? (uint32_t)(uintptr_t)cls : obj, 0);
        ctx->r[0] = (uint32_t)(uintptr_t)inst;
        return;
    }

    /* UIScreen / UIView bounds & frame (stret: CGRect {x,y,w,h} = 16 bytes) */
    if (strcmp(sel, "mainScreen") == 0 || strcmp(sel, "sharedApplication") == 0 ||
        strcmp(sel, "currentDevice") == 0 || strcmp(sel, "mainBundle") == 0 ||
        strcmp(sel, "defaultCenter") == 0 || strcmp(sel, "sharedAccelerometer") == 0 ||
        strcmp(sel, "currentLocale") == 0 || strcmp(sel, "localPlayer") == 0) {
        static ObjCObj s_singletons[8];
        int idx = 0;
        if (strcmp(sel, "mainScreen") == 0) idx = 0;
        else if (strcmp(sel, "sharedApplication") == 0) idx = 1;
        else if (strcmp(sel, "currentDevice") == 0) idx = 2;
        else if (strcmp(sel, "mainBundle") == 0) idx = 3;
        else if (strcmp(sel, "defaultCenter") == 0) idx = 4;
        else if (strcmp(sel, "sharedAccelerometer") == 0) idx = 5;
        else if (strcmp(sel, "currentLocale") == 0) idx = 6;
        else idx = 7;
        s_singletons[idx].isa = ios_objc_get_class(cname);
        s_singletons[idx].magic = OBJC_MAGIC_OBJ;
        ctx->r[0] = (uint32_t)(uintptr_t)&s_singletons[idx];
        return;
    }

    if (strcmp(sel, "bounds") == 0 || strcmp(sel, "frame") == 0 || strcmp(sel, "applicationFrame") == 0) {
        if (is_stret && ctx->r[0]) {
            if (gptr_ok(ctx->r[0])) {
                float rect[4] = { 0.0f, 0.0f, 320.0f, 480.0f };
                memcpy((void *)(uintptr_t)ctx->r[0], rect, 16);
            } else badptr_log("bounds/frame", ctx->r[0], 0, 0);
        }
        return;
    }
    if (strcmp(sel, "scale") == 0) {
        float one = 1.0f; memcpy(&ctx->r[0], &one, 4); return;
    }

    /* NSBundle paths */
    if (strcmp(sel, "resourcePath") == 0 || strcmp(sel, "bundlePath") == 0) {
        ctx->r[0] = make_nsstring("data"); return;
    }
    if (strcmp(sel, "pathForResource:ofType:") == 0) {
        const char *name = nsstring_cstr(a1);
        const char *ext  = nsstring_cstr(a2);
        char buf[256];
        if (ext && ext[0]) snprintf(buf, sizeof(buf), "data/%s.%s", name, ext);
        else snprintf(buf, sizeof(buf), "data/%s", name);
        ctx->r[0] = make_nsstring(buf);
        return;
    }

    /* NSString */
    if (strcmp(sel, "UTF8String") == 0 || strcmp(sel, "cStringUsingEncoding:") == 0 || strcmp(sel, "fileSystemRepresentation") == 0) {
        ctx->r[0] = (uint32_t)(uintptr_t)nsstring_cstr(obj);
        return;
    }
    if (strcmp(sel, "stringWithUTF8String:") == 0 || strcmp(sel, "stringWithCString:encoding:") == 0) {
        ctx->r[0] = make_nsstring((const char *)(uintptr_t)a1);
        return;
    }
    if (strcmp(sel, "stringByAppendingPathComponent:") == 0) {
        char buf[512];
        snprintf(buf, sizeof(buf), "%s/%s", nsstring_cstr(obj), nsstring_cstr(a1));
        ctx->r[0] = make_nsstring(buf);
        return;
    }
    if (strcmp(sel, "stringByAppendingString:") == 0) {
        char buf[512];
        snprintf(buf, sizeof(buf), "%s%s", nsstring_cstr(obj), nsstring_cstr(a1));
        ctx->r[0] = make_nsstring(buf);
        return;
    }
    if (strcmp(sel, "stringWithFormat:") == 0) {
        /* Basic format support for %@ and %s and %d */
        const char *fmt = nsstring_cstr(a1);
        char buf[512];
        if (strstr(fmt, "%@")) {
            /* Replace first %@ with a2 as NSString */
            const char *p = strstr(fmt, "%@");
            size_t pre = (size_t)(p - fmt);
            if (pre > 200) pre = 200;
            memcpy(buf, fmt, pre);
            snprintf(buf + pre, sizeof(buf) - pre, "%s%s", nsstring_cstr(a2), p + 2);
        } else {
            snprintf(buf, sizeof(buf), "%s", fmt);
        }
        ctx->r[0] = make_nsstring(buf);
        return;
    }
    if (strcmp(sel, "length") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o->magic == OBJC_MAGIC_OBJ) { ctx->r[0] = o->len; return; }
        ctx->r[0] = (uint32_t)strlen(nsstring_cstr(obj));
        return;
    }
    if (strcmp(sel, "isEqualToString:") == 0) {
        ctx->r[0] = (strcmp(nsstring_cstr(obj), nsstring_cstr(a1)) == 0) ? 1u : 0u;
        return;
    }
    if (strcmp(sel, "compare:options:") == 0) {
        int c = strcmp(nsstring_cstr(obj), nsstring_cstr(a1));
        ctx->r[0] = (c < 0) ? 0xFFFFFFFFu : (c > 0 ? 1u : 0u);
        return;
    }
    if (strcmp(sel, "hasPrefix:") == 0) {
        const char *s = nsstring_cstr(obj), *p = nsstring_cstr(a1);
        ctx->r[0] = (strncmp(s, p, strlen(p)) == 0) ? 1u : 0u;
        return;
    }
    if (strcmp(sel, "floatValue") == 0) {
        float fv = (float)atof(nsstring_cstr(obj));
        memcpy(&ctx->r[0], &fv, 4);
        return;
    }
    if (strcmp(sel, "intValue") == 0 || strcmp(sel, "integerValue") == 0) {
        ctx->r[0] = (uint32_t)atoi(nsstring_cstr(obj));
        return;
    }

    /* NSData */
    if (strcmp(sel, "dataWithContentsOfFile:") == 0 ||
        strcmp(sel, "dataWithContentsOfMappedFile:") == 0 ||
        strcmp(sel, "initWithContentsOfFile:") == 0 ||
        strcmp(sel, "initWithContentsOfMappedFile:") == 0) {
        const char *p = nsstring_cstr(a1);
        if (!p || !p[0]) { ctx->r[0] = 0; return; }
        const char *base = strrchr(p, '/');
        base = base ? base + 1 : p;
        char fpath[512];
        int is_save = (strncmp(p, "save/", 5) == 0 || strstr(base, "savedata") != NULL || strstr(base, "AutoSave") != NULL);
        if (is_save) {
            if (strstr(base, "AutoSave") != NULL) { ctx->r[0] = 0; return; }
            snprintf(fpath, sizeof(fpath), "save/%s", base);
        } else {
            if (g_data_dir_ready && !data_dir_has(base)) { ctx->r[0] = 0; return; }
            snprintf(fpath, sizeof(fpath), "data/%s", base);
        }

        uint64_t io_t0 = 0, io_t1 = 0;
        sceRtcGetCurrentTick(&io_t0);
        SceUID fd = sceIoOpen(fpath, PSP_O_RDONLY, 0);
        if (fd < 0) {
            sceRtcGetCurrentTick(&io_t1);
            g_ios_io_ticks += io_t1 - io_t0;
            ctx->r[0] = 0;
            return;
        }
        int sz = (int)sceIoLseek32(fd, 0, PSP_SEEK_END);
        sceIoLseek32(fd, 0, PSP_SEEK_SET);
        if (sz < 0) { sceIoClose(fd); ctx->r[0] = 0; return; }

        ObjCObj *d = objc_alloc_obj(ios_objc_get_class("NSData"), 2);
        if (!d) {
            g_oom_count++;
            recomp_log("OOM NSData obj '%s'\n", p);
            sceIoClose(fd); ctx->r[0] = 0; return;
        }
        d->buf = (uint8_t *)malloc((size_t)(sz > 0 ? sz : 1));
        if (!d->buf) {
            g_oom_count++;
            recomp_log("OOM NSData '%s' (%d bytes)\n", p, sz);
            sceIoClose(fd); objc_free_obj(d); ctx->r[0] = 0; return;
        }
        /* Direct PSP kernel sceIoRead (bypasses newlib stdio for maximum Memory Stick speed!) */
        uint32_t total = 0;
        if (sz > 0) {
            while (total < (uint32_t)sz) {
                uint32_t chunk = (uint32_t)sz - total;
                if (chunk > 262144u) chunk = 262144u;
                int got = sceIoRead(fd, d->buf + total, chunk);
                if (got <= 0) break;
                total += (uint32_t)got;
            }
        }
        sceIoClose(fd);
        sceRtcGetCurrentTick(&io_t1);
        g_ios_io_ticks += io_t1 - io_t0;
        if ((uint32_t)sz != total) {
            recomp_log("  SHORTREAD %s: %u/%d B (zero-filling)\n", p, total, sz);
            if (total < (uint32_t)sz) memset(d->buf + total, 0, (size_t)sz - total);
        }
        d->len = total;
        if (strncmp(sel, "dataWith", 8) == 0) objc_autorelease(d);
        ctx->r[0] = (uint32_t)(uintptr_t)d;
        return;
    }
    if (strcmp(sel, "bytes") == 0 || strcmp(sel, "mutableBytes") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        ctx->r[0] = (o->magic == OBJC_MAGIC_OBJ) ? (uint32_t)(uintptr_t)o->buf : 0;
        return;
    }
    if (strcmp(sel, "getBytes:") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o->magic == OBJC_MAGIC_OBJ && o->buf && a1 && o->len > 0) {
            if (gptr_ok(a1)) memcpy((void *)(uintptr_t)a1, o->buf, o->len);
            else badptr_log("getBytes", a1, o->len, 0);
        }
        return;
    }
    if (strcmp(sel, "getBytes:length:") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        if (o->magic == OBJC_MAGIC_OBJ && o->buf && a1) {
            uint32_t n = a2 < o->len ? a2 : o->len;
            if (gptr_ok(a1)) memcpy((void *)(uintptr_t)a1, o->buf, n);
            else badptr_log("getBytes:length", a1, n, 0);
        }
        return;
    }
    if (strcmp(sel, "getBytes:range:") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        uint32_t loc = a2;
        uint32_t rlen = rd_u32_u(ctx->r[13]);
        if (o->magic == OBJC_MAGIC_OBJ && o->buf && a1 && loc < o->len) {
            if (loc + rlen > o->len) rlen = o->len - loc;
            if (gptr_ok(a1)) memcpy((void *)(uintptr_t)a1, o->buf + loc, rlen);
            else badptr_log("getBytes:range", a1, loc, rlen);
        }
        return;
    }

    /* NSLocale / UIDevice */
    if (strcmp(sel, "preferredLanguages") == 0) {
        ObjCObj *arr = objc_alloc_obj(ios_objc_get_class("NSArray"), 3);
        if (!arr) { ctx->r[0] = 0; return; }
        arr->items[0] = make_nsstring("es"); /* Spanish! */
        arr->len = 1;
        objc_autorelease(arr);
        ctx->r[0] = (uint32_t)(uintptr_t)arr;
        return;
    }
    if (strcmp(sel, "objectAtIndex:") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        ctx->r[0] = (o->magic == OBJC_MAGIC_OBJ && a1 < o->len) ? o->items[a1] : 0;
        return;
    }
    if (strcmp(sel, "count") == 0) {
        ObjCObj *o = (ObjCObj *)(uintptr_t)obj;
        ctx->r[0] = (o->magic == OBJC_MAGIC_OBJ) ? o->len : 0;
        return;
    }
    if (strcmp(sel, "respondsToSelector:") == 0) {
        const char *qsel = (const char *)(uintptr_t)a1;
        ctx->r[0] = (macho_cls && qsel && macho_find_imp(macho_cls, qsel, is_class) != 0) ? 1u : 0u;
        return;
    }
    if (strcmp(sel, "systemVersion") == 0) { ctx->r[0] = make_nsstring("5.0"); return; }
    if (strcmp(sel, "model") == 0) { ctx->r[0] = make_nsstring("iPhone"); return; }
    if (strcmp(sel, "statusBarOrientation") == 0) { ctx->r[0] = 3u; return; } /* LandscapeRight */
    if (strcmp(sel, "platformType") == 0) { ctx->r[0] = 1u; return; }

    /* EAGLContext / CAEAGLLayer */
    if (strcmp(sel, "initWithAPI:") == 0 || strcmp(sel, "setCurrentContext:") == 0 ||
        strcmp(sel, "renderbufferStorage:fromDrawable:") == 0 || strcmp(sel, "presentRenderbuffer:") == 0) {
        if (strcmp(sel, "presentRenderbuffer:") == 0) gles_psp_present();
        ctx->r[0] = (strcmp(sel, "initWithAPI:") == 0) ? obj : 1u;
        return;
    }
    if (strcmp(sel, "layer") == 0) {
        ctx->r[0] = (uint32_t)(uintptr_t)objc_alloc_obj(ios_objc_get_class("CAEAGLLayer"), 0);
        return;
    }

    /* NSDate */
    if (strcmp(sel, "date") == 0) {
        ObjCObj *d = objc_alloc_obj(ios_objc_get_class("NSDate"), 6);
        if (!d) { ctx->r[0] = 0; return; }
        u64 tick = 0; sceRtcGetCurrentTick(&tick);
        d->num = (double)tick / (double)sceRtcGetTickResolution();
        objc_autorelease(d);
        ctx->r[0] = (uint32_t)(uintptr_t)d;
        return;
    }
    if (strcmp(sel, "timeIntervalSince1970") == 0 || strcmp(sel, "timeIntervalSinceReferenceDate") == 0) {
        u64 tick = 0; sceRtcGetCurrentTick(&tick);
        double sec = (double)tick / (double)sceRtcGetTickResolution();
        uint64_t bits; memcpy(&bits, &sec, 8);
        ctx->r[0] = (uint32_t)bits;
        ctx->r[1] = (uint32_t)(bits >> 32);
        return;
    }

    /* Default safe return */
    ctx->r[0] = 0;
}

uint32_t ios_objc_send0(ArmCtx *ctx, uint32_t obj, const char *sel) {
    ctx->r[0] = obj;
    ctx->r[1] = (uint32_t)(uintptr_t)sel;
    dispatch_objc_msg(ctx, obj, sel, 0, 0);
    return ctx->r[0];
}
uint32_t ios_objc_send1(ArmCtx *ctx, uint32_t obj, const char *sel, uint32_t a1) {
    ctx->r[0] = obj;
    ctx->r[1] = (uint32_t)(uintptr_t)sel;
    ctx->r[2] = a1;
    dispatch_objc_msg(ctx, obj, sel, 0, 0);
    return ctx->r[0];
}

/* ============================================================================
 * 178 __symbolstub1 Import Dispatcher
 * ============================================================================ */

void ios_import_call(ArmCtx *ctx, uint32_t imp_idx) {
    if (gles_psp_dispatch(ctx, imp_idx)) return;
    if (openal_psp_dispatch(ctx, imp_idx)) return;

    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    uint32_t *sp = (uint32_t *)(uintptr_t)ctx->r[13];

    switch (imp_idx) {
        /* Objective-C runtime */
        case IMP_objc_msgSend:
            dispatch_objc_msg(ctx, r0, (const char *)(uintptr_t)r1, 0, 0);
            return;
        case IMP_objc_msgSend_stret:
            dispatch_objc_msg(ctx, r1, (const char *)(uintptr_t)r2, 1, 0);
            return;
        case IMP_objc_msgSendSuper2: {
            /* r0 = struct objc_super { receiver, current_class } */
            uint32_t recv = rd_u32_u(r0);
            ctx->r[0] = recv;
            dispatch_objc_msg(ctx, recv, (const char *)(uintptr_t)r1, 0, 1);
            return;
        }
        case IMP_objc_getClass:
        case IMP_objc_lookUpClass:
        case IMP_objc_getRequiredClass:
        case IMP_objc_getMetaClass:
            ctx->r[0] = ios_objc_get_class((const char *)(uintptr_t)r0);
            return;
        case IMP_NSClassFromString:
            ctx->r[0] = ios_objc_get_class(nsstring_cstr(r0));
            return;
        case IMP_sel_getUid:
            ctx->r[0] = r0;
            return;
        case IMP_objc_getProperty: {
            /* id objc_getProperty(id self, SEL _cmd, ptrdiff_t offset, BOOL atomic) */
            ctx->r[0] = r0 ? rd_u32_u(r0 + r2) : 0u;
            return;
        }
        case IMP_objc_setProperty_atomic:
        case IMP_objc_setProperty_nonatomic: {
            /* void objc_setProperty(id self, SEL _cmd, id newValue, ptrdiff_t offset) */
            if (r0) wr_u32_u(r0 + r3, r2);
            return;
        }
        case IMP_objc_copyStruct:
            if (r0 && r1) {
                if (gptr_ok(r0) && gptr_ok(r1)) memcpy((void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
                else badptr_log("copyStruct", r0, r1, r2);
            }
            return;
        case IMP_objc_enumerationMutation:
            ctx->r[0] = 0; return;

        /* Foundation / CoreFoundation helpers */
        case IMP_NSSearchPathForDirectoriesInDomains: {
            ObjCObj *arr = objc_alloc_obj(ios_objc_get_class("NSArray"), 3);
            if (!arr) { ctx->r[0] = 0; return; }
            arr->items[0] = make_nsstring("save");
            arr->len = 1;
            objc_autorelease(arr);
            ctx->r[0] = (uint32_t)(uintptr_t)arr;
            return;
        }
        case IMP_CFStringGetCStringPtr:
            ctx->r[0] = (uint32_t)(uintptr_t)nsstring_cstr(r0);
            return;
        case IMP_CFRelease:
        case IMP_CFRunLoopGetCurrent:
        case IMP_AudioSessionInitialize:
        case IMP_AudioSessionSetActive:
        case IMP_AudioSessionSetProperty:
            ctx->r[0] = 0;
            return;
        case IMP_CGAffineTransformMakeScale:
        case IMP_CGAffineTransformRotate:
            if (r0) memcpy((void *)(uintptr_t)r0, g_cg_identity, sizeof(g_cg_identity));
            return;

        /* Memory & C++ operators */
        case IMP_malloc:
        case IMP_Znwm:
        case IMP_Znam: {
            /* Zero-initialize allocations (iOS vm_allocate zeroes large allocs like 4.2MB CResMgr) */
            void *p = calloc(1, r0 ? r0 : 4);
            if (!p) { g_oom_count++; recomp_log("OOM alloc(%u)\n", r0); }
            ctx->r[0] = (uint32_t)(uintptr_t)p;
            return;
        }
        case IMP_calloc: {
            void *p = calloc(r0 ? r0 : 1, r1 ? r1 : 1);
            if (!p) { g_oom_count++; recomp_log("OOM calloc(%u, %u)\n", r0, r1); }
            ctx->r[0] = (uint32_t)(uintptr_t)p;
            return;
        }
        case IMP_free:
        case IMP_ZdlPv:
        case IMP_ZdaPv:
            if (r0) free((void *)(uintptr_t)r0);
            return;
        case IMP_memcpy:
            if (r0 && r1 && r2) {
                if (gptr_ok(r0) && gptr_ok(r1)) memcpy((void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
                else badptr_log("memcpy", r0, r1, r2);
            }
            ctx->r[0] = r0;
            return;
        case IMP_memmove:
            if (r0 && r1 && r2) {
                if (gptr_ok(r0) && gptr_ok(r1)) memmove((void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
                else badptr_log("memmove", r0, r1, r2);
            }
            ctx->r[0] = r0;
            return;
        case IMP_memset:
            if (r0 && r2) {
                if (gptr_ok(r0)) memset((void *)(uintptr_t)r0, (int)r1, r2);
                else badptr_log("memset", r0, r1, r2);
            }
            ctx->r[0] = r0;
            return;
        case IMP_bzero:
            if (r0 && r1) {
                if (gptr_ok(r0)) memset((void *)(uintptr_t)r0, 0, r1);
                else badptr_log("bzero", r0, r1, 0);
            }
            return;
        case IMP_memset_pattern16: {
            uint8_t *dst = gptr_ok(r0) ? (uint8_t *)(uintptr_t)r0 : NULL;
            const uint8_t *pat = gptr_ok(r1) ? (const uint8_t *)(uintptr_t)r1 : NULL;
            if (dst && pat) {
                for (uint32_t i = 0; i < r2; i++) dst[i] = pat[i & 15u];
            } else if (r0 || r1) {
                badptr_log("memset_pattern16", r0, r1, r2);
            }
            return;
        }
        case IMP_memcmp:
            if (r0 && r1) {
                if (gptr_ok(r0) && gptr_ok(r1))
                    ctx->r[0] = (uint32_t)memcmp((const void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
                else { badptr_log("memcmp", r0, r1, r2); ctx->r[0] = 0; }
            } else {
                ctx->r[0] = 0;
            }
            return;

        /* Strings */
        case IMP_strlen:
            if (r0 && !gptr_ok(r0)) badptr_log("strlen", r0, 0, 0);
            ctx->r[0] = (r0 && gptr_ok(r0)) ? (uint32_t)strlen((const char *)(uintptr_t)r0) : 0u;
            return;
        case IMP_strcmp:
            if ((r0 || r1) && !(gptr_ok(r0) && gptr_ok(r1))) badptr_log("strcmp", r0, r1, 0);
            ctx->r[0] = (r0 && r1 && gptr_ok(r0) && gptr_ok(r1)) ? (uint32_t)strcmp((const char *)(uintptr_t)r0, (const char *)(uintptr_t)r1) : 0;
            return;
        case IMP_strncmp:
            if ((r0 || r1) && !(gptr_ok(r0) && gptr_ok(r1))) badptr_log("strncmp", r0, r1, r2);
            ctx->r[0] = (r0 && r1 && gptr_ok(r0) && gptr_ok(r1)) ? (uint32_t)strncmp((const char *)(uintptr_t)r0, (const char *)(uintptr_t)r1, r2) : 0;
            return;
        case IMP_sprintf: {
            char *dst = gptr_ok(r0) ? (char *)(uintptr_t)r0 : NULL;
            const char *fmt = gptr_ok(r1) ? (const char *)(uintptr_t)r1 : NULL;
            uint32_t sp_addr = ctx->r[13];
            if (dst && fmt) ctx->r[0] = (uint32_t)sprintf(dst, fmt, r2, r3, rd_u32_u(sp_addr), rd_u32_u(sp_addr + 4u), rd_u32_u(sp_addr + 8u), rd_u32_u(sp_addr + 12u));
            else { if (r0 || r1) badptr_log("sprintf", r0, r1, 0); ctx->r[0] = 0; }
            return;
        }
        case IMP_asprintf: {
            const char *fmt = (const char *)(uintptr_t)r1;
            char *buf = (char *)malloc(512);
            uint32_t sp_addr = ctx->r[13];
            if (buf && fmt) {
                int n = snprintf(buf, 512, fmt, r2, r3, rd_u32_u(sp_addr), rd_u32_u(sp_addr + 4u));
                if (r0) wr_u32_u(r0, (uint32_t)(uintptr_t)buf);
                ctx->r[0] = (uint32_t)n;
            } else ctx->r[0] = 0;
            return;
        }
        case IMP_puts:
            if (r0 && gptr_ok(r0)) recomp_log("[GAME] %s\n", (const char *)(uintptr_t)r0);
            else if (r0) badptr_log("puts", r0, 0, 0);
            ctx->r[0] = 0;
            return;

        /* File I/O */
        case IMP_fopen: {
            const char *fn = (const char *)(uintptr_t)r0;
            const char *md = (const char *)(uintptr_t)r1;
            FILE *f = psp_open_file(fn, md);
            static int s_fopen_log = 0;
            if (s_fopen_log < 40) {
                s_fopen_log++;
                if (s_fopen_log == 3) g_trace_post_f3 = 1;
                struct mallinfo mi = mallinfo();
                recomp_log("  FOPEN #%d: '%s' (%s) -> %p [heapUsed=%u KB, heapFree=%u KB]\n",
                           s_fopen_log, fn ? fn : "(null)", md ? md : "", f,
                           (unsigned)(mi.uordblks / 1024), (unsigned)(mi.fordblks / 1024));
            }
            ctx->r[0] = (uint32_t)(uintptr_t)f;
            return;
        }
        case IMP_fclose:
            ctx->r[0] = r0 ? (uint32_t)fclose((FILE *)(uintptr_t)r0) : 0;
            return;
        case IMP_fread: {
            uint64_t t0 = 0, t1 = 0;
            sceRtcGetCurrentTick(&t0);
            if (r0 >= 0x08000000u && r0 < 0x0C000000u && r3 &&
                (int32_t)r1 > 0 && (int32_t)r2 > 0 &&
                ((uint64_t)r1 * (uint64_t)r2) <= (16u * 1024u * 1024u)) {
                ctx->r[0] = (uint32_t)fread((void *)(uintptr_t)r0, r1, r2, (FILE *)(uintptr_t)r3);
            } else {
                ctx->r[0] = 0;
            }
            sceRtcGetCurrentTick(&t1);
            g_ios_io_ticks += t1 - t0;
            return;
        }
        case IMP_fwrite: {
            uint64_t t0 = 0, t1 = 0;
            sceRtcGetCurrentTick(&t0);
            if (r0 >= 0x08000000u && r0 < 0x0C000000u && r3 &&
                (int32_t)r1 > 0 && (int32_t)r2 > 0 &&
                ((uint64_t)r1 * (uint64_t)r2) <= (16u * 1024u * 1024u)) {
                ctx->r[0] = (uint32_t)fwrite((const void *)(uintptr_t)r0, r1, r2, (FILE *)(uintptr_t)r3);
            } else {
                ctx->r[0] = 0;
            }
            sceRtcGetCurrentTick(&t1);
            g_ios_io_ticks += t1 - t0;
            return;
        }
        case IMP_fseek:
            ctx->r[0] = r0 ? (uint32_t)fseek((FILE *)(uintptr_t)r0, (long)(int32_t)r1, (int)r2) : 0xFFFFFFFFu;
            return;
        case IMP_ftell: {
            long pos = r0 ? ftell((FILE *)(uintptr_t)r0) : -1L;
            ctx->r[0] = (pos >= 0) ? (uint32_t)pos : 0u;
            return;
        }

        /* Math & compiler runtime helpers */
        case IMP_atan2f: {
            float y, x; memcpy(&y, &r0, 4); memcpy(&x, &r1, 4);
            float res = atan2f(y, x);
            memcpy(&ctx->r[0], &res, 4);
            return;
        }
        case IMP_divsi3:
            ctx->r[0] = r1 ? (uint32_t)((int32_t)r0 / (int32_t)r1) : 0;
            return;
        case IMP_udivsi3:
            ctx->r[0] = r1 ? (r0 / r1) : 0;
            return;
        case IMP_modsi3:
            ctx->r[0] = r1 ? (uint32_t)((int32_t)r0 % (int32_t)r1) : 0;
            return;
        case IMP_divdi3: {
            int64_t a = (int64_t)(((uint64_t)r1 << 32) | r0);
            int64_t b = (int64_t)(((uint64_t)r3 << 32) | r2);
            int64_t q = b ? (a / b) : 0;
            ctx->r[0] = (uint32_t)q; ctx->r[1] = (uint32_t)((uint64_t)q >> 32);
            return;
        }
        case IMP_udivdi3: {
            uint64_t a = ((uint64_t)r1 << 32) | r0;
            uint64_t b = ((uint64_t)r3 << 32) | r2;
            uint64_t q = b ? (a / b) : 0;
            ctx->r[0] = (uint32_t)q; ctx->r[1] = (uint32_t)(q >> 32);
            return;
        }
        case IMP_floatundisf: {
            uint64_t a = ((uint64_t)r1 << 32) | r0;
            float f = (float)a;
            memcpy(&ctx->r[0], &f, 4);
            return;
        }

        /* Mutex / unwind / sysctl / misc stubs */
        case IMP_pthread_mutex_lock:
        case IMP_pthread_mutex_unlock:
        case IMP_Unwind_SjLj_Register:
        case IMP_Unwind_SjLj_Unregister:
        case IMP_sysctl:
        case IMP_sysctlbyname:
            ctx->r[0] = 0;
            return;
        case IMP_exit:
            recomp_log("Game called exit(%d)\n", (int)r0);
            ctx->halted = 1;
            return;
        case IMP_stack_chk_fail:
            recomp_log("WARNING: __stack_chk_fail!\n");
            return;
        default: {
            /* Unimplemented import: log the first few so we can spot what the
               game expects but the shim does not provide (hangs/pacing bugs). */
            static int s_unimp = 0;
            if (s_unimp < 40) {
                s_unimp++;
                recomp_log("  UNIMPP #%d: idx=%u r0=0x%08X r1=0x%08X\n",
                           s_unimp, imp_idx, r0, r1);
            }
            ctx->r[0] = 0;
            return;
        }
    }
}
