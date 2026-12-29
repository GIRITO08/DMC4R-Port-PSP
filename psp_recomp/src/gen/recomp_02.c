#include "recomp_helpers.h"
#include "recomp_decls.h"
#include <math.h>

void fn_0168DE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x43EEu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0168EAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    ctx->vfp.u64[16] = rc_rd64((r0));
    r0 = ctx->vfp.u[32]; r1 = ctx->vfp.u[33];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016900(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    rc_wr32((r0 + 0x14u), r1);
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016912(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r8 = r1;
    r10 = r0;
    lr = slide + 0x016925u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016A80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x18u)); r0 = _v; }
    rc_wr32((r10 + 0x18u), r0);
    r11 = (r0) + (((r0) << 1u));
    r6 = (r11) << 2u;
    r0 = r6;
    lr = slide + 0x01693Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r6;
    rc_wr32((r10 + 0x10u), r5);
    lr = slide + 0x016947u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x14u), r4);
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_016A6A;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_016A6A;
    { uint32_t _v = rc_rd32((r8 + 0x14u)); r1 = _v; }
    r0 = r4;
    r2 = r6;
    lr = slide + 0x016967u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r11) - (0x3u);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01699E;
L_01696E:;
    r1 = rc_add_f(&cpsr, r4, r6, 0u);
    r3 = rc_add_f(&cpsr, r5, r6, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x3u, 0u);
    r4 = rc_sub_f(&cpsr, r4, 0xCu, 0u);
    ctx->vfp.u[0] = rc_rd32((r1 - 0x4u));
    r5 = rc_sub_f(&cpsr, r5, 0xCu, 0u);
    { uint32_t _v = rc_rd32((r1 - 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    ctx->vfp.f[0] = -ctx->vfp.f[0]; ctx->vfp.f[1] = -ctx->vfp.f[1];
    rc_wr32((r3 - 0xCu), r2);
    { uint32_t _v = rc_rd32((r1 - 0x8u)); r2 = _v; }
    rc_wr32((r3 - 0x8u), r2);
    rc_wr32((r3 - 0x4u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_01696E;
L_01699E:;
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r11 = _v; }
    rc_wr32((r10 + 0x20u), r11);
    r0 = (r11) + (((r11) << 2u));
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x0169B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0xCu), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_016A68;
    rc_wr32((sp), r8);
    (void)rc_sub_f(&cpsr, r11, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016A22;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r9 = 0xAAABu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r9 = (r9 & 0xFFFFu) | 0xAAAA0000u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r12 = _v; }
L_0169D6:;
    { uint32_t _v = rc_rd16((r12 + r2)); r4 = _v; }
    r3 = (r12) + (r2);
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r3 + 0x2u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    r4 = (r4) << 16u;
    { uint32_t _v = rc_rd8((r3 + 0x4u)); lr = _v; }
    r4 = (r4) & 0x00FF00FFu;
    r4 = (r4 & 0xFFFF00FFu) | (((r1) << 8u) & 0x0000FF00u);
    r1 = (r4) | (lr);
    r4 = (r0) + (r2);
    r2 = (r2) + (0x14u);
    rc_wr32((r4 + 0x8u), r1);
    r1 = (r6) & 0xFFFFu;
    { uint32_t _v = rc_rd16((r3 + 0xCu)); r3 = _v; }
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r9); r1 = (uint32_t)_p; lr = (uint32_t)(_p >> 32); }
    rc_wr16((r4 + 0xCu), r3);
    r6 = (r6) + (r3);
    r1 = (r6) & 0xFFFFu;
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r9); r1 = (uint32_t)_p; r8 = (uint32_t)(_p >> 32); }
    r1 = (lr) >> 1u;
    rc_wr16((r4 + 0x10u), r1);
    r1 = (r8) >> 1u;
    rc_wr16((r4 + 0x12u), r1);
    if (rc_cond(cpsr, 11u)) goto L_0169D6;
L_016A22:;
    { uint32_t _v = rc_rd32((sp)); r6 = _v; }
    r5 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r6 + 0x1Cu)); r4 = _v; }
    rc_wr32((r10 + 0x1Cu), r4);
    r0 = rc_add_f(&cpsr, r4, r4, 0u);
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = r5; }
    lr = slide + 0x016A3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 130u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x4u), r0);
    r2 = (r4) << 1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r1 = _v; }
    lr = slide + 0x016A47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5556u;
    r0 = (r0 & 0xFFFFu) | 0x55550000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r0) ) >> 32);
    r0 = (r0) + (((r0) >> 31u));
    r0 = (r0) << 5u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x016A5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x8u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x24u), r5);
    goto L_016A6A;
L_016A68:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_016A6A:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016A80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    if (r0 == 0u) goto L_016A92;
    lr = slide + 0x016A8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x8u), r0);
L_016A92:;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    if (r0 == 0u) goto L_016A9E;
    lr = slide + 0x016A9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
L_016A9E:;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r0 = _v; }
    if (r0 == 0u) goto L_016AAA;
    lr = slide + 0x016AA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x10u), r0);
L_016AAA:;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r0 = _v; }
    if (r0 == 0u) goto L_016AB6;
    lr = slide + 0x016AB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x14u), r0);
L_016AB6:;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    if (r0 == 0u) goto L_016AC2;
    lr = slide + 0x016ABFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x4u), r0);
L_016AC2:;
    r0 = ((slide + 0x016AC4u) + 0x1Cu);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = (r4) + (0x18u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016AF0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x4u);
    r10 = r0;
    { uint32_t _v = rc_rd32((r10 + 0x1Cu)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r0, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016B50;
    r8 = 0x5556u;
    r1 = ~(0x5u);
    r5 = (r1) + (((r0) << 1u));
    r6 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r8 = (r8 & 0xFFFFu) | 0x55550000u;
L_016B18:;
    r2 = rc_sub_f(&cpsr, r6, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r9 = _v; }
    r4 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r8) ) >> 32);
    r2 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + r5)); r2 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r6) << 1u))); r0 = _v; }
    rc_wr32((sp), r0);
    r0 = (r4) + (((r4) >> 31u));
    r0 = (r9) + (((r0) << 5u));
    lr = slide + 0x016B45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0170C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, r6, 0x5u, 0u);
    r5 = rc_sub_f(&cpsr, r5, 0x6u, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_016B18;
L_016B50:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016B58(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016B86;
    r3 = (r2) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r0 = (r0) + (((r3) << 2u));
    r0 = rc_sub_f(&cpsr, r0, 0x4u, 0u);
L_016B6C:;
    { uint32_t _v = rc_rd16((r0 + 0x2u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_016B7E;
    { uint32_t _v = rc_rd16((r0)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 13u)) { { uint32_t _v = rc_rd32((r0 - 0x8u)); r0 = _v; } }
    if (rc_cond(cpsr, 13u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_016B7E:;
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x14u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_016B6C;
L_016B86:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016B8C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r3 = _v; }
    ctx->vfp.u[0] = r4;
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r4 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x4u)); lr = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r5 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r12 = _v; }
    ctx->vfp.u[0] = r4;
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r4 = _v; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1)); r9 = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r5 = _v; }
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r4 = _v; }
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r1 = _v; }
    ctx->vfp.u[0] = r5;
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r3;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r3 = _v; }
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = lr;
    ctx->vfp.f[48] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[49] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r12;
    ctx->vfp.f[50] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[51] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r1 = _v; }
    ctx->vfp.f[52] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[53] = (float)(int32_t)ctx->vfp.u[1];
    r0 = (r2) + (((r2) << 1u));
    ctx->vfp.u[0] = r9;
    r2 = rc_add_f(&cpsr, r3, 0x4u, 0u);
    ctx->vfp.f[54] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[55] = (float)(int32_t)ctx->vfp.u[1];
    r1 = rc_add_f(&cpsr, r1, 0x4u, 0u);
    ctx->vfp.u[0] = rc_rd32(((slide + 0x016C24u) + 0x88u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
L_016C2C:;
    ctx->vfp.u[4] = rc_rd32((r1));
    r3 = rc_add_f(&cpsr, r3, 0x3u, 0u);
    ctx->vfp.u[6] = rc_rd32((r1 - 0x4u));
    (void)rc_sub_f(&cpsr, r3, r0, 0u);
    ctx->vfp.f[56] = (ctx->vfp.f[4] * ctx->vfp.f[50]); ctx->vfp.f[57] = (ctx->vfp.f[5] * ctx->vfp.f[51]);
    ctx->vfp.u[2] = rc_rd32((r1 + 0x4u));
    ctx->vfp.f[58] = (ctx->vfp.f[6] * ctx->vfp.f[54]); ctx->vfp.f[59] = (ctx->vfp.f[7] * ctx->vfp.f[55]);
    r1 = (r1) + (0xCu);
    ctx->vfp.f[60] = (ctx->vfp.f[4] * ctx->vfp.f[36]); ctx->vfp.f[61] = (ctx->vfp.f[5] * ctx->vfp.f[37]);
    ctx->vfp.f[62] = (ctx->vfp.f[6] * ctx->vfp.f[46]); ctx->vfp.f[63] = (ctx->vfp.f[7] * ctx->vfp.f[47]);
    ctx->vfp.f[4] = (ctx->vfp.f[4] * ctx->vfp.f[42]); ctx->vfp.f[5] = (ctx->vfp.f[5] * ctx->vfp.f[43]);
    ctx->vfp.f[6] = (ctx->vfp.f[6] * ctx->vfp.f[48]); ctx->vfp.f[7] = (ctx->vfp.f[7] * ctx->vfp.f[49]);
    ctx->vfp.f[56] = (ctx->vfp.f[58] + ctx->vfp.f[56]); ctx->vfp.f[57] = (ctx->vfp.f[59] + ctx->vfp.f[57]);
    ctx->vfp.f[8] = (ctx->vfp.f[2] * ctx->vfp.f[52]); ctx->vfp.f[9] = (ctx->vfp.f[3] * ctx->vfp.f[53]);
    ctx->vfp.f[60] = (ctx->vfp.f[62] + ctx->vfp.f[60]); ctx->vfp.f[61] = (ctx->vfp.f[63] + ctx->vfp.f[61]);
    ctx->vfp.f[58] = (ctx->vfp.f[2] * ctx->vfp.f[34]); ctx->vfp.f[59] = (ctx->vfp.f[3] * ctx->vfp.f[35]);
    ctx->vfp.f[62] = (ctx->vfp.f[2] * ctx->vfp.f[40]); ctx->vfp.f[63] = (ctx->vfp.f[3] * ctx->vfp.f[41]);
    ctx->vfp.f[2] = (ctx->vfp.f[6] + ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[7] + ctx->vfp.f[5]);
    ctx->vfp.f[56] = (ctx->vfp.f[56] + ctx->vfp.f[8]); ctx->vfp.f[57] = (ctx->vfp.f[57] + ctx->vfp.f[9]);
    ctx->vfp.f[58] = (ctx->vfp.f[60] + ctx->vfp.f[58]); ctx->vfp.f[59] = (ctx->vfp.f[61] + ctx->vfp.f[59]);
    ctx->vfp.f[60] = (ctx->vfp.f[2] + ctx->vfp.f[62]); ctx->vfp.f[61] = (ctx->vfp.f[3] + ctx->vfp.f[63]);
    ctx->vfp.f[56] = (ctx->vfp.f[56] * ctx->vfp.f[0]); ctx->vfp.f[57] = (ctx->vfp.f[57] * ctx->vfp.f[1]);
    ctx->vfp.f[58] = (ctx->vfp.f[58] * ctx->vfp.f[0]); ctx->vfp.f[59] = (ctx->vfp.f[59] * ctx->vfp.f[1]);
    ctx->vfp.f[60] = (ctx->vfp.f[60] * ctx->vfp.f[0]); ctx->vfp.f[61] = (ctx->vfp.f[61] * ctx->vfp.f[1]);
    ctx->vfp.f[4] = (ctx->vfp.f[44] + ctx->vfp.f[56]); ctx->vfp.f[5] = (ctx->vfp.f[45] + ctx->vfp.f[57]);
    ctx->vfp.f[2] = (ctx->vfp.f[32] - ctx->vfp.f[58]); ctx->vfp.f[3] = (ctx->vfp.f[33] - ctx->vfp.f[59]);
    ctx->vfp.f[6] = (ctx->vfp.f[38] + ctx->vfp.f[60]); ctx->vfp.f[7] = (ctx->vfp.f[39] + ctx->vfp.f[61]);
    rc_wr32((r2 - 0x4u), ctx->vfp.u[4]);
    rc_wr32((r2), ctx->vfp.u[6]);
    rc_wr32((r2 + 0x4u), ctx->vfp.u[2]);
    r2 = (r2) + (0xCu);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 11u)) goto L_016C2C;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016CB0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = r1;
    r4 = r0;
    rc_wr32((sp + 0x10u), r5);
    lr = slide + 0x016CC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016A80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0170B4;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r1 = (sp) + (0x10u);
    r2 = r6;
    lr = slide + 0x016CD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0170B2;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0170B2;
    { uint32_t _v = rc_rd32((r4 + 0x18u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0170B2;
    { uint32_t _v = rc_rd8((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x4Fu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0170B2;
    { uint32_t _v = rc_rd8((r0 + 0x1u)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r1, 0x42u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0170B4;
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    r2 = 0x490u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r11 = _v; }
    rc_wr32((sp), r0);
    rc_wr32((sp + 0x4u), r5);
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0xCu), r5);
    if (rc_cond(cpsr, 1u)) { r5 = 0x2u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((sp + 0x4u), r5); }
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016D2E;
    { uint32_t _v = rc_rd8((r0 + r5)); r1 = _v; }
    r5 = (r5) | (0x1u);
    rc_wr32((sp + 0x4u), r5);
    goto L_016D30;
L_016D2E:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_016D30:;
    rc_wr32((sp + 0xCu), r1);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016D4A;
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd8((r0 + r5)); r0 = _v; }
    r10 = (r5) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r10);
    r6 = (r0) | (((r1) << 8u));
    goto L_016D4E;
L_016D4A:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r10 = r5;
L_016D4E:;
    r0 = (uint32_t)(int32_t)(int16_t)(r6);
    rc_wr32((r4 + 0x18u), r0);
    r0 = (r0) + (((r0) << 1u));
    r5 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r5;
    lr = slide + 0x016D5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = r5;
    rc_wr32((r4 + 0x10u), r8);
    lr = slide + 0x016D6Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r4 + 0x14u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0170B4;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0170B4;
    r0 = (r6) << 16u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016E08;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x4u; cpsr = rc_set_nz(cpsr, r5);
    r8 = sp;
L_016D88:;
    r0 = r8;
    lr = slide + 0x016D8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = rc_add_f(&cpsr, r1, r5, 0u);
    rc_wr32((r0 - 0x4u), ctx->vfp.u[0]);
    r0 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x016DA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = rc_add_f(&cpsr, r1, r5, 0u);
    rc_wr32((r0), ctx->vfp.u[0]);
    r0 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x016DC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = rc_add_f(&cpsr, r1, r5, 0u);
    rc_wr32((r0 + 0x4u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    rc_wr32((r2 + ((r6) << 2u)), r3);
    r6 = rc_add_f(&cpsr, r6, 0x3u, 0u);
    { uint32_t _v = rc_rd32((r1 + r5)); r1 = _v; }
    rc_wr32((r2 + r5), r1);
    ctx->vfp.u[0] = rc_rd32((r0 + 0x4u));
    r0 = rc_add_f(&cpsr, r2, r5, 0u);
    r5 = rc_add_f(&cpsr, r5, 0xCu, 0u);
    ctx->vfp.f[0] = -ctx->vfp.f[0]; ctx->vfp.f[1] = -ctx->vfp.f[1];
    rc_wr32((r0 + 0x4u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + 0x18u)); r0 = _v; }
    r0 = (r0) + (((r0) << 1u));
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016D88;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r11 = _v; }
L_016E08:;
    (void)rc_sub_f(&cpsr, r11, r10, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016E28;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    r1 = (r0) + (r10);
    { uint32_t _v = rc_rd8((r0 + r10)); r0 = _v; }
    r10 = (r10) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r10);
    r0 = (r0) | (((r1) << 8u));
    r1 = (uint32_t)(int32_t)(int16_t)(r0);
    goto L_016E2A;
L_016E28:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_016E2A:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    cpsr = rc_set_nz(cpsr, (r2) & (0x8u));
    if (rc_cond(cpsr, 0u)) { r0 = 0xCu; }
    r1 = (r0) * (r1) + (r10);
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    if (rc_cond(cpsr, 8u)) { r1 = r11; }
    rc_wr32((sp + 0x4u), r1);
    (void)rc_sub_f(&cpsr, r11, r1, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016E5C;
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    r6 = rc_add_f(&cpsr, r3, r1, 0u);
    { uint32_t _v = rc_rd8((r3 + r1)); r3 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r3 = (r3) | (((r6) << 8u));
    r3 = (r3) << 16u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (uint32_t)((int32_t)(r3) >> 14u); cpsr = rc_set_nz(cpsr, r3);
    goto L_016E5E;
L_016E5C:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_016E5E:;
    r5 = rc_add_f(&cpsr, r3, r1, 0u);
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    if (rc_cond(cpsr, 8u)) { r5 = r11; }
    rc_wr32((sp + 0x4u), r5);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016EC4;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    { uint32_t _v = rc_rds8((r1 + r5)); r1 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((sp + 0x4u), r5);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016EC4;
    r3 = 0x10u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) & ~(((r2) << 1u));
L_016E7E:;
    r3 = rc_add_f(&cpsr, r0, r5, 0u);
    (void)rc_sub_f(&cpsr, r3, r11, 0u);
    if (rc_cond(cpsr, 8u)) { r3 = r11; }
    rc_wr32((sp + 0x4u), r3);
    (void)rc_sub_f(&cpsr, r11, r3, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016E9E;
    { uint32_t _v = rc_rd32((sp)); r6 = _v; }
    r5 = rc_add_f(&cpsr, r6, r3, 0u);
    { uint32_t _v = rc_rd8((r6 + r3)); r6 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x4u), r3);
    r6 = (r6) | (((r5) << 8u));
    goto L_016EA0;
L_016E9E:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_016EA0:;
    r6 = (r6) << 16u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (((uint32_t)((int32_t)(r6) >> 15u)));
    (void)rc_sub_f(&cpsr, r3, r11, 0u);
    if (rc_cond(cpsr, 8u)) { r3 = r11; }
    r3 = (r3) + (r2);
    r5 = (r3) + (0x30u);
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    if (rc_cond(cpsr, 8u)) { r5 = r11; }
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 8u)) { r5 = (r5) + (0x1u); }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((sp + 0x4u), r5);
    if (rc_cond(cpsr, 1u)) goto L_016E7E;
L_016EC4:;
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016ED2;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r5)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((sp + 0x4u), r5);
    goto L_016ED4;
L_016ED2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_016ED4:;
    r8 = (uint32_t)(int32_t)(int8_t)(r0);
    r0 = (r8) + (((r8) << 2u));
    rc_wr32((r4 + 0x20u), r8);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x016EE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0xCu), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_017004;
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016FEA;
    r9 = 0xAAABu;
    r0 = rc_add_f(&cpsr, r0, 0xCu, 0u);
    lr = 0x0u;
    r9 = (r9 & 0xFFFFu) | 0xAAAA0000u;
    r10 = 0x0u;
L_016F06:;
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016F14;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + r5)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((sp + 0x4u), r5);
    goto L_016F16;
L_016F14:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_016F16:;
    rc_wr8((r0 + 0x2u), r2);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016F2A;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r1 = (r1) + (r5);
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r2 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r2);
    goto L_016F2C;
L_016F2A:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_016F2C:;
    r12 = (r2) >> 8u;
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    rc_wr16((r0 - 0xCu), r12);
    if (rc_cond(cpsr, 9u)) goto L_016F46;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r1 = (r1) + (r5);
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r2 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r2);
    goto L_016F48;
L_016F46:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_016F48:;
    r6 = (r2) >> 8u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    rc_wr16((r0 - 0xAu), r6);
    if (rc_cond(cpsr, 9u)) goto L_016F60;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r1 = (r1) + (r5);
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r2 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r2);
    goto L_016F62;
L_016F60:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_016F62:;
    r2 = (r2) >> 8u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    rc_wr16((r0 - 0x8u), r2);
    if (rc_cond(cpsr, 9u)) goto L_016F7A;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r1 = (r1) + (r5);
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    goto L_016F7C;
L_016F7A:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_016F7C:;
    r1 = (r1) >> 8u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    rc_wr16((r0 - 0x6u), r1);
    r1 = (r6) << 8u;
    r1 = (r1) | (((r12) << 16u));
    r1 = (r1) | (r2);
    rc_wr32((r0 - 0x4u), r1);
    if (rc_cond(cpsr, 9u)) goto L_016FA0;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + r5)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((sp + 0x4u), r5);
    goto L_016FA2;
L_016FA0:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_016FA2:;
    rc_wr8((r0 + 0x3u), r2);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_016FBA;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r1, r5, 0u);
    { uint32_t _v = rc_rd8((r1 + r5)); r1 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r2 = (r1) | (((r2) << 8u));
    goto L_016FBC;
L_016FBA:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_016FBC:;
    r1 = (r10) & 0xFFFFu;
    r10 = (r10) + (r2);
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r9); r1 = (uint32_t)_p; r6 = (uint32_t)(_p >> 32); }
    rc_wr16((r0), r2);
    r1 = (r10) & 0xFFFFu;
    lr = (lr) + (0x1u);
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r9); r1 = (uint32_t)_p; r3 = (uint32_t)(_p >> 32); }
    (void)rc_sub_f(&cpsr, lr, r8, 0u);
    r1 = (r6) >> 1u;
    rc_wr16((r0 + 0x4u), r1);
    r1 = (r3) >> 1u;
    rc_wr16((r0 + 0x6u), r1);
    r0 = (r0) + (0x14u);
    if (rc_cond(cpsr, 11u)) goto L_016F06;
L_016FEA:;
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01700C;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd8((r0 + r5)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r0 = (r0) | (((r1) << 8u));
    r8 = (uint32_t)(int32_t)(int16_t)(r0);
    goto L_017010;
L_017004:;
    r0 = r4;
    lr = slide + 0x01700Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016A80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_0170B2;
L_01700C:;
    r8 = 0x0u;
L_017010:;
    r0 = (r8) << 1u;
    rc_wr32((r4 + 0x1Cu), r8);
    lr = slide + 0x01701Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x4u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0170B2;
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017090;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_01702A:;
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_017040;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, r5, 0u);
    { uint32_t _v = rc_rd8((r2 + r5)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r2 = (r2) | (((r3) << 8u));
    goto L_017042;
L_017040:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_017042:;
    r2 = (r2) + (((r2) << 1u));
    rc_wr16((r0 + ((r1) << 1u)), r2);
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_017060;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, r5, 0u);
    { uint32_t _v = rc_rd8((r2 + r5)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r3 = (r2) | (((r3) << 8u));
    goto L_017062;
L_017060:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_017062:;
    r2 = (r0) + (((r1) << 1u));
    r3 = (r3) + (((r3) << 1u));
    (void)rc_sub_f(&cpsr, r11, r5, 0u);
    rc_wr16((r2 + 0x2u), r3);
    if (rc_cond(cpsr, 9u)) goto L_017082;
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    r6 = rc_add_f(&cpsr, r3, r5, 0u);
    { uint32_t _v = rc_rd8((r3 + r5)); r3 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r3 = (r3) | (((r6) << 8u));
    goto L_017084;
L_017082:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_017084:;
    r1 = rc_add_f(&cpsr, r1, 0x3u, 0u);
    r3 = (r3) + (((r3) << 1u));
    rc_wr16((r2 + 0x4u), r3);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01702A;
L_017090:;
    r0 = 0x5556u;
    r0 = (r0 & 0xFFFFu) | 0x55550000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r0) ) >> 32);
    r0 = (r0) + (((r0) >> 31u));
    r0 = (r0) << 5u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x0170A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x8u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x24u), r0);
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    goto L_0170B4;
L_0170B2:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_0170B4:;
    r0 = r5;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0170C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r12 = _v; }
    r2 = (r1) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    r4 = r0;
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); lr = _v; }
    rc_wr32((r4 + 0xCu), r12);
    rc_wr32((r4 + 0x10u), r0);
    r0 = (r1) + (((r9) << 2u));
    rc_wr32((r4 + 0x14u), lr);
    ctx->vfp.u[2] = rc_rd32((r2 + 0x4u));
    ctx->vfp.u[8] = rc_rd32((r0 + 0x4u));
    ctx->vfp.u[6] = rc_rd32((r0));
    ctx->vfp.u[10] = rc_rd32((r0 + 0x8u));
    r0 = (r1) + (((r3) << 2u));
    ctx->vfp.u[0] = rc_rd32((r2));
    ctx->vfp.f[32] = (ctx->vfp.f[8] - ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[9] - ctx->vfp.f[3]);
    ctx->vfp.u[4] = rc_rd32((r2 + 0x8u));
    r1 = r4;
    ctx->vfp.u[8] = rc_rd32((r0));
    ctx->vfp.f[40] = (ctx->vfp.f[6] - ctx->vfp.f[0]); ctx->vfp.f[41] = (ctx->vfp.f[7] - ctx->vfp.f[1]);
    ctx->vfp.u[12] = rc_rd32((r0 + 0x4u));
    ctx->vfp.f[36] = (ctx->vfp.f[10] - ctx->vfp.f[4]); ctx->vfp.f[37] = (ctx->vfp.f[11] - ctx->vfp.f[5]);
    ctx->vfp.u[14] = rc_rd32((r0 + 0x8u));
    ctx->vfp.f[42] = (ctx->vfp.f[8] - ctx->vfp.f[0]); ctx->vfp.f[43] = (ctx->vfp.f[9] - ctx->vfp.f[1]);
    ctx->vfp.f[38] = (ctx->vfp.f[12] - ctx->vfp.f[2]); ctx->vfp.f[39] = (ctx->vfp.f[13] - ctx->vfp.f[3]);
    ctx->vfp.u[16] = rc_rd32(((slide + 0x01712Cu) + 0xA4u));
    ctx->vfp.f[34] = (ctx->vfp.f[14] - ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[15] - ctx->vfp.f[5]);
    r0 = r4;
    ctx->vfp.f[46] = (ctx->vfp.f[38] * ctx->vfp.f[36]); ctx->vfp.f[47] = (ctx->vfp.f[39] * ctx->vfp.f[37]);
    ctx->vfp.f[44] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[45] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[40]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[41]);
    ctx->vfp.f[32] = (ctx->vfp.f[42] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[43] * ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[40]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[41]);
    ctx->vfp.f[36] = (ctx->vfp.f[42] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[43] * ctx->vfp.f[37]);
    ctx->vfp.f[40] = (ctx->vfp.f[46] - ctx->vfp.f[44]); ctx->vfp.f[41] = (ctx->vfp.f[47] - ctx->vfp.f[45]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] - ctx->vfp.f[38]); ctx->vfp.f[33] = (ctx->vfp.f[33] - ctx->vfp.f[39]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] - ctx->vfp.f[36]); ctx->vfp.f[35] = (ctx->vfp.f[35] - ctx->vfp.f[37]);
    ctx->vfp.f[2] = (ctx->vfp.f[40] * ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[41] * ctx->vfp.f[17]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    rc_wr32((r4), ctx->vfp.u[2]);
    rc_wr32((r4 + 0x4u), ctx->vfp.u[4]);
    rc_wr32((r4 + 0x8u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x017177u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01721C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r4));
    ctx->vfp.u[2] = rc_rd32((r4 + 0x4u));
    ctx->vfp.u[6] = rc_rd32((r4 + 0xCu));
    ctx->vfp.f[38] = (ctx->vfp.f[0] * ctx->vfp.f[0]); ctx->vfp.f[39] = (ctx->vfp.f[1] * ctx->vfp.f[1]);
    ctx->vfp.u[8] = rc_rd32((r4 + 0x10u));
    ctx->vfp.f[36] = (ctx->vfp.f[2] * ctx->vfp.f[2]); ctx->vfp.f[37] = (ctx->vfp.f[3] * ctx->vfp.f[3]);
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[6]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[7]);
    ctx->vfp.u[4] = rc_rd32((r4 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[2] * ctx->vfp.f[8]); ctx->vfp.f[33] = (ctx->vfp.f[3] * ctx->vfp.f[9]);
    ctx->vfp.u[2] = rc_rd32((r4 + 0x14u));
    ctx->vfp.f[40] = (ctx->vfp.f[4] * ctx->vfp.f[2]); ctx->vfp.f[41] = (ctx->vfp.f[5] * ctx->vfp.f[3]);
    ctx->vfp.f[36] = (ctx->vfp.f[38] + ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[39] + ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[4] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[5] * ctx->vfp.f[5]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[40]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[41]);
    ctx->vfp.f[34] = (ctx->vfp.f[36] + ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[37] + ctx->vfp.f[35]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    rc_wr32((r4 + 0x18u), ctx->vfp.u[0]);
    rc_wr32((r4 + 0x1Cu), ctx->vfp.u[2]);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0171D4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd8((r0 + 0xCu)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x8u));
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01727C(ctx); return; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r1 + r2)); r9 = _v; }
    r1 = (r1) + (r2);
    r2 = rc_add_f(&cpsr, r2, 0x3u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r1 = _v; }
    rc_wr32((r0 + 0x4u), r2);
    r0 = 0x1F0000u;
    r2 = (r9) | (((r3) << 8u));
    r3 = 0x100000u;
    r0 = (r0) & (((r1) << 16u));
    cpsr = rc_set_nz(cpsr, (r3) & (((r1) << 16u)));
    r0 = (r0) | (r2);
    r1 = (r1) >> 5u;
    r2 = (r0) | (0xF0000000u);
    if (rc_cond(cpsr, 1u)) { r0 = (r2) | (0xFF00000u); }
    r0 = rc_lsl_r((r0), (r1)); cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01721C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->vfp.u[4] = rc_rd32((r1));
    ctx->vfp.u[2] = rc_rd32((r1 + 0x4u));
    ctx->vfp.f[34] = (ctx->vfp.f[4] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[5] * ctx->vfp.f[5]);
    ctx->vfp.u[0] = rc_rd32((r1 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[2] * ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[3] * ctx->vfp.f[3]);
    ctx->vfp.f[36] = (ctx->vfp.f[0] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[1] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[6] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[7] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.s[6] = sqrtf(ctx->vfp.s[6]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    ctx->vfp.u[8] = rc_rd32(((slide + 0x017250u) + 0x28u));
    ctx->vfp.f[4] = (ctx->vfp.f[4] * ctx->vfp.f[8]); ctx->vfp.f[5] = (ctx->vfp.f[5] * ctx->vfp.f[9]);
    ctx->vfp.f[2] = (ctx->vfp.f[2] * ctx->vfp.f[8]); ctx->vfp.f[3] = (ctx->vfp.f[3] * ctx->vfp.f[9]);
    ctx->vfp.f[0] = (ctx->vfp.f[0] * ctx->vfp.f[8]); ctx->vfp.f[1] = (ctx->vfp.f[1] * ctx->vfp.f[9]);
    ctx->vfp.s[4] = (ctx->vfp.s[4] / ctx->vfp.s[6]);
    ctx->vfp.s[2] = (ctx->vfp.s[2] / ctx->vfp.s[6]);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[6]);
    rc_wr32((r0), ctx->vfp.u[4]);
    rc_wr32((r0 + 0x4u), ctx->vfp.u[2]);
    rc_wr32((r0 + 0x8u), ctx->vfp.u[0]);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01727C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 9u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 9u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, r1, 0u);
    { uint32_t _v = rc_rd8((r2 + r1)); r2 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x4u, 0u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r9 = _v; }
    { uint32_t _v = rc_rd8((r3 + 0x2u)); r12 = _v; }
    { uint32_t _v = rc_rd8((r3 + 0x3u)); r3 = _v; }
    rc_wr32((r0 + 0x4u), r1);
    r0 = (r2) | (((r9) << 8u));
    r0 = (r0) | (((r12) << 16u));
    r0 = (r0) | (((r3) << 24u));
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0172B0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x1A4Cu;
    r12 = 0x0u;
    r9 = (r9 & 0xFFFFu) | 0x00010000u;
    r3 = ((slide + 0x0172C0u) + 0x70u);
    rc_wr32((r0 + r9), r12);
    r9 = 0x1A8Cu;
    r9 = (r9 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r0 + 0x68u), r1);
    r1 = 0x1A68u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    { uint32_t _a = r3; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r3 = 0x1A90u;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + r1), r2);
    r1 = 0x1A6Cu;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r0 + r1), r12);
    r1 = (r0) + (0x11800u);
    r1 = (r1) + (0x27Cu);
    r3 = (r3 & 0xFFFFu) | 0x00010000u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = 0x0u;
    r1 = (r1 & 0xFFFFu) | 0xC8C80000u;
    rc_wr32((r0 + r9), r1);
    rc_wr32((r0 + r3), r1);
    r1 = 0x1A60u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r0 + r1), r12);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r0 = (r0) + (r9);
    r2 = (r2) << 2u; cpsr = rc_set_nz(cpsr, r2);
    r0 = rc_add_f(&cpsr, r0, 0x8u, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01732Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x017334u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x017338u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x01733Cu) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r0; r3 = rc_rd32(_a + 0u); r6 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r0 = _a + 12u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_017340(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x20u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); }
    sp = (sp) - (0x30u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = r1;
    r4 = r0;
    rc_wr32((sp + 0x2Cu), r5);
    lr = slide + 0x017365u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_017E84(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = ((slide + 0x017368u)) + (0x4F8u);
    r3 = r4;
    { uint32_t _a = r0; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r0 = (r3) + (0x11800u);
    r0 = (r0) + (0x27Cu);
    ctx->vfp.u[20]=0x0u; ctx->vfp.u[21]=0x0u; ctx->vfp.u[22]=0x0u; ctx->vfp.u[23]=0x0u;
    rc_wr32((sp + 0x18u), r0);
    r4 = 0x1A8Cu;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = (r3) + (0x11000u);
    r11 = 0x0u;
    r10 = 0x1A90u;
    r8 = (r0) + (0xA50u);
    r4 = (r4 & 0xFFFFu) | 0x00010000u;
    r11 = (r11 & 0xFFFFu) | 0xC8C80000u;
    r10 = (r10 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r3 + r4), r11);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    rc_wr32((r3 + r10), r11);
    { uint32_t _a = r8; rc_wr64(_a + 0u, ctx->vfp.u64[10]); rc_wr64(_a + 8u, ctx->vfp.u64[11]); }
    if (rc_cond(cpsr, 0u)) goto L_01784A;
    { uint32_t _v = rc_rd32((r3 + 0x68u)); r0 = _v; }
    r1 = (sp) + (0x2Cu);
    r2 = r6;
    r5 = r3;
    lr = slide + 0x0173BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01742C;
    r0 = rc_add_f(&cpsr, r5, r4, 0u);
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r6 = (r5) + (r10);
    r3 = r5;
    if (r0 != 0u) goto L_017412;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x4Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + 0x1u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x42u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_017412;
    { uint32_t _v = rc_rd32((r3 + 0x68u)); r1 = _v; }
    r2 = 0x490u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r4 = r6;
    { uint32_t _v = rc_rd32((r1 + r2)); r10 = _v; }
    rc_wr32((sp + 0x1Cu), r0);
    rc_wr32((sp + 0x20u), r5);
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    rc_wr32((sp + 0x24u), r10);
    rc_wr32((sp + 0x28u), r5);
    if (rc_cond(cpsr, 1u)) { r5 = 0x2u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((sp + 0x20u), r5); }
    (void)rc_sub_f(&cpsr, r10, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_017430;
    { uint32_t _v = rc_rd8((r0 + r5)); r1 = _v; }
    r5 = (r5) | (0x1u);
    rc_wr32((sp + 0x20u), r5);
    goto L_017432;
L_017412:;
    r0 = r3;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r4 = _v; }
    lr = slide + 0x01741Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_017E84(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r0), r11);
    rc_wr32((r6), r11);
    { uint32_t _a = r8; rc_wr64(_a + 0u, ctx->vfp.u64[10]); rc_wr64(_a + 8u, ctx->vfp.u64[11]); }
L_01742C:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_01784A;
L_017430:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_017432:;
    rc_wr32((sp + 0x28u), r1);
    (void)rc_sub_f(&cpsr, r10, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01757A;
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd8((r0 + r5)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x20u), r5);
    r0 = (r0) | (((r1) << 8u));
    r2 = (uint32_t)(int32_t)(int16_t)(r0);
    r0 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r2);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017580;
    r0 = (r3) + (0x11800u);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r10 = _v; }
    r0 = (r0) + (0x288u);
    rc_wr32((sp + 0x10u), r0);
    r0 = (r3) + (0x11800u);
    r6 = (sp) + (0x1Cu);
    r0 = (r0) + (0x284u);
    rc_wr32((sp + 0xCu), r0);
    r0 = (r3) + (0x10000u);
    r11 = 0x0u;
    r0 = (r0) + (0x1A80u);
    rc_wr32((sp + 0x8u), r0);
    r0 = 0xF4D4u;
    r5 = rc_add_f(&cpsr, r3, r0, 0u);
    rc_wr32((sp + 0x4u), r3);
