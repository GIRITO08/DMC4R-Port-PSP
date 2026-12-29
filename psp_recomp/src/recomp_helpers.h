#ifndef RECOMP_HELPERS_H
#define RECOMP_HELPERS_H

#include "arm_ctx.h"
#include <string.h>
#include <math.h>

typedef struct __attribute__((packed, may_alias)) { uint32_t v; } rc_u32_p;
typedef uint16_t __attribute__((may_alias)) rc_u16_a;
typedef int16_t  __attribute__((may_alias)) rc_s16_a;

/* Branchless unaligned-safe 32-bit access via MIPS Allegrex hardware lwl/lwr & swl/swr!
   Eliminates the alignment branch + call on every 32-bit load/store across all gen/*.c,
   shrinking the PRX and boosting PSP's 16 KB instruction cache hit rate. */
static __attribute__((noinline, cold)) uint16_t rc_rd16_unaligned(uint32_t addr) {
    uint16_t v; memcpy(&v, (const void *)(uintptr_t)addr, 2); return v;
}
static __attribute__((noinline, cold)) void rc_wr16_unaligned(uint32_t addr, uint16_t val) {
    memcpy((void *)(uintptr_t)addr, &val, 2);
}

static inline __attribute__((always_inline)) uint32_t rc_rd32(uint32_t addr) {
    if (__builtin_expect((addr - 0x08400000u) >= 0x03800000u, 0)) return 0u;
    return ((const rc_u32_p *)(uintptr_t)addr)->v;
}
static inline __attribute__((always_inline)) void rc_wr32(uint32_t addr, uint32_t val) {
    if (__builtin_expect((addr - 0x08400000u) >= 0x03800000u, 0)) return;
    ((rc_u32_p *)(uintptr_t)addr)->v = val;
}
static inline __attribute__((always_inline)) uint16_t rc_rd16(uint32_t addr) {
    if (__builtin_expect((addr - 0x08400000u) >= 0x03800000u, 0)) return 0u;
    if (__builtin_expect((addr & 1u) == 0u, 1)) return *(const rc_u16_a *)(uintptr_t)addr;
    return rc_rd16_unaligned(addr);
}
static inline __attribute__((always_inline)) int32_t rc_rds16(uint32_t addr) {
    return (int32_t)(int16_t)rc_rd16(addr);
}
static inline __attribute__((always_inline)) void rc_wr16(uint32_t addr, uint16_t val) {
    if (__builtin_expect((addr - 0x08400000u) >= 0x03800000u, 0)) return;
    if (__builtin_expect((addr & 1u) == 0u, 1)) { *(rc_u16_a *)(uintptr_t)addr = val; return; }
    rc_wr16_unaligned(addr, val);
}
static inline __attribute__((always_inline)) uint8_t rc_rd8(uint32_t addr) {
    if (__builtin_expect((addr - 0x08400000u) >= 0x03800000u, 0)) return 0u;
    return *(const uint8_t *)(uintptr_t)addr;
}
static inline __attribute__((always_inline)) int32_t rc_rds8(uint32_t addr) {
    return (int32_t)(int8_t)rc_rd8(addr);
}
static inline __attribute__((always_inline)) void rc_wr8(uint32_t addr, uint8_t val) {
    if (__builtin_expect((addr - 0x08400000u) >= 0x03800000u, 0)) return;
    *(uint8_t *)(uintptr_t)addr = val;
}
static inline __attribute__((always_inline)) uint64_t rc_rd64(uint32_t addr) {
    uint32_t lo = rc_rd32(addr);
    uint32_t hi = rc_rd32(addr + 4u);
    return ((uint64_t)hi << 32) | (uint64_t)lo;
}
static inline __attribute__((always_inline)) void rc_wr64(uint32_t addr, uint64_t val) {
    rc_wr32(addr, (uint32_t)val);
    rc_wr32(addr + 4u, (uint32_t)(val >> 32));
}

