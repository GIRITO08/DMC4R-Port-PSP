#ifndef RECOMP_ARM_CTX_H
#define RECOMP_ARM_CTX_H

#include <stdint.h>

#define TEXT_VM_BASE  0x00004000u
#define IMAGE_END_VM  0x000B0000u
#define IMAGE_SIZE    (IMAGE_END_VM - TEXT_VM_BASE) /* 0xAC000 = 704 KB */

#define STUB_START_VM 0x000A7D38u
#define STUB_END_VM   0x000A8000u

#define IMP_TAG_MASK  0xFFFF0000u
#define IMP_TAG_BASE  0xFE000000u

#define CPSR_N (1u << 31)
#define CPSR_Z (1u << 30)
#define CPSR_C (1u << 29)
#define CPSR_V (1u << 28)

typedef struct ArmCtx {
    uint32_t r[16];      /* r[13]=SP, r[14]=LR, r[15]=PC */
    uint32_t cpsr;
    union {
        float    s[32];  /* s0..s31 */
        float    f[64];  /* 64 x f32 lanes across d0..d31 / q0..q15 */
        double   d[32];  /* d0..d31 */
        uint32_t u[64];  /* 64 x u32 lanes */
        uint64_t u64[32];
    } vfp;
    uint32_t fpscr;
    uint8_t *image;      /* PSP RAM base of loaded Mach-O (__TEXT..__DATA) */
    uint32_t slide;      /* (uint32_t)image - TEXT_VM_BASE */
    int      halted;
} ArmCtx;

typedef void (*RecompFn)(ArmCtx *ctx);

extern RecompFn *g_recomp_table;
extern uint32_t  g_recomp_table_len;

void recomp_register_all(RecompFn *table, uint32_t text_vm, uint32_t table_len);
void ios_import_call(ArmCtx *ctx, uint32_t imp_idx);
void rc_call(ArmCtx *ctx, uint32_t target);
void rc_tail_call(ArmCtx *ctx, uint32_t target);
void recomp_log(const char *fmt, ...);

#endif /* RECOMP_ARM_CTX_H */