L_017486:;
    r0 = r6;
    lr = slide + 0x01748Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    r0 = r6;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r5 - 0x8u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0174A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    r0 = r6;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r5 - 0x4u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0174B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r11 = (r11) + (0x3u);
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r5), ctx->vfp.u[0]);
    ctx->vfp.u[0] = rc_rd32((r5 - 0x8u));
    ctx->vfp.u[2] = rc_rd32((r10));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) { rc_wr32((r10), ctx->vfp.u[0]); }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((r5 - 0x4u));
    ctx->vfp.u[2] = rc_rd32((r0));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) { { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; } }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r0), ctx->vfp.u[0]); }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((r5));
    ctx->vfp.u[2] = rc_rd32((r0));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) { { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; } }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r0), ctx->vfp.u[0]); }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((r5 - 0x8u));
    ctx->vfp.u[2] = rc_rd32((r0));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; } }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r0), ctx->vfp.u[0]); }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((r5 - 0x4u));
    ctx->vfp.u[2] = rc_rd32((r0));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; } }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r0), ctx->vfp.u[0]); }
    ctx->vfp.u[0] = rc_rd32((r5));
    r5 = rc_add_f(&cpsr, r5, 0xCu, 0u);
    ctx->vfp.u[2] = rc_rd32((r4));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { rc_wr32((r4), ctx->vfp.u[0]); }
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r0 = (r2) + (((r2) << 1u));
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017486;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    goto L_017580;
L_01757A:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r8), r2);
L_017580:;
    r0 = 0xCF4Cu;
    r1 = 0xF4CCu;
    r2 = (r2) + (((r2) << 1u));
    r0 = (r0) + (r3);
    r1 = (r1) + (r3);
    r4 = r3;
    r2 = (r2) << 2u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x017599u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r10, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_0175B0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd8((r0 + r5)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x20u), r5);
    r0 = (r0) | (((r1) << 8u));
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    goto L_0175B2;
L_0175B0:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_0175B2:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    r1 = 0x9u; cpsr = rc_set_nz(cpsr, r1);
    r12 = r4;
    cpsr = rc_set_nz(cpsr, (r3) & (0x8u));
    if (rc_cond(cpsr, 0u)) { r1 = 0xCu; }
    r0 = (r1) * (r0) + (r5);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = r10; }
    rc_wr32((sp + 0x20u), r0);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_0175E6;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    r6 = rc_add_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd8((r2 + r0)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r2 = (r2) | (((r6) << 8u));
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (uint32_t)((int32_t)(r2) >> 14u); cpsr = rc_set_nz(cpsr, r2);
    goto L_0175E8;
L_0175E6:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_0175E8:;
    r0 = (r0) + (r2);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = r10; }
    rc_wr32((sp + 0x20u), r0);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01764C;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    { uint32_t _v = rc_rds8((r2 + r0)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x20u), r0);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01764C;
    r6 = 0x10u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r6) & ~(((r3) << 1u));
L_017608:;
    r0 = (r0) + (r1);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = r10; }
    rc_wr32((sp + 0x20u), r0);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_017628;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    r4 = rc_add_f(&cpsr, r6, r0, 0u);
    { uint32_t _v = rc_rd8((r6 + r0)); r6 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r4 + 0x1u)); r4 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r6 = (r6) | (((r4) << 8u));
    goto L_01762A;
L_017628:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_01762A:;
    r6 = (r6) << 16u; cpsr = rc_set_nz(cpsr, r6);
    r0 = (r0) + (((uint32_t)((int32_t)(r6) >> 15u)));
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = r10; }
    r0 = (r0) + (r3);
    r0 = rc_add_f(&cpsr, r0, 0x30u, 0u);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = r10; }
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = (r0) + (0x1u); }
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((sp + 0x20u), r0);
    if (rc_cond(cpsr, 1u)) goto L_017608;
L_01764C:;
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_017788;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = 0x0u;
    { uint32_t _v = rc_rds8((r1 + r0)); r3 = _v; }
    r1 = 0x1A5Cu;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    rc_wr32((sp + 0x20u), r0);
    rc_wr32((r12 + r1), r3);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 8u)) { r2 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01779C;
    r9 = (r12) + (r1);
    r1 = 0xCEBEu;
    r3 = (r12) + (r1);
    r11 = r12;
    r12 = 0xAAABu;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r12 = (r12 & 0xFFFFu) | 0xAAAA0000u;
L_017690:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_0176A0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + r0)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x20u), r0);
    goto L_0176A2;
L_0176A0:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_0176A2:;
    rc_wr8((r3 - 0x4u), r1);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_0176B8;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r1 = (r1) + (r0);
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    goto L_0176BA;
L_0176B8:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_0176BA:;
    r8 = (r1) >> 8u;
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    rc_wr16((r3 - 0x12u), r8);
    if (rc_cond(cpsr, 9u)) goto L_0176D4;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r1 = (r1) + (r0);
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    goto L_0176D6;
L_0176D4:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_0176D6:;
    r6 = (r1) >> 8u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    rc_wr16((r3 - 0x10u), r6);
    if (rc_cond(cpsr, 9u)) goto L_0176EE;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r1 = (r1) + (r0);
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    goto L_0176F0;
L_0176EE:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_0176F0:;
    r1 = (r1) >> 8u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    rc_wr16((r3 - 0xEu), r1);
    if (rc_cond(cpsr, 9u)) goto L_017708;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    r2 = (r2) + (r0);
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r2 = (r2) << 8u; cpsr = rc_set_nz(cpsr, r2);
    goto L_01770A;
L_017708:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_01770A:;
    r2 = (r2) >> 8u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    rc_wr16((r3 - 0xCu), r2);
    r2 = (r6) << 8u;
    r2 = (r2) | (((r8) << 16u));
    r1 = (r1) | (r2);
    rc_wr32((r3 - 0xAu), r1);
    if (rc_cond(cpsr, 9u)) goto L_01772E;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + r0)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x20u), r0);
    goto L_017730;
L_01772E:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_017730:;
    rc_wr8((r3 - 0x3u), r1);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01774A;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r1, r0, 0u);
    { uint32_t _v = rc_rd8((r1 + r0)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r1 = (r1) | (((r2) << 8u));
    goto L_01774C;
L_01774A:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_01774C:;
    r2 = (r4) & 0xFFFFu;
    r4 = (r4) + (r1);
    { uint64_t _p = (uint64_t)(r2) * (uint64_t)(r12); r2 = (uint32_t)_p; r6 = (uint32_t)(_p >> 32); }
    rc_wr16((r3 - 0x6u), r1);
    r2 = (r4) & 0xFFFFu;
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    { uint64_t _p = (uint64_t)(r2) * (uint64_t)(r12); r2 = (uint32_t)_p; r5 = (uint32_t)(_p >> 32); }
    lr = (lr) + (0x1u);
    r2 = 0x0u;
    r1 = (r6) >> 1u;
    rc_wr16((r3 - 0x2u), r1);
    r1 = (r5) >> 1u;
    rc_wr16((r3), r1);
    if (rc_cond(cpsr, 8u)) { r2 = 0x1u; }
    r3 = rc_add_f(&cpsr, r3, 0x14u, 0u);
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    (void)rc_sub_f(&cpsr, lr, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017690;
    goto L_01779E;
L_017788:;
    r1 = 0x1A5Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    rc_wr32((r12 + r1), r2);
    if (rc_cond(cpsr, 9u)) goto L_01783A;
    goto L_0177A4;
L_01779C:;
    r11 = r12;
L_01779E:;
    r12 = r11;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01783A;
L_0177A4:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r1, r0, 0u);
    { uint32_t _v = rc_rd8((r1 + r0)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r2 = (r1) | (((r2) << 8u));
    r1 = 0x1A58u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    r3 = (uint32_t)(int32_t)(int16_t)(r2);
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r12 + r1), r3);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017848;
    r1 = (r1) + (r12);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_0177CC:;
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_0177E2;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    r6 = rc_add_f(&cpsr, r3, r0, 0u);
    { uint32_t _v = rc_rd8((r3 + r0)); r3 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r6 = (r3) | (((r6) << 8u));
    goto L_0177E4;
L_0177E2:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_0177E4:;
    r3 = (r12) + (((r2) << 1u));
    r6 = (r6) + (((r6) << 1u));
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    rc_wr16((r3 + 0x6Cu), r6);
    if (rc_cond(cpsr, 9u)) goto L_017806;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    r5 = rc_add_f(&cpsr, r6, r0, 0u);
    { uint32_t _v = rc_rd8((r6 + r0)); r6 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r6 = (r6) | (((r5) << 8u));
    goto L_017808;
L_017806:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_017808:;
    r6 = (r6) + (((r6) << 1u));
    rc_wr16((r3 + 0x6Eu), r6);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 9u)) goto L_017826;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    r5 = rc_add_f(&cpsr, r6, r0, 0u);
    { uint32_t _v = rc_rd8((r6 + r0)); r6 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x20u), r0);
    r6 = (r6) | (((r5) << 8u));
    goto L_017828;
L_017826:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_017828:;
    r6 = (r6) + (((r6) << 1u));
    rc_wr16((r3 + 0x70u), r6);
    r2 = rc_add_f(&cpsr, r2, 0x3u, 0u);
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0177CC;
    goto L_017848;
L_01783A:;
    r0 = 0x1A58u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r12 + r0), r1);
L_017848:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
L_01784A:;
    r4 = (sp) + (0x30u);
    r0 = r5;
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x017864u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x017868u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x01786Cu) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r0; r3 = rc_rd32(_a + 0u); r6 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r0 = _a + 12u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_017870(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    lr = slide + 0x01787Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_017E84(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = ((slide + 0x01787Cu) + 0x44u);
    r0 = 0x1A90u;
    { uint32_t _a = r3; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r3 = (r4) + (0x11800u);
    r1 = 0x1A8Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = (r3) + (0x27Cu);
    r0 = (r0 & 0xFFFFu) | 0x00010000u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    r2 = (r2 & 0xFFFFu) | 0xC8C80000u;
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    rc_wr32((r4 + r1), r2);
    rc_wr32((r4 + r0), r2);
    r0 = (r4) + (0x11000u);
    r0 = (r0) + (0xA50u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x0178C4u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x0178C8u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x0178CCu) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r0; r3 = rc_rd32(_a + 0u); r6 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r0 = _a + 12u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0178D0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r2 = 0x1A6Cu;
    r2 = (r2 & 0xFFFFu) | 0x00010000u;
    r4 = rc_add_f(&cpsr, r0, r2, 0u);
    { uint32_t _v = rc_rd32((r0 + r2)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0178F4;
    r0 = (r0) + (0x11800u);
    r2 = (r1) << 2u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + (0x294u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x0178F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0178F4:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0178FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x1A6Cu;
    r2 = (r2 & 0xFFFFu) | 0x00010000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = (r0) + (0x11000u);
    r9 = 0x0u;
    r12 = (r0) + (0xA90u);
L_017916:;
    { uint32_t _v = rc_rd32((r12 + ((r2) << 2u))); r0 = _v; }
    r3 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r12 + ((r2) << 2u)), r9); }
    r0 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    r2 = r3;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_017916;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01792E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x1A6Cu;
    r3 = 0x1A68u;
    r3 = (r3 & 0xFFFFu) | 0x00010000u;
    r9 = (r9 & 0xFFFFu) | 0x00010000u;
    { uint32_t _v = rc_rd32((r0 + r9)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r3 = (r0) + (r9);
    r0 = (r0) + (((r2) << 2u));
    r2 = 0x1A94u;
    r2 = (r2 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r0 + r2), r1);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r3), r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_017964(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r8 = r0;
    r0 = 0x1A58u;
    r0 = (r0 & 0xFFFFu) | 0x00010000u;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    r6 = rc_sub_f(&cpsr, r0, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0179CA;
    r0 = (r8) + (((r0) << 1u));
    r10 = 0x5556u;
    r1 = 0xCF4Cu;
    r5 = (r8) + (r1);
    r4 = (r0) + (0x6Au);
    r10 = (r10 & 0xFFFFu) | 0x55550000u;
    r11 = 0x38ACu;
L_01799E:;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r10) ) >> 32);
    { uint32_t _v = rc_rds16((r4 - 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rds16((r4 - 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rds16((r4)); r1 = _v; }
    rc_wr32((sp), r1);
    r1 = r5;
    r0 = (r0) + (((r0) >> 31u));
    r0 = (r8) + (((r0) << 5u));
    r0 = (r0) + (r11);
    lr = slide + 0x0179C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0170C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_sub_f(&cpsr, r6, 0x3u, 0u);
    r4 = rc_sub_f(&cpsr, r4, 0x6u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01799E;
L_0179CA:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0179D2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x20u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); }
    sp = (sp) - (0x460u);
    r8 = r3;
    r5 = r1;
    r4 = r0;
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x50u), r8);
    r1 = (r4) + (0x11800u);
    rc_wr32((sp + 0x18u), r5);
    r0 = 0x8C6u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = (r4) + (0x11000u);
    r0 = (r0) + ((slide + 0x017A0Eu));
    r1 = (r1) + (0x284u);
    r2 = (r2) + (0xA90u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x45Cu), r0);
    r0 = (r4) + (0x11800u);
    r0 = (r0) + (0x288u);
    ctx->vfp.u[16] = rc_rd32((r2));
    ctx->vfp.u[18] = rc_rd32((r1));
    ctx->vfp.u[20] = rc_rd32((r0));
    r0 = (r4) + (0x11800u);
    r0 = (r0) + (0x27Cu);
    ctx->vfp.u[22] = rc_rd32((r0));
    r0 = r4;
    lr = slide + 0x017A43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_017E84(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (uint32_t)((int32_t)(r5) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = r5;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[34] = (ctx->vfp.f[22] - ctx->vfp.f[32]); ctx->vfp.f[35] = (ctx->vfp.f[23] - ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[20]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[21]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[35];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r6 = ctx->vfp.u[0];
    r0 = ctx->vfp.u[2];
    r0 = rc_sub_f(&cpsr, r0, r6, 0u);
    lr = slide + 0x017A6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (uint32_t)((int32_t)(r8) >> 1u);
    r5 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    ctx->vfp.u[0] = r1;
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    if (rc_cond(cpsr, 11u)) { r5 = 0x2u; }
    r1 = r8;
    rc_wr32((sp + 0x54u), r5);
    ctx->vfp.f[34] = (ctx->vfp.f[18] - ctx->vfp.f[32]); ctx->vfp.f[35] = (ctx->vfp.f[19] - ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[16]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[17]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[35];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r10 = ctx->vfp.u[0];
    r0 = ctx->vfp.u[2];
    r0 = (r0) - (r10);
    lr = slide + 0x017AA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = 0x1A60u;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = 0x2u; }
    rc_wr32((sp + 0x4Cu), r0);
    r0 = (r5) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r4 + r1), r0);
    r1 = 0x1A64u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    r0 = (r0) + (((r0) << 4u));
    rc_wr32((r4 + r1), r5);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x017ACFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = r0;
    r0 = 0x1A4Cu;
    r0 = (r0 & 0xFFFFu) | 0x00010000u;
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((r4 + r0), lr);
    if (rc_cond(cpsr, 11u)) goto L_017E0E;
    r0 = (r0) + (r4);
    rc_wr32((sp + 0x20u), r0);
    r0 = (r4) + (0x11800u);
    r9 = 0x0u;
    r0 = (r0) + (0x258u);
    rc_wr32((sp + 0x44u), r0);
    r0 = (r10) + (0x2000u);
    rc_wr32((sp + 0x2Cu), r0);
    r0 = (r10) - (0x2000u);
    rc_wr32((sp + 0x28u), r0);
    r0 = (r6) + (0x2000u);
    rc_wr32((sp + 0x10u), r0);
    r0 = (r6) - (0x2000u);
    rc_wr32((sp + 0xCu), r0);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r0 = _v; }
    r11 = 0xCF4Cu;
    rc_wr32((sp + 0x48u), r10);
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x40u), r0);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    rc_wr32((sp + 0x14u), r6);
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x3Cu), r0);
L_017B22:;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    rc_wr32((sp + 0x24u), r9);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_017E02;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    r0 = (r9) + (0x1u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r1 = (r9) * (r3) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r6 = _v; }
    rc_wr32((sp + 0x1Cu), r0);
    r10 = (r9) * (r3) + (r6);
    r2 = (r0) * (r3) + (r2);
    r3 = (r0) * (r3) + (r6);
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[16] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[17] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r10;
    ctx->vfp.f[18] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[19] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[20] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[21] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r3;
    ctx->vfp.f[22] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[23] = (float)(int32_t)ctx->vfp.u[1];
L_017B70:;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r0 = _v; }
    r1 = (r8) * (r0) + (r9);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r5 = (uint32_t)(int32_t)(int16_t)(r1);
    if (rc_cond(cpsr, 11u)) goto L_017CD8;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r6 = _v; }
    r2 = (r8) + (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    r10 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r3 = _v; }
    r1 = (r8) * (r6) + (r1);
    r2 = (r2) * (r6) + (r3);
    ctx->vfp.u[0] = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
L_017BAA:;
    r2 = (r4) + (((r1) << 1u));
    { uint32_t _v = rc_rds16((r2 + 0x6Cu)); r3 = _v; }
    r3 = (r4) + (((r3) << 2u));
    r6 = (r3) + (r11);
    ctx->vfp.u[4] = rc_rd32((r6));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[16]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_017BF0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[20]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_017BF0;
    r6 = 0xCF54u;
    r3 = (r3) + (r6);
    ctx->vfp.u[4] = rc_rd32((r3));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_017BF0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) goto L_017C74;
L_017BF0:;
    { uint32_t _v = rc_rds16((r2 + 0x6Eu)); r3 = _v; }
    r3 = (r4) + (((r3) << 2u));
    r6 = (r3) + (r11);
    ctx->vfp.u[4] = rc_rd32((r6));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[16]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_017C32;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[20]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_017C32;
    r6 = 0xCF54u;
    r3 = (r3) + (r6);
    ctx->vfp.u[4] = rc_rd32((r3));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_017C32;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) goto L_017C74;
L_017C32:;
    { uint32_t _v = rc_rds16((r2 + 0x70u)); r2 = _v; }
    r2 = (r4) + (((r2) << 2u));
    r3 = (r2) + (r11);
    ctx->vfp.u[4] = rc_rd32((r3));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[16]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_017C8E;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[20]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_017C8E;
    r3 = 0xCF54u;
    r2 = (r2) + (r3);
    ctx->vfp.u[4] = rc_rd32((r2));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_017C8E;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_017C8E;
L_017C74:;
    r2 = 0x5556u;
    r3 = (sp) + (0x58u);
    r2 = (r2 & 0xFFFFu) | 0x55550000u;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2) ) >> 32);
    r2 = (r2) + (((r2) >> 31u));
    rc_wr16((r3 + ((r10) << 1u)), r2);
    r10 = (r10) + (0x1u);
L_017C8E:;
    r1 = rc_add_f(&cpsr, r1, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017BAA;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_017CD8;
    r6 = (r5) + (((r5) << 4u));
    rc_wr32((sp + 0x38u), r8);
    r8 = lr;
    r0 = (lr) + (((r6) << 2u));
    rc_wr32((sp + 0x30u), r0);
    r0 = (r10) << 1u;
    rc_wr32((sp + 0x34u), r0);
    lr = slide + 0x017CB7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r2 = _v; }
    rc_wr32((r1 + 0x40u), r0);
    r0 = (r8) + (((r6) << 2u));
    r1 = (sp) + (0x58u);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r0 = _v; }
    lr = slide + 0x017CCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r0)); lr = _v; }
    goto L_017CE8;
L_017CD8:;
    r0 = (r5) + (((r5) << 4u));
    r10 = 0x0u;
    r0 = (lr) + (((r0) << 2u));
    rc_wr32((r0 + 0x40u), r10);
L_017CE8:;
    r0 = (r5) + (((r5) << 4u));
    { uint32_t _v = rc_rd32((sp + 0x54u)); r6 = _v; }
    r1 = (lr) + (((r0) << 2u));
    r2 = rc_sub_f(&cpsr, r5, r6, 0u);
    r3 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1 + 0x1Cu), r3);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x20u), r2);
    r1 = (lr) + (((r0) << 2u));
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1 + 0x24u), r2);
    r1 = (lr) + (((r0) << 2u));
    r2 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((r1 + 0x28u), r2);
    r1 = (lr) + (((r0) << 2u));
    r2 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((r1 + 0x3Cu), r5);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x30u), r2);
    r1 = (lr) + (((r0) << 2u));
    r2 = rc_add_f(&cpsr, r5, r6, 0u);
    r3 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1 + 0x34u), r3);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x38u), r2);
    r1 = (lr) + (((r0) << 2u));
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1 + 0x2Cu), r2);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r8, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_017D52;
    r1 = (lr) + (((r0) << 2u));
    r2 = 0xFFFFFFFFu;
    rc_wr32((r1 + 0x34u), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x38u), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x2Cu), r2);
    goto L_017D6E;
L_017D52:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_017D6E;
    r1 = (lr) + (((r0) << 2u));
    r2 = 0xFFFFFFFFu;
    rc_wr32((r1 + 0x1Cu), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x20u), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x24u), r2);
L_017D6E:;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r9, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_017D8C;
    r1 = (lr) + (((r0) << 2u));
    r2 = 0xFFFFFFFFu;
    rc_wr32((r1 + 0x24u), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x30u), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x2Cu), r2);
    goto L_017DA8;
L_017D8C:;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_017DA8;
    r1 = (lr) + (((r0) << 2u));
    r2 = 0xFFFFFFFFu;
    rc_wr32((r1 + 0x1Cu), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x28u), r2);
    r1 = (lr) + (((r0) << 2u));
    rc_wr32((r1 + 0x34u), r2);
L_017DA8:;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x48u)); r2 = _v; }
    r1 = (r8) * (r3) + (r2);
    r8 = (r8) + (0x1u);
    r2 = (r8) * (r3) + (r2);
    r3 = (lr) + (((r0) << 2u));
    rc_wr32((r3), ctx->vfp.u[18]);
    r3 = (lr) + (((r0) << 2u));
    ctx->vfp.u[0] = r1;
    r1 = (lr) + (((r0) << 2u));
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r3 + 0xCu), ctx->vfp.u[22]);
    ctx->vfp.u[2] = r2;
    r2 = (lr) + (((r0) << 2u));
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r0 = (lr) + (((r0) << 2u));
    rc_wr32((r2 + 0x8u), ctx->vfp.u[0]);
    rc_wr32((r1 + 0x14u), ctx->vfp.u[2]);
    rc_wr16((r0 + 0x18u), r10);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017B70;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r9 = _v; }
    goto L_017E06;
L_017E02:;
    r9 = (r9) + (0x1u);
L_017E06:;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r9, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017B22;
L_017E0E:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    r0 = (r4) + (0x11800u);
    r1 = (r4) + (0x11800u);
    r0 = (r0) + (0x278u);
    r1 = (r1) + (0x274u);
    ctx->vfp.u[0] = r2;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r2 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r2;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[4] = r2;
    r2 = (r4) + (0x11000u);
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    r2 = (r2) + (0xA70u);
    rc_wr32((r2), ctx->vfp.u[4]);
    rc_wr32((r1), ctx->vfp.u[0]);
    rc_wr32((r0), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((sp + 0x45Cu)); r0 = _v; }
    r1 = 0x474u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x017E60u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x460u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x017E85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_017E84(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r2 = 0x1A4Cu;
    r1 = r0;
    r0 = (r1) + (0x10000u);
    r2 = (r2 & 0xFFFFu) | 0x00010000u;
    r8 = (r0) + (0x1A60u);
    { uint32_t _v = rc_rd32((r1 + r2)); r0 = _v; }
    if (r0 == 0u) goto L_017EE0;
    r5 = rc_add_f(&cpsr, r1, r2, 0u);
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017ED8;
    r2 = (r1) + (((r1) << 4u));
    r3 = ~(0x3u);
    r4 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r10 = 0x0u;
    r6 = (r3) + (((r2) << 2u));
L_017EBE:;
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    if (r1 == 0u) goto L_017ECE;
    r0 = r1;
    lr = slide + 0x017EC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r0 + r6), r10);
L_017ECE:;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0x44u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_017EBE;
    if (r0 == 0u) goto L_017EE0;
L_017ED8:;
    lr = slide + 0x017EDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_017EE0:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_017EF0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r2 = ((slide + 0x017EFCu) + 0x224u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _a = r2; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r2 = (r0) + (0x11800u);
    r9 = (r2) + (0x27Cu);
    r2 = 0x1A8Cu;
    r3 = 0x1A90u;
    r5 = 0x1A50u;
    r2 = (r2 & 0xFFFFu) | 0x00010000u;
    r6 = (r6 & 0xFFFFu) | 0xC8C80000u;
    r3 = (r3 & 0xFFFFu) | 0x00010000u;
    { uint32_t _a = r9; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r5 = (r5 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r0 + r2), r6);
    rc_wr32((r0 + r3), r6);
    { uint32_t _v = rc_rd32((r0 + r5)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_018110;
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    lr = (r0) + (r2);
    rc_wr32((sp + 0x4u), r6);
    r2 = (r0) + (0x11800u);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r6 = _v; }
    r4 = (r0) + (0x10000u);
    rc_wr32((sp), r6);
    r12 = (r0) + (r3);
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r6 = _v; }
    r3 = (r2) + (0x288u);
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r8 = _v; }
    r2 = (r0) + (0x11800u);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r10 = _v; }
    r2 = (r2) + (0x284u);
    ctx->vfp.u[0] = r6;
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r6 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r11 = _v; }
    ctx->vfp.u[0] = r8;
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r8 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r4 = (r4) + (0x1A80u);
    ctx->vfp.u[0] = r6;
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r6 = _v; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    r5 = (r5) + (r0);
    ctx->vfp.u[0] = r8;
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r8 = _v; }
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r6;
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r6 = _v; }
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r1 = _v; }
    ctx->vfp.u[0] = r8;
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r6;
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r10;
    r10 = 0xCF50u;
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r11;
    ctx->vfp.f[48] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[49] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    ctx->vfp.f[50] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[51] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    ctx->vfp.f[52] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[53] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[54] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[55] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x017FECu) + 0x144u));
L_017FEC:;
    r6 = 0xF4D0u;
    r8 = (r0) + (r10);
    r6 = (r6) + (r0);
    r1 = rc_add_f(&cpsr, r1, 0x3u, 0u);
    ctx->vfp.u[2] = rc_rd32((r6));
    r6 = 0xF4CCu;
    r6 = (r6) + (r0);
    ctx->vfp.f[56] = (ctx->vfp.f[2] * ctx->vfp.f[52]); ctx->vfp.f[57] = (ctx->vfp.f[3] * ctx->vfp.f[53]);
    ctx->vfp.u[4] = rc_rd32((r6));
    r6 = 0xF4D4u;
    r6 = (r6) + (r0);
    ctx->vfp.f[58] = (ctx->vfp.f[2] * ctx->vfp.f[36]); ctx->vfp.f[59] = (ctx->vfp.f[3] * ctx->vfp.f[37]);
    ctx->vfp.f[60] = (ctx->vfp.f[4] * ctx->vfp.f[46]); ctx->vfp.f[61] = (ctx->vfp.f[5] * ctx->vfp.f[47]);
    ctx->vfp.f[62] = (ctx->vfp.f[2] * ctx->vfp.f[42]); ctx->vfp.f[63] = (ctx->vfp.f[3] * ctx->vfp.f[43]);
    ctx->vfp.u[6] = rc_rd32((r6));
    ctx->vfp.f[2] = (ctx->vfp.f[4] * ctx->vfp.f[48]); ctx->vfp.f[3] = (ctx->vfp.f[5] * ctx->vfp.f[49]);
    r6 = 0xCF54u;
    ctx->vfp.f[4] = (ctx->vfp.f[4] * ctx->vfp.f[54]); ctx->vfp.f[5] = (ctx->vfp.f[5] * ctx->vfp.f[55]);
    r11 = (r0) + (r6);
    ctx->vfp.f[58] = (ctx->vfp.f[60] + ctx->vfp.f[58]); ctx->vfp.f[59] = (ctx->vfp.f[61] + ctx->vfp.f[59]);
    r6 = 0xCF4Cu;
    ctx->vfp.f[8] = (ctx->vfp.f[6] * ctx->vfp.f[40]); ctx->vfp.f[9] = (ctx->vfp.f[7] * ctx->vfp.f[41]);
    r6 = (r6) + (r0);
    ctx->vfp.f[62] = (ctx->vfp.f[2] + ctx->vfp.f[62]); ctx->vfp.f[63] = (ctx->vfp.f[3] + ctx->vfp.f[63]);
    r0 = rc_add_f(&cpsr, r0, 0xCu, 0u);
    ctx->vfp.f[2] = (ctx->vfp.f[6] * ctx->vfp.f[34]); ctx->vfp.f[3] = (ctx->vfp.f[7] * ctx->vfp.f[35]);
    ctx->vfp.f[60] = (ctx->vfp.f[6] * ctx->vfp.f[50]); ctx->vfp.f[61] = (ctx->vfp.f[7] * ctx->vfp.f[51]);
    ctx->vfp.f[56] = (ctx->vfp.f[4] + ctx->vfp.f[56]); ctx->vfp.f[57] = (ctx->vfp.f[5] + ctx->vfp.f[57]);
    ctx->vfp.f[62] = (ctx->vfp.f[62] + ctx->vfp.f[8]); ctx->vfp.f[63] = (ctx->vfp.f[63] + ctx->vfp.f[9]);
    ctx->vfp.f[58] = (ctx->vfp.f[58] + ctx->vfp.f[2]); ctx->vfp.f[59] = (ctx->vfp.f[59] + ctx->vfp.f[3]);
    ctx->vfp.f[56] = (ctx->vfp.f[56] + ctx->vfp.f[60]); ctx->vfp.f[57] = (ctx->vfp.f[57] + ctx->vfp.f[61]);
    ctx->vfp.f[60] = (ctx->vfp.f[62] * ctx->vfp.f[0]); ctx->vfp.f[61] = (ctx->vfp.f[63] * ctx->vfp.f[1]);
    ctx->vfp.f[58] = (ctx->vfp.f[58] * ctx->vfp.f[0]); ctx->vfp.f[59] = (ctx->vfp.f[59] * ctx->vfp.f[1]);
    ctx->vfp.f[56] = (ctx->vfp.f[56] * ctx->vfp.f[0]); ctx->vfp.f[57] = (ctx->vfp.f[57] * ctx->vfp.f[1]);
    ctx->vfp.f[2] = (ctx->vfp.f[38] + ctx->vfp.f[60]); ctx->vfp.f[3] = (ctx->vfp.f[39] + ctx->vfp.f[61]);
    ctx->vfp.f[6] = (ctx->vfp.f[32] + ctx->vfp.f[58]); ctx->vfp.f[7] = (ctx->vfp.f[33] + ctx->vfp.f[59]);
    ctx->vfp.f[4] = (ctx->vfp.f[44] + ctx->vfp.f[56]); ctx->vfp.f[5] = (ctx->vfp.f[45] + ctx->vfp.f[57]);
    rc_wr32((r6), ctx->vfp.u[4]);
    rc_wr32((r8), ctx->vfp.u[2]);
    rc_wr32((r11), ctx->vfp.u[6]);
    ctx->vfp.u[6] = rc_rd32((r9));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], ctx->vfp.s[4]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) { rc_wr32((r9), ctx->vfp.u[4]); }
    if (rc_cond(cpsr, 12u)) { ctx->vfp.u[2] = rc_rd32((r8)); }
    ctx->vfp.u[4] = rc_rd32((r4));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) { rc_wr32((r4), ctx->vfp.u[2]); }
    ctx->vfp.u[2] = rc_rd32((r11));
    ctx->vfp.u[4] = rc_rd32((r2));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) { rc_wr32((r2), ctx->vfp.u[2]); }
    ctx->vfp.u[2] = rc_rd32((r6));
    ctx->vfp.u[4] = rc_rd32((r3));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { rc_wr32((r3), ctx->vfp.u[2]); }
    ctx->vfp.u[2] = rc_rd32((r8));
    ctx->vfp.u[4] = rc_rd32((lr));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { rc_wr32((lr), ctx->vfp.u[2]); }
    ctx->vfp.u[2] = rc_rd32((r11));
    ctx->vfp.u[4] = rc_rd32((r12));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { rc_wr32((r12), ctx->vfp.u[2]); }
    { uint32_t _v = rc_rd32((r5)); r6 = _v; }
    r6 = (r6) + (((r6) << 1u));
    (void)rc_sub_f(&cpsr, r1, r6, 0u);
    if (rc_cond(cpsr, 11u)) goto L_017FEC;
L_018110:;
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x018124u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x018128u) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(((slide + 0x01812Cu) + 0x320u)); r0 = _v; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r0; r3 = rc_rd32(_a + 0u); r6 = rc_rd32(_a + 4u); r7 = rc_rd32(_a + 8u); r0 = _a + 12u; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_018134(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x40u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); r4 = _a + 32u; }
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[12]); rc_wr64(_a + 8u, ctx->vfp.u64[13]); rc_wr64(_a + 16u, ctx->vfp.u64[14]); rc_wr64(_a + 24u, ctx->vfp.u64[15]); }
    sp = (sp) - (0x70u);
    { uint32_t _v = rc_rd32((r3 + 0x4u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2)); r6 = _v; }
    rc_wr32((sp + 0x24u), r2);
    ctx->vfp.u[6] = r12;
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r9 = _v; }
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    { uint32_t _v = rc_rd32((r3)); r5 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r4 = _v; }
    r12 = (sp) + (0x58u);
    rc_wr32((sp + 0x28u), r3);
    r3 = r1;
    { uint32_t _a = r3; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r3 = _a + 16u; }
    ctx->vfp.u[2] = r5;
    ctx->vfp.f[16] = (float)(int32_t)ctx->vfp.u[32]; ctx->vfp.f[17] = (float)(int32_t)ctx->vfp.u[33]; ctx->vfp.f[18] = (float)(int32_t)ctx->vfp.u[34]; ctx->vfp.f[19] = (float)(int32_t)ctx->vfp.u[35];
    ctx->vfp.u[24] = rc_rd32(((slide + 0x018180u) + 0x308u));
    r2 = ctx->vfp.u[6];
    rc_wr32((sp + 0x2Cu), r1);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[4] = r6;
    ctx->vfp.f[28] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[29] = (float)(int32_t)ctx->vfp.u[5];
    r6 = ctx->vfp.u[2];
    r5 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r9;
    ctx->vfp.f[26] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[27] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x20u), r2);
    r2 = r12;
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); r2 = _a + 16u; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    ctx->vfp.u[2] = r3;
    r3 = 0x1A4Cu;
    ctx->vfp.f[20] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[21] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x30u), r6);
    r6 = r0;
    r3 = (r3 & 0xFFFFu) | 0x00010000u;
    rc_wr32((r2), ctx->vfp.u[20]);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[22] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[23] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x6Cu), ctx->vfp.u[22]);
    { uint32_t _v = rc_rd32((r6 + r3)); r11 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01837A;
    ctx->vfp.u[2] = ctx->vfp.u[19];
    r1 = (r6) + (0x11000u);
    r1 = (r1) + (0xA70u);
    r0 = rc_add_f(&cpsr, r6, r3, 0u);
    rc_wr32((sp + 0x4Cu), r0);
    ctx->vfp.u[0] = rc_rd32((r1));
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[17]);
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r1 = ctx->vfp.u[0];
    if (r1 != 0u) goto L_018232;
    r1 = (r6) + (0x11800u);
    ctx->vfp.f[2] = (ctx->vfp.f[22] - ctx->vfp.f[18]); ctx->vfp.f[3] = (ctx->vfp.f[23] - ctx->vfp.f[19]);
    r1 = (r1) + (0x278u);
    ctx->vfp.u[0] = rc_rd32((r1));
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r1 = ctx->vfp.u[0];
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0183A8;
L_018232:;
    r0 = 0x1A58u;
    r0 = (r0 & 0xFFFFu) | 0x00010000u;
    { uint32_t _v = rc_rd32((r6 + r0)); r8 = _v; }
    r0 = (r8) - (0x3u);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_018394;
    r1 = 0xCF4Cu;
    ctx->vfp.f[0]=(float)-1.0; ctx->vfp.f[1]=(float)-1.0;
    r1 = (r1) + (r6);
    r11 = (r6) + (0x3Cu);
    ctx->vfp.u[30] = rc_rd32(((slide + 0x018258u) + 0x234u));
    rc_wr32((sp + 0x18u), r5);
    r5 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x50u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x54u), r1);