static inline __attribute__((always_inline)) uint32_t rc_ror32(uint32_t v, uint32_t s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}
static inline __attribute__((always_inline)) uint32_t rc_lsl_r(uint32_t v, uint32_t s) {
    s &= 0xFFu;
    return (s < 32u) ? (v << s) : 0u;
}
static inline __attribute__((always_inline)) uint32_t rc_lsr_r(uint32_t v, uint32_t s) {
    s &= 0xFFu;
    return (s < 32u) ? (v >> s) : 0u;
}
static inline __attribute__((always_inline)) uint32_t rc_asr_r(uint32_t v, uint32_t s) {
    s &= 0xFFu;
    return (s < 32u) ? (uint32_t)((int32_t)v >> s) : ((v & 0x80000000u) ? 0xFFFFFFFFu : 0u);
}
static inline __attribute__((always_inline)) uint32_t rc_ror_r(uint32_t v, uint32_t s) {
    s &= 0xFFu;
    return rc_ror32(v, s);
}

static inline __attribute__((always_inline)) uint32_t rc_set_nz(uint32_t cpsr, uint32_t res) {
    cpsr &= ~(CPSR_N | CPSR_Z);
    if (res & 0x80000000u) cpsr |= CPSR_N;
    if (res == 0u) cpsr |= CPSR_Z;
    return cpsr;
}

static inline __attribute__((always_inline)) uint32_t rc_add_f(uint32_t *cpsr, uint32_t a, uint32_t b, uint32_t cin) {
    uint32_t ab = a + b;
    uint32_t res = ab + cin;
    uint32_t carry = (ab < a) | (res < ab);
    uint32_t f = *cpsr & ~(CPSR_N | CPSR_Z | CPSR_C | CPSR_V);
    if (res & 0x80000000u) f |= CPSR_N;
    if (res == 0u) f |= CPSR_Z;
    if (carry) f |= CPSR_C;
    if (~(a ^ b) & (a ^ res) & 0x80000000u) f |= CPSR_V;
    *cpsr = f;
    return res;
}

static inline __attribute__((always_inline)) uint32_t rc_sub_f(uint32_t *cpsr, uint32_t a, uint32_t b, uint32_t borrow) {
    uint32_t ab = a - b;
    uint32_t res = ab - borrow;
    uint32_t no_borrow = (a >= b) & (ab >= borrow);
    uint32_t f = *cpsr & ~(CPSR_N | CPSR_Z | CPSR_C | CPSR_V);
    if (res & 0x80000000u) f |= CPSR_N;
    if (res == 0u) f |= CPSR_Z;
    if (no_borrow) f |= CPSR_C;
    if ((a ^ b) & (a ^ res) & 0x80000000u) f |= CPSR_V;
    *cpsr = f;
    return res;
}

static inline __attribute__((always_inline)) int rc_cond(uint32_t cpsr, uint32_t cond) {
    uint32_t N = (cpsr >> 31) & 1u;
    uint32_t Z = (cpsr >> 30) & 1u;
    uint32_t C = (cpsr >> 29) & 1u;
    uint32_t V = (cpsr >> 28) & 1u;
    switch (cond) {
        case 0x0: return Z;
        case 0x1: return !Z;
        case 0x2: return C;
        case 0x3: return !C;
        case 0x4: return N;
        case 0x5: return !N;
        case 0x6: return V;
        case 0x7: return !V;
        case 0x8: return C && !Z;
        case 0x9: return !C || Z;
        case 0xA: return N == V;
        case 0xB: return N != V;
        case 0xC: return !Z && (N == V);
        case 0xD: return Z || (N != V);
        default:  return 1;
    }
}

static inline __attribute__((always_inline)) uint32_t rc_fcmp32(float a, float b) {
    if (isnan(a) || isnan(b)) return CPSR_C | CPSR_V;
    if (a == b) return CPSR_Z | CPSR_C;
    if (a < b)  return CPSR_N;
    return CPSR_C;
}
static inline __attribute__((always_inline)) uint32_t rc_fcmp64(double a, double b) {
    if (isnan(a) || isnan(b)) return CPSR_C | CPSR_V;
    if (a == b) return CPSR_Z | CPSR_C;
    if (a < b)  return CPSR_N;
    return CPSR_C;
}

extern uint32_t g_prof_skin_us;
extern uint32_t g_prof_skin_b[4];
extern uint32_t g_prof_r3d_us;
extern uint32_t g_prof_r2d_us;
extern uint32_t g_prof_u4a_us;
extern uint32_t g_prof_prep_us;
extern uint32_t g_prof_drw_us;
unsigned int sceKernelGetSystemTimeLow(void);

#endif /* RECOMP_HELPERS_H */