L_018266:;
    ctx->vfp.u[24] = ctx->vfp.u[0];
    r0 = rc_add_f(&cpsr, r0, 0x36u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    rc_wr32((sp + 0x44u), r5);
    rc_wr32((sp + 0x48u), r1);
L_018272:;
    r10 = r0;
    r0 = 0x5556u;
    r4 = r8;
    r8 = (r10) - (0x36u);
    r0 = (r0 & 0xFFFFu) | 0x55550000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r0) ) >> 32);
    r5 = (r0) + (((r0) >> 31u));
    r0 = r6;
    r1 = r5;
    lr = slide + 0x018293u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018996(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) goto L_018348;
    r0 = (r6) + (((r5) << 5u));
    r1 = 0x38ACu;
    r2 = rc_add_f(&cpsr, r0, r1, 0u);
    r1 = (sp) + (0x58u);
    r0 = r6;
    r3 = r11;
    rc_wr32((sp + 0x54u), r2);
    lr = slide + 0x0182AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0189D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_018348;
    { uint32_t _v = rc_rds16((r6 + ((r10) << 1u))); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x50u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x54u)); r3 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = (r6) + (((r4) << 1u));
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r6 + 0x48u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r0 + 0x68u)); r1 = _v; }
    ctx->vfp.u[0] = r1;
    r1 = r11;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r6 + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r0 + 0x6Au)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = r6;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r6 + 0x50u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0182F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018AE0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_018348;
    ctx->vfp.u[0] = ctx->vfp.u[17];
    ctx->vfp.u[4] = rc_rd32((r6 + 0x3Cu));
    ctx->vfp.u[2] = rc_rd32((r6 + 0x40u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], 0.0f);
    ctx->vfp.f[34] = (ctx->vfp.f[4] - ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[5] - ctx->vfp.f[17]);
    ctx->vfp.u[6] = rc_rd32((r6 + 0x44u));
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.f[36] = (ctx->vfp.f[6] - ctx->vfp.f[18]); ctx->vfp.f[37] = (ctx->vfp.f[7] - ctx->vfp.f[19]);
    ctx->vfp.f[32] = (ctx->vfp.f[2] - ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[3] - ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    rc_wr32((r6 + 0x54u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) goto L_018358;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_018358;
L_018348:;
    r0 = (r10) - (0x3u);
    r1 = (r10) - (0x39u);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_018272;
    goto L_018384;
L_018358:;
    r0 = (r10) - (0x39u);
    r9 = 0xFFFFFFFFu;
    rc_wr32((r6 + 0x5Cu), ctx->vfp.u[4]);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    rc_wr32((r6 + 0x60u), ctx->vfp.u[2]);
    rc_wr32((r6 + 0x64u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_018266;
    goto L_0185B0;
L_01837A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    goto L_018836;
L_018384:;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    r9 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r5 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[12] | ctx->vfp.u64[12];
    rc_wr32((sp + 0x54u), r0);
    goto L_0185B0;
L_018394:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x18u), r5);
    ctx->vfp.f[0]=(float)-1.0; ctx->vfp.f[1]=(float)-1.0;
    rc_wr32((sp + 0x54u), r0);
    r5 = 0xFFFFFFFFu;
    r9 = 0xFFFFFFFFu;
    goto L_0185B0;
L_0183A8:;
    r1 = (r12) + (0xCu);
    r0 = r6;
    rc_wr32((sp + 0x18u), r5);
    lr = slide + 0x0183B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0188C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r0;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    rc_wr32((sp + 0x3Cu), r9);
    if (rc_cond(cpsr, 11u)) goto L_0185A4;
    r0 = (r6) + (0x11000u);
    ctx->vfp.f[0]=(float)-1.0; ctx->vfp.f[1]=(float)-1.0;
    r10 = (r0) + (0xAF0u);
    r0 = 0xCF4Cu;
    r0 = (r0) + (r6);
    rc_wr32((sp + 0x40u), r0);
    r0 = (r6) + (0x10000u);
    rc_wr64((sp + 0x8u), ctx->vfp.u64[13]);
    r2 = (r0) + (0x1A60u);
    r0 = (r6) + (0x3Cu);
    rc_wr32((sp + 0x48u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[26] = rc_rd32(((slide + 0x0183ECu) + 0xA0u));
    r3 = 0x8u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x50u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0x54u), r0);
    goto L_018408;
L_0183FE:;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    r3 = rc_sub_f(&cpsr, r3, 0x1u, 0u);
    r6 = r8;
    { uint32_t _v = rc_rd32((r0)); r11 = _v; }
L_018408:;
    r0 = (r9) + (((r9) << 4u));
    r0 = (r11) + (((r0) << 2u));
    r0 = (r0) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_018580;
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_018580;
    r0 = (r0) + (((r0) << 4u));
    rc_wr32((sp + 0x44u), r0);
    r8 = r6;
    r0 = (r11) + (((r0) << 2u));
    { uint32_t _v = rc_rd16((r0 + 0x18u)); r11 = _v; }
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_018596;
L_01843C:;
    ctx->vfp.u[30] = ctx->vfp.u[0];
    { uint32_t _v = rc_rd32((sp + 0x54u)); r0 = _v; }
    rc_wr32((sp + 0x38u), r3);
    rc_wr32((sp + 0x1Cu), r5);
    rc_wr32((sp + 0x34u), r0);
L_018448:;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    r4 = r11;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r6 = _v; }
L_018456:;
    r11 = (r4) - (0x1u);
    r0 = r8;
    { uint32_t _v = rc_rd16((r6 + ((r11) << 1u))); r5 = _v; }
    r1 = r5;
    lr = slide + 0x018467u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018996(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_01847E;
L_01846E:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_018490;
    r1 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r5, 0u);
    r0 = r1;
    if (rc_cond(cpsr, 1u)) goto L_01846E;
L_01847E:;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r4 = r11;
    if (rc_cond(cpsr, 12u)) goto L_018456;
    goto L_018584;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r5; rc_wr32(_a + 0u, r7); r5 = _a + 4u; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
L_018490:;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r6 = _v; }
    r1 = 0x1AF4u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r3 = _v; }
    r0 = (r8) + (((r6) << 2u));
    rc_wr32((r0 + r1), r5);
    r0 = (r8) + (((r5) << 5u));
    r1 = 0x38ACu;
    r2 = rc_add_f(&cpsr, r0, r1, 0u);
    r1 = (sp) + (0x58u);
    r0 = r8;
    rc_wr32((sp + 0x54u), r2);
    lr = slide + 0x0184B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0189D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    rc_wr32((sp + 0x50u), r6);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_018558;
    r0 = (r5) + (((r5) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x40u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x54u)); r3 = _v; }
    r0 = (r8) + (((r0) << 1u));
    { uint32_t _v = rc_rds16((r0 + 0x6Cu)); r1 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r8 + 0x48u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r0 + 0x6Eu)); r1 = _v; }
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r8 + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r0 + 0x70u)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = r8;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r8 + 0x50u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x018507u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018AE0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_018558;
    ctx->vfp.u[0] = ctx->vfp.u[17];
    ctx->vfp.u[4] = rc_rd32((r8 + 0x3Cu));
    ctx->vfp.u[2] = rc_rd32((r8 + 0x40u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[30], 0.0f);
    ctx->vfp.f[34] = (ctx->vfp.f[4] - ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[5] - ctx->vfp.f[17]);
    ctx->vfp.u[6] = rc_rd32((r8 + 0x44u));
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.f[36] = (ctx->vfp.f[6] - ctx->vfp.f[18]); ctx->vfp.f[37] = (ctx->vfp.f[7] - ctx->vfp.f[19]);
    ctx->vfp.f[32] = (ctx->vfp.f[2] - ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[3] - ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    rc_wr32((r8 + 0x54u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) goto L_018560;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[30], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_018560;
L_018558:;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_018448;
    goto L_018584;
L_018560:;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r9 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r3 = _v; }
    rc_wr32((r8 + 0x5Cu), ctx->vfp.u[4]);
    rc_wr32((r8 + 0x60u), ctx->vfp.u[2]);
    rc_wr32((r8 + 0x64u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_01843C;
    goto L_018596;
L_018580:;
    r8 = r6;
    goto L_018596;
L_018584:;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[15] | ctx->vfp.u64[15];
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r5 = _v; }
    rc_wr32((sp + 0x54u), r0);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r3 = _v; }
L_018596:;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_0183FE;
    r6 = r8;
    ctx->vfp.u64[13] = rc_rd64((sp + 0x8u));
    goto L_0185B0;
L_0185A4:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[0]=(float)-1.0; ctx->vfp.f[1]=(float)-1.0;
    rc_wr32((sp + 0x54u), r0);
    r5 = 0xFFFFFFFFu;
L_0185B0:;
    r0 = (r6) + (0x11000u);
    r1 = r6;
    r4 = (r0) + (0xA90u);
    r0 = (r6) + (0x11800u);
    lr = (r0) + (0x294u);
    r0 = (r1) + (0x3Cu);
    rc_wr32((sp + 0x50u), r0);
    r0 = 0x1A6Cu;
    r0 = (r0 & 0xFFFFu) | 0x00010000u;
    ctx->vfp.u[30] = rc_rd32(((slide + 0x0185D4u) + 0x2E8u));
    { uint32_t _v = rc_rd32((r1 + r0)); r0 = _v; }
    r12 = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x3Cu), r9);
    rc_wr32((sp + 0x38u), r4);
    rc_wr32((sp + 0x34u), lr);
    rc_wr32((sp + 0x1Cu), r1);
    goto L_0185EA;
L_0185E8:;
    r0 = r11;
L_0185EA:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0187A6;
    { uint32_t _v = rc_rd32((r4 + ((r0) << 2u))); r1 = _v; }
    r11 = (r0) - (0x1u);
    r0 = r11;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0185EA;
    r6 = 0x20u; cpsr = rc_set_nz(cpsr, r6);
    goto L_018608;
L_018602:;
    { uint32_t _v = rc_rd32((lr + ((r11) << 2u))); r1 = _v; }
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
L_018608:;
    r0 = (r1) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x2E0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01879E;
    r1 = (r1) + (r6);
    { uint32_t _v = rc_rd8((r1 + 0x364u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01879E;
    { uint32_t _v = rc_rd32((r0 + 0x9Cu)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01879E;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r8 + 0x24u)); r0 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_018660;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    r2 = (r9) + (((r9) << 4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r1 = (r1) + (((r2) << 2u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_add_f(&cpsr, r1, 0x3Cu, 0u);
L_01864C:;
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_018660;
    r3 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x8u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r2 = r3;
    if (rc_cond(cpsr, 10u)) goto L_01864C;
    goto L_01879E;
L_018660:;
    { uint32_t _v = rc_rd32((r8 + 0x1Cu)); r10 = _v; }
    r0 = (r10) - (0x3u);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01879E;
    r4 = r12;
    rc_wr32((sp + 0x40u), r6);
L_018672:;
    ctx->vfp.u[24] = ctx->vfp.u[0];
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    rc_wr32((sp + 0x44u), r5);
    rc_wr32((sp + 0x48u), r1);
L_01867C:;
    r6 = r10;
    r10 = r0;
    r0 = 0x5556u;
    r0 = (r0 & 0xFFFFu) | 0x55550000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r0) ) >> 32);
    r5 = (r0) + (((r0) >> 31u));
    r0 = r8;
    r1 = r5;
    lr = slide + 0x018699u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016B58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) goto L_018752;
    { uint32_t _v = rc_rd32((r8 + 0x8u)); r0 = _v; }
    r1 = (sp) + (0x58u);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r3 = _v; }
    r2 = (r0) + (((r5) << 5u));
    r0 = r4;
    rc_wr32((sp + 0x54u), r2);
    lr = slide + 0x0186B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0189D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_018752;
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r2 = _v; }
    r0 = r4;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r3 = _v; }
    { uint32_t _v = rc_rds16((r2 + ((r10) << 1u))); r1 = _v; }
    r2 = (r2) + (((r6) << 1u));
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r4 + 0x48u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r2 - 0x4u)); r1 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r4 + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r2 - 0x2u)); r1 = _v; }
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r4 + 0x50u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r8 + 0x10u)); r2 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x018701u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018AE0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_018752;
    ctx->vfp.u[0] = ctx->vfp.u[17];
    ctx->vfp.u[4] = rc_rd32((r4 + 0x3Cu));
    ctx->vfp.u[2] = rc_rd32((r4 + 0x40u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], 0.0f);
    ctx->vfp.f[34] = (ctx->vfp.f[4] - ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[5] - ctx->vfp.f[17]);
    ctx->vfp.u[6] = rc_rd32((r4 + 0x44u));
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.f[36] = (ctx->vfp.f[6] - ctx->vfp.f[18]); ctx->vfp.f[37] = (ctx->vfp.f[7] - ctx->vfp.f[19]);
    ctx->vfp.f[32] = (ctx->vfp.f[2] - ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[3] - ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    rc_wr32((r4 + 0x54u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) goto L_01875E;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_01875E;
L_018752:;
    r0 = (r10) - (0x3u);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01867C;
    goto L_018786;
L_01875E:;
    r0 = (r10) - (0x3u);
    r1 = r8;
    rc_wr32((r4 + 0x5Cu), ctx->vfp.u[4]);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    rc_wr32((r4 + 0x60u), ctx->vfp.u[2]);
    rc_wr32((r4 + 0x64u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x1Cu), r1);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_018672;
    r12 = r4;
    rc_wr32((sp + 0x1Cu), r8);
    goto L_018792;
L_018786:;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[12] | ctx->vfp.u64[12];
    { uint32_t _v = rc_rd32((sp + 0x44u)); r5 = _v; }
    r12 = r4;
    rc_wr32((sp + 0x54u), r0);
L_018792:;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); lr = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r6 = _v; }
L_01879E:;
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_018602;
    goto L_0185E8;
L_0187A6:;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_018810;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r0 = _v; }
    ctx->vfp.u[32]=0x45000000u; ctx->vfp.u[33]=0x45000000u;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r10 = _v; }
    r1 = r0;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r4 = _v; }
    r1 = r12;
    ctx->vfp.u[34] = r0; ctx->vfp.u[35] = r0;
    ctx->vfp.u[0] = rc_rd32((r1 + 0x5Cu));
    ctx->vfp.u[36] = r8; ctx->vfp.u[37] = r8;
    ctx->vfp.u[2] = rc_rd32((r1 + 0x60u));
    ctx->vfp.u[38] = r4; ctx->vfp.u[39] = r4;
    ctx->vfp.u[4] = rc_rd32((r1 + 0x64u));
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((sp + 0x30u), r0);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[38] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[39] * ctx->vfp.f[33]);
    rc_wr32((r10), r5);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[30]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[31]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[28] = (ctx->vfp.f[0] + ctx->vfp.f[34]); ctx->vfp.f[29] = (ctx->vfp.f[1] + ctx->vfp.f[35]);
    ctx->vfp.f[24] = (ctx->vfp.f[2] + ctx->vfp.f[36]); ctx->vfp.f[25] = (ctx->vfp.f[3] + ctx->vfp.f[37]);
    ctx->vfp.f[26] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[27] = (ctx->vfp.f[5] + ctx->vfp.f[33]);
    if (rc_cond(cpsr, 0u)) goto L_018820;
    r1 = r5;
    lr = slide + 0x01880Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016B58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_018828;
L_018810:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    ctx->vfp.u[24] = rc_rd32(((slide + 0x01881Cu) + 0x9Cu));
    goto L_018836;
L_018820:;
    r0 = r1;
    r1 = r5;
    lr = slide + 0x018829u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018996(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_018828:;
    rc_wr32((r10 + 0x4u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    r5 = r4;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r6 = _v; }
    r1 = r8;
L_018836:;
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[20]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[21];
    r4 = (sp) + (0x70u);
    ctx->vfp.u[32] = (uint32_t)(int32_t)ctx->vfp.f[16]; ctx->vfp.u[33] = (uint32_t)(int32_t)ctx->vfp.f[17]; ctx->vfp.u[34] = (uint32_t)(int32_t)ctx->vfp.f[18]; ctx->vfp.u[35] = (uint32_t)(int32_t)ctx->vfp.f[19];
    ctx->vfp.u[36] = r1; ctx->vfp.u[37] = r1;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    ctx->vfp.u[38] = r5; ctx->vfp.u[39] = r5;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    r2 = ctx->vfp.u[0];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[22]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[23];
    ctx->vfp.u[40] = r1; ctx->vfp.u[41] = r1;
    r1 = r5;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r1 = _a + 16u; }
    ctx->vfp.u[4] = (uint32_t)(int32_t)ctx->vfp.f[28]; ctx->vfp.u[5] = (uint32_t)(int32_t)ctx->vfp.f[29];
    ctx->vfp.u[6] = (uint32_t)(int32_t)ctx->vfp.f[24]; ctx->vfp.u[7] = (uint32_t)(int32_t)ctx->vfp.f[25];
    ctx->vfp.u[8] = (uint32_t)(int32_t)ctx->vfp.f[26]; ctx->vfp.u[9] = (uint32_t)(int32_t)ctx->vfp.f[27];
    ctx->vfp.u[14] = (uint32_t)(int32_t)ctx->vfp.f[40]; ctx->vfp.u[15] = (uint32_t)(int32_t)ctx->vfp.f[41];
    ctx->vfp.u[12] = (uint32_t)(int32_t)ctx->vfp.f[36]; ctx->vfp.u[13] = (uint32_t)(int32_t)ctx->vfp.f[37];
    ctx->vfp.u[10] = (uint32_t)(int32_t)ctx->vfp.f[38]; ctx->vfp.u[11] = (uint32_t)(int32_t)ctx->vfp.f[39];
    rc_wr32((r1), r2);
    r1 = ctx->vfp.u[2];
    rc_wr32((r5 + 0x14u), r1);
    r1 = ctx->vfp.u[4];
    rc_wr32((r6), r1);
    r1 = ctx->vfp.u[6];
    rc_wr32((r6 + 0x4u), r1);
    r1 = ctx->vfp.u[8];
    rc_wr32((r6 + 0x8u), r1);
    r1 = ctx->vfp.u[14];
    rc_wr32((r3), r1);
    r1 = ctx->vfp.u[12];
    rc_wr32((r3 + 0x4u), r1);
    r1 = ctx->vfp.u[10];
    rc_wr32((r3 + 0x8u), r1);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; }
    { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r5; rc_wr32(_a + 0u, r7); r5 = _a + 4u; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0188C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = (r0) + (0x11800u);
    r3 = (r0) + (0x11800u);
    r9 = (r2) + (0x27Cu);
    r12 = (r3) + (0x284u);
    r2 = (r0) + (0x11800u);
    r3 = (r0) + (0x11000u);
    r2 = (r2) + (0x278u);
    r3 = (r3) + (0xA70u);
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    ctx->vfp.u[4] = rc_rd32((r12));
    ctx->vfp.u[0] = rc_rd32((r3));
    ctx->vfp.u[2] = rc_rd32((r2));
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[32]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[33]);
    ctx->vfp.u[6] = rc_rd32((r9));
    ctx->vfp.f[32] = (ctx->vfp.f[2] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[3] * ctx->vfp.f[33]);
    ctx->vfp.u[10] = rc_rd32((r1));
    ctx->vfp.u[8] = rc_rd32((r1 + 0x8u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], ctx->vfp.s[10]);
    ctx->vfp.f[34] = (ctx->vfp.f[6] - ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[7] - ctx->vfp.f[35]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.f[32] = (ctx->vfp.f[4] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[5] - ctx->vfp.f[33]);
    if (rc_cond(cpsr, 12u)) goto L_018934;
    r1 = (r0) + (0x11800u);
    ctx->vfp.u64[3] = ctx->vfp.u64[5] | ctx->vfp.u64[5];
    r1 = (r1) + (0x288u);
    ctx->vfp.u[12] = rc_rd32((r1));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[12], ctx->vfp.s[10]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 9u)) { ctx->vfp.u64[3] = ctx->vfp.u64[6] | ctx->vfp.u64[6]; }
L_018934:;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[8]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_01895C;
    r1 = (r0) + (0x11000u);
    ctx->vfp.u64[2] = ctx->vfp.u64[4] | ctx->vfp.u64[4];
    r1 = (r1) + (0xA90u);
    ctx->vfp.u[10] = rc_rd32((r1));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[10], ctx->vfp.s[8]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 9u)) { ctx->vfp.u64[2] = ctx->vfp.u64[5] | ctx->vfp.u64[5]; }
L_01895C:;
    ctx->vfp.f[4] = (ctx->vfp.f[4] - ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[5] - ctx->vfp.f[33]);
    r1 = 0x1A64u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    ctx->vfp.f[6] = (ctx->vfp.f[6] - ctx->vfp.f[34]); ctx->vfp.f[7] = (ctx->vfp.f[7] - ctx->vfp.f[35]);
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->vfp.s[2] = (ctx->vfp.s[4] / ctx->vfp.s[2]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[2]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[3];
    ctx->vfp.s[0] = (ctx->vfp.s[6] / ctx->vfp.s[0]);
    r1 = ctx->vfp.u[2];
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[32] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_018996(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x1A5Cu;
    r2 = (r2 & 0xFFFFu) | 0x00010000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0189D0;
    r3 = (r2) + (((r2) << 2u));
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r0 = (r0) + (((r3) << 2u));
    r3 = 0xCEAAu;
    r0 = (r0) + (r3);
L_0189B4:;
    { uint32_t _v = rc_rd16((r0)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0189C8;
    { uint32_t _v = rc_rd16((r0 - 0x2u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 13u)) { { uint32_t _v = rc_rd32((r0 - 0xAu)); r0 = _v; } }
    if (rc_cond(cpsr, 13u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_0189C8:;
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x14u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0189B4;
L_0189D0:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0189D4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = (sp) - (0x20u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); }
    ctx->vfp.u[18] = rc_rd32((r2));
    ctx->vfp.u[10] = rc_rd32((r1 + 0xCu));
    ctx->vfp.u[20] = rc_rd32((r2 + 0x4u));
    ctx->vfp.u[6] = rc_rd32((r1 + 0x10u));
    ctx->vfp.f[34] = (ctx->vfp.f[18] * ctx->vfp.f[10]); ctx->vfp.f[35] = (ctx->vfp.f[19] * ctx->vfp.f[11]);
    ctx->vfp.u[16] = rc_rd32((r2 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[20] * ctx->vfp.f[6]); ctx->vfp.f[33] = (ctx->vfp.f[21] * ctx->vfp.f[7]);
    ctx->vfp.u[0] = rc_rd32((r1 + 0x14u));
    ctx->vfp.u[2] = rc_rd32(((slide + 0x018A08u) + 0xD0u));
    ctx->vfp.u[14] = rc_rd32((r2 + 0x18u));
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[16] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[17] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[34]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[35]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[3]);
    ctx->vfp.f[22] = (ctx->vfp.f[32] - ctx->vfp.f[14]); ctx->vfp.f[23] = (ctx->vfp.f[33] - ctx->vfp.f[15]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[22], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_018A6C;
    ctx->vfp.u[8] = rc_rd32((r1));
    ctx->vfp.u[4] = rc_rd32((r1 + 0x4u));
    ctx->vfp.f[34] = (ctx->vfp.f[18] * ctx->vfp.f[8]); ctx->vfp.f[35] = (ctx->vfp.f[19] * ctx->vfp.f[9]);
    ctx->vfp.u[12] = rc_rd32((r1 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[20] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[21] * ctx->vfp.f[5]);
    ctx->vfp.f[36] = (ctx->vfp.f[16] * ctx->vfp.f[12]); ctx->vfp.f[37] = (ctx->vfp.f[17] * ctx->vfp.f[13]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[3]);
    ctx->vfp.f[14] = (ctx->vfp.f[32] - ctx->vfp.f[14]); ctx->vfp.f[15] = (ctx->vfp.f[33] - ctx->vfp.f[15]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[14], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) goto L_018A6C;
    ctx->vfp.f[16] = (ctx->vfp.f[14] - ctx->vfp.f[22]); ctx->vfp.f[17] = (ctx->vfp.f[15] - ctx->vfp.f[23]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[16], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 1u)) goto L_018A7A;
L_018A6C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_018A6E:;
    r4 = sp;
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); }
    r4 = rc_sub_f(&cpsr, r7, 0x4u, 0u);
    sp = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_018A7A:;
    ctx->vfp.u[18] = rc_rd32(((slide + 0x018A7Cu) + 0x60u));
    ctx->vfp.f[10] = (ctx->vfp.f[10] - ctx->vfp.f[8]); ctx->vfp.f[11] = (ctx->vfp.f[11] - ctx->vfp.f[9]);
    ctx->vfp.f[6] = (ctx->vfp.f[6] - ctx->vfp.f[4]); ctx->vfp.f[7] = (ctx->vfp.f[7] - ctx->vfp.f[5]);
    ctx->vfp.f[14] = (ctx->vfp.f[14] * ctx->vfp.f[18]); ctx->vfp.f[15] = (ctx->vfp.f[15] * ctx->vfp.f[19]);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[12]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[13]);
    rc_wr32((r0 + 0x24u), ctx->vfp.u[10]);
    rc_wr32((r0 + 0x28u), ctx->vfp.u[6]);
    ctx->vfp.s[14] = (ctx->vfp.s[14] / ctx->vfp.s[16]);
    ctx->vfp.f[32] = (ctx->vfp.f[14] * ctx->vfp.f[10]); ctx->vfp.f[33] = (ctx->vfp.f[15] * ctx->vfp.f[11]);
    rc_wr32((r0 + 0x2Cu), ctx->vfp.u[0]);
    ctx->vfp.f[34] = (ctx->vfp.f[14] * ctx->vfp.f[6]); ctx->vfp.f[35] = (ctx->vfp.f[15] * ctx->vfp.f[7]);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[36] = (ctx->vfp.f[14] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[15] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[3]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[3]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[2]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[3]);
    ctx->vfp.f[0] = (ctx->vfp.f[8] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[9] + ctx->vfp.f[33]);
    ctx->vfp.f[4] = (ctx->vfp.f[4] + ctx->vfp.f[34]); ctx->vfp.f[5] = (ctx->vfp.f[5] + ctx->vfp.f[35]);
    ctx->vfp.f[2] = (ctx->vfp.f[12] + ctx->vfp.f[36]); ctx->vfp.f[3] = (ctx->vfp.f[13] + ctx->vfp.f[37]);
    rc_wr32((r3), ctx->vfp.u[0]);
    rc_wr32((r3 + 0x4u), ctx->vfp.u[4]);
    rc_wr32((r3 + 0x8u), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_018A6E;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_018AE0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = (sp) - (0x40u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); r4 = _a + 32u; }
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[12]); rc_wr64(_a + 8u, ctx->vfp.u64[13]); rc_wr64(_a + 16u, ctx->vfp.u64[14]); rc_wr64(_a + 24u, ctx->vfp.u64[15]); }
    ctx->vfp.u[0] = rc_rd32((r1 + 0xCu));
    ctx->vfp.u[14] = rc_rd32((r1));
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    ctx->vfp.u[10] = rc_rd32((r1 + 0x4u));
    ctx->vfp.u[8] = rc_rd32((r1 + 0x8u));
    ctx->vfp.u[12] = rc_rd32((r1 + 0x10u));
    r9 = ctx->vfp.u[0];
    r9 = (r2) + (((r9) << 2u));
    ctx->vfp.u[0] = rc_rd32((r9));
    ctx->vfp.f[2] = (ctx->vfp.f[0] - ctx->vfp.f[14]); ctx->vfp.f[3] = (ctx->vfp.f[1] - ctx->vfp.f[15]);
    rc_wr32((r0), ctx->vfp.u[2]);
    ctx->vfp.u[0] = rc_rd32((r9 + 0x4u));
    ctx->vfp.f[4] = (ctx->vfp.f[0] - ctx->vfp.f[10]); ctx->vfp.f[5] = (ctx->vfp.f[1] - ctx->vfp.f[11]);
    rc_wr32((r0 + 0x4u), ctx->vfp.u[4]);
    ctx->vfp.u[0] = rc_rd32((r9 + 0x8u));
    ctx->vfp.f[6] = (ctx->vfp.f[0] - ctx->vfp.f[8]); ctx->vfp.f[7] = (ctx->vfp.f[1] - ctx->vfp.f[9]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[12]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[13];
    rc_wr32((r0 + 0x8u), ctx->vfp.u[6]);
    r9 = ctx->vfp.u[0];
    r9 = (r2) + (((r9) << 2u));
    ctx->vfp.u[0] = rc_rd32((r9));
    ctx->vfp.f[12] = (ctx->vfp.f[0] - ctx->vfp.f[14]); ctx->vfp.f[13] = (ctx->vfp.f[1] - ctx->vfp.f[15]);
    rc_wr32((r0 + 0xCu), ctx->vfp.u[12]);
    ctx->vfp.f[32] = (ctx->vfp.f[6] * ctx->vfp.f[12]); ctx->vfp.f[33] = (ctx->vfp.f[7] * ctx->vfp.f[13]);
    ctx->vfp.u[0] = rc_rd32((r9 + 0x4u));
    ctx->vfp.f[16] = (ctx->vfp.f[0] - ctx->vfp.f[10]); ctx->vfp.f[17] = (ctx->vfp.f[1] - ctx->vfp.f[11]);
    rc_wr32((r0 + 0x10u), ctx->vfp.u[16]);
    ctx->vfp.u[0] = rc_rd32((r9 + 0x8u));
    ctx->vfp.f[18] = (ctx->vfp.f[0] - ctx->vfp.f[8]); ctx->vfp.f[19] = (ctx->vfp.f[1] - ctx->vfp.f[9]);
    ctx->vfp.u[0] = rc_rd32(((slide + 0x018B6Cu) + 0x1A0u));
    ctx->vfp.f[34] = (ctx->vfp.f[18] * ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[19] * ctx->vfp.f[3]);
    rc_wr32((r0 + 0x14u), ctx->vfp.u[18]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] - ctx->vfp.f[34]); ctx->vfp.f[33] = (ctx->vfp.f[33] - ctx->vfp.f[35]);
    ctx->vfp.f[34] = (ctx->vfp.f[18] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[19] * ctx->vfp.f[5]);
    ctx->vfp.f[20] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[21] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[6] * ctx->vfp.f[16]); ctx->vfp.f[33] = (ctx->vfp.f[7] * ctx->vfp.f[17]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[2] * ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[3] * ctx->vfp.f[17]);
    ctx->vfp.f[22] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[23] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[12] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[13] * ctx->vfp.f[5]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    rc_wr32((r0 + 0x30u), ctx->vfp.u[22]);
    rc_wr32((r0 + 0x34u), ctx->vfp.u[20]);
    ctx->vfp.f[24] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[25] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 + 0x38u), ctx->vfp.u[24]);
    ctx->vfp.u[26] = rc_rd32((r3));
    ctx->vfp.u[28] = rc_rd32((r3 + 0x4u));
    ctx->vfp.f[34] = (ctx->vfp.f[22] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[23] * ctx->vfp.f[27]);
    ctx->vfp.u[30] = rc_rd32((r3 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[20] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[21] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[24] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[25] * ctx->vfp.f[31]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[34]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[35]);
    ctx->vfp.f[20] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[21] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[20], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 5u)) goto L_018BE0;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    goto L_018CF8;
L_018BE0:;
    ctx->vfp.u[20] = rc_rd32((r1 + 0x14u));
    ctx->vfp.u[20] = (uint32_t)(int32_t)ctx->vfp.f[20]; ctx->vfp.u[21] = (uint32_t)(int32_t)ctx->vfp.f[21];
    r1 = ctx->vfp.u[20];
    r1 = (r2) + (((r1) << 2u));
    ctx->vfp.u[20] = rc_rd32((r1));
    ctx->vfp.f[14] = (ctx->vfp.f[20] - ctx->vfp.f[14]); ctx->vfp.f[15] = (ctx->vfp.f[21] - ctx->vfp.f[15]);
    ctx->vfp.f[36] = (ctx->vfp.f[14] * ctx->vfp.f[16]); ctx->vfp.f[37] = (ctx->vfp.f[15] * ctx->vfp.f[17]);
    rc_wr32((r0 + 0x18u), ctx->vfp.u[14]);
    ctx->vfp.u[20] = rc_rd32((r1 + 0x4u));
    ctx->vfp.f[10] = (ctx->vfp.f[20] - ctx->vfp.f[10]); ctx->vfp.f[11] = (ctx->vfp.f[21] - ctx->vfp.f[11]);
    rc_wr32((r0 + 0x1Cu), ctx->vfp.u[10]);
    ctx->vfp.f[32] = (ctx->vfp.f[12] * ctx->vfp.f[10]); ctx->vfp.f[33] = (ctx->vfp.f[13] * ctx->vfp.f[11]);
    ctx->vfp.u[20] = rc_rd32((r1 + 0x8u));
    ctx->vfp.f[34] = (ctx->vfp.f[18] * ctx->vfp.f[10]); ctx->vfp.f[35] = (ctx->vfp.f[19] * ctx->vfp.f[11]);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[8] = (ctx->vfp.f[20] - ctx->vfp.f[8]); ctx->vfp.f[9] = (ctx->vfp.f[21] - ctx->vfp.f[9]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] - ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] - ctx->vfp.f[37]);
    ctx->vfp.f[36] = (ctx->vfp.f[18] * ctx->vfp.f[14]); ctx->vfp.f[37] = (ctx->vfp.f[19] * ctx->vfp.f[15]);
    ctx->vfp.f[38] = (ctx->vfp.f[8] * ctx->vfp.f[16]); ctx->vfp.f[39] = (ctx->vfp.f[9] * ctx->vfp.f[17]);
    ctx->vfp.f[40] = (ctx->vfp.f[8] * ctx->vfp.f[12]); ctx->vfp.f[41] = (ctx->vfp.f[9] * ctx->vfp.f[13]);
    rc_wr32((r0 + 0x20u), ctx->vfp.u[8]);
    ctx->vfp.f[12] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[13] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[38] - ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[39] - ctx->vfp.f[35]);
    ctx->vfp.f[32] = (ctx->vfp.f[36] - ctx->vfp.f[40]); ctx->vfp.f[33] = (ctx->vfp.f[37] - ctx->vfp.f[41]);
    ctx->vfp.f[16] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[17] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.f[18] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[19] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 + 0x30u), ctx->vfp.u[16]);
    rc_wr32((r0 + 0x34u), ctx->vfp.u[18]);
    rc_wr32((r0 + 0x38u), ctx->vfp.u[12]);
    ctx->vfp.u[20] = rc_rd32((r3));
    ctx->vfp.u[22] = rc_rd32((r3 + 0x4u));
    ctx->vfp.f[34] = (ctx->vfp.f[16] * ctx->vfp.f[20]); ctx->vfp.f[35] = (ctx->vfp.f[17] * ctx->vfp.f[21]);
    ctx->vfp.u[24] = rc_rd32((r3 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[18] * ctx->vfp.f[22]); ctx->vfp.f[33] = (ctx->vfp.f[19] * ctx->vfp.f[23]);
    ctx->vfp.f[36] = (ctx->vfp.f[12] * ctx->vfp.f[24]); ctx->vfp.f[37] = (ctx->vfp.f[13] * ctx->vfp.f[25]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[12] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[13] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[12], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) goto L_018CF8;
    ctx->vfp.f[32] = (ctx->vfp.f[8] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[9] * ctx->vfp.f[5]);
    ctx->vfp.f[34] = (ctx->vfp.f[10] * ctx->vfp.f[6]); ctx->vfp.f[35] = (ctx->vfp.f[11] * ctx->vfp.f[7]);
    ctx->vfp.f[36] = (ctx->vfp.f[2] * ctx->vfp.f[10]); ctx->vfp.f[37] = (ctx->vfp.f[3] * ctx->vfp.f[11]);
    ctx->vfp.f[38] = (ctx->vfp.f[14] * ctx->vfp.f[4]); ctx->vfp.f[39] = (ctx->vfp.f[15] * ctx->vfp.f[5]);
    ctx->vfp.f[40] = (ctx->vfp.f[6] * ctx->vfp.f[14]); ctx->vfp.f[41] = (ctx->vfp.f[7] * ctx->vfp.f[15]);
    ctx->vfp.f[42] = (ctx->vfp.f[8] * ctx->vfp.f[2]); ctx->vfp.f[43] = (ctx->vfp.f[9] * ctx->vfp.f[3]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[38] - ctx->vfp.f[36]); ctx->vfp.f[35] = (ctx->vfp.f[39] - ctx->vfp.f[37]);
    ctx->vfp.f[36] = (ctx->vfp.f[42] - ctx->vfp.f[40]); ctx->vfp.f[37] = (ctx->vfp.f[43] - ctx->vfp.f[41]);
    ctx->vfp.f[4] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[5] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.f[6] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[7] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    rc_wr32((r0 + 0x30u), ctx->vfp.u[4]);
    rc_wr32((r0 + 0x34u), ctx->vfp.u[6]);
    rc_wr32((r0 + 0x38u), ctx->vfp.u[2]);
    ctx->vfp.u[8] = rc_rd32((r3));
    ctx->vfp.u[10] = rc_rd32((r3 + 0x4u));
    ctx->vfp.f[34] = (ctx->vfp.f[4] * ctx->vfp.f[8]); ctx->vfp.f[35] = (ctx->vfp.f[5] * ctx->vfp.f[9]);
    ctx->vfp.u[12] = rc_rd32((r3 + 0x8u));
    ctx->vfp.f[32] = (ctx->vfp.f[6] * ctx->vfp.f[10]); ctx->vfp.f[33] = (ctx->vfp.f[7] * ctx->vfp.f[11]);
    ctx->vfp.f[36] = (ctx->vfp.f[2] * ctx->vfp.f[12]); ctx->vfp.f[37] = (ctx->vfp.f[3] * ctx->vfp.f[13]);
    ctx->vfp.u[2]=0x0u; ctx->vfp.u[3]=0x0u;
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) { r1 = 0x1u; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_018CF8:;
    r4 = sp;
    r0 = r1;
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; }
    { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); }
    r4 = rc_sub_f(&cpsr, r7, 0x4u, 0u);
    sp = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_018D10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x40u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); r4 = _a + 32u; }
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[12]); rc_wr64(_a + 8u, ctx->vfp.u64[13]); rc_wr64(_a + 16u, ctx->vfp.u64[14]); rc_wr64(_a + 24u, ctx->vfp.u64[15]); }
    sp = (sp) - (0x50u);
    r6 = r0;
    r0 = r1;
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r0 = _a + 16u; }
    r5 = (sp) + (0x38u);
    ctx->vfp.f[16] = (float)(int32_t)ctx->vfp.u[32]; ctx->vfp.f[17] = (float)(int32_t)ctx->vfp.u[33]; ctx->vfp.f[18] = (float)(int32_t)ctx->vfp.u[34]; ctx->vfp.f[19] = (float)(int32_t)ctx->vfp.u[35];
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); r5 = _a + 16u; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[20] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[21] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r5), ctx->vfp.u[20]);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[22] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[23] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[22]);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r5 = _v; }
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((r2)); r9 = _v; }
    ctx->vfp.u[2] = r4;
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r4 = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r5 = 0x1A58u;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r5 = (r5 & 0xFFFFu) | 0x00010000u;
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    { uint32_t _v = rc_rd32((r6 + r5)); r8 = _v; }
    r12 = ctx->vfp.u[0];
    r10 = ctx->vfp.u[2];
    lr = ctx->vfp.u[4];
    ctx->vfp.u[0] = r4;
    ctx->vfp.u[2] = r0;
    r0 = (r8) - (0x3u);
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    ctx->vfp.u[0] = r9;
    ctx->vfp.f[26] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[27] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[28] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[29] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 11u)) goto L_018F68;
    ctx->vfp.f[6]=(float)-1.0; ctx->vfp.f[7]=(float)-1.0;
    rc_wr32((sp + 0x1Cu), r1);
    r1 = 0xCF4Cu;
    ctx->vfp.u[30] = rc_rd32(((slide + 0x018DCCu) + 0x234u));
    r1 = (r1) + (r6);
    r11 = 0x0u;
    r4 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x30u), r1);
    r1 = (r6) + (0x3Cu);
    rc_wr64((sp + 0x8u), ctx->vfp.u64[21]);
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0x14u), lr);
    rc_wr32((sp + 0x18u), r12);
    rc_wr32((sp + 0x20u), r2);
    rc_wr32((sp + 0x24u), r3);
    rc_wr32((sp + 0x34u), r1);
L_018DF2:;
    ctx->vfp.u[24] = ctx->vfp.u[6];
    r0 = rc_add_f(&cpsr, r0, 0x36u, 0u);
    rc_wr32((sp + 0x2Cu), r11);
    rc_wr32((sp + 0x28u), r4);
L_018DFE:;
    r5 = r0;
    r0 = 0x5556u;
    r10 = r8;
    r8 = (r5) - (0x36u);
    r0 = (r0 & 0xFFFFu) | 0x55550000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r0) ) >> 32);
    r4 = (r0) + (((r0) >> 31u));
    r0 = r6;
    r1 = r4;
    lr = slide + 0x018E1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018996(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) goto L_018ED6;
    r0 = (r6) + (((r4) << 5u));
    r1 = 0x38ACu;
    r11 = (r0) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r3 = _v; }
    r1 = (sp) + (0x38u);
    r0 = r6;
    r2 = r11;
    lr = slide + 0x018E3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0189D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_018ED6;
    { uint32_t _v = rc_rds16((r6 + ((r5) << 1u))); r0 = _v; }
    r3 = r11;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = (r6) + (((r10) << 1u));
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r6 + 0x48u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r0 + 0x68u)); r1 = _v; }
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r6 + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rds16((r0 + 0x6Au)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = r6;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r6 + 0x50u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x018E85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018AE0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_018ED6;
    ctx->vfp.u[6] = ctx->vfp.u[17];
    ctx->vfp.u[2] = rc_rd32((r6 + 0x3Cu));
    ctx->vfp.u[0] = rc_rd32((r6 + 0x40u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], 0.0f);
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[17]);
    ctx->vfp.u[4] = rc_rd32((r6 + 0x44u));
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.f[36] = (ctx->vfp.f[4] - ctx->vfp.f[18]); ctx->vfp.f[37] = (ctx->vfp.f[5] - ctx->vfp.f[19]);
    ctx->vfp.f[32] = (ctx->vfp.f[0] - ctx->vfp.f[6]); ctx->vfp.f[33] = (ctx->vfp.f[1] - ctx->vfp.f[7]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[6] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[7] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    rc_wr32((r6 + 0x54u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) goto L_018EE4;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_018EE4;
L_018ED6:;
    r0 = rc_sub_f(&cpsr, r5, 0x3u, 0u);
    r1 = (r5) - (0x39u);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_018DFE;
    goto L_018F02;
L_018EE4:;
    r0 = (r5) - (0x39u);
    rc_wr32((r6 + 0x5Cu), ctx->vfp.u[2]);
    rc_wr32((r6 + 0x60u), ctx->vfp.u[0]);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    rc_wr32((r6 + 0x64u), ctx->vfp.u[4]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_018DF2;
    goto L_018F08;
L_018F02:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r11 = _v; }
L_018F08:;
    (void)rc_sub_f(&cpsr, r4, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_018F6C;
    { uint32_t _v = rc_rd32((r11)); lr = _v; }
    ctx->vfp.u[32]=0x45000000u; ctx->vfp.u[33]=0x45000000u;
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x8u)); r12 = _v; }
    ctx->vfp.u[34] = lr; ctx->vfp.u[35] = lr;
    ctx->vfp.u[0] = rc_rd32((r6 + 0x5Cu));
    ctx->vfp.u[36] = r10; ctx->vfp.u[37] = r10;
    ctx->vfp.u[2] = rc_rd32((r6 + 0x60u));
    ctx->vfp.u[38] = r12; ctx->vfp.u[39] = r12;
    ctx->vfp.u[4] = rc_rd32((r6 + 0x64u));
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r3 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[38] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[39] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    rc_wr32((r0), r4);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[30]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[31]);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[28] = (ctx->vfp.f[0] + ctx->vfp.f[34]); ctx->vfp.f[29] = (ctx->vfp.f[1] + ctx->vfp.f[35]);
    ctx->vfp.f[26] = (ctx->vfp.f[2] + ctx->vfp.f[36]); ctx->vfp.f[27] = (ctx->vfp.f[3] + ctx->vfp.f[37]);
    ctx->vfp.f[42] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[43] = (ctx->vfp.f[5] + ctx->vfp.f[33]);
    goto L_018F84;
L_018F68:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_018F84;
L_018F6C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r12 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); lr = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r10 = _v; }
    ctx->vfp.u64[21] = rc_rd64((sp + 0x8u));
L_018F84:;
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[20]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[21];
    r5 = r1;
    ctx->vfp.u[32] = (uint32_t)(int32_t)ctx->vfp.f[16]; ctx->vfp.u[33] = (uint32_t)(int32_t)ctx->vfp.f[17]; ctx->vfp.u[34] = (uint32_t)(int32_t)ctx->vfp.f[18]; ctx->vfp.u[35] = (uint32_t)(int32_t)ctx->vfp.f[19];
    r4 = (sp) + (0x50u);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[22]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[23];
    ctx->vfp.u[4] = (uint32_t)(int32_t)ctx->vfp.f[28]; ctx->vfp.u[5] = (uint32_t)(int32_t)ctx->vfp.f[29];
    r6 = ctx->vfp.u[0];
    ctx->vfp.u[6] = (uint32_t)(int32_t)ctx->vfp.f[26]; ctx->vfp.u[7] = (uint32_t)(int32_t)ctx->vfp.f[27];
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r5 = _a + 16u; }
    ctx->vfp.u[8] = (uint32_t)(int32_t)ctx->vfp.f[42]; ctx->vfp.u[9] = (uint32_t)(int32_t)ctx->vfp.f[43];
    ctx->vfp.u[40] = lr; ctx->vfp.u[41] = lr;
    ctx->vfp.u[14] = (uint32_t)(int32_t)ctx->vfp.f[40]; ctx->vfp.u[15] = (uint32_t)(int32_t)ctx->vfp.f[41];
    ctx->vfp.u[36] = r10; ctx->vfp.u[37] = r10;
    ctx->vfp.u[12] = (uint32_t)(int32_t)ctx->vfp.f[36]; ctx->vfp.u[13] = (uint32_t)(int32_t)ctx->vfp.f[37];
    ctx->vfp.u[38] = r12; ctx->vfp.u[39] = r12;
    ctx->vfp.u[10] = (uint32_t)(int32_t)ctx->vfp.f[38]; ctx->vfp.u[11] = (uint32_t)(int32_t)ctx->vfp.f[39];
    rc_wr32((r5), r6);
    r6 = ctx->vfp.u[2];
    rc_wr32((r1 + 0x14u), r6);
    r1 = ctx->vfp.u[4];
    rc_wr32((r2), r1);
    r1 = ctx->vfp.u[6];
    rc_wr32((r2 + 0x4u), r1);
    r1 = ctx->vfp.u[8];
    rc_wr32((r2 + 0x8u), r1);
    r1 = ctx->vfp.u[14];
    rc_wr32((r3), r1);
    r1 = ctx->vfp.u[12];
    rc_wr32((r3 + 0x4u), r1);
    r1 = ctx->vfp.u[10];
    rc_wr32((r3 + 0x8u), r1);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; }
    { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019010(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r2 = (r0) + (0x11800u);
    { uint32_t _v = rc_rd32((r1)); r9 = _v; }
    lr = (r2) + (0x27Cu);
    r2 = (r0) + (0x11000u);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r12 = _v; }
    r1 = (r0) + (0x11800u);
    r1 = (r1) + (0x278u);
    r2 = (r2) + (0xA70u);
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    r3 = (r0) + (0x11800u);
    ctx->vfp.u[0] = rc_rd32((r2));
    r3 = (r3) + (0x284u);
    ctx->vfp.u[2] = rc_rd32((r1));
    ctx->vfp.u[6] = r9;
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[32]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[33]);
    ctx->vfp.u[10] = rc_rd32((lr));
    ctx->vfp.f[32] = (ctx->vfp.f[2] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[3] * ctx->vfp.f[33]);
    ctx->vfp.u[4] = rc_rd32((r3));
    ctx->vfp.f[12] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[13] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[34] = (ctx->vfp.f[10] - ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[11] - ctx->vfp.f[35]);
    ctx->vfp.f[32] = (ctx->vfp.f[4] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[5] - ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[10], ctx->vfp.s[12]);
    ctx->vfp.u[8] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[9] = (uint32_t)(int32_t)ctx->vfp.f[35];
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u[6] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[7] = (uint32_t)(int32_t)ctx->vfp.f[33];
    if (rc_cond(cpsr, 12u)) goto L_019090;
    r1 = (r0) + (0x11800u);
    r1 = (r1) + (0x288u);
    ctx->vfp.u[10] = rc_rd32((r1));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[10], ctx->vfp.s[12]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_019098;
L_019090:;
    ctx->vfp.u[10] = (uint32_t)(int32_t)ctx->vfp.f[10]; ctx->vfp.u[11] = (uint32_t)(int32_t)ctx->vfp.f[11];
    r9 = ctx->vfp.u[10];
L_019098:;
    r2 = ctx->vfp.u[6];
    r3 = ctx->vfp.u[8];
    ctx->vfp.u[6] = r12;
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) goto L_0190C8;
    r1 = (r0) + (0x11000u);
    r1 = (r1) + (0xA90u);
    ctx->vfp.u[4] = rc_rd32((r1));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_0190D0;
L_0190C8:;
    ctx->vfp.u[4] = (uint32_t)(int32_t)ctx->vfp.f[4]; ctx->vfp.u[5] = (uint32_t)(int32_t)ctx->vfp.f[5];
    r12 = ctx->vfp.u[4];
L_0190D0:;
    r1 = (r12) - (r2);
    ctx->vfp.u[4] = r1;
    r1 = (r9) - (r3);
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.u[6] = r1;
    r1 = 0x1A64u;
    r1 = (r1 & 0xFFFFu) | 0x00010000u;
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->vfp.s[2] = (ctx->vfp.s[4] / ctx->vfp.s[2]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[2]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[3];
    ctx->vfp.s[0] = (ctx->vfp.s[6] / ctx->vfp.s[0]);
    r1 = ctx->vfp.u[2];
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[32] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01911A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    if (r4 == 0u) goto L_01915C;
    r5 = r4;
    r5 = (r5 + 0xCu); r1 = rc_rd32(r5);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01915C;
    r1 = 0xDE1u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x019139u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r5;
    lr = slide + 0x019141u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 40u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r0 = _v; }
    if (r0 == 0u) goto L_01914A;
    lr = slide + 0x019149u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x10u), r6);
L_01914A:;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r0 = _v; }
    if (r0 == 0u) goto L_019156;
    lr = slide + 0x019153u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x14u), r0);
L_019156:;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r5), r0);
L_01915C:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01915E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x10u);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r10 = _v; }
    r5 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r8 = r3;
    r4 = r2;
    r6 = r1;
    rc_wr32((sp + 0xCu), r0);
    (void)rc_sub_f(&cpsr, r10, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_019186;
    r0 = r5;
    r1 = r6;
    lr = slide + 0x019187u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019186:;
    r1 = (sp) + (0xCu);
    r0 = r5;
    r2 = r4;
    lr = slide + 0x019191u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_0191B4;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0191B8;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    r1 = r6;
    rc_wr32((sp + 0x4u), r0);
    r0 = r5;
    r3 = r8;
    rc_wr32((sp), r10);
    lr = slide + 0x0191ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0191E2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0191B4;
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    goto L_0191D6;
L_0191B4:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_0191D6;
L_0191B8:;
    r1 = r2;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r0 = r5;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x50Au;
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), r8);
    rc_wr32((sp), r4);
    lr = slide + 0x0191D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0193C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = 0x1u; }
L_0191D6:;
    r0 = r4;
    sp = (sp) + (0x10u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0191E2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x1Cu);
    r4 = r2;
    r6 = r1;
    r5 = r0;
    if (r4 == 0u) goto L_01920C;
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019212;
    { uint32_t _v = rc_rd8((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r4 + 0x1u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x49u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_019218;
    r0 = ~(0x2u);
    goto L_01929C;
L_01920C:;
    r0 = ~(0x3u);
    goto L_01929C;
L_019212:;
    r0 = ~(0x1u);
    goto L_01929C;
L_019218:;
    { uint32_t _v = rc_rd8((r4 + 0x7u)); r9 = _v; }
    r8 = 0x8B99u;
    { uint32_t _v = rc_rd8((r4 + 0x6u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x5u)); r2 = _v; }
    r0 = (r0) | (((r9) << 8u));
    { uint32_t _v = rc_rd8((r4 + 0x3u)); r10 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x4u)); r1 = _v; }
    r0 = (r0) >> 1u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r10, 0x4u, 0u);
    if (rc_cond(cpsr, 0u)) { r8 = 0x8B94u; }
    rc_wr32((sp + 0x14u), r0);
    r0 = (r1) | (((r2) << 8u));
    rc_wr32((sp + 0x18u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    r11 = rc_lsl_r((r0), (r10));
    if (rc_cond(cpsr, 0u)) goto L_019258;
    r0 = (r4) + (0x8u);
    r1 = r3;
    r2 = r11;
    lr = slide + 0x019259u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019258:;
    r0 = r5;
    r1 = 0xDE1u;
    lr = slide + 0x019263u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r2 = _v; }
    r0 = r5;
    r1 = 0xDE1u;
    lr = slide + 0x01926Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    r1 = (r11) + (r4);
    r1 = rc_add_f(&cpsr, r1, 0x8u, 0u);
    rc_wr32((sp + 0x10u), r1);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r0 = (r2) * (r10);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r1);
    rc_wr32((sp), r2);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r3 = _v; }
    r0 = (r0) >> 3u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r0);
    r0 = 0xDE1u;
    lr = slide + 0x01929Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 36u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_01929C:;
    sp = (sp) + (0x1Cu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0192A6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x10Cu);
    r10 = 0xF012u;
    r11 = 0x0u;
    r10 = (r10 & 0xFFFFu) | 0x00080000u;
    r4 = r2;
    r10 = (r10) + ((slide + 0x0192C2u));
    r5 = r1;
    r6 = r0;
    { uint32_t _v = rc_rd32((r10)); r10 = _v; }
    { uint32_t _v = rc_rd32((r10)); r10 = _v; }
    rc_wr32((sp + 0x108u), r10);
    rc_wr32((sp + 0x4u), r11);
    lr = slide + 0x0192D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xB2C2u;
    r8 = (sp) + (0x8u);
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r2 = r4;
    r1 = (r1) + ((slide + 0x0192EAu));
    r0 = r8;
    lr = slide + 0x0192EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 169u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (sp) + (0x4u);
    r0 = r6;
    r2 = r8;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0192FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0134A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r5;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r11);
    lr = slide + 0x01930Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01932C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    if (r0 == 0u) goto L_019316;
    lr = slide + 0x019313u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x4u), r11);
L_019316:;
    { uint32_t _v = rc_rd32((sp + 0x108u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x10Cu); }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x01932Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01932C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r10 = r3;
    r8 = r2;
    r5 = r1;
    r6 = r0;
    lr = slide + 0x019343u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCF5u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    lr = slide + 0x01934Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 70u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r11 = _v; }
    r0 = r6;
    r1 = 0xDE1u;
    rc_wr32((r5), r10);
    rc_wr32((r5 + 0x4u), r11);
    lr = slide + 0x019365u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019364:;
    r0 = r4;
    lr = slide + 0x01936Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 59u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_019378;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x80u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019364;
    r0 = ~(0x1u);
    goto L_0193BC;
L_019378:;
    r0 = r6;
    r1 = 0xDE1u;
    r2 = r4;
    rc_wr32((r5 + 0xCu), r4);
    lr = slide + 0x019387u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1401u;
    rc_wr32((sp + 0x10u), r8);
    rc_wr32((sp + 0xCu), r0);
    r0 = 0x1908u;
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xDE1u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1908u;
    r3 = r10;
    rc_wr32((sp), r11);
    lr = slide + 0x0193AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 76u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x50Au;
    lr = slide + 0x0193B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019698(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x0193BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_0193BC:;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0193C6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x24u);
    r5 = r1;
    r8 = r3;
    r4 = r2;
    r11 = r0;
    if (r5 == 0u) goto L_0193EE;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0193F4;
    r0 = ~(0x1u);
    goto L_019404;
L_0193EE:;
    r0 = ~(0x3u);
    goto L_019404;
L_0193F4:;
    { uint32_t _v = rc_rd8((r5)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r5 + 0x1u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x49u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_01940C;
    r0 = ~(0x2u);
L_019404:;
    sp = (sp) + (0x24u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01940C:;
    { uint32_t _v = rc_rd8((r5 + 0x3u)); r6 = _v; }
    rc_wr16((r10 + 0x8u), r6);
    { uint32_t _v = rc_rd8((r5 + 0x5u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r5 + 0x4u)); r0 = _v; }
    r0 = (r0) | (((r1) << 8u));
    rc_wr32((r10), r0);
    { uint32_t _v = rc_rd8((r5 + 0x7u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r5 + 0x6u)); r0 = _v; }
    r0 = (r0) | (((r1) << 8u));
    rc_wr32((r10 + 0x4u), r0);
    { uint32_t _v = rc_rd8((r5 + 0x2u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_019446;
    r0 = rc_sub_f(&cpsr, r0, 0x7u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01946E;
    r1 = 0x259Eu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x019442u));
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r4 = _v; }
    goto L_019470;
L_019446:;
    (void)rc_sub_f(&cpsr, r6, 0x11u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_0194D2;
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_019562;
    r1 = 0x25ACu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x258Au;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x019464u));
    r2 = (r2) + ((slide + 0x019466u));
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r0 = _v; }
    goto L_019568;
L_01946E:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_019470:;
    r0 = r11;
    r1 = 0xDE1u;
    lr = slide + 0x01947Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
L_01947C:;
    r0 = r6;
    lr = slide + 0x019483u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 59u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_019490;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r0 = ~(0x1u);
    (void)rc_sub_f(&cpsr, r6, 0x80u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01947C;
    goto L_019404;
L_019490:;
    r0 = r11;
    r1 = 0xDE1u;
    r2 = r6;
    rc_wr32((r10 + 0xCu), r6);
    lr = slide + 0x0194A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x490u;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    r2 = (r5) + (0x8u);
    rc_wr32((sp + 0xCu), r2);
    r0 = rc_sub_f(&cpsr, r0, 0x8u, 0u);
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xDE1u;
    rc_wr32((sp), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x0194D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 35u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01968E;
L_0194D2:;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r1 = _v; }
    r2 = 0x8B95u;
    (void)rc_sub_f(&cpsr, r6, 0x4u, 0u);
    if (rc_cond(cpsr, 0u)) { r2 = 0x8B90u; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 3u)) { r3 = (r0) + (r2); }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    rc_wr32((sp + 0x14u), r3);
    if (rc_cond(cpsr, 0u)) goto L_0194FC;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r2 = rc_lsl_r((r0), (r6));
    r0 = (r5) + (0x8u);
    lr = slide + 0x0194FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0194FC:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    rc_wr32((sp + 0x18u), r6);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019618;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0195C2;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    r1 = r0;
    r0 = ((r1) >> 10u) & 0x3u;
    r2 = ((r1) >> 13u) & 0x7u;
    r6 = r1;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    r1 = rc_lsl_r((r1), (r3)); cpsr = rc_set_nz(cpsr, r1);
    r3 = rc_sub_f(&cpsr, r1, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019618;
    r3 = (r2) | (r0);
    r0 = ((r6) >> 7u) & 0x1u;
    r2 = rc_add_f(&cpsr, r1, 0x7u, 0u);
    r12 = (r3) | (r0);
    r1 = (r3) & (0x6u);
    r9 = 0x0u;
L_01953A:;
    r3 = rc_add_f(&cpsr, r5, r2, 0u);
    { uint32_t _v = rc_rd8((r5 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd8((r3 - 0x1u)); r6 = _v; }
    r0 = (r6) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    r0 = (r2) - (0x2u);
    if (rc_cond(cpsr, 0u)) { rc_wr8((r3 - 0x1u), r12); }
    if (rc_cond(cpsr, 0u)) { rc_wr8((r5 + r2), r9); }
    r2 = rc_sub_f(&cpsr, r2, 0xBu, 0u);
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    r2 = r0;
    if (rc_cond(cpsr, 12u)) goto L_01953A;
    goto L_019618;
L_019562:;
    r4 = 0x1908u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_019568:;
    rc_wr32((sp + 0x20u), r0);
    r0 = r11;
    r1 = 0xDE1u;
    lr = slide + 0x019575u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
L_019576:;
    r0 = r6;
    lr = slide + 0x01957Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 59u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01958A;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r0 = ~(0x1u);
    (void)rc_sub_f(&cpsr, r6, 0x80u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019576;
    goto L_019404;
L_01958A:;
    r0 = r11;
    r1 = 0xDE1u;
    r2 = r6;
    rc_wr32((r10 + 0xCu), r6);
    lr = slide + 0x01959Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r5) + (0x8u);
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    r2 = r4;
    rc_wr32((sp + 0x10u), r1);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r0);
    r0 = 0xDE1u;
    lr = slide + 0x0195C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 76u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01968E;
L_0195C2:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r0 = rc_lsl_r((r0), (r3)); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r0, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019618;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    r2 = (r1) >> 24u; cpsr = rc_set_nz(cpsr, r2);
    lr = (r1) >> 8u;
    rc_wr32((sp + 0x20u), r2);
    r2 = (r1) >> 16u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) & ~(0xFFu);
    rc_wr32((sp + 0x1Cu), r2);
L_0195DE:;
    r2 = rc_add_f(&cpsr, r5, r0, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x5u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x6u)); r9 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x7u)); r12 = _v; }
    r3 = (r6) | (((r3) << 8u));
    r3 = (r3) | (((r9) << 16u));
    r3 = (r3) | (((r12) << 24u));
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01960C;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    rc_wr8((r2 + 0x4u), r3);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    rc_wr8((r2 + 0x5u), lr);
    rc_wr8((r2 + 0x6u), r3);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r3 = _v; }
    rc_wr8((r2 + 0x7u), r3);
L_01960C:;
    r2 = rc_sub_f(&cpsr, r0, 0x4u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x8u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    r0 = r2;
    if (rc_cond(cpsr, 12u)) goto L_0195DE;
L_019618:;
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    r1 = 0xDE1u;
    rc_wr32((sp + 0x20u), r0);
    r0 = r11;
    { uint32_t _v = rc_rd32((r10)); r6 = _v; }
    lr = slide + 0x01962Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r6) * (r2);
    r1 = rc_lsl_r((r1), (r2)); cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r0 = (uint32_t)((int32_t)(r0) >> 3u); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) * (r2) + (r1);
    rc_wr32((sp + 0x20u), r0);
L_019642:;
    r0 = r6;
    lr = slide + 0x019649u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 59u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_019656;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r0 = ~(0x1u);
    (void)rc_sub_f(&cpsr, r6, 0x80u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019642;
    goto L_019404;
L_019656:;
    r0 = r11;
    r1 = 0xDE1u;
    r2 = r6;
    rc_wr32((r10 + 0xCu), r6);
    lr = slide + 0x019667u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r5) + (0x8u);
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = 0xDE1u;
    lr = slide + 0x01968Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 35u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x01968Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01968E:;
    r2 = r8;
    lr = slide + 0x019695u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019698(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_019404;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019698(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r2;
    cpsr = rc_set_nz(cpsr, (r4) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_0196B6;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x46180000u;
    r1 = 0x2801u;
    lr = slide + 0x0196B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0196B6:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x2u));
    if (rc_cond(cpsr, 0u)) goto L_0196D0;
    r2 = 0x400u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x46180000u;
    r1 = 0x2801u;
    lr = slide + 0x0196D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0196D0:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_0196E8;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x46180000u;
    r1 = 0x2800u;
    lr = slide + 0x0196E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0196E8:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_019702;
    r2 = 0x400u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x46180000u;
    r1 = 0x2800u;
    lr = slide + 0x019703u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019702:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x10u));
    if (rc_cond(cpsr, 0u)) goto L_01971A;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x461C0000u;
    r1 = 0x2801u;
    lr = slide + 0x01971Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01971A:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x20u));
    if (rc_cond(cpsr, 0u)) goto L_019734;
    r2 = 0x400u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x461C0000u;
    r1 = 0x2801u;
    lr = slide + 0x019735u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019734:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x40u));
    if (rc_cond(cpsr, 0u)) goto L_01974E;
    r2 = 0x800u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x461C0000u;
    r1 = 0x2801u;
    lr = slide + 0x01974Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01974E:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x80u));
    if (rc_cond(cpsr, 0u)) goto L_019768;
    r2 = 0xC00u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x461C0000u;
    r1 = 0x2801u;
    lr = slide + 0x019769u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019768:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x100u));
    if (rc_cond(cpsr, 0u)) goto L_019782;
    r2 = 0x2F00u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x47010000u;
    r1 = 0x2802u;
    lr = slide + 0x019783u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019782:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x200u));
    if (rc_cond(cpsr, 0u)) goto L_01979C;
    r2 = 0x400u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x46240000u;
    r1 = 0x2802u;
    lr = slide + 0x01979Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01979C:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x400u));
    if (rc_cond(cpsr, 0u)) goto L_0197B6;
    r2 = 0x2F00u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x47010000u;
    r1 = 0x2803u;
    lr = slide + 0x0197B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 77u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0197B6:;
    cpsr = rc_set_nz(cpsr, (r4) & (0x800u));
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r2 = 0x400u;
    r0 = 0xDE1u;
    r2 = (r2 & 0xFFFFu) | 0x46240000u;
    r1 = 0x2803u;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816D0(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0197D6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x40u);
    r8 = r0;
    r0 = 0xEAECu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r10 = r1;
    r0 = (r0) + ((slide + 0x0197F0u));
    r4 = r3;
    r5 = r2;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = (sp) + (0x30u);
    r1 = r6;
    lr = slide + 0x0197FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r5;
    ctx->vfp.u[4] = rc_rd32((sp + 0x3Cu));
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = rc_rd32((sp + 0x38u));
    ctx->vfp.u[0] = r4;
    { uint32_t _v = rc_rd32((r6 + 0x5Cu)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32((r6 + 0x74u));
    { uint32_t _v = rc_rd32((r6 + 0x60u)); r1 = _v; }
    ctx->vfp.f[36] = (ctx->vfp.f[4] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[5] * ctx->vfp.f[1]);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r5 = _v; }
    ctx->vfp.f[38] = (ctx->vfp.f[0] * ctx->vfp.f[2]); ctx->vfp.f[39] = (ctx->vfp.f[1] * ctx->vfp.f[3]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[36]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[37];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[38]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[39];
    r2 = ctx->vfp.u[0];
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    r2 = ctx->vfp.u[2];
    r0 = (r0) + (((r0) >> 31u));
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r1 = (r1) + (((r1) >> 31u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] + ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[35] + ctx->vfp.f[39]);
L_019864:;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r6, 0x400u, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = (r6) << 1u; }
    if (rc_cond(cpsr, 13u)) { (void)rc_sub_f(&cpsr, r6, r1, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_019864;
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r4 = r1;
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    rc_wr32((sp + 0x1Cu), r10);
    rc_wr32((sp + 0x20u), r8);
    r0 = ctx->vfp.u[0];
    rc_wr32((sp + 0x2Cu), r0);
    r0 = ctx->vfp.u[2];
    rc_wr32((sp + 0x18u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
L_019892:;
    r11 = r0;
    (void)rc_sub_f(&cpsr, r11, 0x400u, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = (r11) << 1u; }
    if (rc_cond(cpsr, 13u)) { (void)rc_sub_f(&cpsr, r11, r5, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_019892;
    r0 = (r6) * (r11);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x14u), r0);
    lr = slide + 0x0198AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = (r4) << 2u;
    r8 = r0;
    r0 = (r10) * (r5);
    rc_wr32((sp + 0x24u), r8);
    lr = slide + 0x0198C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    r4 = r0;
    r0 = r8;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x28u), r4);
    lr = slide + 0x0198CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1401u;
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x1908u;
    rc_wr32((sp), r0);
    r3 = r5;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    lr = slide + 0x0198E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 71u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01991C;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r8 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) - (((r6) << 2u));
    rc_wr32((sp + 0x2Cu), r2);
    r0 = (r8) - (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r5 = (r2) + (((r0) << 2u));
L_019906:;
    r0 = r5;
    r1 = r4;
    r2 = r10;
    lr = slide + 0x019911u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    r4 = (r4) + (r10);
    r8 = rc_sub_f(&cpsr, r8, 0x1u, 0u);
    r5 = (r5) + (r0);
    if (rc_cond(cpsr, 1u)) goto L_019906;
L_01991C:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r10 = _v; }
    r0 = r8;
    r1 = r10;
    lr = slide + 0x01992Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCF5u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x019937u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 70u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    r1 = 0xDE1u;
    rc_wr32((r10), r0);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    rc_wr32((r10 + 0x4u), r0);
    r0 = r8;
    lr = slide + 0x01994Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01994E:;
    r5 = r4;
    r4 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x80u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_019960;
    r0 = r4;
    lr = slide + 0x01995Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 59u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01994E;
L_019960:;
    (void)rc_sub_f(&cpsr, r5, 0x7Fu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01996A;
    r0 = ~(0x1u);
    goto L_0199C0;
L_01996A:;
    r0 = r8;
    r1 = 0xDE1u;
    r2 = r4;
    rc_wr32((r10 + 0xCu), r4);
    lr = slide + 0x01997Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r4 = _v; }
    r0 = 0x1401u;
    rc_wr32((sp + 0x10u), r4);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r0);
    r0 = 0x1908u;
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xDE1u;
    r2 = 0x1908u;
    r3 = r6;
    rc_wr32((sp), r11);
    lr = slide + 0x0199A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 76u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x505u;
    lr = slide + 0x0199ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019698(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x0199AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r4 == 0u) goto L_0199B6;
    r0 = r4;
    lr = slide + 0x0199B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0199B6:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    if (r0 == 0u) goto L_0199BE;
    lr = slide + 0x0199BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0199BE:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_0199C0:;
    sp = (sp) + (0x40u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0199C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0199D0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0199D2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0199D4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x18u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r3 = 0x2030u;
    r4 = sp;
    r3 = (r3 & 0xFFFFu) | 0x00070000u;
    r5 = 0xE8DAu;
    r5 = (r5 & 0xFFFFu) | 0x00080000u;
    r3 = (r3) + ((slide + 0x0199F8u));
    r5 = (r5) + ((slide + 0x0199FAu));
    { uint32_t _a = r3; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r3 = _a + 16u; }
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    rc_wr32((sp + 0x14u), r5);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r4 = _a + 16u; }
    rc_wr32((r4), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + 0x8u), r3);
    r3 = 0x7F4u;
    rc_wr32((sp + 0x4u), r1);
    r1 = (r0) + (((r1) << 2u));
    rc_wr32((sp + 0x8u), r2);
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r3)); r1 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xAu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_019A32;
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_019A32;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_019A38;
L_019A32:;
    r1 = sp;
    lr = slide + 0x019A39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019A4C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019A38:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x8u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x019A4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019A4C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r0) << 2u))); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_019C98;
    r0 = (r4) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r8 = _v; }
    switch (r1) { case 0u: goto L_019AEC; case 1u: goto L_019B46; case 2u: goto L_019B80; case 3u: goto L_019A7E; case 4u: goto L_019A7E; case 5u: goto L_019BA4; case 6u: goto L_019BC8; case 7u: goto L_019BDE; default: break; }
L_019A7E:;
    r2 = 0x7F4u;
    r1 = (r5) + (((r6) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    r10 = (r1) + (r2);
    { uint32_t _v = rc_rd32((r1 + r2)); r0 = _v; }
    if (r0 != 0u) goto L_019AB2;
    r0 = 0x1Cu; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x019A99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r10), r0);
    rc_wr32((r0 + 0xCu), r1);
    r1 = 0xFFFFu;
    rc_wr16((r0 + 0xAu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x10u), r1);
    rc_wr32((r0 + 0x14u), r1);
    rc_wr8((r0 + 0x18u), r1);
    rc_wr16((r0 + 0x8u), r1);
L_019AB2:;
    r1 = 0xE836u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    rc_wr16((r0 + 0xAu), r8);
    r1 = (r1) + ((slide + 0x019AC2u));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    { uint32_t _v = rc_rd32((r6 + ((r8) << 2u))); r0 = _v; }
    r1 = 0xAAE1u;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x019AD2u));
    lr = slide + 0x019AD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019FC6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_019C26;
    { uint32_t _v = rc_rd32((r6 + ((r8) << 2u))); r2 = _v; }
    r0 = r5;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    lr = slide + 0x019AEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0192A6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C88;
L_019AEC:;
    r2 = 0x98Cu;
    r0 = (r5) + (((r6) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r1 = _v; }
    if (r1 != 0u) goto L_019B2E;
    r6 = rc_add_f(&cpsr, r0, r2, 0u);
    r0 = 0x64u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x019B05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6), r1);
    rc_wr32((r1), r0);
    rc_wr32((r1 + 0x8u), r0);
    rc_wr32((r1 + 0x18u), r0);
    rc_wr32((r1 + 0x10u), r0);
    rc_wr32((r1 + 0x20u), r0);
    rc_wr32((r1 + 0x28u), r0);
    rc_wr32((r1 + 0x30u), r0);
    rc_wr32((r1 + 0x34u), r0);
    rc_wr32((r1 + 0x40u), r0);
    rc_wr16((r1 + 0x38u), r0);
    rc_wr8((r1 + 0x2Cu), r0);
    rc_wr8((r1 + 0x24u), r0);
    rc_wr16((r1 + 0x1Cu), r0);
    rc_wr16((r1 + 0xCu), r0);
    rc_wr16((r1 + 0x4u), r0);
    rc_wr16((r1 + 0x14u), r0);
L_019B2E:;
    r0 = 0xE7BEu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x019B3Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r2 = _v; }
    r0 = r5;
    lr = slide + 0x019B45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013F40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C20;
L_019B46:;
    r2 = 0xCD0u;
    r0 = (r5) + (((r6) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r1 = _v; }
    if (r1 != 0u) goto L_019B68;
    r6 = rc_add_f(&cpsr, r0, r2, 0u);
    r0 = 0xCu; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x019B5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6), r1);
    rc_wr32((r1), r0);
    rc_wr16((r1 + 0x4u), r0);
L_019B68:;
    r0 = 0xE784u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x019B74u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r2 = _v; }
    r0 = r5;
    lr = slide + 0x019B7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00CE3A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C20;
L_019B80:;
    r0 = 0xE768u;
    r1 = (r5) + (((r6) << 2u));
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x019B90u));
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = 0x1698u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r8) << 2u))); r1 = _v; }
    lr = slide + 0x019BA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_017340(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C20;
L_019BA4:;
    r0 = 0xE744u;
    r1 = (r5) + (((r6) << 2u));
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x019BB4u));
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = 0x16E0u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r8) << 2u))); r1 = _v; }
    lr = slide + 0x019BC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016CB0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C20;
L_019BC8:;
    r0 = (r5) + (0x400000u);
    r0 = (r0) + (0x16E0u);
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r0 = _v; }
    lr = slide + 0x019BDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016912(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C20;
L_019BDE:;
    r1 = 0x1740u;
    r0 = (r5) + (((r6) << 2u));
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    if (r2 != 0u) goto L_019C08;
    r10 = (r0) + (r1);
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x019BF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    rc_wr32((r10), r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    rc_wr32((r0), r1);
L_019C08:;
    r0 = 0xE6E2u;
    r1 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x019C16u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r2 = _v; }
    r0 = r5;
    lr = slide + 0x019C21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A01C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019C20:;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x3u, 0u);
    goto L_019C96;
L_019C26:;
    { uint32_t _v = rc_rd32((r6 + ((r8) << 2u))); r0 = _v; }
    r1 = 0xA982u;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x019C36u));
    lr = slide + 0x019C39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019FC6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_019C4E;
    { uint32_t _v = rc_rd32((r6 + ((r8) << 2u))); r2 = _v; }
    r0 = r5;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    lr = slide + 0x019C4Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019C88;
L_019C4E:;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019C68;
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_019C70;
    r0 = (r4) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    goto L_019C70;
L_019C68:;
    r0 = (r4) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
L_019C70:;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r0 = ~(0xFFu);
    { uint32_t _v = rc_rd32((r6 + ((r8) << 2u))); r2 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x019C89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01915E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019C88:;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = (r0) + (0x4u); }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) + (0x6u); }
L_019C96:;
    rc_wr32((r5 + 0x8u), r0);
L_019C98:;
    { uint32_t _v = rc_rd32((r4 + ((r0) << 2u))); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019CAE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x18u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r4 = r0;
    r0 = 0x1D52u;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r8 = 0xE5FCu;
    r8 = (r8 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x019CD6u));
    r8 = (r8) + ((slide + 0x019CD8u));
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r0 = _a + 16u; }
    r5 = sp;
    { uint32_t _v = rc_rd32((r8)); r8 = _v; }
    r3 = r5;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8)); r8 = _v; }
    rc_wr32((sp + 0x14u), r8);
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r3 = _a + 16u; }
    rc_wr32((r3), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r6 = _v; }
    rc_wr32((r4 + 0x8u), r0);
    r0 = r4;
    rc_wr32((sp + 0x4u), r1);
    r1 = r5;
    rc_wr32((sp + 0x8u), r2);
    lr = slide + 0x019D05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019A4C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x8u), r6);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r8, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x10u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; } }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x019D1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019D28(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = (r0) + (((r1) << 2u));
    r0 = 0x1Cu; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x019D37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x7F4u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r4 + r1), r0);
    r1 = 0xFFFFFFFFu;
    rc_wr32((r0 + 0xCu), r1);
    r1 = 0xFFFFu;
    rc_wr16((r0 + 0xAu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x10u), r1);
    rc_wr32((r0 + 0x14u), r1);
    rc_wr8((r0 + 0x18u), r1);
    rc_wr16((r0 + 0x8u), r1);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019D58(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r2 = 0xF74u;
    r1 = (r0) + (((r1) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r0 = _v; }
    if (r0 == 0u) goto L_019D84;
    r4 = rc_add_f(&cpsr, r1, r2, 0u);
    lr = slide + 0x019D73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010F38(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_019D84;
    lr = slide + 0x019D7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010E5C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    lr = slide + 0x019D81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_019D84:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019D86(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r3 = 0x7F4u;
    r2 = (r0) + (((r1) << 2u));
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r2 + r3)); r1 = _v; }
    if (r1 == 0u) goto L_019DB2;
    r4 = rc_add_f(&cpsr, r2, r3, 0u);
    lr = slide + 0x019DA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_019DB2;
    lr = slide + 0x019DA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    lr = slide + 0x019DAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_019DB2:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019DB4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x7F4u;
    r1 = (r0) + (((r1) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); return; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019DCE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x98Cu;
    r1 = (r0) + (((r1) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r0 = _v; }
    if (r0 == 0u) goto L_019DF6;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = rc_add_f(&cpsr, r1, r2, 0u);
    lr = slide + 0x019DE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013F88(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    lr = slide + 0x019DEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
L_019DF6:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019DF8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0xCD0u;
    r1 = (r0) + (((r1) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r0 = _v; }
    if (r0 == 0u) goto L_019E20;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = rc_add_f(&cpsr, r1, r2, 0u);
    lr = slide + 0x019E13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00CE80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    lr = slide + 0x019E19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
L_019E20:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019E22(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r0;
    r11 = r1;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r10 = _v; }
    (void)rc_add_f(&cpsr, r10, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_019E3E;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_019FC0;
L_019E3E:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x8u), r0);
    r8 = 0xF74u;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r6 = _v; }
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
    r0 = (r4) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r0 + r8)); r0 = _v; }
    if (r0 == 0u) goto L_019E7C;
    lr = slide + 0x019E5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010E5C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r5 = (r4) + (r8);
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + ((r0) << 2u))); r0 = _v; }
    lr = slide + 0x019E6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r5 + ((r0) << 2u)), r1);
    goto L_019E8C;
L_019E7C:;
    r0 = 0x180u;
    r5 = (r4) + (r8);
    lr = slide + 0x019E89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + ((r6) << 2u)), r0);
L_019E8C:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r6 = _v; }
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019E7C;
    lr = slide + 0x019E9Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010E10(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (r4) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + r8)); r8 = _v; }
    rc_wr32((r4 + 0x8u), r0);
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r8, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_019EDC;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_019EDC;
    r2 = 0x98Cu;
    r1 = (r4) + (((r1) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    if (r1 == 0u) goto L_019EDC;
    r0 = r8;
    lr = slide + 0x019EDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011470(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
L_019EDC:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x8u), r0);
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019F00;
    r0 = (r4) + (((r1) << 2u));
    r1 = 0xCD0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x019EFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011728(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
L_019F00:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x8u), r0);
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019F7E;
    (void)rc_sub_f(&cpsr, r10, 0x4u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019F60;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019F30;
    r0 = (r4) + (((r1) << 2u));
    r1 = 0x98Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x019F2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01172E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
L_019F30:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x8u), r0);
    (void)rc_sub_f(&cpsr, r10, 0x5u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019F60;
    (void)rc_sub_f(&cpsr, r10, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_019F7E;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019F7A;
    r0 = (r4) + (((r1) << 2u));
    r1 = 0x16E0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x019F5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011730(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_019F78;
L_019F60:;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r0 = _v; }
    r1 = 0x1740u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r0 = (r4) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x019F79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010F44(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_019F78:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
L_019F7A:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x8u), r0);
L_019F7E:;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_add_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_019FBA;
    r10 = 0x7F4u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
L_019F92:;
    r0 = (r4) + (((r1) << 2u));
    r1 = r6;
    { uint32_t _v = rc_rd32((r0 + r10)); r2 = _v; }
    r0 = r8;
    lr = slide + 0x019FA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011772(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xFu, 0u);
    r0 = (r0) + (0x1u);
    rc_wr32((r4 + 0x8u), r0);
    if (rc_cond(cpsr, 12u)) goto L_019FBA;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_add_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_019F92;
L_019FBA:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_019FC0:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_019FC6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r10 = r0;
    r8 = r1;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    r6 = 0xFFFFFFFFu;
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r8, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_01A014;
    r0 = r10;
    lr = slide + 0x019FE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039710(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r8;
    lr = slide + 0x019FF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039710(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r5 = rc_sub_f(&cpsr, r6, r4, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01A010;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_019FFA:;
    r0 = (r10) + (r6);
    r1 = r8;
    r2 = r4;
    lr = slide + 0x01A007u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 161u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01A014;
    r0 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, r5, 0u);
    r6 = r0;
    if (rc_cond(cpsr, 11u)) goto L_019FFA;
L_01A010:;
    r6 = 0xFFFFFFFFu;
L_01A014:;
    r0 = r6;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A01C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x4u);
    r4 = r0;
    r8 = 0x1740u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r6 = (r4) + (((r1) << 2u));
    rc_wr32((sp), r0);
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r6 + r8)); r1 = _v; }
    r5 = r2;
    if (r1 == 0u) goto L_01A06C;
    r0 = r1;
    lr = slide + 0x01A047u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01ADE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = sp;
    r0 = r4;
    r2 = r5;
    lr = slide + 0x01A051u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01A06A;
    r3 = 0x490u;
    r0 = (r6) + (r8);
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    lr = slide + 0x01A069u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01AC58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01A06C;
L_01A06A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_01A06C:;
    sp = (sp) + (0x4u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A074(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    { uint32_t _v = rc_rd32((r1)); lr = _v; }
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r12 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r9 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r4); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r5 << 32) | r3)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r9); r3 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r1 = _v; }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r6) << 20u));
    r1 = (r1) + (r2);
    rc_wr32((r0 + 0x4u), r1);
    r1 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r5) << 20u));
    r1 = (r1) + (r4);
    rc_wr32((r0), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A0B4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    { uint32_t _v = rc_rd32((r1)); lr = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r1); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(lr); r1 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r5); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r2 << 32) | r1)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r9); r1 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x4u), r3);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r2) << 20u));
    rc_wr32((r0), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A0EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r4 = _v; }
    r8 = r0;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r10 = _v; }
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r10;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[1] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.s[0] = sqrtf(ctx->vfp.s[0]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r5 = ctx->vfp.u[0];
    if (r5 == 0u) goto L_01A180;
    r1 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r1);
    r6 = (uint32_t)((int32_t)(r5) >> 31u); cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    r1 = (r1) | (((r0) >> 20u));
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r3 = r6;
    lr = slide + 0x01A14Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r0);
    r0 = (uint32_t)((int32_t)(r4) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) | (((r4) >> 20u));
    r0 = (r4) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r5;
    r3 = r6;
    lr = slide + 0x01A163u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r10) >> 31u);
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) | (((r10) >> 20u));
    r0 = (r10) << 12u;
    r2 = r5;
    r3 = r6;
    lr = slide + 0x01A17Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x8u), r0);
L_01A180:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A186(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[1] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.s[0] = sqrtf(ctx->vfp.s[0]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r0 = ctx->vfp.u[0];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A1C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r11 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r10 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r12 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r8 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r11); r6 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); lr = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r5 << 32) | r6)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r10); r6 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r5 << 32) | r6)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r8); r6 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r11); r4 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r12 << 32) | r3)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r12 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x20u)); lr = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r1 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r9 << 32) | r4)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r10); r4 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r12 << 32) | r3)) + (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r12 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r9 << 32) | r4)) + (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r8); r4 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = (r6) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r5) << 20u));
    rc_wr32((r0 + 0x8u), r1);
    r1 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r12) << 20u));
    rc_wr32((r0), r1);
    r1 = (r4) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r9) << 20u));
    rc_wr32((r0 + 0x4u), r1);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A236(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); lr = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r5); r12 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r10 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r2 << 32) | r3)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r8); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r2 << 32) | r3)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r4); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r5); r5 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r5)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(lr); r5 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r6 = _v; }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) | (((r2) << 20u));
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r5)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r11); r5 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r9 << 32) | r12)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(lr); r12 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r10 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r9 << 32) | r12)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r11); r12 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r6 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r5 = _v; }
    r6 = (r6) | (((r4) << 20u));
    r6 = (r6) + (r5);
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r1 = _v; }
    rc_wr32((r0 + 0x8u), r6);
    r1 = (r1) + (r2);
    rc_wr32((r0), r1);
    r1 = (r12) >> 12u;
    r1 = (r1) | (((r9) << 20u));
    r1 = (r1) + (r5);
    rc_wr32((r0 + 0x4u), r1);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A2BC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r0 = ctx->vfp.u[0];
    r1 = ctx->vfp.u[2];
    lr = slide + 0x01A2DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 147u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x01A2E0u) + 0x14u));
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r2 = (r2) + (r4);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A2F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r10 = _v; }
    ctx->vfp.u[0] = r11;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r8 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r10;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.u[0] = r8;
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[38] * ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[39] * ctx->vfp.f[39]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[0] = (ctx->vfp.f[32] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[33] + ctx->vfp.f[35]);
    ctx->vfp.s[0] = sqrtf(ctx->vfp.s[0]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r5 = ctx->vfp.u[0];
    if (r5 == 0u) goto L_01A3B8;
    r1 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r1);
    r6 = (uint32_t)((int32_t)(r5) >> 31u); cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1) << 16u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    r1 = (r1) | (((r0) >> 16u));
    r0 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r0);
    r3 = r6;
    lr = slide + 0x01A36Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r0);
    r0 = (uint32_t)((int32_t)(r11) >> 31u);
    r0 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) | (((r11) >> 16u));
    r0 = (r11) << 16u;
    r2 = r5;
    r3 = r6;
    lr = slide + 0x01A387u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r10) >> 31u);
    r0 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) | (((r10) >> 16u));
    r0 = (r10) << 16u;
    r2 = r5;
    r3 = r6;
    lr = slide + 0x01A39Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x8u), r0);
    r0 = (uint32_t)((int32_t)(r8) >> 31u);
    r0 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) | (((r8) >> 16u));
    r0 = (r8) << 16u;
    r2 = r5;
    r3 = r6;
    lr = slide + 0x01A3B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0xCu), r0);
L_01A3B8:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A3CA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r8 = r0;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x200u;
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01A42E;
    r4 = 0x200u;
L_01A3E4:;
    r0 = (r4) + (0x400u);
    r6 = (uint32_t)((int32_t)(r6) >> 1u); cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x01A3EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01A3F6;
    r4 = rc_sub_f(&cpsr, r4, r6, 0u);
    goto L_01A3FA;
L_01A3F6:;
    if (rc_cond(cpsr, 13u)) goto L_01A400;
    r4 = (r4) + (r6);
L_01A3FA:;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01A3E4;
L_01A400:;
    r0 = (r4) + (0x400u);
    lr = slide + 0x01A409u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01A414;
    r4 = rc_sub_f(&cpsr, r4, 0xFu, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = 0x0u; }
L_01A414:;
    r5 = (r4) + (0xFu);
L_01A418:;
    r0 = (r4) + (0x400u);
    lr = slide + 0x01A421u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01A480;
    r0 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    r4 = r0;
    if (rc_cond(cpsr, 11u)) goto L_01A418;
    goto L_01A482;
L_01A42E:;
    r4 = 0x600u;
L_01A432:;
    r0 = (r4) + (0x400u);
    r6 = (uint32_t)((int32_t)(r6) >> 1u); cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x01A43Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01A444;
    r4 = rc_sub_f(&cpsr, r4, r6, 0u);
    goto L_01A448;
L_01A444:;
    if (rc_cond(cpsr, 13u)) goto L_01A44E;
    r4 = (r4) + (r6);
L_01A448:;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01A432;
L_01A44E:;
    r0 = (r4) + (0x400u);
    lr = slide + 0x01A457u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01A466;
    r4 = rc_add_f(&cpsr, r4, 0xFu, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x800u, 0u);
    if (rc_cond(cpsr, 10u)) { r4 = 0x7FFu; }
L_01A466:;
    r5 = (r4) - (0xFu);
L_01A46A:;
    r0 = (r4) + (0x400u);
    lr = slide + 0x01A473u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01A480;
    r0 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    r4 = r0;
    if (rc_cond(cpsr, 12u)) goto L_01A46A;
    goto L_01A482;
L_01A480:;
    r0 = r4;
L_01A482:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A488(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x15A8u;
    r0 &= 0x00000FFFu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    (void)rc_sub_f(&cpsr, r0, 0x400u, 0u);
    r1 = (r1) + ((slide + 0x01A49Cu));
    if (rc_cond(cpsr, 9u)) goto L_01A4A6;
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01A4AC;
    r0 = (0x800u) - (r0);
L_01A4A6:;
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01A4AC:;
    (void)rc_sub_f(&cpsr, r0, 0xC00u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01A4C2;
    r0 = (r1) + (((r0) << 2u));
    r1 = 0xE000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    goto L_01A4CA;
L_01A4C2:;
    r0 = (0x1000u) - (r0);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
L_01A4CA:;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A4CE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x1Cu);
    rc_wr32((sp + 0x14u), r3);
    r5 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xCu)); r6 = _v; }
    r11 = r0;
    { uint32_t _v = rc_rd32((r2)); r8 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r3 = _v; }
    rc_wr32((sp + 0x18u), r2);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r6); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r0); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r1); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r3); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r2) >> 16u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r6) << 16u));
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01A516;
    rc_wr32((sp + 0x10u), r1);
    goto L_01A52A;
L_01A516:;
    rc_wr32((sp + 0x10u), r1);
    r10 = (0x0u) - (r10);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r4 = rc_sub_f(&cpsr, 0x0u, r4, 0u);
    r8 = (0x0u) - (r8);
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r1 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((sp + 0x18u), r1);
L_01A52A:;
    rc_wr32((r11), r8);
    rc_wr32((r11 + 0x4u), r4);
    rc_wr32((r11 + 0x8u), r10);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    rc_wr32((r11 + 0xCu), r1);
    r1 = 0xF332u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01A5FA;
    rc_wr32((sp + 0xCu), r4);
    lr = slide + 0x01A54Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A3CA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    lr = slide + 0x01A551u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01A686;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (uint32_t)((int32_t)(r4) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    rc_wr32((sp + 0x8u), r2);
    r2 = r4;
    lr = slide + 0x01A56Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x01A571u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x4u), r0);
    r2 = r4;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    lr = slide + 0x01A583u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x01A587u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    rc_wr32((sp + 0x14u), r6);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r8 = _v; }
    r3 = (uint32_t)((int32_t)(r8) >> 31u);
    r2 = r8;
    rc_wr32((sp + 0x10u), r3);
    lr = slide + 0x01A5A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = r8;
    r3 = r6;
    lr = slide + 0x01A5C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0x4u), r0);
    r3 = r6;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r10 = r8;
    r2 = r10;
    lr = slide + 0x01A5DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0x8u), r0);
    r3 = r6;
    { uint32_t _v = rc_rd32((r5 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = r10;
    lr = slide + 0x01A5F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xCu), r0);
    goto L_01A68E;
L_01A5FA:;
    rc_wr32((sp + 0x8u), r10);
    { uint32_t _v = rc_rd32((r5)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r0 = (r8) - (r10);
    r8 = r11;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r11 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (uint32_t)((int32_t)(r11) >> 31u);
    r2 = r11;
    rc_wr32((sp + 0x4u), r3);
    lr = slide + 0x01A61Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r10);
    rc_wr32((r8), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r6 = _v; }
    r2 = r11;
    rc_wr32((sp + 0xCu), r5);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r5 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r6, 0u);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r10 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r5); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = r10;
    lr = slide + 0x01A63Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r6);
    rc_wr32((r8 + 0x4u), r0);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r2 = r11;
    r3 = r10;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r4, 0u);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r5); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    lr = slide + 0x01A657u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r4);
    rc_wr32((r8 + 0x8u), r0);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r2 = r11;
    r3 = r10;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r4, 0u);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r5); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    lr = slide + 0x01A671u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r4);
    rc_wr32((r8 + 0xCu), r0);
    r0 = r8;
    sp = (sp) + (0x1Cu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2F8(ctx); return; }
L_01A686:;
    { uint32_t _a = r5; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    { uint32_t _a = r11; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
L_01A68E:;
    sp = (sp) + (0x1Cu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A6A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x01A6AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x01A6B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ((slide + 0x01A6B8u) + 0x38u);
    ctx->vfp.u[36]=0x0u; ctx->vfp.u[37]=0x0u; ctx->vfp.u[38]=0x0u; ctx->vfp.u[39]=0x0u;
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    rc_wr32((r5 + 0x10u), r1);
    rc_wr32((r5 + 0x20u), r1);
    rc_wr32((r5 + 0x14u), r0);
    rc_wr32((r5 + 0x24u), r2);
    rc_wr32((r5 + 0x18u), r6);
    rc_wr32((r5 + 0x28u), r0);
    r0 = (r5) + (0x2Cu);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r5 + 0x1Cu), r1);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = 0x1000u;
    rc_wr32((r5 + 0x3Cu), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A700(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1330u;
    r0 &= 0x00000FFFu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    (void)rc_sub_f(&cpsr, r0, 0x400u, 0u);
    r1 = (r1) + ((slide + 0x01A714u));
    if (rc_cond(cpsr, 9u)) goto L_01A71E;
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01A724;
    r0 = (0x800u) - (r0);
L_01A71E:;
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    goto L_01A744;
L_01A724:;
    (void)rc_sub_f(&cpsr, r0, 0xC00u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01A73A;
    r0 = (r1) + (((r0) << 2u));
    r1 = 0xE000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    goto L_01A742;
L_01A73A:;
    r0 = (0x1000u) - (r0);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
L_01A742:;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
L_01A744:;
    r0 = (uint32_t)((int32_t)(r0) >> 4u); cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A748(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x12E8u;
    r0 = (r0) + (0x400u);
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r0 &= 0x00000FFFu;
    r1 = (r1) + ((slide + 0x01A75Cu));
    (void)rc_sub_f(&cpsr, r0, 0x400u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01A76A;
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01A770;
    r0 = (0x800u) - (r0);
L_01A76A:;
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    goto L_01A790;
L_01A770:;
    (void)rc_sub_f(&cpsr, r0, 0xC00u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01A786;
    r0 = (r1) + (((r0) << 2u));
    r1 = 0xE000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    goto L_01A78E;
L_01A786:;
    r0 = (0x1000u) - (r0);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
L_01A78E:;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
L_01A790:;
    r0 = (uint32_t)((int32_t)(r0) >> 4u); cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A7A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x01A7AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x01A7B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ((slide + 0x01A7B8u) + 0x38u);
    rc_wr32((r5), r0);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    ctx->vfp.u[36]=0x0u; ctx->vfp.u[37]=0x0u; ctx->vfp.u[38]=0x0u; ctx->vfp.u[39]=0x0u;
    rc_wr32((r5 + 0x20u), r6);
    rc_wr32((r5 + 0x4u), r1);
    rc_wr32((r5 + 0x24u), r1);
    rc_wr32((r5 + 0x8u), r2);
    rc_wr32((r5 + 0x28u), r0);
    r0 = (r5) + (0xCu);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r5) + (0x2Cu);
    rc_wr32((r5 + 0x1Cu), r1);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = 0x1000u;
    rc_wr32((r5 + 0x3Cu), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A800(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x01A80Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x01A817u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ((slide + 0x01A818u) + 0x38u);
    ctx->vfp.u[36]=0x0u; ctx->vfp.u[37]=0x0u; ctx->vfp.u[38]=0x0u; ctx->vfp.u[39]=0x0u;
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    rc_wr32((r5), r0);
    rc_wr32((r5 + 0x10u), r1);
    rc_wr32((r5 + 0x4u), r6);
    rc_wr32((r5 + 0x14u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x8u), r0);
    rc_wr32((r5 + 0x38u), r0);
    rc_wr32((r5 + 0xCu), r0);
    r0 = (r5) + (0x18u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r5) + (0x28u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = 0x1000u;
    rc_wr32((r5 + 0x3Cu), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A860(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r5 = r2;
    r4 = r0;
    r0 = r5;
    r6 = r1;
    lr = slide + 0x01A877u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = r5;
    lr = slide + 0x01A87Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r12 = _v; }
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r10 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r12); r1 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp), r0);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r3 = (r1) | (((r6) << 20u));
    r1 = (0x1000u) - (r8);
    r5 = rc_sub_f(&cpsr, r3, 0x1000u, 0u);
    r6 = (r6) >> 12u;
    { uint64_t _p = (uint64_t)(r5) * (uint64_t)(r1); r9 = (uint32_t)_p; r3 = (uint32_t)(_p >> 32); }
    r8 = (uint32_t)((int32_t)(r1) >> 31u);
    r6 = rc_sub_f(&cpsr, r6, 0x0u, (cpsr & CPSR_C) ? 0u : 1u);
    r3 = (r5) * (r8) + (r3);
    r3 = (r6) * (r1) + (r3);
    r6 = (r9) >> 12u;
    { int64_t _p = (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r0); r5 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r6) | (((r3) << 20u));
    r3 = (r3) + (0x1000u);
    rc_wr32((r4), r3);
    r3 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r12); r6 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    lr = (r3) | (((r9) << 20u));
    r6 = (r6) >> 12u; cpsr = rc_set_nz(cpsr, r6);
    r6 = (r6) | (((r5) << 20u));
    { uint64_t _p = (uint64_t)(r6) * (uint64_t)(r1); r3 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r2 = (r6) * (r8) + (r2);
    r6 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r6);
    r2 = (r6) * (r1) + (r2);
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r2) << 20u));
    r2 = (r3) + (lr);
    rc_wr32((r4 + 0x4u), r2);
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r0); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) - (lr);
    lr = 0x0u;
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r2) | (((r6) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r12); r2 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp + 0x4u), r0);
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r5) << 20u));
    r5 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r5);
    { uint64_t _p = (uint64_t)(r2) * (uint64_t)(r1); r6 = (uint32_t)_p; r9 = (uint32_t)(_p >> 32); }
    r2 = (r2) * (r8) + (r9);
    r2 = (r5) * (r1) + (r2);
    r6 = (r6) >> 12u; cpsr = rc_set_nz(cpsr, r6);
    r9 = (r6) | (((r2) << 20u));
    r6 = (r9) - (r0);
    rc_wr32((r4 + 0x8u), r6);
    rc_wr32((r4 + 0xCu), lr);
    rc_wr32((r4 + 0x10u), r3);
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r11); r3 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r6) << 20u));
    r3 = rc_sub_f(&cpsr, r3, 0x1000u, 0u);
    { uint64_t _p = (uint64_t)(r3) * (uint64_t)(r1); r5 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r2 = (r3) * (r8) + (r2);
    r3 = (r6) >> 12u;
    r3 = rc_sub_f(&cpsr, r3, 0x0u, (cpsr & CPSR_C) ? 0u : 1u);
    r2 = (r3) * (r1) + (r2);
    r3 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) | (((r2) << 20u));
    r2 = (r2) + (0x1000u);
    rc_wr32((r4 + 0x14u), r2);
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r2) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r11); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r3) << 20u));
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    { uint64_t _p = (uint64_t)(r2) * (uint64_t)(r1); r6 = (uint32_t)_p; r5 = (uint32_t)(_p >> 32); }
    r2 = (r2) * (r8) + (r5);
    r2 = (r3) * (r1) + (r2);
    r3 = (r6) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) | (((r2) << 20u));
    r3 = rc_add_f(&cpsr, r2, r0, 0u);
    rc_wr32((r4 + 0x18u), r3);
    { int64_t _p = (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r10); r3 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    rc_wr32((r4 + 0x1Cu), lr);
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r6) << 20u));
    r3 = rc_sub_f(&cpsr, r3, 0x1000u, 0u);
    { uint64_t _p = (uint64_t)(r3) * (uint64_t)(r1); r12 = (uint32_t)_p; r5 = (uint32_t)(_p >> 32); }
    r3 = (r3) * (r8) + (r5);
    r5 = (r6) >> 12u;
    r5 = rc_sub_f(&cpsr, r5, 0x0u, (cpsr & CPSR_C) ? 0u : 1u);
    r1 = (r5) * (r1) + (r3);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    r3 = (r3) + (r9);
    rc_wr32((r4 + 0x20u), r3);
    rc_wr32((r4 + 0x24u), r0);
    r0 = (r12) >> 12u;
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (0x1000u);
    rc_wr32((r4 + 0x28u), r0);
    r0 = (r4) + (0x2Cu);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = 0x1000u;
    rc_wr32((r4 + 0x3Cu), r0);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A9EE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 5u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01A9F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r5 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r5);
    r4 = r0;
    r0 = r5;
    r8 = r3;
    r10 = r2;
    lr = slide + 0x01AA11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = (uint32_t)((int32_t)(r6) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r11 = (r0) | (((r6) >> 20u));
    r0 = r5;
    lr = slide + 0x01AA21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = (r6) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r3 = (uint32_t)((int32_t)(r2) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = r11;
    lr = slide + 0x01AA2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r3 = (uint32_t)((int32_t)(r10) >> 31u);
    r0 = (uint32_t)((int32_t)(r5) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r2 = r10;
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) | (((r5) >> 20u));
    r0 = (r5) << 12u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x01AA43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r11 = _v; }
    rc_wr32((sp), r0);
    r0 = (r11) + (r8);
    r6 = (r8) - (r11);
    r1 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r1);
    r10 = (uint32_t)((int32_t)(r6) >> 31u);
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r6;
    r1 = (r1) | (((r0) >> 20u));
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r3 = r10;
    lr = slide + 0x01AA67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    rc_wr32((r4), r3);
    r3 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r11); r1 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r3 = (r4) + (0x18u);
    rc_wr32((r4 + 0x14u), r5);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r3 = r10;
    rc_wr32((r4 + 0x28u), r0);
    r0 = 0xF000u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x2Cu), r0);
    r0 = rc_add_f(&cpsr, r1, r1, 0u);
    r1 = rc_add_f(&cpsr, r2, r2, (cpsr & CPSR_C) ? 1u : 0u);
    r2 = r6;
    rc_wr32((r4 + 0x30u), r5);
    rc_wr32((r4 + 0x34u), r5);
    lr = slide + 0x01AAA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x38u), r0);
    rc_wr32((r4 + 0x3Cu), r5);
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01AAB0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r4 = r0;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    rc_wr32((r4), r0);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r8 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; }
    rc_wr32((r4 + 0x4u), r0);
    r5 = (r8) + (0xC00u);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r0 = _v; }
    rc_wr32((r4 + 0x8u), r0);
    r0 = r5;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    rc_wr32((r4 + 0x3Cu), r2);
    rc_wr32((r4 + 0x40u), r3);
    rc_wr32((r4 + 0x44u), r1);
    lr = slide + 0x01AADDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r5;
    lr = slide + 0x01AAE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r8) + (0x800u);
    r10 = 0x0u;
    rc_wr32((r4 + 0x24u), r6);
    rc_wr32((r4 + 0x28u), r10);
    rc_wr32((r4 + 0x2Cu), r0);
    r0 = r5;
    lr = slide + 0x01AAFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r5;
    lr = slide + 0x01AB03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0xCu), r6);
    rc_wr32((r4 + 0x10u), r10);
    rc_wr32((r4 + 0x14u), r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01AB10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r5 = r0;
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5)); r9 = _v; }
    r0 = r1;
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r12 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r4 = _v; }
    r2 = (r3) - (r9);
    rc_wr32((r5 + 0x30u), r2);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); lr = _v; }
    rc_wr32((sp + 0x4u), r5);
    r2 = (r12) - (lr);
    rc_wr32((r5 + 0x34u), r2);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r12 = _v; }
    r3 = (r4) - (r12);
    rc_wr32((r5 + 0x38u), r3);
    rc_wr32((r1), r9);
    rc_wr32((r1 + 0x4u), lr);
    rc_wr32((r1 + 0x8u), r12);
    r1 = (r5) + (0x3Cu);
    rc_wr32((sp), r1);
    { uint32_t _v = rc_rd32((sp)); r11 = _v; }
L_01AB60:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r6 = (r8) + (((r8) << 1u));
    r6 = (r6) + (r11);
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 - 0x30u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r6 - 0x2Cu)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 - 0x28u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r2)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r10); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r2)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r1); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r11 + r8)); r1 = _v; }
    r8 = (r8) + (0x4u);
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r3) << 20u));
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 12u)) { r2 = r1; }
    r1 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = r1; }
    (void)rc_sub_f(&cpsr, r8, 0xCu, 0u);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r5); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r4); r4 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r6); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = (r1) >> 12u;
    r1 = (r1) | (((r3) << 20u));
    r9 = (r9) + (r1);
    r1 = (r4) >> 12u;
    rc_wr32((r0), r9);
    r1 = (r1) | (((r5) << 20u));
    lr = (lr) + (r1);
    rc_wr32((r0 + 0x4u), lr);
    r1 = (r2) >> 12u;
    r1 = (r1) | (((r6) << 20u));
    r12 = (r12) + (r1);
    rc_wr32((r0 + 0x8u), r12);
    if (rc_cond(cpsr, 1u)) goto L_01AB60;
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01ABE8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r2;
    lr = slide + 0x01ABF3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 140u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    (void)rc_sub_f(&cpsr, r4, 0xCu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01AC0C;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x01ABFCu) + 0x38u));
    ctx->vfp.u[2] = rc_rd32(((slide + 0x01AC00u) + 0x38u));
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.s[0] = sqrtf(ctx->vfp.s[0]);
    goto L_01AC1C;
L_01AC0C:;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x01AC10u) + 0x1Cu));
    ctx->vfp.u[2] = rc_rd32(((slide + 0x01AC14u) + 0x1Cu));
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.s[0] = sqrtf(ctx->vfp.s[0]);
L_01AC1C:;
    ctx->vfp.f[32] = (ctx->vfp.f[0] * ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[1] * ctx->vfp.f[3]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_add_f(&cpsr, r7, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _t = r0; lr = slide + 0x01AC35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_call(ctx, _t); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01AC46(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = (r0) + (((r1) << 2u));
    r1 = 0x1740u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01ADE8(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01AC58(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r10 = r2;
    r4 = r3;
    r8 = r1;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01AD92;
    { uint32_t _v = rc_rd32((r8 + 0x10u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01AD92;
    { uint32_t _v = rc_rd8((r10)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r10 + 0x1u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x43u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_01AD92;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp + 0x8u), r6);
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x10u), r6);
    if (rc_cond(cpsr, 0u)) goto L_01ACA0;
    r6 = 0x2u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x8u), r6);
L_01ACA0:;
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 3u)) { r6 = (r6) | (0x1u); }
    if (rc_cond(cpsr, 3u)) { rc_wr32((sp + 0x8u), r6); }
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01ACC4;
    r0 = (r10) + (r6);
    { uint32_t _v = rc_rd8((r10 + r6)); r1 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r0 + 0x1u)); r0 = _v; }
    rc_wr32((sp + 0x8u), r6);
    r0 = (r1) | (((r0) << 8u));
    r5 = (uint32_t)(int32_t)(int16_t)(r0);
    goto L_01ACC6;
L_01ACC4:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_01ACC6:;
    r0 = (r5) << 1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x10u), r5);
    lr = slide + 0x01ACD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0xCu), r0);
    goto L_01ACDE;
L_01ACD8:;
    rc_wr16((r0 + ((r1) << 1u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
L_01ACDE:;
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01ACF6;
    r2 = (r10) + (r6);
    { uint32_t _v = rc_rd8((r10 + r6)); r3 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x8u), r6);
    r2 = (r3) | (((r2) << 8u));
    goto L_01ACF8;
L_01ACF6:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_01ACF8:;
    (void)rc_sub_f(&cpsr, r1, r5, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01ACD8;
    r0 = (uint32_t)(int32_t)(int16_t)(r2);
    rc_wr32((sp), r0);
    rc_wr32((r8 + 0x4u), r0);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x01AD0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr32((r8), r5);
    if (rc_cond(cpsr, 0u)) goto L_01AD30;
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01AD34;
    r0 = (r10) + (r6);
    { uint32_t _v = rc_rd8((r10 + r6)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r0 + 0x1u)); r0 = _v; }
    rc_wr32((sp + 0x8u), r2);
    r0 = (r1) | (((r0) << 8u));
    r11 = (uint32_t)(int32_t)(int16_t)(r0);
    goto L_01AD38;
L_01AD30:;
    { uint32_t _v = rc_rd32((sp)); r4 = _v; }
    goto L_01AD9E;
L_01AD34:;
    r11 = 0x0u;
L_01AD38:;
    { uint32_t _v = rc_rd32((sp)); r4 = _v; }
    rc_wr32((r8 + 0x8u), r11);
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01AD92;
    r10 = 0x0u;
L_01AD46:;
    r0 = (r11) << 2u;
    lr = slide + 0x01AD4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + ((r10) << 2u)), r0);
    { uint32_t _v = rc_rd32((r8)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + ((r10) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01AD9E;
    (void)rc_sub_f(&cpsr, r11, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01AD86;
    r6 = (sp) + (0x4u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01AD66:;
    r0 = r6;
    lr = slide + 0x01AD6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01727C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + ((r10) << 2u))); r1 = _v; }
    rc_wr32((r1 + ((r4) << 2u)), r0);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r8 + 0x8u)); r11 = _v; }
    (void)rc_sub_f(&cpsr, r4, r11, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01AD66;
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r4 = _v; }
L_01AD86:;
    r10 = (r10) + (0x1u);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r10, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01AD46;
    goto L_01AD94;
L_01AD92:;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
L_01AD94:;
    r0 = r6;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01AD9E:;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01ADC6;
    r6 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01ADA6:;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01ADBC;
    lr = slide + 0x01ADB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    rc_wr32((r0 + ((r6) << 2u)), r4);
    { uint32_t _v = rc_rd32((r8)); r5 = _v; }
L_01ADBC:;
    r0 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r1 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r6 = r0;
    if (rc_cond(cpsr, 12u)) goto L_01ADA6;
L_01ADC6:;
    if (r5 == 0u) goto L_01ADD4;
    r0 = r5;
    lr = slide + 0x01ADCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
L_01ADD4:;
    { uint32_t _v = rc_rd32((r8 + 0xCu)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01AD94;
    lr = slide + 0x01ADE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0xCu), r6);
    goto L_01AD94;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01ADE8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01AE18;
    r6 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_01ADFA:;
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r1 = _v; }
    if (r1 == 0u) goto L_01AE0E;
    r0 = r1;
    lr = slide + 0x01AE07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    rc_wr32((r0 + ((r6) << 2u)), r5);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
L_01AE0E:;
    r1 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r6 = r1;
    if (rc_cond(cpsr, 12u)) goto L_01ADFA;
L_01AE18:;
    if (r0 == 0u) goto L_01AE22;
    lr = slide + 0x01AE1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_01AE22:;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    if (r0 == 0u) goto L_01AE2E;
    lr = slide + 0x01AE2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
L_01AE2E:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r4 = _a + 16u; }
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01AE3C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x10u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    sp = (sp) - (0x10u);
    r8 = r0;
    r2 = 0x2C9Cu;
    rc_wr32((sp + 0xCu), r8);
    r0 = 0xF98Eu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r1 = 0xFD72u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x01AE72u));
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = (r1) + ((slide + 0x01AE76u));
    rc_wr32((r8 + r2), r5);
    { uint32_t _v = rc_rd32((r0)); r10 = _v; }
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01AE85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xF92Cu;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01AE90u));
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    r1 = r4;
    lr = slide + 0x01AE97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = 0xFD42u;
    r1 = 0x3324u;
    r11 = (r11 & 0xFFFFu) | 0x00080000u;
    rc_wr32((r8 + r1), r0);
    r11 = (r11) + ((slide + 0x01AEAAu));
    r1 = r10;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    lr = slide + 0x01AEB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r4;
    lr = slide + 0x01AEB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFAE8u;
    r2 = 0x318Cu;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    rc_wr32((r8 + r2), r0);
    r1 = (r1) + ((slide + 0x01AECCu));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = r6;
    lr = slide + 0x01AED5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01AEDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r4;
    lr = slide + 0x01AEE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x3190u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r8 + r1), r0);
    r1 = r6;
    lr = slide + 0x01AEF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3194u;
    r1 = r8;
    r8 = (r1) + (r0);
    r0 = 0x3190u;
    r0 = (r0) + (r1);
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x318Cu;
    r0 = (r0) + (r1);
    rc_wr32((sp + 0x4u), r0);
L_01AF0E:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01AF19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r4;
    lr = slide + 0x01AF1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r6;
    r2 = r5;
    rc_wr32((r8 + ((r5) << 2u)), r0);
    lr = slide + 0x01AF2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01AF0E;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r10 = _v; }
    r0 = 0x308Cu;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x31BCu;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x168u;
    rc_wr32((r10 + r0), r5);
    r0 = (r10) + (r6);
    lr = slide + 0x01AF51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3090u;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r10 + r0), r1);
    r0 = 0x3094u;
    r2 = 0x58u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r10 + r0), r1);
    r0 = 0x309Cu;
    r0 = (r0) + (r10);
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01AF73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x30F4u;
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u; ctx->vfp.u[18]=0x0u; ctx->vfp.u[19]=0x0u;
    r0 = (r0) + (r10);
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x28u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x3124u;
    r0 = (r0) + (r10);
    lr = slide + 0x01AF8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xB1D6u;
    r0 = 0x317Cu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    rc_wr32((r10 + r0), r5);
    r0 = 0x316Cu;
    r0 = (r0) + (r10);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x01AFAAu));
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x315Cu;
    r0 = (r0) + (r10);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x314Cu;
    r0 = (r0) + (r10);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x3180u;
    rc_wr32((r10 + r0), r2);
    r0 = 0x3184u;
    rc_wr32((r10 + r0), r2);
    r0 = 0x3188u;
    rc_wr32((r10 + r0), r5);
    r0 = r10;
    lr = slide + 0x01AFDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03BEE6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF9CAu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01AFEEu));
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    r1 = r8;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x01AFFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r1 = r8;
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x01B009u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3194u;
    r6 = (r10) + (r0);
    r0 = 0x322Cu;
    r4 = (r10) + (r0);
L_01B018:;
    { uint32_t _v = rc_rd32((r6 + ((r5) << 2u))); r0 = _v; }
    r1 = r8;
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    lr = slide + 0x01B025u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B018;
    r0 = 0xB1E8u;
    r4 = (sp) + (0x10u);
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r10 + 0xDB0u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01B03Cu));
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    r1 = 0x311Cu;
    rc_wr32((r10 + r1), r0);
    r1 = 0x3118u;
    rc_wr32((r10 + r1), r0);
    r0 = 0x3108u;
    r1 = 0x100u;
    rc_wr32((r10 + r0), r1);
    r0 = 0x3114u;
    rc_wr32((r10 + r0), r1);
    r0 = 0x3104u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r10 + r0), r1);
    r0 = 0x3120u;
    rc_wr8((r10 + r0), r1);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B084(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r1 = 0xF91Eu;
    r8 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r4 = 0x318Cu;
    r1 = (r1) + ((slide + 0x01B09Eu));
    { uint32_t _v = rc_rd32((r8 + r4)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    r1 = r10;
    lr = slide + 0x01B0ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xF762u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r8 + r4)); r0 = _v; }
    r1 = (r1) + ((slide + 0x01B0BAu));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = r6;
    lr = slide + 0x01B0C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = 0x3190u;
    r1 = r10;
    { uint32_t _v = rc_rd32((r8 + r4)); r0 = _v; }
    lr = slide + 0x01B0CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + r4)); r0 = _v; }
    r1 = r6;
    lr = slide + 0x01B0D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3194u;
    r5 = (r8) + (r0);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01B0E2:;
    { uint32_t _v = rc_rd32((r5 + ((r4) << 2u))); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01B0EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + ((r4) << 2u))); r0 = _v; }
    r1 = r6;
    lr = slide + 0x01B0F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B0E2;
    r0 = 0x31BCu;
    r5 = (r8) + (r0);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01B106:;
    { uint32_t _v = rc_rd32((r5 + ((r4) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01B112;
    r1 = r6;
    lr = slide + 0x01B113u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01B112:;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x48u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B106;
    r1 = 0x3324u;
    { uint32_t _v = rc_rd32((r8 + r1)); r0 = _v; }
    if (r0 == 0u) goto L_01B13C;
    r4 = (r8) + (r1);
    r1 = r10;
    lr = slide + 0x01B12Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r1 = r6;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
L_01B13C:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B142(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x318Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B46E;
    r0 = 0x3190u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B46E;
    r0 = 0x30F4u;
    { uint32_t _v = rc_rd8((r4 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_01B46E;
    r0 = 0x3180u;
    r5 = (r4) + (0x3180u);
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_01B1A6;
    r3 = 0x3104u;
    { uint32_t _v = rc_rd32((r4 + r3)); r0 = _v; }
    if (r0 == 0u) goto L_01B1BA;
    r2 = 0x3094u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B1BA;
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_01B290;
    r0 = 0x3108u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    goto L_01B430;
L_01B1A6:;
    r0 = (r1) & ~(0x22u);
    r1 = 0xFFFFFFFFu;
    r0 = (r0) | (0x20u);
    rc_wr32((r5), r0);
    r0 = 0x3094u;
    rc_wr32((r4 + r0), r1);
L_01B1BA:;
    r6 = 0x3090u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x3094u; }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, r2, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_01B1DA;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) & ~(0x20u);
    rc_wr32((r5), r0);
    goto L_01B46E;
L_01B1DA:;
    r0 = rc_add_f(&cpsr, r4, r1, 0u);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xF7D4u;
    r1 = 0x3188u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01B1F0u));
    r11 = (r4) + (r1);
    r10 = 0x318Cu;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (r4) + (((r2) << 2u));
    r3 = 0x3108u;
    { uint32_t _v = rc_rd32((r0 + r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r8 = _v; }
    lr = slide + 0x01B20Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B240;
    r0 = 0xF7A4u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01B224u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (r4) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r0 + r10)); r0 = _v; }
    lr = slide + 0x01B231u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x308Cu;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r0 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    rc_wr32((r1), r0);
L_01B240:;
    r0 = 0x2E1Cu;
    r10 = (r4) + (r6);
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_add_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B26C;
    r6 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = r4;
    r1 = r6;
    lr = slide + 0x01B25Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03BEE6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x3D6u;
    r0 = r6;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x14u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x01B26Au));
    lr = slide + 0x01B26Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 165u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01B26C:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B2DA;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0xDu, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01B2CC;
    r0 = 0x3108u;
    r1 = 0x3114u;
    r0 = (r0) + (r4);
    { uint32_t _v = rc_rd32((r4 + r1)); r8 = _v; }
    rc_wr32((r0), r8);
    goto L_01B2DA;
L_01B290:;
    r1 = rc_add_f(&cpsr, r4, r3, 0u);
    r3 = 0x3090u;
    { uint32_t _v = rc_rd32((r4 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B3D8;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r1), r0); }
    r2 = rc_sub_f(&cpsr, r2, 0xDu, 0u);
    (void)rc_sub_f(&cpsr, r2, 0xBu, 0u);
    if (rc_cond(cpsr, 3u)) goto L_01B414;
    r2 = 0x3120u;
    { uint32_t _v = rc_rd8((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B414;
    r2 = 0x3114u;
    r6 = 0x3108u;
    { uint32_t _v = rc_rd32((r4 + r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r2 = _v; }
    r6 = (r6) + (r4);
    goto L_01B428;
L_01B2CC:;
    r0 = 0x3104u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x01B2D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
L_01B2DA:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_01B30E;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0xF6D0u;
    r0 = (r2) & ~(r0);
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    rc_wr32((r11), r0);
    r1 = (r1) + ((slide + 0x01B2FCu));
    r0 = (r4) + (((r0) << 2u));
    r2 = 0x318Cu;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01B30Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01B314;
L_01B30E:;
    r0 = (r0) & ~(0x20u);
    rc_wr32((r5), r0);
L_01B314:;
    r0 = 0xF68Cu;
    r1 = 0x318Cu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r0 = (r0) + ((slide + 0x01B32Cu));
    r5 = rc_add_f(&cpsr, r4, r1, 0u);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + ((r2) << 2u))); r0 = _v; }
    r2 = (r4) + (((r3) << 2u));
    r3 = 0x31BCu;
    { uint32_t _v = rc_rd32((r2 + r3)); r2 = _v; }
    lr = slide + 0x01B341u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x3118u;
    rc_wr32((sp), r10);
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r10 = 0x3114u;
    { uint32_t _v = rc_rd32((r4 + r10)); r1 = _v; }
    r0 = (r0) * (r8);
    lr = slide + 0x01B35Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    r0 = 0xF65Eu;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r0 = (r0) + ((slide + 0x01B372u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + ((r3) << 2u))); r0 = _v; }
    r2 = ctx->vfp.u[0];
    lr = slide + 0x01B37Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01B3CE;
    r0 = rc_add_f(&cpsr, r4, r6, 0u);
    r1 = (r4) + (r10);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) * (r8);
    lr = slide + 0x01B393u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xF61Cu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01B3A4u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (r4) + (((r2) << 2u));
    r2 = 0x318Cu;
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01B3B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r1), r0);
    r0 = 0x30FCu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1Fu, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = (r0) + (r4); }
    if (rc_cond(cpsr, 13u)) { r1 = 0x2u; }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r0), r1); }
    goto L_01B46E;
L_01B3CE:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r0 = 0xFFFFFFFFu;
    rc_wr32((r1), r0);
    goto L_01B46E;
L_01B3D8:;
    r3 = 0x3108u;
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    r2 = (r2) + (r0);
    rc_wr32((r4 + r3), r2);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B430;
    r3 = (r3) + (r4);
    r6 = 0xAE2Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r6 = (r6 & 0xFFFFu) | 0x00070000u;
    rc_wr32((r3), r2);
    r6 = (r6) + ((slide + 0x01B3F8u));
    { uint32_t _v = rc_rd32((r4 + 0xDB0u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    { uint32_t _v = rc_rd32((r6 + ((r3) << 2u))); r3 = _v; }
    r6 = 0x3118u;
    rc_wr32((r4 + r6), r3);
    if (rc_cond(cpsr, 13u)) { r0 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r1), r0); }
    if (rc_cond(cpsr, 13u)) { r2 = 0x0u; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    goto L_01B432;
L_01B414:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3114u;
    rc_wr32((r1), r0);
    { uint32_t _v = rc_rd32((r4 + r2)); r3 = _v; }
    r2 = 0x3108u;
    r6 = rc_add_f(&cpsr, r4, r2, 0u);
    rc_wr32((r4 + r2), r3);
    r2 = r3;
L_01B428:;
    r2 = (r2) + (r0);
    rc_wr32((r6), r2);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01B476;
L_01B430:;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
L_01B432:;
    r0 = 0x3118u;
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r0 = (r2) * (r0); cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x01B445u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xF568u;
    r1 = 0x3188u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01B458u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (r4) + (((r2) << 2u));
    r2 = 0x318Cu;
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01B469u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B1BA;
L_01B46E:;
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01B476:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6), r3);
    rc_wr32((r1), r0);
    r1 = 0x3120u;
    rc_wr8((r4 + r1), r0);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r2 = r3;
    goto L_01B432;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B488(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { r2 = 0x3094u; }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r2, r1, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_01B4D6;
    r2 = 0x3090u;
    rc_wr32((r0 + r2), r1);
    r1 = 0x3108u;
    r2 = 0x100u;
    rc_wr32((r0 + r1), r2);
    r1 = 0x3104u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
    r1 = 0x3120u;
    rc_wr8((r0 + r1), r2);
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) & ~(0x8u);
    rc_wr32((r0 + r1), r2);
    r1 = 0x3180u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) & ~(0x2u);
    rc_wr32((r0 + r1), r2);
    r1 = 0x3184u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
L_01B4D6:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B4D8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r2;
    r4 = r0;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = 0x3090u;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr32((r4 + r0), r1);
    if (rc_cond(cpsr, 0u)) goto L_01B53A;
    r0 = 0x3094u;
    { uint32_t _v = rc_rd32((r4 + r0)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_01B512;
    r0 = ~(0xFFu);
    r1 = r5;
    lr = slide + 0x01B50Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x3104u;
    rc_wr32((r4 + r1), r0);
L_01B512:;
    r0 = 0x3120u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r4 + r0), r1);
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B566;
    r0 = 0x3108u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r0 = 0x100u;
    r1 = r5;
    lr = slide + 0x01B533u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x3104u;
    rc_wr32((r4 + r1), r0);
    goto L_01B566;
L_01B53A:;
    r1 = 0x3104u;
    r0 = ~(0xFFu);
    rc_wr32((r4 + r1), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3120u;
    rc_wr8((r4 + r2), r0);
    r2 = 0x3094u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B566;
    r1 = (r1) + (r4);
    r2 = 0x3108u;
    r3 = 0x100u;
    rc_wr32((r4 + r2), r3);
    rc_wr32((r1), r0);
L_01B566:;
    r0 = 0x30F4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = (r1) & ~(0x8u);
    rc_wr32((r4 + r0), r1);
    r0 = 0x3180u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r2 = 0xAC9Au;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) & ~(0x2u);
    rc_wr32((r4 + r0), r1);
    r2 = (r2) + ((slide + 0x01B58Au));
    { uint32_t _v = rc_rd32((r4 + 0xDB0u)); r0 = _v; }
    r1 = 0x3118u;
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B598(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    r8 = r0;
    r0 = 0xF41Eu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    ctx->vfp.f[16]=(float)-1.0; ctx->vfp.f[17]=(float)-1.0;
    r0 = (r0) + ((slide + 0x01B5B6u));
    r5 = r1;
    r1 = 0x3194u;
    r4 = (r8) + (r1);
    { uint32_t _v = rc_rd32((r0)); r10 = _v; }
    r11 = 0xFFFFFFFFu;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_01B5C8:;
    { uint32_t _v = rc_rd32((r4 - 0xC8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r5, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B5FE;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[16], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) goto L_01B5F0;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01B5E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0; ctx->vfp.u[1] = r0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[16], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_01B5FE;
L_01B5F0:;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01B5F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[16] = r0; ctx->vfp.u[17] = r0;
    r11 = r6;
L_01B5FE:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r4 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B5C8;
    (void)rc_sub_f(&cpsr, r11, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01B632;
    r1 = 0xF3A8u;
    r4 = (r8) + (((r11) << 2u));
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r0 = 0x3194u;
    r1 = (r1) + ((slide + 0x01B620u));
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x01B627u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x30CCu;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + r0), r1);
    goto L_01B65C;
L_01B632:;
    r0 = 0x30A0u;
    r1 = (r8) + (r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_01B63C:;
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r5, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B64E;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01B63C;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01B65E;
L_01B64E:;
    r0 = (r8) + (((r0) << 2u));
    r1 = 0x30A0u;
    r2 = 0xFFFFFFFFu;
    rc_wr32((r0 + r1), r2);
L_01B65C:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_01B65E:;
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B668(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B6F4;
    (void)rc_sub_f(&cpsr, r1, 0x2Du, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B684;
    r2 = 0x3174u;
    { uint32_t _v = rc_rd32((r0 + r2)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r0 + r2), r3);
L_01B684:;
    r2 = 0x30A0u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2) + (r0);
L_01B68C:;
    (void)rc_sub_f(&cpsr, r1, 0x2Cu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B698;
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01B6F4;
L_01B698:;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x8u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01B68C;
    r2 = 0x30C8u;
    r9 = 0x30A0u;
    rc_wr32((r0 + r2), r1);
    lr = 0xAB9Cu;
    lr = (lr & 0xFFFFu) | 0x00070000u;
    r8 = (r0) + (r9);
    lr = (lr) + ((slide + 0x01B6B8u));
    r12 = 0x0u;
L_01B6BA:;
    r1 = (r0) + (((r12) << 2u));
    r3 = (r1) + (r9);
    r1 = r12;
L_01B6C4:;
    { uint32_t _v = rc_rd32((r8 + ((r1) << 2u))); r5 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B6DE;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B6E4;
    { uint32_t _v = rc_rd32((lr + ((r5) << 2u))); r6 = _v; }
    { uint32_t _v = rc_rd32((lr + ((r4) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r6, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B6E4;
L_01B6DE:;
    rc_wr32((r3), r5);
    rc_wr32((r8 + ((r1) << 2u)), r4);
L_01B6E4:;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0xBu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B6C4;
    r12 = (r12) + (0x1u);
    (void)rc_sub_f(&cpsr, r12, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B6BA;
L_01B6F4:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B6FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r0 = 0x3180u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r4 = r2;
    cpsr = rc_set_nz(cpsr, (r0) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_01B71E;
    r2 = (r5) + (0x3180u);
    r0 = (r0) | (0x40u);
    rc_wr32((r2), r0);
    r0 = 0x3328u;
    rc_wr32((r5 + r0), r1);
L_01B71E:;
    r0 = rc_sub_f(&cpsr, r4, r1, 0u);
    r1 = r3;
    lr = slide + 0x01B727u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x332Cu;
    rc_wr32((r5 + r1), r0);
    r0 = 0x3330u;
    rc_wr32((r5 + r0), r4);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01B734(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x10u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    sp = (sp) - (0x20u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0xDB0u)); r0 = _v; }
    if (r0 == 0u) goto L_01B788;
    r1 = 0x3180u;
    r2 = (r4) + (0x3180u);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r2);
    cpsr = rc_set_nz(cpsr, (r1) & (0x40u));
    if (rc_cond(cpsr, 0u)) goto L_01B7FA;
    r2 = 0x332Cu;
    r3 = 0x3328u;
    { uint32_t _v = rc_rd32((r4 + r2)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r2 = (r2) + (r6);
    rc_wr32((r4 + r3), r2);
    r3 = (r3) + (r4);
    if (rc_cond(cpsr, 11u)) goto L_01B798;
    r6 = 0x3330u;
    { uint32_t _v = rc_rd32((r4 + r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01B7A8;
    goto L_01B7B4;
L_01B788:;
    r0 = 0x30A0u;
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + (r4);
    r2 = 0x28u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01B797u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01BB8E;
L_01B798:;
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B7B4;
    r6 = 0x3330u;
    { uint32_t _v = rc_rd32((r4 + r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B7B4;
L_01B7A8:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    r1 = (r1) & ~(0x40u);
    rc_wr32((r3), r6);
    rc_wr32((r2), r1);
    r2 = r6;
L_01B7B4:;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BB74;
    r1 = 0xAA74u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x01B7C8u));
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = 0xF1EAu;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01B7D6u));
    r0 = (r2) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3194u;
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    r5 = rc_add_f(&cpsr, r4, r2, 0u);
    r10 = (uint32_t)((int32_t)(r0) >> 8u);
L_01B7E4:;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01B7F4;
    r1 = r8;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r10;
    lr = slide + 0x01B7F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01B7F4:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B7E4;
L_01B7FA:;
    r0 = 0x3178u;
    r6 = rc_add_f(&cpsr, r4, r0, 0u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_01B802:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B820;
    r0 = r4;
    r1 = 0x2Cu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01B811u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B598(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r6)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) - (0x1u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r6), r0); }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xAu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B802;
L_01B820:;
    r0 = 0x30A0u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + (r4);
L_01B828:;
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B842;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0xAu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B828;
    if (rc_cond(cpsr, 1u)) goto L_01B842;
    r0 = 0x3174u;
    r2 = rc_add_f(&cpsr, r4, r0, 0u);
    goto L_01BB60;
L_01B842:;
    r0 = 0x314Cu;
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + (r4);
    r2 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x8u), r6);
L_01B850:;
    { uint32_t _v = rc_rd32((r0 - 0x80u)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 - 0x28u), r3);
    rc_wr32((r0), r2);
    r0 = (r0) + (0x4u);
    if (rc_cond(cpsr, 1u)) goto L_01B850;
    r0 = 0xF156u;
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r1 = 0xF144u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r2 = 0xF152u;
    r0 = (r0) + ((slide + 0x01B87Eu));
    r2 = (r2 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01B884u));
    r2 = (r2) + ((slide + 0x01B886u));
    r10 = 0x3124u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r11 = (r4) + (r10);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r9 = 0x30A0u;
    r12 = 0x3194u;
    r8 = 0x314Cu;
    r3 = 0x3174u;
    rc_wr32((sp + 0x4u), r1);
    r1 = rc_add_f(&cpsr, r4, r3, 0u);
    rc_wr32((sp + 0xCu), r1);
    rc_wr32((sp + 0x18u), r0);
    goto L_01BA68;
L_01B8B0:;
    { uint32_t _v = rc_rd32((r0 + r12)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BA56;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0) + (r9);
    rc_wr32((sp + 0x1Cu), r0);
L_01B8C0:;
    { uint32_t _v = rc_rd32((r11 + ((r5) << 2u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01BA46;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xAu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B8C0;
    (void)rc_sub_f(&cpsr, r5, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BA46;
    ctx->vfp.u64[9] = ctx->vfp.u64[8] | ctx->vfp.u64[8];
    r5 = 0xFFFFFFFFu;
    r8 = ~(0x9u);
    r10 = r11;
L_01B8E4:;
    { uint32_t _v = rc_rd32((r10 + 0x28u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B974;
    { uint32_t _v = rc_rd32((r10 + 0x70u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    lr = slide + 0x01B8F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B974;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B920;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r2 = 0xA940u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r2 = (r2) + ((slide + 0x01B914u));
    r3 = r2;
    { uint32_t _v = rc_rd32((r3 + ((r0) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r1) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B974;
L_01B920:;
    r1 = (r5) | (r0);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B962;
    r1 = (r4) + (((r5) << 2u));
    r2 = 0x3124u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    r2 = 0xA916u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r2 = (r2) + ((slide + 0x01B93Eu));
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r1) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B962;
    if (rc_cond(cpsr, 1u)) goto L_01B974;
    { uint32_t _v = rc_rd32((r10 + 0x70u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    lr = slide + 0x01B955u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0; ctx->vfp.u[1] = r0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[18], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_01B974;
L_01B962:;
    { uint32_t _v = rc_rd32((r10 + 0x70u)); r0 = _v; }
    r5 = (r8) + (0xAu);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    lr = slide + 0x01B971u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[18] = r0; ctx->vfp.u[19] = r0;
L_01B974:;
    r10 = (r10) + (0x4u);
    r8 = rc_add_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B8E4;
    r10 = 0x3124u;
    r9 = 0x30A0u;
    r12 = 0x3194u;
    r8 = 0x314Cu;
    (void)rc_sub_f(&cpsr, r5, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B9E6;
    lr = r4;
    r4 = 0xA8B0u;
    r4 = (r4 & 0xFFFFu) | 0x00070000u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = (r4) + ((slide + 0x01B9A4u));
L_01B9A2:;
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B9BA;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r1) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r2) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B9D8;
L_01B9BA:;
    r2 = (r5) | (r1);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01B9D6;
    r2 = (lr) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r4 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r2) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01B9D8;
L_01B9D6:;
    r5 = r0;
L_01B9D8:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B9A2;
    r4 = lr;
    (void)rc_sub_f(&cpsr, r5, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01BA5E;
L_01B9E6:;
    r0 = (r4) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01BA02;
    r0 = (r4) + (((r1) << 2u));
    r1 = 0xFFFFFFFFu;
    rc_wr32((r0 + r9), r1);
    goto L_01BA46;
L_01BA02:;
    r2 = 0x30CCu;
    r8 = (r0) + (r2);
    { uint32_t _v = rc_rd32((r0 + r2)); r1 = _v; }
    r3 = 0x3194u;
    (void)rc_sub_f(&cpsr, r1, 0x2Cu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BA22;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r2 = r1;
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r2), r1);
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
L_01BA22:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BA32;
    { uint32_t _v = rc_rd32((r0 + r3)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    lr = slide + 0x01BA33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01BA32:;
    r0 = 0xFFFFFFFFu;
    r9 = 0x30A0u;
    rc_wr32((r8), r0);
    r12 = 0x3194u;
    r8 = 0x314Cu;
L_01BA46:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = (r4) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r10), r1);
    rc_wr32((r0 + r8), r6);
L_01BA56:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xAu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01BA68;
    goto L_01BA78;
L_01BA5E:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = 0xFFFFFFFFu;
    rc_wr32((r1), r0);
    goto L_01BA56;
L_01BA68:;
    r0 = (r4) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r0 + r9)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01B8B0;
L_01BA78:;
    r0 = 0xEF44u;
    r2 = 0x30CCu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r1 = 0xEF26u;
    r0 = (r0) + ((slide + 0x01BA8Cu));
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01BA92u));
    r5 = rc_add_f(&cpsr, r4, r2, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = 0x3328u;
    rc_wr32((sp + 0x18u), r0);
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r3 = 0x30A0u;
    r11 = 0x3194u;
    r2 = (r2) + (r4);
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0x1Cu), r0);
L_01BAAE:;
    r1 = (r4) + (((r8) << 2u));
    { uint32_t _v = rc_rd32((r1 + r3)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BB52;
    r6 = rc_add_f(&cpsr, r1, r3, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_01BABE:;
    { uint32_t _v = rc_rd32((r5 + ((r1) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01BACE;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0xAu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01BABE;
    if (rc_cond(cpsr, 0u)) goto L_01BB52;
L_01BACE:;
    r10 = (r4) + (((r1) << 2u));
    r0 = (r4) + (((r0) << 2u));
    r1 = 0x31BCu;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r10 + r11)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    lr = slide + 0x01BAE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xDB0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r11)); r0 = _v; }
    { uint32_t _v = rc_rd8((r2)); r2 = _v; }
    r3 = 0xA73Au;
    r3 = (r3 & 0xFFFFu) | 0x00070000u;
    cpsr = rc_set_nz(cpsr, (r2) & (0x40u));
    r3 = (r3) + ((slide + 0x01BB02u));
    { uint32_t _v = rc_rd32((r3 + ((r1) << 2u))); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_01BB22;
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r2 = ctx->vfp.u[0];
    lr = slide + 0x01BB19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = 0x30A0u;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BB52;
    goto L_01BB42;
L_01BB22:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r1 = (r2) * (r1); cpsr = rc_set_nz(cpsr, r1);
    r1 = (uint32_t)((int32_t)(r1) >> 8u); cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r2 = ctx->vfp.u[0];
    lr = slide + 0x01BB3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = 0x30A0u;
    if (r0 == 0u) goto L_01BB52;
L_01BB42:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x30CCu;
    rc_wr32((r10 + r1), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r6), r0);
L_01BB52:;
    r8 = (r8) + (0x1u);
    (void)rc_sub_f(&cpsr, r8, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BAAE;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
L_01BB60:;
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r6)); r1 = _v; } }
    if (rc_cond(cpsr, 10u)) { r0 = (r0) + (r1); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r6), r0); }
    if (rc_cond(cpsr, 10u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r2), r0); }
    goto L_01BB8E;
L_01BB74:;
    r0 = 0x30A0u;
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + (r4);
    r2 = 0x28u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01BB83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x30F4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = (r1) | (0x4u);
    rc_wr32((r4 + r0), r1);
L_01BB8E:;
    r4 = (sp) + (0x20u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BBA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x4u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BBB0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x1u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BBBE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x30F4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r5 = _v; }
    cpsr = rc_set_nz(cpsr, (r5) & (0x9u));
    if (rc_cond(cpsr, 1u)) goto L_01BC00;
    r2 = 0x3090u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x3094u; }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + r3)); r3 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r3, r2, 0u); }
    if (rc_cond(cpsr, 1u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r6 = (r4) + (r0);
    r0 = ~(0xFFu);
    if (r1 == 0u) goto L_01BBF4;
    lr = slide + 0x01BBF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01BBF4:;
    r1 = 0x3104u;
    rc_wr32((r4 + r1), r0);
    r0 = (r5) | (0x8u);
    rc_wr32((r6), r0);
L_01BC00:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BC02(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x2u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BC10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x3u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BC1E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x5u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BC2C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r10 = r0;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r10 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BE80;
    r11 = (r10) + (r1);
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_01BD3C;
    r2 = 0x3104u;
    r3 = 0x3094u;
    { uint32_t _v = rc_rd32((r10 + r2)); r1 = _v; }
    r8 = (r10) + (r3);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BD06;
    r4 = (r10) + (r2);
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01BCFE;
    r2 = 0x3108u;
    r6 = (r10) + (r2);
    { uint32_t _v = rc_rd32((r10 + r2)); r0 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r10 + r2), r0);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r6), r0); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r4), r0); }
    r1 = 0x318Cu;
    { uint32_t _v = rc_rd32((r10 + r1)); r5 = _v; }
    if (r5 == 0u) goto L_01BCC6;
    r1 = 0x3118u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    lr = slide + 0x01BCB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xED00u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x01BCC0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x01BCC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01BCC6:;
    r0 = 0x3190u;
    { uint32_t _v = rc_rd32((r10 + r0)); r5 = _v; }
    if (r5 == 0u) goto L_01BCFE;
    r0 = 0x3118u;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    lr = slide + 0x01BCE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xECC8u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x01BCF8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x01BCFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01BCFE:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    if (r1 != 0u) goto L_01BD3C;
L_01BD06:;
    r1 = 0xA4FEu;
    r0 = (r0) & ~(0x9u);
    r2 = 0x3090u;
    r3 = 0xFFFFFFFFu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r0 = (r0) | (0x1u);
    rc_wr32((r11), r0);
    r1 = (r1) + ((slide + 0x01BD26u));
    rc_wr32((r10 + r2), r3);
    rc_wr32((r8), r3);
    { uint32_t _v = rc_rd32((r10 + 0xDB0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    r2 = 0x3118u;
    rc_wr32((r10 + r2), r1);
L_01BD3C:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01BDA4;
    r1 = 0xEC72u;
    r0 = 0x318Cu;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r1 = (r1) + ((slide + 0x01BD56u));
    { uint32_t _v = rc_rd32((r1)); r5 = _v; }
    r1 = r5;
    lr = slide + 0x01BD5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3190u;
    r1 = r5;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    lr = slide + 0x01BD6Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0xA49Au;
    r2 = 0x3090u;
    r3 = 0xFFFFFFFFu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r0 = (r0) & ~(0x1u);
    rc_wr32((r11), r0);
    r1 = (r1) + ((slide + 0x01BD8Au));
    rc_wr32((r10 + r2), r3);
    r2 = 0x3094u;
    rc_wr32((r10 + r2), r3);
    { uint32_t _v = rc_rd32((r10 + 0xDB0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    r2 = 0x3118u;
    rc_wr32((r10 + r2), r1);
L_01BDA4:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 0u)) goto L_01BDF6;
    r0 = 0xEC0Au;
    r1 = 0x30C4u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r6 = (r10) + (r1);
    r0 = (r0) + ((slide + 0x01BDBEu));
    r4 = 0xAu; cpsr = rc_set_nz(cpsr, r4);
    r5 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
L_01BDC6:;
    { uint32_t _v = rc_rd32((r6 + 0xF4u)); r0 = _v; }
    r1 = r8;
    lr = slide + 0x01BDD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6), r5);
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    rc_wr32((r6 + 0x2Cu), r5);
    r6 = rc_sub_f(&cpsr, r6, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01BDC6;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0x3174u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r1 = (r1) + (r10);
    r0 = (r0) ^ (0x2u);
    rc_wr32((r11), r0);
    rc_wr64((r1), ctx->vfp.u64[16]);
L_01BDF6:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_01BE80;
    r0 = 0xEBB8u;
    r1 = 0x3178u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r10 + r1)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01BE10u));
    r3 = 0x3174u;
    r1 = (r1) + (r10);
    rc_wr32((r10 + r3), r2);
    r2 = 0x30C4u;
    r5 = (r10) + (r2);
    r6 = (r10) + (r3);
    { uint32_t _v = rc_rd32((r0)); r10 = _v; }
    r4 = 0xAu; cpsr = rc_set_nz(cpsr, r4);
    r8 = 0xFFFFFFFFu;
    rc_wr32((sp), r1);
L_01BE30:;
    { uint32_t _v = rc_rd32((r5 + 0x2Cu)); r0 = _v; }
    r1 = r10;
    (void)rc_sub_f(&cpsr, r0, 0x2Cu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r6)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) - (0x1u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r6), r0); }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2Cu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r6)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) - (0x1u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r6), r0); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r5)); r0 = _v; } }
    (void)rc_sub_f(&cpsr, r0, 0x2Du, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r6)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) + (0x1u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r6), r0); }
    { uint32_t _v = rc_rd32((r5 + 0xF4u)); r0 = _v; }
    lr = slide + 0x01BE5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5), r8);
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    rc_wr32((r5 + 0x2Cu), r8);
    r5 = rc_sub_f(&cpsr, r5, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01BE30;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r0 = (r0) ^ (0x4u);
    rc_wr32((r11), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1), r0);
L_01BE80:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BE88(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r5 = r0;
    r0 = 0xEB1Eu;
    r1 = 0x3188u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01BEA6u));
    r2 = 0x318Cu;
    r6 = rc_add_f(&cpsr, r5, r2, 0u);
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r6 + ((r1) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01BF14;
    r1 = r4;
    lr = slide + 0x01BEB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1011u;
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01BEEA;
    switch (r0) { case 0u: goto L_01BECA; case 1u: goto L_01BED2; case 2u: goto L_01BEDA; case 3u: goto L_01BEE2; default: break; }
L_01BECA:;
    r0 = 0x308Cu;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    goto L_01BEE8;
L_01BED2:;
    r0 = 0x308Cu;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    goto L_01BEE8;
L_01BEDA:;
    r0 = 0x308Cu;
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    goto L_01BEE8;
L_01BEE2:;
    r0 = 0x308Cu;
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
L_01BEE8:;
    rc_wr32((r5 + r0), r1);
L_01BEEA:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = r4;
    lr = slide + 0x01BEF3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1014u;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BF14;
    r0 = 0x3190u;
    r1 = r4;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    lr = slide + 0x01BF07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x3094u; }
    if (rc_cond(cpsr, 0u)) { r1 = 0xFFFFFFFFu; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r5 + r0), r1); }
L_01BF14:;
    r0 = 0xEAB4u;
    r2 = 0x3194u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r1 = 0xEAAEu;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x01BF2Cu));
    r1 = (r1) + ((slide + 0x01BF2Eu));
    r5 = (r5) + (r2);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    r6 = 0xAu; cpsr = rc_set_nz(cpsr, r6);
    r11 = 0x1011u;
    rc_wr32((sp), r0);
L_01BF40:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    if (r0 == 0u) goto L_01BF8C;
    r1 = r4;
    lr = slide + 0x01BF4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) - (r11);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01BF60;
    r1 = 0xA422u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x01BF5Eu));
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r8 = _v; }
L_01BF60:;
    (void)rc_sub_f(&cpsr, r8, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BF8C;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = r10;
    lr = slide + 0x01BF6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 - 0xC8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01BF80;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    lr = slide + 0x01BF7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_01BF88;
L_01BF80:;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r5 - 0xC8u), r0);
L_01BF88:;
    r8 = 0x3u;
L_01BF8C:;
    r5 = rc_add_f(&cpsr, r5, 0x4u, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01BF40;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01BF9A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r5 = r0;
    r0 = 0xA26Eu;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xDB0u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01BFB6u));
    r8 = 0x3118u;
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    r1 = 0x851Fu;
    r1 = (r1 & 0xFFFFu) | 0x51EB0000u;
    r0 = (r4) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 5u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    rc_wr32((r5 + r8), r0);
    r1 = 0x318Cu;
    { uint32_t _v = rc_rd32((r5 + r1)); r6 = _v; }
    if (r6 == 0u) goto L_01C004;
    r1 = 0x3108u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    lr = slide + 0x01BFEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xE9C2u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x01BFFEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01C005u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01C004:;
    r0 = 0x3190u;
    { uint32_t _v = rc_rd32((r5 + r0)); r6 = _v; }
    if (r6 == 0u) goto L_01C03A;
    r0 = (r5) + (r8);
    r1 = 0x3108u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    lr = slide + 0x01C025u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xE98Cu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x01C034u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01C03Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01C03A:;
    r0 = 0x317Cu;
    rc_wr32((r5 + r0), r4);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01C046(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r5 = r0;
    r0 = 0xA1C2u;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xDB0u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01C062u));
    r8 = 0x3118u;
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    r1 = 0x851Fu;
    r1 = (r1 & 0xFFFFu) | 0x51EB0000u;
    r0 = (r4) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 5u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    rc_wr32((r5 + r8), r0);
    r1 = 0x318Cu;
    { uint32_t _v = rc_rd32((r5 + r1)); r6 = _v; }
    if (r6 == 0u) goto L_01C0B0;
    r1 = 0x3108u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    lr = slide + 0x01C09Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xE916u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x01C0AAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01C0B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01C0B0:;
    r0 = 0x3190u;
    { uint32_t _v = rc_rd32((r5 + r0)); r6 = _v; }
    if (r6 == 0u) goto L_01C0E6;
    r0 = (r5) + (r8);
    r1 = 0x3108u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x3114u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    lr = slide + 0x01C0D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0xE8E0u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x01C0E0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01C0E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01C0E6:;
    r0 = 0x317Cu;
    rc_wr32((r5 + r0), r4);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01C0F2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r8 = r0;
    r0 = 0xE8B4u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r10 = 0xA120u;
    r0 = (r0) + ((slide + 0x01C10Cu));
    r10 = (r10 & 0xFFFFu) | 0x00070000u;
    r1 = 0x3194u;
    r6 = (r8) + (r1);
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r10 = (r10) + ((slide + 0x01C11Cu));
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01C11C:;
    { uint32_t _v = rc_rd32((r6 + ((r4) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01C132;
    { uint32_t _v = rc_rd32((r8 + 0xDB0u)); r1 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r10 + ((r1) << 2u))); r3 = _v; }
    r1 = r5;
    lr = slide + 0x01C133u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01C132:;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C11C;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01C13E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x2234u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01C1C8;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = 0x3094u;
    r12 = 0x3090u;
    r9 = (r0) + (r1);
    { uint32_t _v = rc_rd32((r0 + lr)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r12)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C16E;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C18E;
    goto L_01C186;
L_01C16E:;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C182;
    r3 = 0x2238u;
    r2 = (r0) + (lr);
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    rc_wr32((r2), r3);
    goto L_01C18E;
L_01C182:;
    r3 = 0xFFFFFFFFu;
L_01C186:;
    r1 = (r0) + (r12);
    rc_wr32((r1), r2);
    r1 = r2;
L_01C18E:;
    (void)rc_sub_f(&cpsr, r1, r3, 0u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    if (rc_cond(cpsr, 1u)) goto L_01C1A2;
    r1 = 0x3180u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x2u);
    rc_wr32((r0 + r1), r2);
L_01C1A2:;
    r1 = 0x2238u;
    r2 = 0xFFFFFFFFu;
    rc_wr32((r0 + r1), r2);
    r1 = 0x310Cu;
    rc_wr32((r9), r2);
    r2 = 0x3104u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((r0 + r2), r1);
    r1 = 0x3110u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x3108u;
    rc_wr32((r0 + r2), r1);
L_01C1C8:;
    r1 = 0x3180u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) & ~(0x10u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01C1D6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C380;
    r1 = 0xC100u;
    r5 = 0x1284u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01C1FCu));
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C380;
    r6 = (r4) + (0x1280u);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C2F6;
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C22A;
    r2 = 0x3094u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xCu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C240;
    r0 = r4;
    r1 = 0xCu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01C229u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B4D8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01C2F6;
L_01C22A:;
    r2 = 0x140Cu;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01C23C;
    r2 = 0x1410u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    if (r2 == 0u) goto L_01C262;
L_01C23C:;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C2F6;
L_01C240:;
    r2 = 0x140Cu;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C2F6;
    r2 = 0x1410u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01C2F6;
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C2D0;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C2D4;
    (void)rc_sub_f(&cpsr, r1, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C2D4;
    goto L_01C2F6;
L_01C262:;
    r8 = 0x3108u;
    { uint32_t _v = rc_rd32((r4 + r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01C2CC;
    r0 = 0xE744u;
    r1 = 0x3188u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01C280u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (r4) + (((r2) << 2u));
    r2 = 0x318Cu;
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    lr = slide + 0x01C28Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C2E6;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x9u));
    if (rc_cond(cpsr, 1u)) goto L_01C2EE;
    r2 = 0x3090u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x3094u; }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + r3)); r3 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r3, r2, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_01C2EE;
    r1 = (r1) + (r4);
    r2 = 0x3104u;
    r3 = ~(0x7u);
    r0 = (r0) | (0x8u);
    rc_wr32((r4 + r2), r3);
    rc_wr32((r1), r0);
    goto L_01C2EE;
L_01C2CC:;
    if (r0 != 0u) goto L_01C2F6;
    goto L_01C2EE;
L_01C2D0:;
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C2F6;
L_01C2D4:;
    r1 = rc_add_f(&cpsr, r0, 0x3u, 0u);
    r0 = r4;
    r2 = 0x20u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01C2DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B4D8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) & ~(0x8000u);
    goto L_01C2F4;
L_01C2E6:;
    r0 = (r4) + (r8);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0), r1);
L_01C2EE:;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) | (0x8000u);
L_01C2F4:;
    rc_wr32((r4 + 0x78u), r0);
L_01C2F6:;
    { uint32_t _v = rc_rd8((r4 + 0x79u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x80u));
    if (rc_cond(cpsr, 0u)) goto L_01C322;
    r0 = 0x3108u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 != 0u) goto L_01C322;
    r0 = 0x125Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = (r0) + (0xDu);
    r0 = r4;
    lr = slide + 0x01C31Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B4D8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) & ~(0x8000u);
    rc_wr32((r4 + 0x78u), r0);
L_01C322:;
    r0 = 0x140Cu;
    r1 = 0x1410u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C380;
    r0 = rc_add_f(&cpsr, r4, r5, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C380;
    r0 = 0x1358u;
    { uint32_t _v = rc_rd8((r4 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01C380;
    r0 = 0x3094u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1Au, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C380;
    r1 = 0x30F4u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x9u));
    if (rc_cond(cpsr, 1u)) goto L_01C380;
    r2 = 0x3090u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1Au, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_01C380;
    r1 = (r1) + (r4);
    r2 = 0x3104u;
    r3 = ~(0x7u);
    r0 = (r0) | (0x8u);
    rc_wr32((r4 + r2), r3);
    rc_wr32((r1), r0);
L_01C380:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01C390(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x10u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    sp = (sp) - (0x50u);
    r8 = r1;
    r10 = r0;
    rc_wr32((sp + 0x38u), r2);
    rc_wr32((sp + 0x2Cu), r8);
    rc_wr32((sp + 0x28u), r10);
    r0 = 0xBF3Eu;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r1 = 0xBF08u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r0 = (r0) + ((slide + 0x01C3CAu));
    r1 = (r1) + ((slide + 0x01C3CCu));
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x48u), r0);
    rc_wr32((sp + 0x44u), r0);
    rc_wr32((sp + 0x40u), r0);
    rc_wr32((r8 + 0x164u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x108u)); r0 = _v; }
    rc_wr32((sp + 0x30u), r2);
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r8 + 0x2D8u), r0);
    rc_wr8((r8 + 0x365u), r1);
    r0 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r8 + 0x38u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_01C41C;
    { uint32_t _v = rc_rd32((r8 + 0x168u)); r0 = _v; }
    if (r0 != 0u) goto L_01C41C;
    { uint32_t _v = rc_rd32((r8 + 0x2A8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x10u, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = 0x11u; }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r8 + 0x2A8u), r0); }
L_01C41C:;
    { uint32_t _v = rc_rd32((r8 + 0x2B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01C42E;
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r8 + 0x2B0u), r0);
    goto L_01C622;
L_01C42E:;
    r0 = 0xFFFFFFFFu;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r8 + 0x2B0u), r0);
    r0 = (r10) + (0x138u);
    rc_wr32((sp + 0x24u), r0);
    r0 = (r10) + (0xB4u);
    rc_wr32((sp + 0x20u), r0);
    r0 = ((slide + 0x01C448u)) + (0xBE8u);
    { uint32_t _a = r0; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r0 = 0xBEA4u;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    r1 = 0xBEA2u;
    r0 = (r0) + ((slide + 0x01C45Cu));
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01C462u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x1Cu), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    rc_wr32((sp + 0x18u), r0);
L_01C468:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x2u; }
    { uint32_t _v = rc_rd32((r8 + 0x2A0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_01C482;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    goto L_01C61C;
L_01C482:;
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A0u), r0);
    rc_wr32((sp + 0x34u), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r10 + 0xA4u)); r0 = _v; }
    r2 = 0xAFu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x3Cu), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01C4A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = r10;
    lr = slide + 0x01C4A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _d = r6; ctx->vfp.u[32]=_d; ctx->vfp.u[33]=_d; ctx->vfp.u[34]=_d; ctx->vfp.u[35]=_d; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    ctx->vfp.u[32] = (ctx->vfp.u[32] + ctx->vfp.u[16]); ctx->vfp.u[33] = (ctx->vfp.u[33] + ctx->vfp.u[17]); ctx->vfp.u[34] = (ctx->vfp.u[34] + ctx->vfp.u[18]); ctx->vfp.u[35] = (ctx->vfp.u[35] + ctx->vfp.u[19]);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r3 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr8((r10 + 0x138u), r0);
    r0 = r10;
    lr = slide + 0x01C4C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = 0x0u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    goto L_01C4D2;
L_01C4CE:;
    r6 = r12;
    goto L_01C58E;
L_01C4D2:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r1 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r3 = _v; }
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r0 = 0x0u;
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    r0 = (r0) | (r1);
    r1 = 0x0u;
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    r10 = (r0) | (r1);
L_01C4FE:;
    r5 = r2;
    r8 = (r5) << 10u;
    r0 = r8;
    lr = slide + 0x01C50Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (((r0) << 3u));
    r0 = (r0) << 13u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 10u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x514u), r0);
    r0 = r8;
    lr = slide + 0x01C51Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (((r0) << 3u));
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    r0 = (r0) << 13u;
    r0 = (uint32_t)((int32_t)(r0) >> 10u);
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_01C53E;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C4FE;
    goto L_01C584;
L_01C53E:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r3 = _v; }
    r12 = r6;
    { uint32_t _v = rc_rd32((r3 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x51Cu)); r3 = _v; }
    r6 = rc_sub_f(&cpsr, r1, r2, 0u);
    r2 = (r11) - (r2);
    r6 = (uint32_t)((int32_t)(r6) >> 12u); cpsr = rc_set_nz(cpsr, r6);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r9 = (r6) * (r6);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r6 = _v; }
    r6 = rc_sub_f(&cpsr, r6, r3, 0u);
    r3 = rc_sub_f(&cpsr, r0, r3, 0u);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r3 = (uint32_t)((int32_t)(r3) >> 12u); cpsr = rc_set_nz(cpsr, r3);
    r6 = (uint32_t)((int32_t)(r6) >> 12u); cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) * (r3) + (r9);
    r2 = (r6) * (r6) + (r2);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01C4CE;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r2 = _v; }
    r6 = r12;
    (void)rc_sub_f(&cpsr, r2, r5, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r2, r5, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_01C58E;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r5, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01C58E;
L_01C584:;
    r2 = (sp) + (0x40u);
    r11 = r1;
    rc_wr32((sp + 0x3Cu), r0);
    rc_wr32((r2 + ((r6) << 2u)), r5);
L_01C58E:;
    r2 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C4D2;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    r1 = 0x28000u;
    rc_wr32((r4 + 0x514u), r11);
    r3 = 0x7u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r8 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r2 = r0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    rc_wr32((r4 + 0x51Cu), r2);
    rc_wr32((r4 + 0x518u), r1);
    rc_wr32((r4 + 0x544u), r11);
    rc_wr32((r4 + 0x548u), r1);
    rc_wr32((r4 + 0x54Cu), r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x1Cu)); r2 = _v; }
    rc_wr32((r4 + 0x108u), r3);
    rc_wr32((r4 + 0x2D8u), r2);
    r2 = 0xEu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x170u), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x388u), r1);
    rc_wr32((r4 + 0x64Cu), r2);
    rc_wr32((r4 + 0x16Cu), r0);
    rc_wr32((r4 + 0x168u), r0);
    r0 = 0x134u;
    rc_wr32((r4 + 0x124u), r1);
    rc_wr32((r4 + 0x11Cu), r1);
    rc_wr32((r4 + 0x4D4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r10 = _v; }
    r0 = (r0) | (0xC000000u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x10Cu)); r0 = _v; }
    r0 = (r0) + (r6);
    rc_wr32((r4 + 0x10Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    rc_wr32((r4 + 0x2B0u), r0);
    rc_wr32((r4 + 0x104u), r8);
L_01C61C:;
    (void)rc_sub_f(&cpsr, r6, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C468;
L_01C622:;
    { uint32_t _v = rc_rd32((r8 + 0x2ACu)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01C64C;
    { uint32_t _v = rc_rd32((r8 + 0x168u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x2BCu)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r0, 0u);
    (void)rc_sub_f(&cpsr, r1, 0xE10u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01C6F0;
    { uint32_t _v = rc_rd32((r8 + 0x2A8u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x8u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01C6CA;
    r0 = (r0) + (0xE10u);
    goto L_01C6EC;
L_01C64C:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C6F0;
    { uint32_t _v = rc_rd32((r8 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x47u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01C6E2;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r8 + 0x2C8u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x2D8u)); r0 = _v; }
    r0 = (r0) & ~(0x1u);
    rc_wr32((r8 + 0x2D8u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x2A8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x32u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r8 + 0x164u), r0); }
    { uint32_t _v = rc_rd32((r8 + 0x168u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x2B8u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x960u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01C6F0;
    { uint32_t _v = rc_rd32((r8 + 0x108u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r8 + 0x2D8u), r0);
    { uint32_t _v = rc_rd32((r3 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x01C6B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r8 + 0x630u), r0);
    r0 = r10;
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x49u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r8;
    lr = slide + 0x01C6C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618E0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2ACu), r0);
    goto L_01C6F0;
L_01C6CA:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0x2ACu), r1);
    rc_wr32((r8 + 0x2B8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2C8u), r0);
    r0 = 0x32u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x164u), r0);
    goto L_01C6F0;
L_01C6E2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2ACu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x168u)); r0 = _v; }
L_01C6EC:;
    rc_wr32((r8 + 0x2BCu), r0);
L_01C6F0:;
    { uint32_t _v = rc_rd32((r8 + 0x2A8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x13u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01CF32;
    switch (r0) { case 0u: goto L_01C728; case 1u: goto L_01C746; case 2u: goto L_01C812; case 3u: goto L_01C9FA; case 4u: goto L_01CA88; case 5u: goto L_01C846; case 6u: goto L_01CB30; case 7u: goto L_01CB4A; case 8u: goto L_01CBC4; case 9u: goto L_01C858; case 10u: goto L_01C870; case 11u: goto L_01C902; case 12u: goto L_01C91A; case 13u: goto L_01C950; case 14u: goto L_01CBF0; case 15u: goto L_01CC02; case 16u: goto L_01CF32; case 17u: goto L_01CF32; case 18u: goto L_01CC48; case 19u: goto L_01CC64; default: break; }
L_01C728:;
    r0 = r10;
    r1 = r8;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    lr = slide + 0x01C735u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076D90(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x168u)); r0 = _v; }
    rc_wr32((r8 + 0x2BCu), r0);
    rc_wr32((r8 + 0x2A8u), r4);
L_01C746:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    r4 = r10;
    r6 = r8;
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r0 = _v; }
    r5 = r1;
    rc_wr32((r10 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r0 = _v; }
    rc_wr32((r10 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r10 + 0xCA4u), r0);
    r0 = 0x100u;
    rc_wr32((r8 + 0x288u), r0);
    r10 = (r8) + (0x28Cu);
    rc_wr32((r8 + 0x28Cu), r1);
    { uint32_t _v = rc_rd32((r8 + 0x2C0u)); r0 = _v; }
    r8 = (r6) + (0x288u);
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CCA4;
    rc_wr32((r6 + 0x2C0u), r1);
    { uint32_t _v = rc_rd32((r4 + 0xA8u)); r0 = _v; }
    lr = slide + 0x01C793u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r4;
    lr = slide + 0x01C79Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x6660u;
    r1 = (r1 & 0xFFFFu) | 0x66660000u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01CCAA;
    { uint32_t _v = rc_rd32((r6 + 0x2ACu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01CCAA;
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r1 = _v; }
    r5 = r6;
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r3 = _v; }
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1) + (r0);
    { uint32_t _v = rc_rd32((r4 + 0xA8u)); r0 = _v; }
    r6 = (r1) >> 6u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x01C7DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r4;
    lr = slide + 0x01C7E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x18u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01CF70;
    r1 = 0xE38Eu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x0E380000u;
    r3 = r1;
L_01C7F6:;
    (void)rc_sub_f(&cpsr, r2, 0x8u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01CF8C;
    (void)rc_sub_f(&cpsr, r0, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CF8C;
    r6 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x2u, 0u);
    r3 = (r3) + (r1);
    (void)rc_sub_f(&cpsr, r2, 0xAu, 0u);
    r2 = r6;
    if (rc_cond(cpsr, 11u)) goto L_01C7F6;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01CF94;
L_01C812:;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x8000u;
    rc_wr32((r8 + 0x110u), r0);
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r0 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r8 + 0x290u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r1 = _v; }
    rc_wr32((r8 + 0x294u), r1);
    r6 = r0;
    rc_wr32((r8 + 0x298u), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r8 + 0x2B4u), r2);
    rc_wr32((r8 + 0x2A8u), r3);
    r3 = r1;
    goto L_01CA0E;
L_01C846:;
    { uint32_t _v = rc_rd32((r8 + 0x290u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x294u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r3 = _v; }
    goto L_01CAB0;
L_01C858:;
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2B4u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2D4u), r0);
L_01C870:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    r4 = r2;
    rc_wr32((r10 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r0 = _v; }
    rc_wr32((r10 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r0 = _v; }
    rc_wr32((r10 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x01C89Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r1 = _v; }
    r2 = 0xF000u;
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd8((r8 + 0x642u)); r3 = _v; }
    r1 &= 0x00000FFFu;
    r1 = (r1) + (r0);
    r0 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = (r2) - (r1); }
    (void)rc_add_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x1000u); }
    cpsr = rc_set_nz(cpsr, (r3) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_01C9E2;
    { uint32_t _v = rc_rd32((r8 + 0x110u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x10u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01CCB4;
    r0 = 0x60u; cpsr = rc_set_nz(cpsr, r0);
    r6 = r8;
    rc_wr32((r8 + 0x288u), r0);
    r4 = r10;
    { uint32_t _v = rc_rd8((r8 + 0x137u)); r0 = _v; }
    r8 = (r6) + (0x288u);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = 0x12u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r6 + 0x110u), r0); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x28Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
    goto L_01CD7A;
L_01C902:;
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1Bu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CD84;
    r0 = 0xCu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    goto L_01CF32;
L_01C91A:;
    { uint32_t _v = rc_rd8((r8 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01CF32;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0x2A8u), r0);
    rc_wr32((r8 + 0x110u), r1);
    rc_wr32((r8 + 0x638u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r1 = _v; }
    r1 = (r1) + (0x800u);
    rc_wr32((r8 + 0x654u), r1);
    rc_wr32((r8 + 0x630u), r1);
    rc_wr32((r8 + 0x63Cu), r0);
    rc_wr32((r8 + 0x2C0u), r0);
    goto L_01CF32;
L_01C950:;
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x100u));
    if (rc_cond(cpsr, 0u)) goto L_01C96A;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    r0 = r10;
    rc_wr32((r1 + 0x40u), r8);
    lr = slide + 0x01C967u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060522(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
L_01C96A:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((sp + 0x38u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r2 + 0x640u)); r1 = _v; } }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) & ~(0x8u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r2 + 0x640u), r1); }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    if (rc_cond(cpsr, 0u)) goto L_01C9B8;
    r4 = 0xB8u; cpsr = rc_set_nz(cpsr, r4);
L_01C986:;
    { uint32_t _v = rc_rd32((r8 + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r4) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_01C998;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01C999u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01C998:;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0xD9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01C986;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x38u), r0);
    rc_wr32((r1 + 0x3Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x134u)); r0 = _v; }
    r0 = (r0) & ~(0x20000000u);
    rc_wr32((r1 + 0x134u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
L_01C9B8:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01CF32;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0x2A8u), r0);
    rc_wr32((r8 + 0x110u), r1);
    rc_wr32((r8 + 0x638u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x640u)); r1 = _v; }
    r1 = (r1) & ~(0x40000u);
    rc_wr32((r8 + 0x640u), r1);
    rc_wr32((r8 + 0x63Cu), r0);
    goto L_01CF32;
L_01C9E2:;
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2B4u), r0);
    rc_wr32((r8 + 0x638u), r0);
    goto L_01CF2C;
L_01C9FA:;
    { uint32_t _v = rc_rd32((r8 + 0x290u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x294u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r6 = _v; }
L_01CA0E:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r5 = _v; }
    rc_wr32((r10 + 0xC9Cu), r5);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r5 = _v; }
    rc_wr32((r10 + 0xCA0u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r5 = _v; }
    rc_wr32((r10 + 0xCA4u), r5);
    if (rc_cond(cpsr, 11u)) goto L_01CA4E;
    r0 = rc_sub_f(&cpsr, r6, r0, 0u);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r1) * (r1) + (r0);
    r1 = 0x9C4u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01CB2C;
    { uint32_t _v = rc_rd8((r8 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_01CA64;
    goto L_01CB2C;
L_01CA4E:;
    r0 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r8 + 0x2B4u), r0);
    { uint32_t _v = rc_rd8((r8 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) { r0 = 0xDu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r8 + 0x2A8u), r0); }
L_01CA64:;
    r0 = 0x200u;
    r4 = r10;
    rc_wr32((r8 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x28Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x298u)); r0 = _v; }
    r1 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + (0x400u);
    rc_wr32((r8 + 0x638u), r1);
    goto L_01CB26;
L_01CA88:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x8000u;
    rc_wr32((r8 + 0x110u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r1 = _v; }
    rc_wr32((r8 + 0x290u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r0 = _v; }
    rc_wr32((r8 + 0x294u), r0);
    r3 = r1;
    rc_wr32((r8 + 0x298u), r2);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r8 + 0x2A8u), r2);
    r2 = r0;
L_01CAB0:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r6 = _v; }
    rc_wr32((r10 + 0xC9Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r5 = _v; }
    r6 = rc_sub_f(&cpsr, r3, r6, 0u);
    rc_wr32((r10 + 0xCA0u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r5 = _v; }
    r6 = (uint32_t)((int32_t)(r6) >> 12u); cpsr = rc_set_nz(cpsr, r6);
    r6 = (r6) * (r6); cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r10 + 0xCA4u), r5);
    r4 = rc_sub_f(&cpsr, r2, r5, 0u);
    r4 = (uint32_t)((int32_t)(r4) >> 12u); cpsr = rc_set_nz(cpsr, r4);
    r6 = (r4) * (r4) + (r6);
    (void)rc_sub_f(&cpsr, r6, 0x190u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_01CB2C;
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1) * (r1); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) * (r0) + (r1);
    r1 = 0x9C5u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01CB2C;
    { uint32_t _v = rc_rd8((r8 + 0x641u)); r0 = _v; }
    r4 = r10;
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) { r0 = 0xDu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r8 + 0x2A8u), r0); }
    r0 = 0x200u;
    rc_wr32((r8 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x28Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x298u)); r0 = _v; }
    r1 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) - (0x400u);
    rc_wr32((r8 + 0x638u), r1);
L_01CB26:;
    rc_wr32((r8 + 0x298u), r0);
    goto L_01CE34;
L_01CB2C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01CC34;
L_01CB30:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x638u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r8 + 0x2B4u), r0);
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
L_01CB4A:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    r11 = 0x0u;
    rc_wr32((r8 + 0x63Cu), r11);
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r0 = _v; }
    rc_wr32((r10 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r0 = _v; }
    rc_wr32((r10 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r0 = _v; }
    rc_wr32((r10 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 0u)) goto L_01CB88;
    r11 = 0x1u;
    rc_wr8((r8 + 0x365u), r11);
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r8 + 0x2B4u), r1);
L_01CB88:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    if (rc_cond(cpsr, 0u)) goto L_01CDA8;
    { uint32_t _v = rc_rd32((r10 + 0xA8u)); r0 = _v; }
    lr = slide + 0x01CB99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r10;
    lr = slide + 0x01CBA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ~(0xC0000000u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01CDA4;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r4 = r10;
    rc_wr32((r8 + 0x110u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2B4u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
    goto L_01CDF4;
L_01CBC4:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r0 = _v; }
    rc_wr32((r10 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r0 = _v; }
    rc_wr32((r10 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r0 = _v; }
    rc_wr32((r10 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 1u)) goto L_01CDC2;
    r11 = 0x0u;
    goto L_01CDD4;
L_01CBF0:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2B4u), r0);
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
L_01CC02:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r1 = (r10) + (0xCA0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0xC9Cu), r0);
    rc_wr64((r1), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r1 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1) + (r2);
    (void)rc_sub_f(&cpsr, r1, 0x64u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_01CC34;
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x25u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CE14;
L_01CC34:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0x2A8u), r0);
    rc_wr32((r8 + 0x110u), r1);
    rc_wr32((r8 + 0x638u), r0);
    rc_wr32((r8 + 0x2C0u), r0);
    goto L_01CF32;
L_01CC48:;
    { uint32_t _v = rc_rd32((r10 + 0xA4u)); r0 = _v; }
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xA4u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r8;
    lr = slide + 0x01CC57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x12u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2B4u), r0);
    goto L_01CF32;
L_01CC64:;
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CF32;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr8((r8 + 0x368u), r4);
    (void)rc_sub_f(&cpsr, r0, 0x14u, 0u);
    rc_wr32((r8 + 0x364u), r4);
    rc_wr32((r8 + 0x2B4u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x640u)); r1 = _v; }
    r1 = (r1) & ~(0x1u);
    rc_wr32((r8 + 0x640u), r1);
    if (rc_cond(cpsr, 11u)) goto L_01CF40;
    r0 = r10;
    lr = slide + 0x01CC97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A8AE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0xC64u), r4);
    { uint32_t _v = rc_rd32((r10 + 0xC5Cu)); r0 = _v; }
    rc_wr32((r0 + 0x34u), r4);
    r4 = 0x2u; cpsr = rc_set_nz(cpsr, r4);
    goto L_01CF40;
L_01CCA4:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r6 + 0x2C0u), r0);
L_01CCAA:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r11 = 0x0u;
    rc_wr32((sp + 0x3Cu), r0);
    goto L_01CE42;
L_01CCB4:;
    { uint32_t _v = rc_rd32((r8 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCA0u)); r2 = _v; }
    r3 = (r1) + (0x8000u);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CCCC;
    r3 = (r1) - (0x2000u);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01CCE6;
L_01CCCC:;
    r3 = 0x6667u;
    r2 = rc_sub_f(&cpsr, r2, r1, 0u);
    r3 = (r3 & 0xFFFFu) | 0x66660000u;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r3) ) >> 32);
    r3 = (uint32_t)((int32_t)(r2) >> 2u); cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) + (((r2) >> 31u));
    r1 = (r1) + (r2);
    rc_wr32((r8 + 0x518u), r1);
L_01CCE6:;
    r1 = 0xFA86u;
    r0 = (r0) - (0x2BDu);
    r2 = 0x60u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 8u)) { r2 = 0x30u; }
    rc_wr32((r8 + 0x288u), r2);
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
    r0 = (r0) | (0x400u);
    rc_wr32((r8 + 0x134u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r3 = _v; }
    r2 = 0xCu; cpsr = rc_set_nz(cpsr, r2);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1) + (r0);
    r0 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1) >> 20u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01CD33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01ABE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r4 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r3 = (uint32_t)((int32_t)(r4) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r2 = r4;
    lr = slide + 0x01CD43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 143u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) - (0x2000u);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = 0x0u; }
    rc_wr32((r8 + 0x638u), r0);
    r0 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    rc_wr32((r8 + 0x2B4u), r0);
    { uint32_t _v = rc_rd8((r8 + 0x137u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_01CF1C;
    rc_wr32((r8 + 0x28Cu), r5);
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01CF32;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r6 = r8;
    rc_wr32((sp + 0x3Cu), r0);
    r4 = r10;
    r8 = (r6) + (0x288u);
L_01CD7A:;
    r10 = (r6) + (0x28Cu);
    r11 = 0x0u;
    goto L_01CE42;
L_01CD84:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r8 + 0x2B4u), r0);
    { uint32_t _v = rc_rd8((r8 + 0x135u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01CF32;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    r0 = r10;
    rc_wr32((r1 + 0x40u), r8);
    lr = slide + 0x01CDA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060522(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01CF32;
L_01CDA4:;
    { uint32_t _v = rc_rd32((r8 + 0x134u)); r0 = _v; }
L_01CDA8:;
    r4 = r10;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01CDF4;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r8 + 0x2A8u), r1);
    rc_wr32((r8 + 0x110u), r2);
    rc_wr32((r8 + 0x638u), r1);
    goto L_01CDF0;
L_01CDC2:;
    r11 = 0x1u;
    rc_wr8((r8 + 0x365u), r11);
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r8 + 0x2B4u), r1);
L_01CDD4:;
    r4 = r10;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01CDF4;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r8 + 0x2A8u), r1);
    rc_wr32((r8 + 0x110u), r2);
    rc_wr32((r8 + 0x638u), r1);
    rc_wr32((r8 + 0x63Cu), r1);
L_01CDF0:;
    rc_wr32((r8 + 0x2C0u), r1);
L_01CDF4:;
    r1 = 0x40u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) & (0x4000000u);
    rc_wr32((r8 + 0x288u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0x28Cu), r1);
    r10 = (r8) + (0x28Cu);
    r6 = r8;
    r8 = (r6) + (0x288u);
    r0 = (r0) >> 26u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
    goto L_01CE42;
L_01CE14:;
    r0 = 0x80u; cpsr = rc_set_nz(cpsr, r0);
    r4 = r10;
    rc_wr32((r8 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x28Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
    r0 = 0x4800u;
    rc_wr32((r8 + 0x638u), r0);
    r0 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r8 + 0x2B4u), r0);
L_01CE34:;
    r10 = (r8) + (0x28Cu);
    r6 = r8;
    r8 = (r6) + (0x288u);
    r11 = 0x0u;
L_01CE42:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r5 = r4;
    r4 = (r5) + (0xC9Cu);
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r1 = r6;
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01CE5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x284u), r0);
    r2 = r4;
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = r6;
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01CE7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r11, 0x1u, 0u);
    rc_wr32((r6 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x40000u);
    rc_wr32((r6 + 0x640u), r0);
    if (rc_cond(cpsr, 1u)) goto L_01CEBE;
    { uint32_t _v = rc_rd32((r6 + 0x2E0u)); r1 = _v; }
    r2 = 0xAu; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r6 + 0x2E4u)); r0 = _v; }
    lr = slide + 0x01CEA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x2A8u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x6u, 0u);
    rc_wr32((r6 + 0x390u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x2B4u)); r0 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x414u), r0);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    if (r0 != 0u) goto L_01CEC4;
    goto L_01CF3E;
L_01CEBE:;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01CF3E;
L_01CEC4:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x10u), r4);
    r1 = r6;
    rc_wr32((sp + 0xCu), r4);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x8u), r4);
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r0);
    r0 = r5;
    rc_wr32((sp), r4);
    lr = slide + 0x01CEDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076AE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    if (r5 == 0u) goto L_01CF40;
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x01CEEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (((r0) << 2u));
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x52Cu), r0);
    r0 = 0x26000u;
    rc_wr32((r5 + 0x530u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x01CF0Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (((r0) << 2u));
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x534u), r0);
    goto L_01CF3E;
L_01CF1C:;
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x110u), r0);
    rc_wr32((r8 + 0x638u), r5);
L_01CF2C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x28Cu), r0);
L_01CF32:;
    { uint32_t _v = rc_rd32((r8 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x40000u);
    rc_wr32((r8 + 0x640u), r0);
L_01CF3E:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01CF40:;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    r1 = 0xB386u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    r1 = (r1) + ((slide + 0x01CF4Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r4; }
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x50u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x01CF71u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01CF70:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = ~(0xE0000000u);
    r3 = ~(0xE0000000u);
L_01CF7A:;
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01CFC0;
    (void)rc_sub_f(&cpsr, r0, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CFC0;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r3 = (r3) + (r2);
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01CF7A;
    goto L_01CFCA;
L_01CF8C:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = 0x5u; }
L_01CF94:;
    r6 = r5;
    rc_wr32((r6 + 0x2A8u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x2CCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D020;
    { uint32_t _v = rc_rd32((r6 + 0x2D0u)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r6 + 0x2D0u), r2);
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01D026;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    rc_wr32((r6 + 0x2D0u), r1);
    if (rc_cond(cpsr, 1u)) { r0 = 0x5u; }
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    goto L_01D01A;
L_01CFC0:;
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01CFCA;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    r6 = r5;
    goto L_01CFDE;
L_01CFCA:;
    r6 = r5;
    r0 = r4;
    r1 = r6;
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01CFD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024348(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x3u; }
    if (rc_cond(cpsr, 0u)) { r0 = 0x8u; }
L_01CFDE:;
    rc_wr32((r6 + 0x2A8u), r0);
    r0 = r4;
    r1 = r6;
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01CFEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024348(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01CCAA;
    { uint32_t _v = rc_rd32((r6 + 0x2A8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x2CCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D020;
    { uint32_t _v = rc_rd32((r6 + 0x2D0u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r6 + 0x2D0u), r2);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01D02C;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x8u, 0u);
    rc_wr32((r6 + 0x2D0u), r0);
    if (rc_cond(cpsr, 1u)) { r0 = 0x8u; }
    if (rc_cond(cpsr, 0u)) { r0 = 0x3u; }
L_01D01A:;
    rc_wr32((r6 + 0x2A8u), r0);
    goto L_01D026;
L_01D020:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + 0x2D0u), r1);
L_01D026:;
    rc_wr32((r6 + 0x2CCu), r0);
    goto L_01CCAA;
L_01D02C:;
    r0 = r1;
    goto L_01D026;
    r4 = r6; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r6 = r7; cpsr = rc_set_nz(cpsr, r6);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r4 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D040(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r5 = r0;
    r4 = r1;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2C8u), r0);
    r3 = 0x48u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x658u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01D06Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D075u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D07A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D07A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x01D08Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D095u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01D0B2;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r6);
    lr = slide + 0x01D0B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01D0B2:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D0BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D0C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D0C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r5 = r0;
    r4 = r1;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2C8u), r0);
    r3 = 0x48u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x658u), r0);
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01D0F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D0FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D07A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D102(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x4Au; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x12Cu), r0);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x658u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    r0 &= 0x00000FFFu;
    rc_wr32((r4 + 0x654u), r0);
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01D14Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D153u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D158(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D158(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    lr = slide + 0x01D167u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    r0 = (r0) | (0x2000u);
    rc_wr32((r4 + 0x134u), r0);
    r0 = r5;
    lr = slide + 0x01D17Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = 0x4Bu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0xCu), r0); }
    r0 = r5;
    lr = slide + 0x01D191u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D199u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D19C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r10 = 0x0u;
    rc_wr32((r4 + 0x2A8u), r0);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x638u), r10);
    r2 = 0xAFu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x658u), r10);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r8 = 0x3u;
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01D1D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r5;
    lr = slide + 0x01D1DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r5) + (0xB4u);
    r3 = (r5) + (0x138u);
    r0 = r5;
    r1 = r6;
    lr = slide + 0x01D1EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r6 + 0x514u), r0);
    r3 = 0x4Cu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r6 + 0x518u), r10);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    rc_wr32((r6 + 0x51Cu), r1);
    rc_wr32((r6 + 0x544u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x548u), r10);
    rc_wr32((r6 + 0x54Cu), r1);
    r1 = r4;
    rc_wr32((r6 + 0x16Cu), r0);
    rc_wr32((r6 + 0x168u), r0);
    r0 = 0x1Bu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x108u), r0);
    rc_wr32((r6 + 0x388u), r8);
    rc_wr32((r6 + 0x64Cu), r0);
    r0 = 0x117u;
    rc_wr32((r6 + 0x124u), r8);
    rc_wr32((r6 + 0x11Cu), r8);
    rc_wr32((r6 + 0x494u), r0);
    rc_wr32((r6 + 0x104u), r4);
    { uint32_t _v = rc_rd32((r6 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r6 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r6 + 0x654u), r0);
    rc_wr32((r6 + 0x630u), r0);
    r0 = 0x2Cu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x2B4u), r0);
    r0 = 0x13u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01D265u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D26Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D276(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D276(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x01D289u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    r0 = (r0) | (0x2000u);
    rc_wr32((r4 + 0x134u), r0);
    r0 = r5;
    lr = slide + 0x01D29Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01D2C4;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr64((r4 + 0x2A8u), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0x168u)); r0 = _v; }
    rc_wr32((r4 + 0x2BCu), r0);
    r0 = r5;
    rc_wr32((sp), r6);
    lr = slide + 0x01D2C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01D2C4:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D2CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D2D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D2DA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r5 = r0;
    r4 = r1;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2ACu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x12Cu), r0);
    rc_wr32((r4 + 0x658u), r0);
    rc_wr32((r4 + 0x638u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r1 = (r1) | (0x400u);
    rc_wr32((r4 + 0x134u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x11Cu)); r1 = _v; }
    rc_wr32((r4 + 0x120u), r1);
    rc_wr32((r4 + 0x11Cu), r0);
    r0 = ~(0x1Fu);
L_01D31A:;
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r1 + 0x4B4u)); r2 = _v; }
    r2 = (0x0u) - (r2);
    rc_wr32((r1 + 0x4B4u), r2);
    if (rc_cond(cpsr, 1u)) goto L_01D31A;
    r0 = 0x15u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB7u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01D33Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D345u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02993A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D34A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r5 = r0;
    r4 = r1;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x658u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x17u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x4Fu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01D375u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D37Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D382(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D382(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    lr = slide + 0x01D391u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x658u)); r0 = _v; }
    if (r0 != 0u) goto L_01D3A2;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) | (0x2000u);
    rc_wr32((r4 + 0x134u), r0);
L_01D3A2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x658u), r0);
    r0 = r5;
    lr = slide + 0x01D3B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = 0x4Bu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0xCu), r0); }
    r0 = r5;
    lr = slide + 0x01D3C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01D3CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D3D2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x14u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x38Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01D4D0;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01D4D0;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    rc_wr8((r4 + 0x366u), r2);
    if (rc_cond(cpsr, 1u)) goto L_01D4D0;
    r1 = (r0) - (0x10000u);
    (void)rc_sub_f(&cpsr, r1, 0x14000u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01D4AA;
    (void)rc_sub_f(&cpsr, r0, 0x10000u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D428;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp + 0x10u), r0);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0xCu), r0);
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x15u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01D423u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076AE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0xA4u), r0);
    goto L_01D432;
L_01D428:;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x01D433u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06048E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01D432:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r2 = 0x8F46u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r1 = (r5) + (0xC9Cu);
    r3 = (r0) - (0x10000u);
    r2 = (r2) + ((slide + 0x01D44Au));
    r0 = r5;
    lr = slide + 0x01D44Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0696CE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0xCA0u)); r1 = _v; }
    r1 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r2 = _v; }
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r5 + 0xCA4u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x580u)); r5 = _v; }
    r9 = (r3) * (r2);
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r3 = _v; }
    r12 = (r0) * (r5);
    r5 = (uint32_t)((int32_t)(r9) >> 12u);
    r5 = (r5) - (((uint32_t)((int32_t)(r12) >> 12u)));
    rc_wr32((r3 + 0x52Cu), r5);
    rc_wr32((r3 + 0x530u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x588u)); r5 = _v; }
    r1 = (r2) * (r1); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r5) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) - (((uint32_t)((int32_t)(r0) >> 12u)));
    rc_wr32((r3 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
L_01D4AA:;
    r0 = (r0) - (0x3E000u);
    (void)rc_sub_f(&cpsr, r0, 0xD000u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01D4D0;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x366u), r0);
    rc_wr32((r4 + 0x394u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2D4u)); r0 = _v; }
    r1 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r1);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x418u), r1);
    rc_wr32((r4 + 0x2D4u), r0);
L_01D4D0:;
    sp = (sp) + (0x14u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D4D4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x270u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01D5CE;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r2 = 0x271u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D51E;
    r12 = 0xDCDu;
    r9 = (r0) + (0x4u);
    r3 = 0x1105u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r12 = (r12 & 0xFFFFu) | 0x00010000u;
L_01D4FA:;
    r1 = (r3) * (r12);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    lr = (r1) * (r12);
    r1 = ((r3) & 0xFFFF0000u) | ((((uint32_t)((int32_t)(r1) >> 16u))) & 0xFFFFu);
    rc_wr32((r9 + ((r2) << 2u)), r1);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x270u, 0u);
    r3 = (lr) + (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_01D4FA;
    r1 = 0x270u;
    rc_wr32((r0), r1);
L_01D51E:;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); lr = _v; }
    r9 = 0x8EC2u;
    r9 = (r9 & 0xFFFFu) | 0x00070000u;
    r12 = 0xFFFEu;
    r9 = (r9) + ((slide + 0x01D532u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r12 = (r12 & 0xFFFFu) | 0x7FFF0000u;
L_01D536:;
    r2 = (r0) + (((r3) << 2u));
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0xE3u, 0u);
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x638u)); r4 = _v; }
    r5 = (r1) & (0x1u);
    { uint32_t _v = rc_rd32((r9 + ((r5) << 2u))); r5 = _v; }
    r6 = (r5) ^ (r4);
    r4 = (lr) & (0x80000000u);
    r5 = (r1) & (r12);
    lr = r1;
    r5 = (r5) | (r4);
    r6 = (r6) ^ (((r5) >> 1u));
    rc_wr32((r2 + 0x4u), r6);
    if (rc_cond(cpsr, 1u)) goto L_01D536;
    { uint32_t _v = rc_rd32((r0 + 0x390u)); r6 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_01D56C:;
    r2 = (r0) + (((r3) << 2u));
    r6 = (r6) & (0x80000000u);
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r2 + 0x394u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x18Cu, 0u);
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r5 = _v; }
    r4 = (r1) & (0x1u);
    { uint32_t _v = rc_rd32((r9 + ((r4) << 2u))); r4 = _v; }
    r5 = (r5) ^ (r4);
    r4 = (r1) & (r12);
    r6 = (r6) | (r4);
    r6 = (r5) ^ (((r6) >> 1u));
    rc_wr32((r2 + 0x390u), r6);
    r6 = r1;
    if (rc_cond(cpsr, 1u)) goto L_01D56C;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x9C0u)); r3 = _v; }
    r6 = (r2) & (r12);
    r2 = (r2) & (0x1u);
    r3 = (r3) & (0x80000000u);
    { uint32_t _v = rc_rd32((r0 + 0x634u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9 + ((r2) << 2u))); r2 = _v; }
    r3 = (r3) | (r6); cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) ^ (r2); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) ^ (((r3) >> 1u));
    rc_wr32((r0 + 0x9C0u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
L_01D5CE:;
    r2 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0), r2);
    r0 = (r0) + (((r1) << 2u));
    r1 = 0x5680u;
    r1 = (r1 & 0xFFFFu) | 0x9D2C0000u;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r0 = (r0) ^ (((r0) >> 11u));
    r1 = (r1) & (((r0) << 7u));
    r0 = (r0) ^ (r1); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1 & 0xFFFFu) | 0xEFC60000u;
    r1 = (r1) & (((r0) << 15u));
    r0 = (r0) ^ (r1); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) ^ (((r0) >> 18u));
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01D600(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r10 = r0;
    r0 = 0xACEAu;
    r4 = r1;
    r0 = (r0 & 0xFFFFu) | 0x00080000u;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01D61Eu));
    r8 = r2;
    r1 = (r1) & ~(0x20u);
    rc_wr32((r4 + 0x640u), r1);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    rc_wr32((r4 + 0x2D8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xB1u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0xAFu, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_01DE14;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r11 = _v; }
    rc_wr32((r4 + 0x164u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D6AC;
    { uint32_t _v = rc_rd8((r4 + 0x137u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_01D6B2;
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) * (r1) + (r0);
    r1 = 0x270Fu;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01D6B2;
    { uint32_t _v = rc_rd32((r8 + 0x518u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    r1 = 0x27u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    (void)rc_sub_f(&cpsr, r0, 0x4Eu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01D6B2;
    r0 = r10;
    r1 = 0x37u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01D6A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
L_01D6AC:;
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01D6F0;
L_01D6B2:;
    r0 = 0xFEE8u;
    r1 = 0x200u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    r2 = 0x40u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x284u), r0);
    r3 = r6;
    rc_wr32((r4 + 0x288u), r1);
    rc_wr32((r4 + 0x290u), r2);
    r2 = r8;
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x20u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r1);
    r1 = r4;
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x01D6E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FDE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x284u), r0);
    goto L_01D70C;
L_01D6F0:;
    { uint32_t _v = rc_rd8((r4 + 0x137u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_01D708;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    r0 = (r0) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D832;
L_01D708:;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
L_01D70C:;
    r1 = (r4) + (0x288u);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, r1, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01D742;
    r1 = (0x2u) - (r1);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01D742;
    { uint32_t _v = rc_rd8((r4 + 0x66Cu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r4 + 0x137u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r0) & (0x1u)); }
    if (rc_cond(cpsr, 1u)) goto L_01D742;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    r9 = (r4) + (0x2A8u);
    if (r0 == 0u) goto L_01D7A8;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D7B6;
L_01D742:;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    if (r1 != 0u) goto L_01D75A;
    r0 = (r0) | (0x400u);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x134u), r0);
    rc_wr32((r4 + 0x110u), r2);
L_01D75A:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    if (rc_cond(cpsr, 1u)) goto L_01D770;
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D788;
    r2 = (r4) + (0x290u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x284u), r1);
    goto L_01D77E;
L_01D770:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    rc_wr32((r4 + 0x284u), r2);
    r2 = (r4) + (0x290u);
    if (rc_cond(cpsr, 1u)) goto L_01D79E;
L_01D77E:;
    r1 = 0x100u;
    rc_wr32((r2), r1);
    r1 = 0x80u; cpsr = rc_set_nz(cpsr, r1);
    goto L_01D7A4;
L_01D788:;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01D7BE;
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D79A;
    cpsr = rc_set_nz(cpsr, (r0) & (0x400u));
    if (rc_cond(cpsr, 1u)) goto L_01D7BE;
L_01D79A:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    goto L_01D7C6;
L_01D79E:;
    r1 = 0x40u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r2), r1);
    r1 = 0x20u; cpsr = rc_set_nz(cpsr, r1);
L_01D7A4:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    goto L_01D7D2;
L_01D7A8:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((r4 + 0x110u), r0);
    goto L_01D83C;
L_01D7B6:;
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), r11);
    goto L_01D83C;
L_01D7BE:;
    r3 = 0xFEE8u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
L_01D7C6:;
    r1 = 0x14u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x284u), r3);
    rc_wr32((r4 + 0x290u), r1);
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
L_01D7D2:;
    rc_wr32((sp + 0x14u), r6);
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000000u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r8 + 0x514u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x294u), r2); }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x298u), r2); }
    r5 = (r4) + (0x2A8u);
    cpsr = rc_set_nz(cpsr, (r0) & (0x8000000u));
    if (rc_cond(cpsr, 1u)) goto L_01D800;
    r2 = (r8) + (0x514u);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp), r1);
    goto L_01D820;
L_01D800:;
    { uint32_t _v = rc_rd32((r4 + 0x294u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r2 = _v; }
    rc_wr32((r10 + 0xC9Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0xCA0u), r0);
    rc_wr32((r10 + 0xCA4u), r2);
    r2 = (r10) + (0xC9Cu);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp), r1);
L_01D820:;
    r0 = r10;
    r1 = r4;
    lr = slide + 0x01D829u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x28Cu), r0);
    r9 = r5;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01D83E;
L_01D832:;
    rc_wr32((sp + 0x14u), r6);
    r9 = (r4) + (0x2A8u);
    rc_wr32((sp + 0x10u), r11);
L_01D83C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_01D83E:;
    { uint32_t _v = rc_rd32((r9)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01D91E;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01D868;
    r2 = (r1) & (0x1000000u); cpsr = rc_set_nz(cpsr, r2);
    if (rc_cond(cpsr, 1u)) goto L_01D868;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01D86C;
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D868;
    cpsr = rc_set_nz(cpsr, (r1) & (0x400u));
    if (rc_cond(cpsr, 1u)) goto L_01D86C;
L_01D868:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    goto L_01D874;
L_01D86C:;
    r3 = 0xFEE8u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
L_01D874:;
    r5 = (r4) + (0x134u);
    rc_wr32((r4 + 0x284u), r3);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D8C4;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x8000000u));
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_01D8AA;
    rc_wr32((sp + 0x4u), r2);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r2 = (r8) + (0x514u);
    rc_wr32((sp), r0);
    r0 = r10;
    r1 = r4;
    r11 = r5;
    r5 = r9;
    lr = slide + 0x01D8A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r5;
    r5 = r11;
    goto L_01D8C4;
L_01D8AA:;
    rc_wr32((sp + 0x4u), r2);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r2 = (r10) + (0xC9Cu);
    rc_wr32((sp), r0);
    r0 = r10;
    r1 = r4;
    r6 = r5;
    r5 = r9;
    lr = slide + 0x01D8C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r5;
    r5 = r6;
L_01D8C4:;
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01DE04;
    switch (r0) { case 0u: goto L_01D91E; case 1u: goto L_01DA62; case 2u: goto L_01DB38; case 3u: goto L_01D8DE; case 4u: goto L_01D8DE; default: break; }
L_01D8DE:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = (r0) & (0x3000000u);
    (void)rc_sub_f(&cpsr, r1, 0x1000000u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x2u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r9), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DD78;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_01DB58;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01DD38;
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01DB5E;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r1);
    goto L_01DD76;
L_01D91E:;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xAFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D95E;
    { uint32_t _v = rc_rd32((r4 + 0x4D4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x4D4u), r0); }
    { uint32_t _v = rc_rd32((r4 + 0x494u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x494u), r0); }
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x64Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xBu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01D9F2;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01DA30;
L_01D95E:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DCD2;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x01D974u) + 0x3C0u));
    r1 = (r0) + (0x2000u);
    r0 = (r4) + (0x6ACu);
    rc_wr32((r4 + 0x284u), r1);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    ctx->vfp.u[2] = rc_rd32((r0));
    ctx->vfp.f[0] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    rc_wr32((r0), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 11u)) goto L_01DCD2;
    ctx->vfp.f[32]=(float)1.0; ctx->vfp.f[33]=(float)1.0;
    { uint32_t _v = rc_rd32((r4 + 0x4D4u)); r1 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) { r1 = (0x0u) - (r1); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r4 + 0x4D4u), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x494u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) { r1 = (0x0u) - (r1); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r4 + 0x494u), r1); }
    rc_wr32((r0), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) | (0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r0 = _v; }
    r0 = (r0) & ~(0x20u);
    rc_wr32((r4 + 0x66Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x284u), r0);
    rc_wr32((r9), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_01DCD2;
L_01D9F2:;
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r2 = 0x270Fu;
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1) + (r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01DA30;
    { uint32_t _v = rc_rd32((r8 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r2 = 0x27u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 12u)));
    (void)rc_sub_f(&cpsr, r1, 0x4Fu, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = 0x1u; }
L_01DA30:;
    { uint32_t _v = rc_rd8((r10 + 0x79u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 0u)) goto L_01DA5A;
    r1 = 0x1280u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DC56;
    r1 = 0x1284u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    r2 = (r1) | (0x2u);
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DC3E;
L_01DA5A:;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DC56;
    goto L_01DC4A;
L_01DA62:;
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r1 = _v; }
    r11 = r9;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x01DA7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r3 = _v; }
    lr = 0xF000u;
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r2 = _v; }
    lr = (lr & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r6 = _v; }
    r3 &= 0x00000FFFu;
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r9 = _v; }
    r2 = rc_sub_f(&cpsr, r6, r2, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r12 = _v; }
    r0 = (r0) + (r3);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r1 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r6 = (r2) * (r2);
    r2 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r2 = (lr) - (r0); }
    r0 = (r12) - (r9);
    r3 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    (void)rc_add_f(&cpsr, r2, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = (r2) + (0x1000u); }
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    r0 = (r0) * (r0) + (r6);
    if (rc_cond(cpsr, 11u)) goto L_01DAD8;
    r6 = (0x100u) - (r1);
    (void)rc_sub_f(&cpsr, r2, r6, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01DAEA;
L_01DAD8:;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_01DC02;
    r3 = ~(0xFFu);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DC02;
L_01DAEA:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x134u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2B4u), r1);
    r1 = 0x9C3u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01DB70;
    { uint32_t _v = rc_rd32((r10 + 0xA8u)); r0 = _v; }
    lr = slide + 0x01DB0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r10;
    lr = slide + 0x01DB15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ~(0xC0000000u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DBA6;
    { uint32_t _v = rc_rd8((r4 + 0x365u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01DBA6;
    r0 = 0x12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3Fu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01DB35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r11;
    goto L_01DBB4;
L_01DB38:;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r1);
    (void)rc_sub_f(&cpsr, r0, 0x40u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DE04;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2B4u), r0);
    goto L_01DD9A;
L_01DB58:;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2B4u), r1);
L_01DB5E:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2B4u), r1);
    rc_wr32((r4 + 0x2C8u), r1);
    r1 = 0x7u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x110u), r1);
    goto L_01DD78;
L_01DB70:;
    { uint32_t _v = rc_rd32((r4 + 0x168u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1F4u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DB98;
    { uint32_t _v = rc_rd32((r10 + 0xA8u)); r0 = _v; }
    lr = slide + 0x01DB83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r10;
    lr = slide + 0x01DB8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFFFEu;
    r1 = (r1 & 0xFFFFu) | 0x3FFF0000u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01DDDA;
L_01DB98:;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11), r0);
    goto L_01DE04;
L_01DBA6:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r8 = r11;
    rc_wr32((r4 + 0x110u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
L_01DBB4:;
    { uint32_t _v = rc_rd8((r4 + 0x365u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01DDFC;
    { uint32_t _v = rc_rd32((r4 + 0x2CCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DDD2;
    { uint32_t _v = rc_rd32((r4 + 0x2D0u)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + 0x2D0u), r2);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DDFC;
    r6 = r8;
    r8 = 0x0u;
    rc_wr32((r4 + 0x2D0u), r8);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DDE8;
    r0 = 0x12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3Fu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01DBFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6), r8);
    goto L_01DDFC;
L_01DC02:;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r1 = _v; }
    r8 = r11;
    r2 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r2);
    (void)rc_sub_f(&cpsr, r1, 0x34u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DE04;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2B4u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x134u), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8), r1);
    r1 = 0x9C3u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x6u; }
    if (rc_cond(cpsr, 9u)) { r0 = 0x4u; }
    rc_wr32((r4 + 0x110u), r0);
    goto L_01DE04;
L_01DC3E:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) { r2 = 0x1u; }
    r0 = (r0) | (r2); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 1u)) goto L_01DC56;
L_01DC4A:;
    r0 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DCB8;
L_01DC56:;
    { uint32_t _v = rc_rd32((r10 + 0x80u)); r1 = _v; }
    r2 = 0x928u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r1 + r2)); r2 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01DC71u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011772(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8000u;
    r1 = r4;
    r0 = (r0 & 0xFFFFu) | 0xFFFD0000u;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x284u), r0);
    r0 = r10;
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r6);
    lr = slide + 0x01DC8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01DC95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076D90(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x104u), r0);
    r0 = r10;
    r1 = 0x36u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01DCA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    rc_wr32((r4 + 0x6ACu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xAFu, 0u);
    r1 = (r1) | (0x20u);
    rc_wr32((r4 + 0x66Cu), r1);
    if (rc_cond(cpsr, 0u)) goto L_01DCCA;
    goto L_01DCD2;
L_01DCB8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x6ACu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r0 = _v; }
    r0 = (r0) | (0x20u);
    rc_wr32((r4 + 0x66Cu), r0);
L_01DCCA:;
    r0 = r10;
    r1 = r4;
    lr = slide + 0x01DCD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01DCD2:;
    r0 = ((slide + 0x01DCD4u) + 0x14Cu);
    r6 = (r10) + (0x500u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x01DCE0u) + 0x150u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x01DCE8u) + 0x158u);
    { uint32_t _a = r0; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r1 = _v; }
    rc_wr32((r10 + 0x530u), r0);
    rc_wr32((r10 + 0x534u), r1);
    r1 = r6;
    rc_wr32((r10 + 0x538u), r0);
    r0 = r6;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r10) + (0x520u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = 0x1000u;
    rc_wr32((r10 + 0x53Cu), r0);
    r0 = r5;
    lr = slide + 0x01DD21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = r6;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01DD2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r4) + (0x134u);
    goto L_01DE04;
    /* nop/trap */
    if (rc_cond(cpsr, 7u)) goto L_01DD4C;
    r5 = rc_sub_f(&cpsr, r5, 0x23u, 0u);
L_01DD38:;
    { uint32_t _v = rc_rd32((r4 + 0x58Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x594u)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r6 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
L_01DD4C:;
    r2 = rc_sub_f(&cpsr, r6, r3, 0u);
    r1 = (r1) * (r1); cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x2A4u)); r3 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) * (r2) + (r1);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_01DD66;
    (void)rc_sub_f(&cpsr, r1, 0x13u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01DD70;
L_01DD66:;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr8((r4 + 0x368u), r2);
    rc_wr32((r4 + 0x2B4u), r2);
L_01DD70:;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r1);
L_01DD76:;
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
L_01DD78:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01DE04;
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01DD8A;
    (void)rc_sub_f(&cpsr, r1, 0x6u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01DDA0;
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01DE04;
L_01DD8A:;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_01DD9A:;
    rc_wr32((r9), r0);
    goto L_01DE04;
L_01DDA0:;
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) * (r1) + (r0);
    rc_wr32((r4 + 0x2A4u), r0);
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x58Cu), r2);
    rc_wr32((r4 + 0x594u), r3);
    rc_wr32((r4 + 0x110u), r0);
    goto L_01DE04;
L_01DDD2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2D0u), r0);
    goto L_01DDFC;
L_01DDDA:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11), r0);
    goto L_01DE04;
L_01DDE8:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01DDF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6), r0);
L_01DDFC:;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    rc_wr32((r4 + 0x2CCu), r0);
L_01DE04:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) & ~(0x3000000u);
    rc_wr32((r5), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
L_01DE14:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01DE50(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r3 = 0x30u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x134u), r1);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DE89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DE91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01DE96(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01DE96(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x01DEA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DEB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_01DEC8;
    r0 = r5;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r6);
    lr = slide + 0x01DEC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01DEC8:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DED1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DED9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01DEDE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r3 = 0x30u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x134u), r1);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DF17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DF1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01DE96(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01DF24(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r5 = r0;
    r0 = 0xBC00u;
    r4 = r1;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x63Cu), r0);
    r2 = 0x5800u;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r3 = 0x32u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x12Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r1 = _v; }
    r1 = (r1) + (0x800u);
    r1 &= 0x00000FFFu;
    rc_wr32((r4 + 0x654u), r1);
    rc_wr32((r4 + 0x638u), r2);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x664u), r1);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01DF7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DF85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01DF8A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01DF8A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    lr = slide + 0x01DF9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DFA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x638u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (r0) - (0x800u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x638u), r0); }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r4 + 0x638u), r0); }
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x400u));
    if (rc_cond(cpsr, 1u)) goto L_01DFDA;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DFD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01DFD9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01E000;
L_01DFDA:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) | (0x2u);
    rc_wr32((r4 + 0x638u), r1);
    r1 = r4;
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3Bu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01DFF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E001u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E42E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01E000:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01E006(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3Bu; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) | (0x2u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01E02Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E033u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E42E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01E038(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r1 = 0x6800u;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x63Cu), r1);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    r3 = 0x35u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r1);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E07Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E085u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E08A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01E08A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x400u));
    if (rc_cond(cpsr, 0u)) goto L_01E0CE;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x35u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01E0CE;
    { uint32_t _v = rc_rd32((r4 + 0x168u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01E130;
    r0 = (r0) | (0x2u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3Bu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01E0C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E0CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E42E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01E12A;
L_01E0CE:;
    r0 = r5;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01E0D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x154u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01E0FA;
    r1 = 0xF000u;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = (r1) + (((r0) << 12u));
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 3u)));
    rc_wr32((r4 + 0x518u), r0);
    goto L_01E10C;
L_01E0FA:;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01E112;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) | (0x800u);
    rc_wr32((r4 + 0x134u), r0);
L_01E10C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x63Cu), r0);
L_01E112:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E11Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E123u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E12Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01E12A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01E130:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E139u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E18C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01E12A;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01E13A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r1 = 0xB400u;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x63Cu), r1);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    r3 = 0x35u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r1);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E17Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E187u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E08A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01E18C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x4u);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r5 = r0;
    r0 = (r5) + (0xCA0u);
    r4 = r1;
    r8 = 0x0u;
    r6 = (r5) + (0xC9Cu);
    rc_wr32((r4 + 0x638u), r8);
    r3 = (r5) + (0x480u);
    rc_wr32((r5 + 0xC9Cu), r8);
    rc_wr64((r0), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0x580u)); r0 = _v; }
    rc_wr32((r5 + 0x480u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x574u)); r0 = _v; }
    rc_wr32((r5 + 0x490u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r0 = _v; }
    rc_wr32((r5 + 0x4A0u), r0);
    rc_wr32((r5 + 0x4B0u), r8);
    { uint32_t _v = rc_rd32((r4 + 0x584u)); r0 = _v; }
    rc_wr32((r5 + 0x484u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x578u)); r0 = _v; }
    rc_wr32((r5 + 0x494u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r0 = _v; }
    rc_wr32((r5 + 0x4A4u), r0);
    rc_wr32((r5 + 0x4B4u), r8);
    { uint32_t _v = rc_rd32((r4 + 0x588u)); r0 = _v; }
    rc_wr32((r5 + 0x488u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x57Cu)); r0 = _v; }
    rc_wr32((r5 + 0x498u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r0 = _v; }
    r1 = 0xA0F2u;
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    rc_wr32((r5 + 0x4A8u), r0);
    r0 = 0x1000u;
    r1 = (r1) + ((slide + 0x01E21Au));
    rc_wr32((r5 + 0x4B8u), r8);
    rc_wr32((r5 + 0x48Cu), r8);
    rc_wr32((r5 + 0x49Cu), r8);
    rc_wr32((r5 + 0x4ACu), r8);
    rc_wr32((r5 + 0x4BCu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    r1 = (r1) + (((r2) << 4u));
    r2 = r6;
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    lr = slide + 0x01E243u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010F9E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r2 = r6;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r5 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCA0u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r5 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r5 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x10Cu)); r3 = _v; }
    r0 = r5;
    r1 = 0x7u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x01E27Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039D86(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_01E2B4;
    r0 = 0x1Fu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x114u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r3 = 0x35u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x664u), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r8);
    rc_wr32((r4 + 0x63Cu), r8);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01E2ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E2B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E08A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01E2D8;
L_01E2B4:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x45u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) & ~(0x1u);
    rc_wr32((r4 + 0x134u), r0);
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x01E2D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E2D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E6C2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01E2D8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01E2E2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x11000u;
    rc_wr32((r4 + 0x2A8u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x63Cu), r1);
    r3 = 0x37u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r1);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x16u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E31Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x01E323u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01E328(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}
