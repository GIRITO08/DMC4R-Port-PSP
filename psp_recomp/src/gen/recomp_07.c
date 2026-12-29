#include "recomp_helpers.h"
#include "recomp_decls.h"
#include <math.h>

void fn_056140(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r0 = 0x60000u;
    r4 = 0x60000u;
    lr = slide + 0x056151u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x6E9Cu;
    r1 = (r1 & 0xFFFFu) | 0x00050000u;
    r1 = (r1) + ((slide + 0x05615Cu));
    rc_wr32((r1), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1 + 0x4u), r4);
    rc_wr32((r1 + 0x14u), r0);
    rc_wr32((r1 + 0x10u), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056166(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = 0x6E82u;
    r4 = (r4 & 0xFFFFu) | 0x00050000u;
    r4 = (r4) + ((slide + 0x056176u));
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_056180;
    lr = slide + 0x05617Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_056180:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056182(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056214;
    r9 = 0x6E62u;
    r9 = (r9 & 0xFFFFu) | 0x00050000u;
    r9 = (r9) + ((slide + 0x056196u));
    { uint32_t _v = rc_rd32((r9 + 0x10u)); r1 = _v; }
    if (r1 == 0u) goto L_056218;
    { uint32_t _v = rc_rd32((r9)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r1, r12, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0561B6;
    r2 = (r1) + (0x10u);
    r3 = (r0) + (0x13u);
    r2 = (r2) - (r12);
    r3 = (r3) & ~(0x3u);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_056232;
L_0561B6:;
    r2 = (r0) + (0x13u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = (r2) & ~(0x3u);
L_0561C0:;
    if (r3 == 0u) goto L_0561D2;
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r2 = _v; }
    r4 = rc_sub_f(&cpsr, r1, r3, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x13u, 0u);
    r2 = (r2) & ~(0x3u);
    r4 = rc_sub_f(&cpsr, r4, r2, 0u);
    (void)rc_sub_f(&cpsr, r4, lr, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05624E;
L_0561D2:;
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    r3 = r1;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r1 = r2;
    if (rc_cond(cpsr, 1u)) goto L_0561C0;
    { uint32_t _v = rc_rd32((r9 + 0x14u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0x4u)); r5 = _v; }
    r2 = (r3) + (lr);
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r1 = _v; }
    r4 = (r2) - (r12);
    r1 = rc_add_f(&cpsr, r1, 0x13u, 0u);
    r2 = (r1) & ~(0x3u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r4 = (r4) + (r2);
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05625E;
    r5 = rc_add_f(&cpsr, r3, r2, 0u);
    rc_wr32((r3), r5);
    rc_wr32((r5 + 0x8u), r0);
    r0 = (r5) + (0x10u);
    rc_wr32((r5 + 0x4u), r0);
    rc_wr32((r3 + r2), r1);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    rc_wr32((r9 + 0x14u), r0);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    goto L_05625E;
L_056214:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05625E;
L_056218:;
    { uint32_t _v = rc_rd32((r9)); r2 = _v; }
    r1 = (r2) + (0x10u);
    rc_wr32((r2 + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r2 + 0x4u), r1);
    rc_wr32((r2), r0);
    rc_wr32((r9 + 0x10u), r2);
    rc_wr32((r9 + 0x14u), r2);
    goto L_05625E;
L_056232:;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r12 + 0x8u), r0);
    r0 = (r12) + (0x10u);
    rc_wr32((r12 + 0x4u), r0);
    rc_wr32((r12), r1);
    rc_wr32((r9 + 0x10u), r12);
    { uint32_t _v = rc_rd32((r12 + 0x4u)); r1 = _v; }
    goto L_05625E;
L_05624E:;
    r4 = rc_add_f(&cpsr, r3, r2, 0u);
    rc_wr32((r4 + 0x8u), r0);
    r0 = (r4) + (0x10u);
    rc_wr32((r4 + 0x4u), r0);
    rc_wr32((r3 + r2), r1);
    rc_wr32((r3), r4);
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r1 = _v; }
L_05625E:;
    r0 = r1;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056262(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x6D88u;
    r1 = r0;
    r9 = (r9 & 0xFFFFu) | 0x00050000u;
    r9 = (r9) + ((slide + 0x056270u));
    { uint32_t _v = rc_rd32((r9 + 0x10u)); r2 = _v; }
    if (r2 == 0u) goto L_056286;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_056276:;
    r0 = r2;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056288;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r3 = r0;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_056276;
L_056286:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_056288:;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    if (r3 == 0u) goto L_056296;
    if (r1 != 0u) goto L_056292;
    rc_wr32((r9 + 0x14u), r3);
L_056292:;
    rc_wr32((r3), r1);
    goto L_0562A2;
L_056296:;
    rc_wr32((r9 + 0x10u), r1);
    if (r1 != 0u) goto L_0562A2;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r9 + 0x14u), r1);
L_0562A2:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r2 = (r1) + (0x10u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816DC(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0562AE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r0 - 0x8u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0562BA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r11 = r0;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05632E;
    { uint32_t _v = rc_rd32((r11 - 0x8u)); r0 = _v; }
    r10 = 0x0u;
    (void)rc_sub_f(&cpsr, r10, ((r0) >> 2u), 0u);
    if (rc_cond(cpsr, 0u)) goto L_056320;
    r8 = (r0) >> 2u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_0562DE:;
    { uint32_t _v = rc_rd32((r11 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_05631A;
    { uint32_t _v = rc_rd32((r0 - 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r10, ((r1) >> 2u), 0u);
    if (rc_cond(cpsr, 0u)) goto L_056312;
    r5 = (r1) >> 2u; cpsr = rc_set_nz(cpsr, r5);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_0562F2:;
    { uint32_t _v = rc_rd32((r0 + ((r4) << 2u))); r1 = _v; }
    if (r1 == 0u) goto L_05630A;
    r0 = r1;
    lr = slide + 0x0562FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11 + ((r6) << 2u))); r0 = _v; }
    rc_wr32((r0 + ((r4) << 2u)), r10);
    { uint32_t _v = rc_rd32((r11 + ((r6) << 2u))); r0 = _v; }
L_05630A:;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, r4, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0562F2;
    if (r0 == 0u) goto L_05631A;
L_056312:;
    lr = slide + 0x056317u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + ((r6) << 2u)), r10);
L_05631A:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, r8, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0562DE;
L_056320:;
    r0 = r11;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); return; }
L_05632E:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056334(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r8 = r0;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056374;
    { uint32_t _v = rc_rd32((r8 - 0x8u)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r5, ((r0) >> 2u), 0u);
    if (rc_cond(cpsr, 0u)) goto L_056366;
    r6 = (r0) >> 2u; cpsr = rc_set_nz(cpsr, r6);
    r4 = r8;
L_056354:;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_05635E;
    lr = slide + 0x05635Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r5);
L_05635E:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r4 = (r4) + (0x4u);
    if (rc_cond(cpsr, 1u)) goto L_056354;
L_056366:;
    r0 = r8;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); return; }
L_056374:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05637A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r8 = r0;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0563BA;
    { uint32_t _v = rc_rd32((r8 - 0x8u)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r5, ((r0) >> 2u), 0u);
    if (rc_cond(cpsr, 0u)) goto L_0563AC;
    r6 = (r0) >> 2u; cpsr = rc_set_nz(cpsr, r6);
    r4 = r8;
L_05639A:;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_0563A4;
    lr = slide + 0x0563A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r5);
L_0563A4:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r4 = (r4) + (0x4u);
    if (rc_cond(cpsr, 1u)) goto L_05639A;
L_0563AC:;
    r0 = r8;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056262(ctx); return; }
L_0563BA:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0563C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x0563CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010554(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0563D8(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0563D8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x38u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x05640Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (sp) + (0x28u);
    r1 = r4;
    lr = slide + 0x056415u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((sp + 0x30u));
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[4] = rc_rd32((r4 + 0x74u));
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[2] = rc_rd32((sp + 0x34u));
    r5 = r4;
    ctx->vfp.f[34] = (ctx->vfp.f[4] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[5] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[2] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[3] * ctx->vfp.f[5]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r6 = ctx->vfp.u[2];
    r8 = ctx->vfp.u[0];
    r3 = r6;
    r2 = r8;
    lr = slide + 0x056447u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 79u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (uint32_t)((int32_t)(r6) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r6) + (((r0) >> 25u));
    r2 = 0x7Fu; cpsr = rc_set_nz(cpsr, r2);
    r6 = (uint32_t)((int32_t)(r0) >> 7u); cpsr = rc_set_nz(cpsr, r6);
    cpsr = rc_set_nz(cpsr, (r2) & (((uint32_t)((int32_t)(r0) >> 7u))));
    if (rc_cond(cpsr, 1u)) { r6 = (r1) + (((uint32_t)((int32_t)(r0) >> 7u))); }
    r0 = (uint32_t)((int32_t)(r8) >> 31u);
    r3 = (r8) + (((r0) >> 25u));
    rc_wr32((sp + 0x20u), r6);
    r0 = (r2) & (((uint32_t)((int32_t)(r3) >> 7u)));
    r2 = (uint32_t)((int32_t)(r3) >> 7u); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x18u), r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r2 = (r1) + (((uint32_t)((int32_t)(r3) >> 7u))); }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    rc_wr32((sp + 0x1Cu), r2);
    if (rc_cond(cpsr, 11u)) goto L_0564F8;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    r4 = 0x984u;
    r2 = 0x45000000u;
    if (rc_cond(cpsr, 1u)) { r0 = (r0) + (0x1u); }
    r4 = (r4 & 0xFFFFu) | 0x00400000u;
    rc_wr32((sp + 0x18u), r0);
    r11 = 0x9E24u;
    r11 = (r11 & 0xFFFFu) | 0x00040000u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r11 = (r11) + ((slide + 0x0564A0u));
    r9 = 0x3F800000u;
    rc_wr32((sp + 0x24u), r0);
L_0564A4:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r8 = r5;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0564E8;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    r10 = (r0) << 7u;
L_0564B8:;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r4)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0xCu), r2);
    r2 = r11;
    rc_wr32((sp + 0x8u), r3);
    r3 = r6;
    rc_wr32((sp + 0x4u), r9);
    rc_wr32((sp), r10);
    lr = slide + 0x0564D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_add_f(&cpsr, r6, 0x80u, 0u);
    r5 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    r3 = 0x0u;
    r9 = 0x3F800000u;
    r2 = 0x45000000u;
    if (rc_cond(cpsr, 1u)) goto L_0564B8;
L_0564E8:;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r0 = _v; }
    r5 = r8;
    r6 = r0;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    rc_wr32((sp + 0x24u), r6);
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0564A4;
L_0564F8:;
    r4 = r5;
    r5 = (r4) + (0x280u);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x056509u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x056531u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r0 = 0x1FF8u;
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    r2 = 0x2000u;
    r3 = 0xFFu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr64((r1), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0x5Cu)); r0 = _v; }
    rc_wr32((r4 + r2), r0);
    r2 = 0x2004u;
    { uint32_t _v = rc_rd32((r4 + 0x60u)); r0 = _v; }
    rc_wr32((r4 + r2), r0);
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x056561u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x05656Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x38u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056572(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x4u);
    r9 = r1;
    r1 = 0x1FF8u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r1 = (r1) + (r0);
    r3 = 0x2000u;
    rc_wr64((r1), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r0 + 0x5Cu)); r2 = _v; }
    rc_wr32((r0 + r3), r2);
    r3 = 0x2004u;
    { uint32_t _v = rc_rd32((r0 + 0x60u)); r2 = _v; }
    rc_wr32((r0 + r3), r2);
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r9;
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x0565ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x4u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0565AE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r4 = r0;
    r5 = r1;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x0565C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r8)); r2 = _v; }
    r1 = 0x890u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r6 = 0x1000u;
    r10 = 0x0u;
    r3 = 0x14u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r2 + 0x308u)); r2 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x30u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    lr = slide + 0x056603u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r8) + (r4);
    r0 = (r5) & ~(0x4u);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05663A;
    r1 = 0x9CB4u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r1 = (r1) + ((slide + 0x05661Cu));
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r5) << 2u))); r3 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r2 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r10);
    goto L_0566FA;
L_05663A:;
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_056656;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x94Cu;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x930u)); r2 = _v; }
    goto L_0566EE;
L_056656:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0566CE;
    r1 = rc_sub_f(&cpsr, r5, 0x7u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_0566CE;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r6 = 0x8ACu;
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    r5 = 0x1000u;
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    r11 = 0x0u;
    { uint32_t _v = rc_rd32((r2 + 0x88Cu)); r2 = _v; }
    r10 = 0x14u;
    r3 = 0x63u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = 0x999Au;
    r3 = (r3 & 0xFFFFu) | 0x3E190000u;
    lr = slide + 0x05669Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x88Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x894u)); r2 = _v; }
    { uint32_t _v = rc_rds16((r3 + 0x4u)); r3 = _v; }
    rc_wr32((sp + 0x10u), r5);
    r3 = rc_add_f(&cpsr, r3, 0x63u, 0u);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = 0x999Au;
    r3 = (r3 & 0xFFFFu) | 0x3E190000u;
    goto L_05670A;
L_0566CE:;
    r1 = 0x9BF2u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r1 = (r1) + ((slide + 0x0566DEu));
    { uint32_t _v = rc_rd32((r1 + ((r5) << 2u))); r3 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r2 = _v; }
L_0566EE:;
    r3 = 0x1000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
L_0566FA:;
    r3 = 0x15u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x63u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3DCC0000u;
L_05670A:;
    lr = slide + 0x05670Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F8EA(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056720(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x4u);
    r9 = r1;
    r1 = 0x1FF8u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r1 = (r1) + (r0);
    r3 = 0x2000u;
    rc_wr64((r1), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r0 + 0x5Cu)); r2 = _v; }
    rc_wr32((r0 + r3), r2);
    r3 = 0x2004u;
    { uint32_t _v = rc_rd32((r0 + 0x60u)); r2 = _v; }
    rc_wr32((r0 + r3), r2);
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r9;
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x056759u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x4u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05675C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x14u);
    r4 = r0;
    r5 = r2;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r6 = r1;
    lr = slide + 0x056771u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0567B0;
    r1 = 0x2E54u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x8B0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r2) + (((r6) << 2u));
    r3 = 0x1000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r2 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0xFAu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xAu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    lr = slide + 0x0567B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0567B0:;
    (void)rc_sub_f(&cpsr, r5, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0567F2;
    r1 = 0x2E54u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x8B0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r2) + (((r5) << 2u));
    r3 = 0x1000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r2 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0xFAu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x197u;
    rc_wr32((sp), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    lr = slide + 0x0567F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0567F2:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    sp = (sp) + (0x14u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F8EA(ctx); return; }
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056804(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x18u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr64((r4 + 0x10u), ctx->vfp.u64[10]);
    sp = (sp) - (0x40u);
    r5 = r0;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    r8 = r3;
    rc_wr32((sp + 0x3Cu), r2);
    r10 = r1;
    r4 = r0;
    lr = slide + 0x056831u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039710(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = r0;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r1 = 0x8E0u;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r6 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (r1 != 0u) goto L_05684C;
    r1 = 0x3Bu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xDEu; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x05684Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05684C:;
    if (r6 == 0u) goto L_056868;
    lr = 0x99Au;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { lr = 0xCCDu; }
    if (rc_cond(cpsr, 0u)) { r0 = 0x3u; }
    r9 = 0x2u;
    rc_wr32((sp + 0x34u), r0);
    goto L_056874;
L_056868:;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    lr = 0x1000u;
    rc_wr32((sp + 0x34u), r0);
    r9 = 0x0u;
L_056874:;
    r12 = r4;
    (void)rc_sub_f(&cpsr, r11, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0568B0;
    r0 = 0x2E50u;
    r1 = rc_add_f(&cpsr, r5, r0, 0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r11;
    r3 = r12;
L_056888:;
    { uint32_t _v = rc_rds8((r3)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x40u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_056894;
    r0 = rc_add_f(&cpsr, r0, 0x5u, 0u);
    goto L_0568A6;
L_056894:;
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    r6 = (r4) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r6 + 0x3C0u)); r6 = _v; }
    { uint32_t _v = rc_rds16((r6 + 0x4u)); r6 = _v; }
    r0 = (r0) + (r6);
    r0 = rc_sub_f(&cpsr, r0, 0x3u, 0u);
L_0568A6:;
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r3 = (r3) + (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_056888;
    goto L_0568B2;
L_0568B0:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_0568B2:;
    { uint32_t _v = rc_rds8((r12)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r10 = (r10) - (((uint32_t)((int32_t)(r0) >> 1u))); }
    ctx->vfp.u[16] = rc_rd32((r7 + 0xCu));
    r4 = (r2) - (0x41u);
    (void)rc_sub_f(&cpsr, r8, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) { r10 = (r10) - (r0); }
    r0 = (r2) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r0, 0x42u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_056906;
    r0 = (r2) - (0x42u);
    (void)rc_sub_f(&cpsr, r0, 0xBu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_056938;
    switch (r0) { case 0u: goto L_0568F2; case 1u: goto L_0569F0; case 2u: goto L_05691C; case 3u: goto L_056938; case 4u: goto L_056938; case 5u: goto L_056962; case 6u: goto L_056976; case 7u: goto L_056938; case 8u: goto L_056938; case 9u: goto L_056938; case 10u: goto L_056938; case 11u: goto L_05694E; default: break; }
L_0568F2:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    r12 = (r9) + (0x3u);
    r4 = 0x5u; cpsr = rc_set_nz(cpsr, r4);
    goto L_056A02;
L_056906:;
    r0 = (r2) - (0x44u);
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_056930;
    switch (r0) { case 0u: goto L_05691C; case 1u: goto L_05698A; case 2u: goto L_05698A; case 3u: goto L_056962; case 4u: goto L_056976; case 5u: goto L_05698A; case 6u: goto L_05698A; case 7u: goto L_05698A; case 8u: goto L_05698A; case 9u: goto L_05694E; default: break; }
L_05691C:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    r12 = (r9) | (0x4u);
    r4 = 0x6u; cpsr = rc_set_nz(cpsr, r4);
    goto L_056A02;
L_056930:;
    (void)rc_sub_f(&cpsr, r2, 0x50u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r2, 0x53u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_05698A;
L_056938:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    (void)rc_sub_f(&cpsr, r4, 0x12u, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = 0x1u; }
    r12 = r9;
    goto L_056A02;
L_05694E:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    r12 = (r9) + (0x6u);
    r4 = 0x3u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x28u), lr);
    goto L_056A02;
L_056962:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    r12 = (r9) + (0x2u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_056A02;
L_056976:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    r12 = (r9) | (0x4u);
    r4 = 0x4u; cpsr = rc_set_nz(cpsr, r4);
    goto L_056A02;
L_05698A:;
    r8 = 0x2E50u;
    r6 = (lr) + (0x333u);
    { uint32_t _v = rc_rd32((r5 + r8)); r3 = _v; }
    r1 = 0x8E0u;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r2 = (r3) + (((r2) << 2u));
    ctx->vfp.u[0] = r6;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x3C0u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    rc_wr32((sp + 0x10u), ctx->vfp.u[0]);
    r3 = (r3) - (r9);
    rc_wr32((sp + 0xCu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r3);
    r3 = (r10) - (r9);
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    rc_wr32((sp + 0x2Cu), r5);
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0569EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r5) + (r8);
    goto L_056A4A;
L_0569F0:;
    rc_wr32((sp + 0x38u), r11);
    r11 = r10;
    r10 = r12;
    rc_wr32((sp + 0x28u), lr);
    r12 = (r9) + (0x3u);
    r4 = 0x2u; cpsr = rc_set_nz(cpsr, r4);
L_056A02:;
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r6)); r2 = _v; }
    r1 = 0x8E0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r2) + (((r4) << 2u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x574u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    r3 = (r3) - (r9);
    rc_wr32((sp), r3);
    r3 = (r11) - (r12);
    rc_wr32((sp + 0x2Cu), r5);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x056A49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_add_f(&cpsr, r5, r6, 0u);
L_056A4A:;
    rc_wr32((sp + 0x30u), r0);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_056BA6;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    r8 = 0x2u;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    r5 = 0x2u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    ctx->vfp.u[0] = r3;
    r3 = (r3) + (0x333u);
    r0 = (r1) + (((r4) << 2u));
    ctx->vfp.f[18] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[19] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r3;
    r2 = (r11) - (r2);
    { uint32_t _v = rc_rd32((r0 + 0x4C4u)); r0 = _v; }
    ctx->vfp.f[20] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[21] = (float)(int32_t)ctx->vfp.u[1];
    r11 = 0x1u;
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r4 = rc_add_f(&cpsr, r2, r0, 0u);
L_056A8C:;
    { uint32_t _v = rc_rds8((r10 + r11)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x40u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_056AB6;
    r11 = (r11) + (0x1u);
    r4 = rc_add_f(&cpsr, r4, 0x5u, 0u);
    r2 = (r2) & 0xFFu;
    (void)rc_sub_f(&cpsr, r2, 0x20u, 0u);
    { uint32_t _v = rc_rds8((r10 + r11)); r0 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_056AC0;
    (void)rc_sub_f(&cpsr, r0, 0x53u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056B04;
    (void)rc_sub_f(&cpsr, r0, 0x50u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056B12;
    (void)rc_sub_f(&cpsr, r0, 0x48u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_056B3E;
    r5 = rc_add_f(&cpsr, r5, 0x5u, 0u);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    goto L_056B18;
L_056AB6:;
    r0 = 0x3C0u;
    r6 = (r0) + (((r2) << 2u));
    goto L_056AC8;
L_056AC0:;
    r2 = 0x3C0u;
    r6 = (r2) + (((r0) << 2u));
L_056AC8:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + r6)); r2 = _v; }
    r1 = 0x8E0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), ctx->vfp.u[18]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[18]);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r3);
    r3 = r4;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x056AFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + r6)); r0 = _v; }
    goto L_056B90;
L_056B04:;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r0 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r8 = r0; }
    goto L_056B18;
L_056B12:;
    r6 = 0x7u; cpsr = rc_set_nz(cpsr, r6);
    r5 = ~(0x3u);
L_056B18:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    r1 = (r1) + (((r6) << 2u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1 + 0x574u)); r2 = _v; }
    r1 = 0x8E0u;
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    goto L_056B6A;
L_056B3E:;
    r1 = (r1) + (((r0) << 2u));
    r6 = (r0) - (0x41u);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1 + 0x3C0u)); r2 = _v; }
    r1 = 0x8E0u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), ctx->vfp.u[20]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[20]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_056B6A:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    r3 = (r3) - (r8);
    rc_wr32((sp), r3);
    r3 = rc_sub_f(&cpsr, r4, r5, 0u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x056B85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (r1) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x4C4u)); r0 = _v; }
L_056B90:;
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r11 = (r11) + (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r2 = _v; }
    r2 = rc_sub_f(&cpsr, r4, r2, 0u);
    r4 = rc_add_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_056A8C;
L_056BA6:;
    r4 = (sp) + (0x40u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    ctx->vfp.u64[10] = rc_rd64((r4 + 0x10u));
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056BC4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x1Cu);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    r8 = 0x6667u;
    ctx->vfp.u[16] = rc_rd32((r7 + 0xCu));
    lr = r0;
    r11 = r2;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    r8 = (r8 & 0xFFFFu) | 0x66660000u;
    r6 = r3;
L_056BEC:;
    r5 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r8) ) >> 32);
    r6 = rc_add_f(&cpsr, r6, 0x9u, 0u);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0xAu, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x12u, 0u);
    r2 = (uint32_t)((int32_t)(r5) >> 2u);
    r2 = (r2) + (((r5) >> 31u));
    r6 = r2;
    if (rc_cond(cpsr, 8u)) goto L_056BEC;
    cpsr = rc_set_nz(cpsr, (r9) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r2 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (((uint32_t)((int32_t)(r2) >> 1u))); }
    r6 = rc_sub_f(&cpsr, r4, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_056C8A;
    r2 = (r9) << 30u;
    r6 = 0x2E50u;
    r2 = (r0) & (((uint32_t)((int32_t)(r2) >> 31u)));
    r6 = (r6) + (lr);
    r1 = (r1) + (r2);
    rc_wr32((sp + 0x18u), r6);
    r6 = rc_sub_f(&cpsr, r1, r0, 0u);
L_056C2A:;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r8) ) >> 32);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    { uint32_t _v = rc_rd32((lr + 0x80u)); r0 = _v; }
    r1 = 0x89Cu;
    r10 = lr;
    { uint32_t _v = rc_rd32((r5)); r9 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r5 = (uint32_t)((int32_t)(r2) >> 2u); cpsr = rc_set_nz(cpsr, r5);
    r5 = (r5) + (((r2) >> 31u));
    r2 = (r5) + (((r5) << 2u));
    r2 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    r2 = (r3) + (((r2) << 1u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r9) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x650u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r6;
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r11);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x056C7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0xAu, 0u);
    lr = r10;
    r3 = r5;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_056C2A;
L_056C8A:;
    sp = (sp) + (0x1Cu);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056C96(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x1Cu);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    r8 = 0x6667u;
    ctx->vfp.u[16] = rc_rd32((r7 + 0xCu));
    lr = r0;
    r11 = r2;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    r8 = (r8 & 0xFFFFu) | 0x66660000u;
    r6 = r3;
L_056CBE:;
    r5 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r8) ) >> 32);
    r6 = rc_add_f(&cpsr, r6, 0x9u, 0u);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0xAu, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x12u, 0u);
    r2 = (uint32_t)((int32_t)(r5) >> 2u);
    r2 = (r2) + (((r5) >> 31u));
    r6 = r2;
    if (rc_cond(cpsr, 8u)) goto L_056CBE;
    cpsr = rc_set_nz(cpsr, (r9) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r2 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (((uint32_t)((int32_t)(r2) >> 1u))); }
    r6 = rc_sub_f(&cpsr, r4, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_056D5C;
    r2 = (r9) << 30u;
    r6 = 0x2E50u;
    r2 = (r0) & (((uint32_t)((int32_t)(r2) >> 31u)));
    r6 = (r6) + (lr);
    r1 = (r1) + (r2);
    rc_wr32((sp + 0x18u), r6);
    r6 = rc_sub_f(&cpsr, r1, r0, 0u);
L_056CFC:;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r8) ) >> 32);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    { uint32_t _v = rc_rd32((lr + 0x80u)); r0 = _v; }
    r1 = 0x89Cu;
    r10 = lr;
    { uint32_t _v = rc_rd32((r5)); r9 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r5 = (uint32_t)((int32_t)(r2) >> 2u); cpsr = rc_set_nz(cpsr, r5);
    r5 = (r5) + (((r2) >> 31u));
    r2 = (r5) + (((r5) << 2u));
    r2 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    r2 = (r3) + (((r2) << 1u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r9) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x6B8u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r6;
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r11);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x056D51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0xAu, 0u);
    lr = r10;
    r3 = r5;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_056CFC;
L_056D5C:;
    sp = (sp) + (0x1Cu);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056D68(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x20u);
    rc_wr32((sp + 0x1Cu), r0);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r9 = _v; }
    rc_wr32((sp + 0x18u), r2);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r2 = (r9) + (((r9) << 2u)); }
    if (rc_cond(cpsr, 1u)) { r2 = (r2) << 1u; }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (((uint32_t)((int32_t)(r2) >> 1u))); }
    r0 = (uint32_t)((int32_t)((r0) << 30u) >> 31u);
    (void)rc_sub_f(&cpsr, r9, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_056E48;
    r2 = (r9) + (((r9) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r5 = _v; }
    r6 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    ctx->vfp.u[0] = rc_rd32((r7 + 0x10u));
    r10 = 0x1000u;
    r11 = 0x0u;
    r0 = (r0) & (((r6) << 1u));
    r6 = 0x2E50u;
    r6 = (r6) + (r5);
    rc_wr32((sp + 0x14u), r6);
    r6 = ctx->vfp.u[0];
    r0 = (r0) + (r1);
    r0 = (r0) + (((r2) << 1u));
    r8 = (r0) - (0xAu);
L_056DC4:;
    r0 = 0x6667u;
    r0 = (r0 & 0xFFFFu) | 0x66660000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r1);
    r5 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r0 = _v; }
    if (r0 != 0u) goto L_056DF2;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056DF2;
    r0 = (r3) + (0x9u);
    (void)rc_sub_f(&cpsr, r0, 0x12u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_056DF2;
    r0 = (r5) + (((r5) << 2u));
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_056E36;
L_056DF2:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r1 = (r5) + (((r5) << 2u));
    r4 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r3 = (r3) + (((r4) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r4 = r9;
    r2 = (r2) + (((r3) << 2u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r3);
    r3 = r6;
    rc_wr32((sp), r8);
    lr = slide + 0x056E35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_056E36:;
    r11 = (r11) - (0x1u);
    r8 = (r8) - (0xAu);
    r0 = (r9) + (r11);
    r3 = r5;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_056DC4;
L_056E48:;
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_056E50(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x34u);
    r11 = r0;
    r0 = 0xB273u;
    r0 = (r0 & 0xFFFFu) | 0x45E70000u;
    r8 = r1;
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    r0 = 0xBE59u;
    r0 = (r0 & 0xFFFFu) | 0x4A900000u;
    lr = r2;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    r0 = 0x4DD3u;
    r0 = (r0 & 0xFFFFu) | 0x10620000u;
    rc_wr32((sp + 0x24u), r3);
    r3 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    r6 = (uint32_t)((int32_t)(r1) >> 14u); cpsr = rc_set_nz(cpsr, r6);
    r1 = (r6) + (((r1) >> 31u));
    cpsr = rc_set_nz(cpsr, (r9) & (0x1u));
    r6 = (uint32_t)((int32_t)(r2) >> 20u);
    r0 = (r6) + (((r2) >> 31u));
    rc_wr32((sp + 0x28u), r0);
    r2 = (r0) - (((r0) << 4u));
    r6 = (uint32_t)((int32_t)(r3) >> 6u);
    r3 = (r6) + (((r3) >> 31u));
    r6 = (r1) - (((r1) << 4u));
    if (rc_cond(cpsr, 0u)) goto L_056ECA;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r12 = _v; }
    r0 = 0x3Cu; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) + (((r12) << 1u));
    r8 = (r8) - (((uint32_t)((int32_t)(r0) >> 1u)));
L_056ECA:;
    r0 = (r1) + (((r2) << 2u));
    rc_wr32((sp + 0x2Cu), r0);
    r0 = (r3) + (((r6) << 2u));
    rc_wr32((sp + 0x30u), r0);
    r0 = 0x2E50u;
    r6 = (r11) + (r0);
    { uint32_t _v = rc_rd32((r11 + r0)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r9) & (0x2u));
    ctx->vfp.u[0] = rc_rd32((r7 + 0xCu));
    r10 = 0x1000u;
    r3 = 0x0u;
    { uint32_t _v = rc_rd32((r1 + 0x678u)); r2 = _v; }
    r4 = lr;
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rds16((r2 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r1 = (r8) - (0x3Cu); }
    if (rc_cond(cpsr, 1u)) { r8 = (r1) - (((r0) << 1u)); }
    rc_wr32((sp + 0x1Cu), r4);
    { uint32_t _v = rc_rd32((r11 + 0x80u)); r0 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r8) + (0x12u);
    rc_wr32((sp + 0x4u), lr);
    rc_wr32((sp), r3);
    r3 = ctx->vfp.u[0];
    rc_wr32((sp + 0x20u), r3);
    r5 = r3;
    lr = slide + 0x056F37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r9 = 0x89Cu;
    r9 = (r9 & 0xFFFFu) | 0x00400000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = r9;
    rc_wr32((sp + 0x18u), r6);
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r2 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r0 = _v; }
    r0 = (r0) + (r8);
    r12 = (r0) + (0x26u);
    { uint32_t _v = rc_rd32((r11 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    r10 = r4;
    rc_wr32((sp + 0x8u), r3);
    r3 = r5;
    rc_wr32((sp + 0x4u), r4);
    rc_wr32((sp), r12);
    lr = slide + 0x056F73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    r0 = 0xFD5Bu;
    r0 = (r0 & 0xFFFFu) | 0x774D0000u;
    r3 = 0x1000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 24u); cpsr = rc_set_nz(cpsr, r1);
    r4 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r0 = (r0) + (((r4) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r5;
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r8);
    lr = slide + 0x056FB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) + (((r4) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r3 = 0x1000u;
    r0 = (r1) + (((r0) << 1u));
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    r0 = (r1) + (((r0) << 2u));
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r8) + (0xAu);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = r5;
    lr = slide + 0x056FF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r11;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r11 = _v; }
    r0 = 0x6667u;
    rc_wr32((sp + 0x14u), r3);
    r0 = (r0 & 0xFFFFu) | 0x66660000u;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r5 = _v; }
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r1);
    r10 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = (r0) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x650u)); r2 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r4 = (r8) + (r0);
    { uint32_t _v = rc_rd32((r3 + 0x80u)); r0 = _v; }
    r3 = 0x1000u;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r4) + (0x14u);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp + 0x28u), r3);
    rc_wr32((sp), r3);
    r3 = r8;
    lr = slide + 0x057059u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r10) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r9 = (r4) + (0x1Eu);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    r3 = 0x1000u;
    r0 = (r11) + (((r0) << 1u));
    r10 = r5;
    r0 = (r1) + (((r0) << 2u));
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r8;
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r9);
    lr = slide + 0x05709Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r11 = _v; }
    r0 = 0x6667u;
    r0 = (r0 & 0xFFFFu) | 0x66660000u;
    r3 = 0x1000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r1);
    r5 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = (r0) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r1, r0, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r6) + (0x14u);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = r8;
    lr = slide + 0x0570F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r5) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r3 = 0x1000u;
    r0 = (r11) + (((r0) << 1u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r1) + (((r0) << 2u));
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r6) + (0x1Eu);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = r8;
    lr = slide + 0x057131u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x34u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057138(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x34u);
    r8 = r0;
    r0 = 0xB273u;
    r0 = (r0 & 0xFFFFu) | 0x45E70000u;
    r11 = r1;
    r6 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    r0 = 0x4DD3u;
    r0 = (r0 & 0xFFFFu) | 0x10620000u;
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    r0 = 0x6667u;
    r0 = (r0 & 0xFFFFu) | 0x66660000u;
    lr = r2;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r0) ) >> 32);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r12 = _v; }
    r0 = (uint32_t)((int32_t)(r6) >> 14u); cpsr = rc_set_nz(cpsr, r0);
    r5 = (r0) + (((r6) >> 31u));
    rc_wr32((sp + 0x30u), r3);
    cpsr = rc_set_nz(cpsr, (r12) & (0x1u));
    r3 = (uint32_t)((int32_t)(r1) >> 6u);
    r6 = (uint32_t)((int32_t)(r2) >> 2u);
    if (rc_cond(cpsr, 0u)) goto L_0571A0;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r9 = _v; }
    r0 = 0x3Cu; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) + (((r9) << 1u));
    r11 = (r11) - (((uint32_t)((int32_t)(r0) >> 1u)));
L_0571A0:;
    r0 = 0x2E50u;
    r1 = (r3) + (((r1) >> 31u));
    r3 = (r6) + (((r2) >> 31u));
    { uint32_t _v = rc_rd32((r8 + r0)); r2 = _v; }
    ctx->vfp.u[0] = rc_rd32((r7 + 0xCu));
    r10 = (r8) + (r0);
    cpsr = rc_set_nz(cpsr, (r12) & (0x2u));
    { uint32_t _v = rc_rd32((r2 + 0x678u)); r2 = _v; }
    r9 = ~(0x63u);
    rc_wr32((sp + 0x18u), r5);
    r6 = (r5) - (((r5) << 4u));
    r5 = lr;
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rds16((r2 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r4 = (r11) - (0x3Cu); }
    if (rc_cond(cpsr, 1u)) { r11 = (r4) - (((r0) << 1u)); }
    r4 = ctx->vfp.u[0];
    r0 = (r1) * (r9) + (r3);
    r3 = 0x1000u;
    rc_wr32((sp + 0x20u), r0);
    r0 = (r1) + (((r6) << 2u));
    rc_wr32((sp + 0x1Cu), r0);
    r6 = 0x89Cu;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r11) + (0x1Cu);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    rc_wr32((sp + 0x24u), r4);
    r3 = r4;
    lr = slide + 0x057215u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x678u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    r6 = 0x1000u;
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r3 = _v; }
    rc_wr32((sp + 0x10u), r6);
    r3 = (r3) + (r11);
    rc_wr32((sp + 0xCu), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r3 = rc_add_f(&cpsr, r3, 0x30u, 0u);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    r3 = r4;
    r4 = r11;
    lr = slide + 0x057243u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    r0 = 0x9F81u;
    r0 = (r0 & 0xFFFFu) | 0x165E0000u;
    r6 = (r4) + (0xAu);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 19u); cpsr = rc_set_nz(cpsr, r1);
    r11 = (r1) + (((r0) >> 31u));
    r0 = 0x8D80u;
    r0 = (r0 & 0xFFFFu) | 0x005B0000u;
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_057296;
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r2) + (((r11) << 2u));
    r3 = 0x1000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x650u)); r2 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r4);
    lr = slide + 0x057297u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_057296:;
    r0 = ~(0x63u);
    rc_wr32((sp + 0x14u), r4);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r4 = _v; }
    r0 = (r11) * (r0) + (r4);
    r1 = 0x6667u;
    r1 = (r1 & 0xFFFFu) | 0x66660000u;
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    r11 = 0x1000u;
    rc_wr32((sp + 0x28u), r5);
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r3 = (r1) >> 2u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r3) + (((r1) >> 31u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r2) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0x650u)); r2 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r6);
    r6 = r3;
    lr = slide + 0x0572EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r0 = 0x1D85u;
    r0 = (r0 & 0xFFFFu) | 0x6FD90000u;
    r3 = 0x89Cu;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 18u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r0 = (r0) + (((r0) << 2u));
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r0 = (r4) + (((r0) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    r0 = (r1) + (((r0) << 2u));
    r1 = r3;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    r11 = r6;
    rc_wr32((sp + 0x8u), r3);
    r3 = (r4) + (0x14u);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    r3 = r6;
    lr = slide + 0x057345u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r10;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r10 = _v; }
    r0 = 0x6667u;
    r3 = r5;
    r0 = (r0 & 0xFFFFu) | 0x66660000u;
    r5 = 0x89Cu;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r0) ) >> 32);
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    rc_wr32((sp + 0x2Cu), r2);
    r9 = 0x1000u;
    r1 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r1);
    r6 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r1 = (r0) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x650u)); r2 = _v; }
    r1 = r5;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r4 = (r4) + (r0);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r9);
    rc_wr32((sp + 0xCu), r9);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x1Eu);
    rc_wr32((sp + 0x30u), r3);
    rc_wr32((sp), r3);
    r3 = r11;
    lr = slide + 0x0573A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r6 = 0x1000u;
    r3 = (r4) + (0x28u);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    r0 = (r10) + (((r0) << 1u));
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    r0 = (r1) + (((r0) << 2u));
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x8u), r6);
    r6 = r11;
    rc_wr32((sp + 0x4u), r4);
    rc_wr32((sp), r3);
    r3 = r6;
    lr = slide + 0x0573E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r11 = _v; }
    r0 = 0x6667u;
    r0 = (r0 & 0xFFFFu) | 0x66660000u;
    r3 = 0x89Cu;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r1);
    r10 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = (r0) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x678u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r1, r0, 0u);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = r3;
    r3 = 0x1000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r5) + (0x14u);
    rc_wr32((sp + 0x4u), r4);
    r4 = r6;
    rc_wr32((sp), r3);
    r3 = r6;
    lr = slide + 0x05743Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r10) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r3 = 0x1000u;
    r0 = (r11) + (((r0) << 1u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r1) + (((r0) << 2u));
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x650u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r3);
    r3 = (r5) + (0x1Eu);
    rc_wr32((sp), r3);
    r3 = r4;
    lr = slide + 0x05747Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x34u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057488(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x29A8u;
    rc_wr32((r0 + r2), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057490(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x14u);
    r4 = r0;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x0574A4u) + 0xACu);
    r1 = (r1) + (r4);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r3 = 0x99u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = (r3 & 0xFFFFu) | 0x5A000000u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x0574C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x0574CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r8)); r2 = _v; }
    r6 = 0x890u;
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0xCCCDu;
    { uint32_t _v = rc_rd32((r2 + 0x310u)); r2 = _v; }
    r5 = 0x1000u;
    rc_wr32((sp + 0x8u), r3);
    r3 = 0xF2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x4Bu; cpsr = rc_set_nz(cpsr, r3);
    r10 = (r10 & 0xFFFFu) | 0x3DCC0000u;
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp), r3);
    r3 = r10;
    lr = slide + 0x057507u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r3 = 0x800u;
    { uint32_t _v = rc_rd32((r4 + r8)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x310u)); r2 = _v; }
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x13Eu;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x192u;
    rc_wr32((sp), r3);
    r3 = r10;
    lr = slide + 0x057531u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F8EA(ctx); return; }
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r5 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r7) << 3u; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = (r6) << 4u; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r4 = r7; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057560(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r4 = r0;
    r0 = ((slide + 0x057570u) + 0x100u);
    r1 = 0x1FF8u;
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r5 = rc_add_f(&cpsr, r4, r1, 0u);
    r6 = 0x958u;
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    if (r1 != 0u) goto L_05759A;
    r1 = 0x59u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x260u;
    lr = slide + 0x057597u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
L_05759A:;
    r3 = 0xB4u; cpsr = rc_set_nz(cpsr, r3);
    r1 = 0x21u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r3 = (r3 & 0xFFFFu) | 0x5A000000u;
    r1 = r5;
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x0575AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r8 = r6;
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    r6 = 0x45800000u;
    { uint32_t _v = rc_rd32((r2 + 0xA58u)); r2 = _v; }
    r11 = 0x3F800000u;
    r3 = 0xFDu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r5);
    r10 = 0x2E50u;
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r3);
    r3 = 0x4Bu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0575E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r10)); r0 = _v; }
    r10 = r8;
    r3 = 0x4Bu; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0xA58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    r8 = 0x800u;
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r3);
    r3 = 0x192u;
    lr = slide + 0x057615u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r3 = 0x4Bu; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xA5Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r3);
    r3 = 0xB4u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05763Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r3 = 0xFDu; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xA5Cu)); r2 = _v; }
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r3);
    r3 = 0x129u;
    lr = slide + 0x057669u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r5 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r4 = r2; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = (r6) << 4u; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r4) << 4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057680(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x190u)); r1 = _v; }
    r2 = 0xF2u; cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_add_f(&cpsr, r1, 0x4Bu, 0u);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0599D6(ctx); return; }
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05769A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x190u)); r1 = _v; }
    r2 = 0xCu; cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_add_f(&cpsr, r1, 0x55u, 0u);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0576A6(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0576A6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x20u);
    rc_wr32((sp + 0x18u), r1);
    r6 = r0;
    r1 = 0x29A8u;
    rc_wr32((sp + 0x1Cu), r2);
    { uint32_t _v = rc_rd32((r6 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0577E4;
    r2 = 0x29ACu;
    r10 = (r6) + (r1);
    { uint32_t _v = rc_rd32((r6 + r2)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05775E;
    { uint32_t _v = rc_rds16((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0577E4;
    r5 = rc_add_f(&cpsr, r6, r2, 0u);
    r11 = 0x45800000u;
    r8 = 0x0u;
L_0576E6:;
    r1 = (uint32_t)(int32_t)(int16_t)(r1);
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    r1 = (((r1) << 3u)) - (r1);
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r1 = (r2) + (((r1) << 1u));
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x057701u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rds16((r3 + ((r8) << 1u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r4);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x10u), r11);
    r3 = (((r3) << 3u)) - (r3);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r4);
    r4 = 0x3F800000u;
    r2 = (r2) + (((r3) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    rc_wr32((sp + 0x4u), r4);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r4 = _v; }
    rc_wr32((sp), r4);
    lr = slide + 0x057741u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r8) + (0x1u);
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0577E4;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (((r8) << 1u));
    r8 = r0;
    { uint32_t _v = rc_rds16((r1 + 0x2u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0576E6;
    goto L_0577E4;
L_05775E:;
    { uint32_t _v = rc_rds16((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0577E4;
    r1 = 0x2EB8u;
    r8 = (r6) + (r1);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r11 = 0x45800000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_057776:;
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x05778Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r8)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rds16((r0 + ((r5) << 1u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    lr = slide + 0x0577CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0577E4;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r0 = (r0) + (((r5) << 1u));
    r5 = r1;
    { uint32_t _v = rc_rds16((r0 + 0x2u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_057776;
L_0577E4:;
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0577EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r8 = r0;
    r4 = 0x1CECu;
    { uint32_t _v = rc_rd32((r8 + r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r8; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x05780Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057D80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r0 = 0x29A8u;
    { uint32_t _v = rc_rd32((r8 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0579CC;
    r6 = (r8) + (r0);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    lr = slide + 0x057825u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x05784Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_057938;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
L_05785A:;
    { uint32_t _v = rc_rds16((r0 + ((r1) << 1u))); r2 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05785A;
    r0 = rc_sub_f(&cpsr, r1, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_057938;
    r0 = r8;
    lr = slide + 0x057873u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057560(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2EB0u;
    r4 = (r8) + (r0);
    { uint32_t _v = rc_rd32((r8 + 0xD84u)); r0 = _v; }
    r2 = 0x50u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r8 + 0x190u)); r1 = _v; }
    r5 = 0x45800000u;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r2 = 0x52u; }
    r10 = (r2) + (r1);
    r11 = 0x0u;
L_057896:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r11) << 1u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0578F8;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x0578B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r4)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rds16((r0 + ((r11) << 1u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xCu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = r10;
    lr = slide + 0x0578EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, 0x8u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_057896;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
L_0578F8:;
    { uint32_t _v = rc_rd16((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x122u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_0579D4;
    (void)rc_sub_f(&cpsr, r0, 0xECu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_057A0E;
    (void)rc_sub_f(&cpsr, r0, 0xFCu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_057A88;
    (void)rc_sub_f(&cpsr, r0, 0xEDu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057A22;
    (void)rc_sub_f(&cpsr, r0, 0xF1u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0xF6u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_057D44;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x95Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xA80u)); r2 = _v; }
    goto L_057C28;
L_057938:;
    r0 = (r8) + (r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = r8; }
    if (rc_cond(cpsr, 1u)) { lr = slide + 0x057949u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057D80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r0 = r8;
    lr = slide + 0x05794Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057490(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x190u)); r0 = _v; }
    r1 = 0x2EB0u;
    r4 = (r8) + (r1);
    r10 = 0x45800000u;
    r5 = (r0) + (0x4Bu);
    r11 = 0x0u;
L_057966:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r11) << 1u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_057D44;
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x057987u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r4)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rds16((r0 + ((r11) << 1u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xF2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = r5;
    lr = slide + 0x0579C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_057966;
    goto L_057D44;
L_0579CC:;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_0579D4:;
    (void)rc_sub_f(&cpsr, r0, 0x134u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_057A3E;
    r1 = (r0) - (0x13Bu);
    (void)rc_sub_f(&cpsr, r1, 0x1Eu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_057D04;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    r2 = rc_lsl_r((r2), (r1)); cpsr = rc_set_nz(cpsr, r2);
    r3 = (r3 & 0xFFFFu) | 0x48400000u;
    cpsr = rc_set_nz(cpsr, (r2) & (r3));
    if (rc_cond(cpsr, 0u)) goto L_057ACA;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x9D8u)); r2 = _v; }
    goto L_057D26;
L_057A0E:;
    (void)rc_sub_f(&cpsr, r0, 0x95u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_057AF2;
    (void)rc_sub_f(&cpsr, r0, 0x96u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057B58;
    (void)rc_sub_f(&cpsr, r0, 0x99u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057AFC;
    (void)rc_sub_f(&cpsr, r0, 0xE6u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_057D44;
L_057A22:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x95Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xA7Cu)); r2 = _v; }
    goto L_057C28;
L_057A3E:;
    (void)rc_sub_f(&cpsr, r0, 0x122u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057C0E;
    r1 = 0x129u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x130u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_057D44;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x45800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x988u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x5Au; cpsr = rc_set_nz(cpsr, r3);
    goto L_057CFA;
L_057A88:;
    (void)rc_sub_f(&cpsr, r0, 0xFDu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057C40;
    r1 = 0x101u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057CBE;
    r1 = 0x105u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_057D44;
    r0 = 0x125Cu;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + r0)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = 0x950u;
    r2 = (r3) + (((r2) << 6u));
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x980u)); r2 = _v; }
    goto L_057CE4;
L_057ACA:;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    cpsr = rc_set_nz(cpsr, (r2) & (r3));
    if (rc_cond(cpsr, 0u)) goto L_057D00;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x9D0u)); r2 = _v; }
    goto L_057D26;
L_057AF2:;
    (void)rc_sub_f(&cpsr, r0, 0x57u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057B58;
    (void)rc_sub_f(&cpsr, r0, 0x5Au, 0u);
    if (rc_cond(cpsr, 1u)) goto L_057D44;
L_057AFC:;
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r6)); r2 = _v; }
    r11 = 0x950u;
    r11 = (r11 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    r4 = 0x45800000u;
    { uint32_t _v = rc_rd32((r2 + 0x9B0u)); r2 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r10 = 0x3F800000u;
    r3 = 0x7Fu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = 0xC4u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x057B39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = 0x125Cu;
    { uint32_t _v = rc_rd32((r8 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + r6)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057D62;
    { uint32_t _v = rc_rd32((r2 + 0x9C8u)); r2 = _v; }
    goto L_057D66;
L_057B58:;
    r0 = 0x125Cu;
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + r0)); r2 = _v; }
    r10 = 0x950u;
    { uint32_t _v = rc_rd32((r8 + r6)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r2 = (r3) + (((r2) << 6u));
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r5 = 0x45800000u;
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    r11 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2 + 0x978u)); r2 = _v; }
    r3 = 0x7Fu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r3);
    r3 = 0xA0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x057BA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x125Cu;
    { uint32_t _v = rc_rd32((r8 + r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r1) + (((r0) << 6u));
    { uint32_t _v = rc_rd32((r0 + 0x980u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r11);
    r11 = 0x7Fu;
    rc_wr32((sp), r11);
    lr = slide + 0x057BD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x125Cu;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r6)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r2 + 0x988u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r2 + 0x9C8u)); r2 = _v; } }
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x140u;
    rc_wr32((sp), r11);
    goto L_057D40;
L_057C0E:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x9B0u)); r2 = _v; }
L_057C28:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x5Au; cpsr = rc_set_nz(cpsr, r3);
    goto L_057D3C;
L_057C40:;
    r0 = 0x125Cu;
    r11 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + r0)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r8 + r11)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r3 = (r1) + (((r1) << 3u));
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = 0x45800000u;
    r2 = (r2) + (((r3) << 3u));
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r6 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2 + 0x960u)); r2 = _v; }
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0x6Eu;
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r10);
    lr = slide + 0x057C8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x125Cu;
    { uint32_t _v = rc_rd32((r8 + r11)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    r0 = (r1) + (((r0) << 6u));
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x96Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r10);
    goto L_057D3E;
L_057CBE:;
    r0 = 0x125Cu;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + r0)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = 0x950u;
    r2 = (r3) + (((r2) << 6u));
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x978u)); r2 = _v; }
L_057CE4:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x55u; cpsr = rc_set_nz(cpsr, r3);
L_057CFA:;
    rc_wr32((sp), r3);
    r3 = 0xEBu; cpsr = rc_set_nz(cpsr, r3);
    goto L_057D40;
L_057D00:;
    (void)rc_sub_f(&cpsr, r1, 0xBu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057D0C;
L_057D04:;
    r1 = 0x135u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_057D44;
L_057D0C:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x9C8u)); r2 = _v; }
L_057D26:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x55u; cpsr = rc_set_nz(cpsr, r3);
L_057D3C:;
    rc_wr32((sp), r3);
L_057D3E:;
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
L_057D40:;
    lr = slide + 0x057D45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_057D44:;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = (r8) + (0x280u);
    lr = slide + 0x057D51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D2(ctx); return; }
L_057D62:;
    { uint32_t _v = rc_rd32((r2 + 0x988u)); r2 = _v; }
L_057D66:;
    r3 = 0x7Fu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r3);
    r3 = 0x11Cu;
    goto L_057D40;
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057D80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x28u);
    r4 = r0;
    r0 = 0x128Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057DE2;
    r5 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = ((slide + 0x057D98u) + 0x168u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (sp) + (0x18u);
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x80u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x057DB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x568u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00050000u;
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    r0 = (r0) + ((slide + 0x057DC4u));
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x3F800000u;
    r3 = 0x3u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = (((r2) << 3u)) - (r2);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r0) + (((r1) << 1u));
    r0 = r4;
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x057DE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_057DE2:;
    r0 = 0x1290u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0xAu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_057E1C;
    switch (r1) { case 0u: goto L_057EFC; case 1u: goto L_057E1C; case 2u: goto L_057E1C; case 3u: goto L_057E1C; case 4u: goto L_057E1C; case 5u: goto L_057E1C; case 6u: goto L_057E1C; case 7u: goto L_057DFE; case 8u: goto L_057E6E; case 9u: goto L_057E88; case 10u: goto L_057EA2; case 11u: goto L_057DF2; default: break; }
L_057DF2:;
    r5 = (uint32_t)((int32_t)(r0) >> 22u); cpsr = rc_set_nz(cpsr, r5);
    r5 = (uint32_t)((int32_t)(r2) >> 20u); cpsr = rc_set_nz(cpsr, r5);
    r5 = (uint32_t)((int32_t)(r2) >> 20u); cpsr = rc_set_nz(cpsr, r5);
    r5 = (r2) << 24u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32(((slide + 0x057DFCu) + 0xF8u)); r3 = _v; }
    r0 = (r3) << 1u; cpsr = rc_set_nz(cpsr, r0);
L_057DFE:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_057EBE;
    { uint32_t _v = rc_rd32((r2 + 0x11Cu)); r2 = _v; }
    goto L_057EDA;
L_057E1C:;
    r5 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = ((slide + 0x057E20u) + 0xF0u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (sp) + (0x18u);
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x80u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x057E3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4E0u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00050000u;
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    r0 = (r0) + ((slide + 0x057E4Cu));
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x3F800000u;
    r3 = 0x1B5u;
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = (((r2) << 3u)) - (r2);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r0) + (((r1) << 1u));
    r0 = r4;
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x057E6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_057EFC;
L_057E6E:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x114u)); r2 = _v; }
    goto L_057EDA;
L_057E88:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x118u)); r2 = _v; }
    goto L_057EDA;
L_057EA2:;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (r1 == 0u) goto L_057ECC;
    { uint32_t _v = rc_rd32((r2 + 0x110u)); r2 = _v; }
    goto L_057EDA;
L_057EBE:;
    r1 = 0x97Cu;
    { uint32_t _v = rc_rd32((r2 + 0xFD0u)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    goto L_057ED8;
L_057ECC:;
    { uint32_t _v = rc_rd32((r2 + 0xFDCu)); r2 = _v; }
    r1 = 0x97Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
L_057ED8:;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
L_057EDA:;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xAu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0x179u;
    lr = slide + 0x057EFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_057EFC:;
    sp = (sp) + (0x28u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r3 = r0; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = r0; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r5 = (r6) << 6u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = r0; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_057F20(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r6 = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r5 = r2;
    r4 = r0;
    lr = slide + 0x057F37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05CA72(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r8 = 0xAAu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r11 = (r4) + (r0);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xB04u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) { r8 = 0x8Cu; }
    r1 = 0x960u;
    r6 = 0xF0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    r3 = (r3) + (((r3) >> 31u));
    r3 = (r6) - (((uint32_t)((int32_t)(r3) >> 1u)));
    if (rc_cond(cpsr, 0u)) goto L_057FCE;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r10 = 0x45800000u;
    rc_wr32((sp + 0x14u), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x3F000000u;
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), r5);
    r5 = 0x5Au; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp), r5);
    lr = slide + 0x057F95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xB08u)); r2 = _v; }
    r1 = 0x960u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x10u), r10);
    r3 = (r3) + (((r3) >> 31u));
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r6);
    r6 = 0xF0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r8);
    goto L_058028;
L_057FCE:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r10 = 0x45800000u;
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r5);
    r5 = 0x5Au; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp), r5);
    lr = slide + 0x057FF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xB08u)); r2 = _v; }
    r1 = 0x960u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    r3 = (r3) + (((r3) >> 31u));
    rc_wr32((sp + 0x8u), r5);
    r5 = 0x3F000000u;
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r8);
L_058028:;
    r3 = (r6) - (((uint32_t)((int32_t)(r3) >> 1u)));
    lr = slide + 0x058031u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E8u;
    r10 = 0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00050000u;
    r6 = 0x3F800000u;
    r0 = (r0) + ((slide + 0x058044u));
    r1 = 0x5Au; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r10);
    r3 = 0x6Cu; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r6);
    r5 = (r0) + (0x6D6u);
    rc_wr32((sp), r1);
    r0 = r4;
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    lr = slide + 0x05805Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    r3 = 0x6Cu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r8);
    lr = slide + 0x058075u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05807C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x20u);
    r4 = r0;
    r0 = 0x2E50u;
    ctx->vfp.u[16] = rc_rd32((r7 + 0xCu));
    r10 = (r4) + (r0);
    r5 = r2;
    r11 = 0x45800000u;
    r8 = 0x0u;
    rc_wr32((sp + 0x18u), r3);
    rc_wr32((sp + 0x1Cu), r1);
L_0580A6:;
    { uint32_t _v = rc_rds16((r5 + ((r8) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05811A;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r6 = (r0) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r1 + ((r3) << 2u))); r2 = _v; }
    r1 = 0x7F4u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = (r3) & 0xFFFFu;
    { uint32_t _v = rc_rd32((r6 + r1)); r1 = _v; }
    r6 = 0x2A3u;
    (void)rc_sub_f(&cpsr, r3, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0580EE;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F000000u;
    rc_wr32((sp + 0x4u), r3);
    goto L_058106;
L_0580EE:;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_058106:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    lr = slide + 0x058111u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r8) + (0x1u);
    (void)rc_sub_f(&cpsr, r8, 0x8u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0580A6;
L_05811A:;
    sp = (sp) + (0x20u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058126(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r10 = r0;
    r0 = 0x7EC2u;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    r8 = r1;
    r0 = (r0) + ((slide + 0x05813Eu));
    r1 = 0x1414u;
    rc_wr32((r10 + r1), r8);
    r1 = 0x141Cu;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r4 = _v; }
    r0 = 0x1418u;
    rc_wr32((r10 + r1), r6);
    r1 = 0x1420u;
    rc_wr32((r10 + r1), r6);
    rc_wr32((r10 + r0), r6);
    r0 = 0x3028u;
    r5 = (r10) + (r0);
L_05816A:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = r6;
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r6) << 1u))); r2 = _v; }
    r0 = r10;
    lr = slide + 0x05817Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058188(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05816A;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058188(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = (r0) + (((r1) << 2u));
    r9 = 0x1424u;
    r12 = 0x0u;
    r3 = 0x1474u;
    rc_wr32((r1 + r9), r12);
    rc_wr32((r1 + r3), r2);
    r2 = 0x14C4u;
    r3 = 0xFFFFFFFFu;
    rc_wr32((r1 + r2), r12);
    r2 = 0x1514u;
    rc_wr32((r1 + r2), r3);
    r2 = 0x1564u;
    rc_wr32((r1 + r2), r3);
    r2 = 0x15B4u;
    rc_wr32((r1 + r2), r3);
    r2 = 0x16A4u;
    r3 = 0xFFu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r1 + r2), r12);
    r2 = 0x16F4u;
    rc_wr32((r1 + r2), r12);
    r2 = 0x1744u;
    rc_wr32((r1 + r2), r3);
    r2 = 0x1794u;
    r3 = 0x64u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r1 + r2), r12);
    r2 = 0x17E4u;
    rc_wr32((r1 + r2), r3);
    r2 = 0x1834u;
    rc_wr32((r1 + r2), r3);
    r2 = 0x1884u;
    rc_wr32((r1 + r2), r12);
    r2 = 0x18D4u;
    rc_wr32((r1 + r2), r12);
    r2 = 0x1924u;
    rc_wr32((r1 + r2), r12);
    r2 = 0x1974u;
    rc_wr32((r1 + r2), r12);
    r2 = 0x19C4u;
    rc_wr32((r1 + r2), r12);
    r2 = 0x1A14u;
    rc_wr32((r1 + r2), r12);
    r1 = 0x141Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058226(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x141Cu;
    r2 = 0xFFFFFFFFu;
    rc_wr32((r0 + r1), r2);
    r1 = 0x1414u;
    r2 = 0x1Cu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05823A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1418u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
    r1 = 0x1420u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05824E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_058268;
    r1 = 0x7E0Au;
    r2 = 0x1414u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    r1 = (r1) + ((slide + 0x058266u));
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
L_058268:;
    r2 = 0x1420u;
    rc_wr32((r0 + r2), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058270(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x7DEEu;
    r2 = 0x1414u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    r1 = (r1) + ((slide + 0x058282u));
    r3 = 0x1420u;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = 0x1u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058294(ArmCtx *ctx) {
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
    sp = (sp) - (0xC0u);
    r8 = r0;
    r0 = 0x141Cu;
    { uint32_t _v = rc_rd32((r8 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05832A;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x78u), r0);
    r0 = 0x1418u;
    ctx->vfp.u[16] = rc_rd32(((slide + 0x0582C4u) + 0x384u));
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x64u), r0);
    r0 = 0x125Cu;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x5Cu), r0);
    r0 = 0x2E50u;
    r6 = 0x14C4u;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x60u), r0);
    r0 = 0x2E54u;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x44u), r0);
    r0 = 0x2004u;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x58u), r0);
    r0 = 0x1FFCu;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x54u), r0);
    r0 = 0x1FF8u;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x50u), r0);
    r0 = 0x302Cu;
    r0 = (r0) + (r8);
    rc_wr32((sp + 0x74u), r0);
    r0 = (r8) + (0x1280u);
    rc_wr32((sp + 0x68u), r0);
    r0 = (r8) + (0x2000u);
    rc_wr32((sp + 0x4Cu), r0);
    r0 = (r8) + (0x1420u);
    rc_wr32((sp + 0xBCu), r0);
    r0 = 0xAu;
    r0 = (r0 & 0xFFFFu) | 0x00050000u;
    r0 = (r0) + ((slide + 0x058326u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x48u), r0);
    goto L_058386;
L_05832A:;
    r0 = 0x1418u;
    r0 = (r0) + (r8);
    goto L_058B92;
L_058334:;
    r9 = 0x29u;
    ctx->vfp.u[0] = r5;
    r4 = (r11) * (r9);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r6 = (r12) * (r9);
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    r5 = (lr) * (r9);
    ctx->vfp.u[4] = r4;
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.u[0] = r6;
    r6 = 0x1A14u;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), ctx->vfp.u[4]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), ctx->vfp.u[2]);
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0xAu, 0u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_058B7A;
L_058386:;
    { uint32_t _v = rc_rd32((sp + 0x74u)); r0 = _v; }
    r10 = (r8) + (((r4) << 2u));
    r3 = 0x1474u;
    { uint32_t _v = rc_rd32((r10 + r3)); r1 = _v; }
    r3 = (r3) + (r10);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    rc_wr32((sp + 0xA0u), r3);
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_058444;
    r3 = 0x1974u;
    r9 = (r10) + (r6);
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x98u), r3);
    r3 = 0x1924u;
    rc_wr32((sp + 0x9Cu), r4);
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x94u), r3);
    r3 = 0x18D4u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x90u), r3);
    r3 = 0x1884u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x8Cu), r3);
    r3 = 0x1834u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x88u), r3);
    r3 = 0x17E4u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x84u), r3);
    r3 = 0x19C4u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x70u), r3);
    r3 = 0x1794u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x80u), r3);
    r3 = 0x1744u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x7Cu), r3);
    r3 = 0x16F4u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0xB4u), r3);
    r3 = 0x16A4u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0xB0u), r3);
    r3 = 0x1654u;
    lr = (r10) + (r3);
    r3 = 0x1604u;
    r12 = (r10) + (r3);
    r3 = 0x1A14u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0xACu), r3);
    r3 = 0x15B4u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0xA4u), r3);
    r3 = 0x1564u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0xA8u), r3);
    r3 = 0x1514u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0xB8u), r3);
    r3 = 0x1424u;
    r3 = (r3) + (r10);
    rc_wr32((sp + 0x6Cu), r3);
    goto L_05845A;
L_058444:;
    r0 = 0x1514u;
    r0 = (r0) + (r10);
    goto L_0586A4;
L_05844C:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    rc_wr32((r12), r3);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    rc_wr32((lr), r0);
    goto L_05868E;
L_05845A:;
    { uint32_t _v = rc_rd32((sp + 0xBCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0586A0;
    r0 = (r1) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r4 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x19u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x18u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_058694;
    switch (r4) { case 0u: goto L_0584A8; case 1u: goto L_0584AC; case 2u: goto L_0584B6; case 3u: goto L_0584BC; case 4u: goto L_0584C2; case 5u: goto L_0584D6; case 6u: goto L_0584E2; case 7u: goto L_0584EE; case 8u: goto L_0584F4; case 9u: goto L_0584FE; case 10u: goto L_058504; case 11u: goto L_05850A; case 12u: goto L_058558; case 13u: goto L_058562; case 14u: goto L_0585A6; case 15u: goto L_0585AC; case 16u: goto L_0585C2; case 17u: goto L_0585D0; case 18u: goto L_058614; case 19u: goto L_058618; case 20u: goto L_05862E; case 21u: goto L_058694; case 22u: goto L_05864C; case 23u: goto L_058656; case 24u: goto L_05866A; default: break; }
L_0584A8:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    goto L_0585BA;
L_0584AC:;
    { uint32_t _v = rc_rd32((sp + 0x94u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r3), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_0584B8;
L_0584B6:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
L_0584B8:;
    { uint32_t _v = rc_rd32((sp + 0x98u)); r3 = _v; }
    goto L_0585BC;
L_0584BC:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x94u)); r3 = _v; }
    goto L_0585BC;
L_0584C2:;
    { uint32_t _v = rc_rd32((sp + 0x84u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    rc_wr32((r4), r3);
    { uint32_t _v = rc_rd32((sp + 0x88u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    rc_wr32((r3), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x8Cu)); r3 = _v; }
    rc_wr32((r3), r0);
    goto L_0584DE;
L_0584D6:;
    { uint32_t _v = rc_rd32((sp + 0x8Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    rc_wr32((r4), r3);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
L_0584DE:;
    { uint32_t _v = rc_rd32((sp + 0x90u)); r3 = _v; }
    goto L_05868C;
L_0584E2:;
    { uint32_t _v = rc_rd32((sp + 0x84u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    rc_wr32((r4), r3);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x88u)); r3 = _v; }
    goto L_05868C;
L_0584EE:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x70u)); r3 = _v; }
    goto L_0585BC;
L_0584F4:;
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r3), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_058500;
L_0584FE:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
L_058500:;
    { uint32_t _v = rc_rd32((sp + 0x80u)); r3 = _v; }
    goto L_0585BC;
L_058504:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r3 = _v; }
    goto L_0585BC;
L_05850A:;
    { uint32_t _v = rc_rd32((sp + 0xA0u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    r3 = (r4) - (0x34u);
    (void)rc_sub_f(&cpsr, r3, 0x11u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_058678;
    r0 = (0x34u) - (r4);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_05851E:;
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05854E;
    r5 = (r1) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r8 + 0xEACu)); r3 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r6 = _v; }
    r3 = (r3) + (r6);
    rc_wr32((r12), r3);
    { uint32_t _v = rc_rd32((r5 + 0xCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xEB0u)); r5 = _v; }
    r3 = (r3) + (r5);
    { uint32_t _v = rc_rd32((sp + 0xB0u)); r5 = _v; }
    rc_wr32((lr), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r5), r3);
    { uint32_t _v = rc_rd32((sp + 0xB4u)); r5 = _v; }
    rc_wr32((r5), r3);
    rc_wr32((r9), r2);
L_05854E:;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_add_f(&cpsr, r4, 0x12u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05851E;
    goto L_058694;
L_058558:;
    { uint32_t _v = rc_rd32((sp + 0xB0u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    rc_wr32((r4), r3);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    goto L_05868A;
L_058562:;
    { uint32_t _v = rc_rd32((sp + 0xA0u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    r6 = (r4) - (0x34u);
    (void)rc_sub_f(&cpsr, r6, 0x11u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05844C;
    r0 = (0x34u) - (r4);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_058576:;
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05859C;
    r5 = (r1) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r8 + 0xEACu)); r6 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r3 = _v; }
    r3 = (r3) + (r6);
    rc_wr32((r12), r3);
    { uint32_t _v = rc_rd32((r5 + 0xCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xEB0u)); r5 = _v; }
    r3 = (r3) + (r5);
    rc_wr32((lr), r3);
    rc_wr32((r9), r2);
L_05859C:;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_add_f(&cpsr, r4, 0x12u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058576;
    goto L_058694;
L_0585A6:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    goto L_05860C;
L_0585AC:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r4 = 0x6u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r3), r4);
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r3), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_0585BA:;
    { uint32_t _v = rc_rd32((sp + 0xACu)); r3 = _v; }
L_0585BC:;
    rc_wr32((r3), r0);
    r2 = rc_add_f(&cpsr, r2, 0x3u, 0u);
    goto L_058690;
L_0585C2:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r3), r0);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    goto L_05860C;
L_0585D0:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r4 = 0x6667u;
    r4 = (r4 & 0xFFFFu) | 0x66660000u;
    rc_wr32((r3), r0);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r0 = _v; }
    r3 = r0;
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r4) ) >> 32);
    r4 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r4);
    r0 = (r4) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r4 = _v; }
    r5 = r4;
    r4 = (r0) + (0xD1u);
    rc_wr32((r5), r0);
    r0 = (r0) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r5), r4);
    r0 = (r6) + (((r0) << 1u));
    { uint32_t _v = rc_rd32((sp + 0xA4u)); r3 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0xD2u, 0u);
L_05860C:;
    rc_wr32((r3), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0xACu)); r3 = _v; }
    goto L_058664;
L_058614:;
    r4 = 0x3u; cpsr = rc_set_nz(cpsr, r4);
    goto L_05861A;
L_058618:;
    r4 = 0x2u; cpsr = rc_set_nz(cpsr, r4);
L_05861A:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    rc_wr32((r3), r4);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r3 = _v; }
    rc_wr32((r3), r4);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xA4u)); r3 = _v; }
    rc_wr32((r3), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_058642;
L_05862E:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r3), r4);
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r4 = _v; }
    rc_wr32((r3), r4);
    { uint32_t _v = rc_rd32((sp + 0xA4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    rc_wr32((r3), r0);
    r0 = 0x21u; cpsr = rc_set_nz(cpsr, r0);
L_058642:;
    { uint32_t _v = rc_rd32((sp + 0xACu)); r3 = _v; }
    goto L_05868C;
    /* nop/trap */
    if (rc_cond(cpsr, 7u)) goto L_058660;
    r4 = rc_sub_f(&cpsr, r4, 0x23u, 0u);
L_05864C:;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r3 = _v; }
    r0 = 0xFFFFFFFFu;
    rc_wr32((r3), r0);
    goto L_05865A;
L_058656:;
    r0 = 0xFFFFFFFFu;
L_05865A:;
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    rc_wr32((r3), r0);
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r3 = _v; }
L_058660:;
    rc_wr32((r3), r0);
    { uint32_t _v = rc_rd32((sp + 0xA4u)); r3 = _v; }
L_058664:;
    rc_wr32((r3), r0);
    r2 = rc_add_f(&cpsr, r2, 0x2u, 0u);
    goto L_058690;
L_05866A:;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r2 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r2), r0);
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    goto L_058690;
L_058678:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    rc_wr32((r12), r3);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xB0u)); r3 = _v; }
    rc_wr32((lr), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r3), r0);
L_05868A:;
    { uint32_t _v = rc_rd32((sp + 0xB4u)); r3 = _v; }
L_05868C:;
    rc_wr32((r3), r0);
L_05868E:;
    r2 = rc_add_f(&cpsr, r2, 0x4u, 0u);
L_058690:;
    rc_wr32((r9), r2);
L_058694:;
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05845A;
L_0586A0:;
    { uint32_t _v = rc_rd32((sp + 0x9Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r0 = _v; }
L_0586A4:;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_058B80;
    r1 = 0x16A4u;
    r3 = 0x1604u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    r6 = 0x1654u;
    { uint32_t _v = rc_rd32((r10 + r3)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r9 = (r2) + (r1);
    rc_wr32((r10 + r3), r9);
    r1 = 0x16F4u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, r1, 0u);
    rc_wr32((r10 + r6), r3);
    r1 = 0x1884u;
    r6 = 0x17E4u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    r12 = (r2) + (r1);
    r1 = 0x18D4u;
    (void)rc_sub_f(&cpsr, r12, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) { r12 = 0x0u; }
    rc_wr32((r10 + r6), r12);
    r6 = 0x1834u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    r11 = (r2) + (r1);
    r1 = 0x1794u;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) { r11 = 0x0u; }
    rc_wr32((r10 + r6), r11);
    r6 = 0x1744u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r2, r1, 0u);
    r1 = 0x1974u;
    (void)rc_sub_f(&cpsr, r5, 0x64u, 0u);
    if (rc_cond(cpsr, 12u)) { r5 = 0x64u; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = 0x0u; }
    rc_wr32((r10 + r6), r5);
    r6 = 0x1924u;
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    lr = (r2) + (r1);
    rc_wr32((r10 + r6), lr);
    if (rc_cond(cpsr, 8u)) goto L_058B80;
    r1 = 0x1654u;
    r2 = (r10) + (r1);
    switch (r0) { case 0u: goto L_05877A; case 1u: goto L_0587DC; case 2u: goto L_05882E; case 3u: goto L_058862; case 4u: goto L_05899C; case 5u: goto L_0589C2; case 6u: goto L_058A26; default: break; }
L_05877A:;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    rc_wr32((r6), r9);
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x851Fu;
    rc_wr32((r1), r0);
    r0 = 0x1564u;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    r2 = (r2 & 0xFFFFu) | 0x51EB0000u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    rc_wr32((r1), r0);
    r0 = (((r5) << 8u)) - (r5);
    r1 = 0x15B4u;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r2) ) >> 32);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    rc_wr32((r0), r1);
    r0 = 0x19C4u;
    { uint32_t _v = rc_rd32((r10 + r0)); r1 = _v; }
    r0 = 0x1A14u;
    { uint32_t _v = rc_rd32((r10 + r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r3);
    r3 = (r2) >> 5u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) + (((r2) >> 31u));
    r2 = (r2) & 0xFFu;
    r3 = (r1) | (r2);
    r1 = r6;
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x0587DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_058B80;
L_0587DC:;
    r0 = 0x1564u;
    rc_wr32((sp + 0xB8u), r9);
    { uint32_t _v = rc_rd32((r10 + r0)); r1 = _v; }
    rc_wr32((sp + 0x9Cu), r4);
    r0 = (r1) - (0x2Fu);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_058A82;
    r9 = 0x29u;
    r0 = 0x1A14u;
    r2 = (r12) * (r9);
    { uint32_t _v = rc_rd32((r10 + r0)); r12 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r4 = (r11) * (r9);
    r6 = 0x15B4u;
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    ctx->vfp.u[0] = r5;
    ctx->vfp.u[2] = r2;
    r2 = 0x7F4u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    goto L_058B42;
L_05882E:;
    ctx->vfp.u[0] = r5;
    r0 = 0x1564u;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    r2 = (r1) + (((r0) << 3u));
    r0 = r8;
    r1 = 0x5Cu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), r3);
    r3 = r9;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x058861u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_058B80;
L_058862:;
    r0 = 0x1924u;
    r1 = 0x1564u;
    r0 = (r0) + (r10);
    rc_wr32((sp + 0xB4u), r0);
    r0 = 0x1834u;
    rc_wr32((sp + 0xA4u), r2);
    r0 = (r0) + (r10);
    rc_wr32((sp + 0xB0u), r0);
    r0 = 0x17E4u;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r2 = _v; }
    r0 = (r0) + (r10);
    rc_wr32((sp + 0xACu), r0);
    r0 = 0x1604u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    r0 = (r0) + (r10);
    rc_wr32((sp + 0xA8u), r0);
    r6 = 0x894u;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    rc_wr32((sp + 0xB8u), r9);
    ctx->vfp.u[4] = r5;
    { uint32_t _v = rc_rd32((r2)); r9 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x9Cu), r4);
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r2 = _v; }
    ctx->vfp.f[18] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[19] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r1 = (r0) + (((r9) << 2u));
    { uint32_t _v = rc_rd32((r1 + r6)); r1 = _v; }
    r6 = 0x1A14u;
    { uint32_t _v = rc_rd32((r10 + r6)); r9 = _v; }
    r6 = 0x29u; cpsr = rc_set_nz(cpsr, r6);
    r4 = (lr) * (r6);
    rc_wr32((sp + 0x14u), r9);
    rc_wr32((sp + 0x8u), r4);
    r4 = (r11) * (r6);
    r11 = 0x29u;
    r6 = (r12) * (r6);
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r6;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x10u), ctx->vfp.u[0]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[2]);
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x058907u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r1 = _v; }
    r0 = 0x15B4u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xACu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r2 = _v; }
    r0 = 0x1A14u;
    { uint32_t _v = rc_rd32((r10 + r0)); r3 = _v; }
    r0 = 0x1564u;
    { uint32_t _v = rc_rd32((r10 + r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r6 = _v; }
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r6 + 0x4u)); r12 = _v; }
    r1 = (r0) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((sp + 0xA4u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xA8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r5)); r9 = _v; }
    r5 = 0x894u;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r6)); lr = _v; }
    { uint32_t _v = rc_rd32((r1 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xB0u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xB4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = (r4) * (r11);
    r4 = (r6) * (r11);
    ctx->vfp.u[0] = r4;
    r4 = (r5) * (r11);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r4;
    rc_wr32((sp + 0x10u), ctx->vfp.u[0]);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    { uint32_t _v = rc_rd32((sp + 0x9Cu)); r4 = _v; }
    rc_wr32((sp + 0xCu), ctx->vfp.u[2]);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r12) + (lr);
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r9);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05899Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_058B80;
L_05899C:;
    ctx->vfp.u[0] = r5;
    r0 = 0x1564u;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r10 + r0)); r1 = _v; }
    r0 = r8;
    r2 = r9;
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0589C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0539F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_058B80;
L_0589C2:;
    ctx->vfp.u[0] = r12;
    r0 = 0x1564u;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r10 + r0)); r6 = _v; }
    ctx->vfp.u[0] = r11;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r0 = 0x1A14u;
    ctx->vfp.u[0] = lr;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r5;
    rc_wr32((sp + 0x10u), r0);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    r2 = r3;
    ctx->vfp.f[6] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[7] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    r0 = r8;
    ctx->vfp.f[2] = (ctx->vfp.f[36] * ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[37] * ctx->vfp.f[17]);
    r1 = r9;
    ctx->vfp.f[4] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[5] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    r3 = r6;
    ctx->vfp.f[0] = (ctx->vfp.f[38] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[39] * ctx->vfp.f[17]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[6]);
    rc_wr32((sp + 0x8u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x4u), ctx->vfp.u[2]);
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x058A25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_058B80;
L_058A26:;
    ctx->vfp.u[0] = r5;
    r1 = r9;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r0 = 0x1A14u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r2 = r3;
    rc_wr32((sp + 0xCu), r0);
    r0 = r8;
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    r9 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r12;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r11;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = lr;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    ctx->vfp.f[0] = (ctx->vfp.f[36] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[37] * ctx->vfp.f[17]);
    rc_wr32((sp + 0x8u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x4u), ctx->vfp.u[2]);
    rc_wr32((sp), ctx->vfp.u[0]);
    r3 = r9;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x058A81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043A00(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_058B80;
L_058A82:;
    { uint32_t _v = rc_rd32((sp + 0xA0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x46u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xBu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_058B0A;
    r2 = 0x15B4u;
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + r2)); r4 = _v; }
    r6 = 0x7F4u;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r2 = _v; }
    r1 = (r0) + (((r1) << 2u));
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r8 + 0x1B0u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + r6)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r9, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r2 + ((r4) << 2u))); r2 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_058334;
    r9 = 0x29u;
    ctx->vfp.u[0] = r5;
    r4 = (r11) * (r9);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r6 = (r12) * (r9);
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    r5 = (lr) * (r9);
    ctx->vfp.u[4] = r4;
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.u[0] = r6;
    r6 = 0x1A14u;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), ctx->vfp.u[4]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), ctx->vfp.u[2]);
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x2Au, 0u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_058B7A;
L_058B0A:;
    r9 = 0x29u;
    r0 = 0x1A14u;
    r2 = (r12) * (r9);
    { uint32_t _v = rc_rd32((r10 + r0)); r12 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    r6 = 0x15B4u;
    r4 = (r11) * (r9);
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    r1 = (r0) + (((r1) << 2u));
    ctx->vfp.u[0] = r5;
    ctx->vfp.u[2] = r2;
    r2 = 0x7F4u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x60u)); r2 = _v; }
L_058B42:;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    ctx->vfp.u[4] = r4;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    { uint32_t _v = rc_rd32((r2 + ((r6) << 2u))); r2 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    r6 = (lr) * (r9);
    rc_wr32((sp + 0x14u), r12);
    rc_wr32((sp + 0x10u), ctx->vfp.u[4]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[2]);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0xB8u)); r3 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_058B7A:;
    lr = slide + 0x058B7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x9Cu)); r4 = _v; }
L_058B80:;
    { uint32_t _v = rc_rd32((sp + 0x78u)); r0 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r6 = 0x14C4u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_058386;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
L_058B92:;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    if (r0 != 0u) goto L_058BC0;
    r1 = 0x74C6u;
    r0 = 0x1414u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r8 + r0)); r2 = _v; }
    r1 = (r1) + ((slide + 0x058BAAu));
    r0 = 0x1420u;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) { r1 = (r8) + (0x1420u); }
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x1u); }
    if (rc_cond(cpsr, 11u)) { rc_wr32((r1), r0); }
L_058BC0:;
    r4 = (sp) + (0xC0u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058BDA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r3 = 0x128Cu;
    rc_wr32((r0 + r3), r1);
    r1 = 0x1290u;
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_058BEA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x18u);
    r4 = r0;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r0 = _v; }
    if (rc_cond(cpsr, 0u)) goto L_058C10;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058C20;
    r0 = 0x7E7u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x058C10u));
    goto L_058C4C;
L_058C10:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058C30;
    r0 = 0x7AEu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x058C20u));
    goto L_058DCE;
L_058C20:;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058C42;
    r0 = 0x7D5u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x058C30u));
    goto L_058C4C;
L_058C30:;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058DC4;
    r0 = 0x799u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x058C42u));
    goto L_058DCE;
L_058C42:;
    r0 = 0x7C3u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x058C4Eu));
L_058C4C:;
    lr = slide + 0x058C51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039710(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r4;
    r10 = r0;
    r6 = (r6 + 0x80u); r0 = rc_rd32(r6);
    lr = slide + 0x058C5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x100u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x104u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x058C83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0xD04u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058CA2;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x74EAu;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x058CA2u));
    goto L_058CC8;
L_058CA2:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_058CBE;
    r2 = 0x7576u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x058CBEu));
    goto L_058CC8;
L_058CBE:;
    r2 = 0x741Au;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x058CCAu));
L_058CC8:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    r3 = (r10) + (((r10) << 1u));
    r2 = (r2) + (((r3) << 2u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x058CEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1D9Cu;
    r8 = (r4) + (r0);
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r10, 0u);
    if (rc_cond(cpsr, 10u)) goto L_058D1A;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058D66;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r9 = 0x7472u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058D1Au));
    goto L_058F62;
L_058D1A:;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r3 = _v; }
    r0 = (r2) - (r10);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_058D84;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058F36;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x45800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x743Eu;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    rc_wr32((sp + 0x14u), r3);
    r2 = (r2) + ((slide + 0x058D4Eu));
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    r3 = (r10) + (((r10) << 1u));
    r2 = (r2) + (((r3) << 2u));
    r2 = rc_sub_f(&cpsr, r2, 0xCu, 0u);
    goto L_059084;
L_058D66:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_058F58;
    r9 = 0x74B0u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058D84u));
    goto L_058F62;
L_058D84:;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058FCC;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x3E800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x73DCu;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    r2 = (r2) + ((slide + 0x058DB0u));
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    r3 = (r10) + (((r10) << 1u));
    r2 = (r2) + (((r3) << 2u));
    r2 = rc_sub_f(&cpsr, r2, 0xCu, 0u);
    goto L_0590E8;
L_058DC4:;
    r0 = 0x619u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x058DD0u));
L_058DCE:;
    lr = slide + 0x058DD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039710(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r4;
    r5 = r0;
    r6 = (r6 + 0x80u); r0 = rc_rd32(r6);
    lr = slide + 0x058DDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x100u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x104u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x058E05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0xD04u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058E24;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r9 = 0x74D4u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058E24u));
    goto L_058E4A;
L_058E24:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_058E40;
    r9 = 0x7554u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058E40u));
    goto L_058E4A;
L_058E40:;
    r9 = 0x75F0u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058E4Cu));
L_058E4A:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0xCu), r2);
    r2 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), r2);
    r2 = (r5) + (((r5) << 1u));
    rc_wr32((sp), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r9) + (((r2) << 2u));
    lr = slide + 0x058E6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1D9Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r5, 0u);
    if (rc_cond(cpsr, 10u)) goto L_058E98;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058ED8;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r9 = 0x7460u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058E98u));
    goto L_059016;
L_058E98:;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r3 = _v; }
    r8 = (r4) + (r0);
    r0 = rc_sub_f(&cpsr, r2, r5, 0u);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_058EF6;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_058FEC;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0x45800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r9 = 0x742Cu;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058ECCu));
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0xCu), r2);
    r2 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    goto L_058F26;
L_058ED8:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_05900C;
    r9 = 0x749Eu;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058EF6u));
    goto L_059016;
L_058EF6:;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05903C;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0x3E800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r9 = 0x73D6u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    r9 = (r9) + ((slide + 0x058F22u));
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
L_058F26:;
    rc_wr32((sp + 0x4u), r2);
    r2 = (r5) + (((r5) << 1u));
    rc_wr32((sp), r3);
    r2 = (r9) + (((r2) << 2u));
    r2 = rc_sub_f(&cpsr, r2, 0xCu, 0u);
    goto L_059196;
L_058F36:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r10) - (0x1u);
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_05905C;
    r9 = 0x72DCu;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058F58u));
    goto L_059066;
L_058F58:;
    r9 = 0x7180u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058F64u));
L_058F62:;
    r2 = (r2) + (((r2) << 1u));
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r3);
    r2 = (r9) + (((r2) << 2u));
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r5);
    lr = slide + 0x058F87u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0591AE;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_0591AE;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x45800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x712Au;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x058FBAu));
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r5);
    r2 = rc_add_f(&cpsr, r2, 0x18u, 0u);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    goto L_059034;
L_058FCC:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r10) - (0x1u);
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_0590BE;
    r9 = 0x7248u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x058FECu));
    goto L_0590C8;
L_058FEC:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_059138;
    r9 = 0x7388u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x05900Cu));
    goto L_059142;
L_05900C:;
    r9 = 0x7424u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x059018u));
L_059016:;
    r2 = (r2) + (((r2) << 1u));
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x14u), r5);
    r2 = (r9) + (((r2) << 2u));
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r5);
L_059034:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05903Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_0591AE;
L_05903C:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_059166;
    r9 = 0x7338u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x05905Cu));
    goto L_059170;
L_05905C:;
    r9 = 0x707Cu;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x059068u));
L_059066:;
    r2 = (r2) + (((r2) << 1u));
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x14u), r5);
    r2 = (r9) + (((r2) << 2u));
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r5);
L_059084:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05908Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05912E;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x45800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x7030u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    rc_wr32((sp + 0x14u), r3);
    r2 = (r2) + ((slide + 0x0590B4u));
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    goto L_059122;
L_0590BE:;
    r9 = 0x701Au;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x0590CAu));
L_0590C8:;
    r2 = (r2) + (((r2) << 1u));
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x45800000u;
    r2 = (r9) + (((r2) << 2u));
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r3 = 0x3E800000u;
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r5);
L_0590E8:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0590EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xD84u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05912E;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = 0x944u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x3E800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x6FC8u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    r2 = (r2) + ((slide + 0x05911Cu));
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
L_059122:;
    r2 = rc_add_f(&cpsr, r2, 0x18u, 0u);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05912Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05912E:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r0 = (r0) - (r10);
    goto L_0591A2;
L_059138:;
    r9 = 0x72F8u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x059144u));
L_059142:;
    lr = 0x0u;
    r12 = 0x45800000u;
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x14u), lr);
    rc_wr32((sp + 0x10u), r12);
    rc_wr32((sp + 0xCu), r12);
    rc_wr32((sp + 0x8u), lr);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), lr);
    goto L_05918E;
L_059166:;
    r9 = 0x72CAu;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x059172u));
L_059170:;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r12 = 0x0u;
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3E800000u;
    rc_wr32((sp + 0x8u), r12);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r12);
L_05918E:;
    r2 = (r2) + (((r2) << 1u));
    r2 = (r9) + (((r2) << 2u));
L_059196:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05919Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r5, 0u);
L_0591A2:;
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = 0xFFFFFFFFu; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r8), r0); }
L_0591AE:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = (r4) + (0x280u);
    lr = slide + 0x0591B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D2(ctx); return; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0591CA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0591CC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x22F8u;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    rc_wr32((r0 + r2), r1);
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r2 = 0xF24Eu;
    r5 = 0x2300u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r3 = 0xF250u;
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x0591F6u));
    r3 = (r3) + ((slide + 0x0591F8u));
    { uint32_t _v = rc_rd32((r2)); r12 = _v; }
    r2 = (r1) << 4u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r12 + ((r1) << 3u))); r9 = _v; }
    { uint32_t _v = rc_rd32((r3 + r2)); r2 = _v; }
    r3 = (r3) + (((r1) << 4u));
    rc_wr32((r0 + r5), r2);
    r2 = 0x2304u;
    r1 = (r12) + (((r1) << 3u));
    { uint32_t _v = rc_rd32((r3 + 0x4u)); lr = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r4 = _v; }
    rc_wr32((r0 + r2), lr);
    r2 = 0x2308u;
    rc_wr32((r0 + r2), r4);
    r2 = 0x230Cu;
    { uint32_t _v = rc_rd32((r3 + 0xCu)); r3 = _v; }
    rc_wr32((r0 + r2), r3);
    r2 = 0x2310u;
    rc_wr32((r0 + r2), r9);
    r2 = 0x2314u;
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    rc_wr32((r0 + r2), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059240(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x22F8u;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    r2 = (r2) + (r0);
    if (rc_cond(cpsr, 0u)) goto L_05925E;
    r3 = 0xF1F4u;
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    r3 = (r3) + ((slide + 0x059258u));
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r1) << 2u))); r3 = _v; }
    goto L_05927C;
L_05925E:;
    r9 = 0xF1DCu;
    r12 = 0x22FCu;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r9 = (r9) + ((slide + 0x059270u));
    rc_wr32((r0 + r12), r1);
    r1 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r9)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
L_05927C:;
    rc_wr32((r2), r1);
    r1 = 0x2318u;
    rc_wr32((r0 + r1), r3);
    r1 = 0x231Cu;
    rc_wr32((r0 + r1), r3);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05928C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r2 = 0x2318u;
    { uint32_t _v = rc_rd32((r0 + r2)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r3 = 0x22F8u;
    r9 = (r0) + (r2);
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    r2 = 0xF196u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x0592B2u));
    (void)rc_sub_f(&cpsr, r3, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0593D0;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r1 = 0x231Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r4 = 0x2048u;
    r2 = (r2) + (((r3) << 4u));
    ctx->vfp.u[0] = rc_rd32((r2));
    ctx->vfp.u[6] = rc_rd32((r2 + 0x4u));
    ctx->vfp.u[4] = rc_rd32((r2 + 0x8u));
    ctx->vfp.u[2] = rc_rd32((r2 + 0xCu));
    r2 = rc_add_f(&cpsr, r0, r4, 0u);
    ctx->vfp.u[8] = rc_rd32((r2));
    r2 = rc_sub_f(&cpsr, r1, r5, 0u);
    ctx->vfp.u[10] = r2;
    r2 = 0x230Cu;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.f[34] = (ctx->vfp.f[0] - ctx->vfp.f[8]); ctx->vfp.f[35] = (ctx->vfp.f[1] - ctx->vfp.f[9]);
    ctx->vfp.u[0] = r1;
    r1 = (r0) + (0x2300u);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[10] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[11] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[10] = (ctx->vfp.s[10] / ctx->vfp.s[0]);
    ctx->vfp.f[8] = (ctx->vfp.f[8] + ctx->vfp.f[10]); ctx->vfp.f[9] = (ctx->vfp.f[9] + ctx->vfp.f[11]);
    rc_wr32((r1), ctx->vfp.u[8]);
    r1 = 0x204Cu;
    r1 = (r1) + (r0);
    ctx->vfp.u[8] = rc_rd32((r1));
    r1 = 0x2304u;
    r1 = (r1) + (r0);
    ctx->vfp.f[34] = (ctx->vfp.f[6] - ctx->vfp.f[8]); ctx->vfp.f[35] = (ctx->vfp.f[7] - ctx->vfp.f[9]);
    ctx->vfp.f[6] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[7] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[6] = (ctx->vfp.s[6] / ctx->vfp.s[0]);
    ctx->vfp.f[6] = (ctx->vfp.f[8] + ctx->vfp.f[6]); ctx->vfp.f[7] = (ctx->vfp.f[9] + ctx->vfp.f[7]);
    rc_wr32((r1), ctx->vfp.u[6]);
    r1 = 0x2050u;
    r1 = (r1) + (r0);
    ctx->vfp.u[6] = rc_rd32((r1));
    r1 = 0x2308u;
    r1 = (r1) + (r0);
    ctx->vfp.f[34] = (ctx->vfp.f[4] - ctx->vfp.f[6]); ctx->vfp.f[35] = (ctx->vfp.f[5] - ctx->vfp.f[7]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[4] = (ctx->vfp.s[4] / ctx->vfp.s[0]);
    ctx->vfp.f[4] = (ctx->vfp.f[6] + ctx->vfp.f[4]); ctx->vfp.f[5] = (ctx->vfp.f[7] + ctx->vfp.f[5]);
    rc_wr32((r1), ctx->vfp.u[4]);
    r1 = 0x2054u;
    r1 = (r1) + (r0);
    ctx->vfp.u[4] = rc_rd32((r1));
    r1 = 0xF0D6u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[5]);
    r1 = (r1) + ((slide + 0x05936Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    r1 = (r1) + (((r3) << 3u));
    ctx->vfp.u[6] = rc_rd32((r1));
    ctx->vfp.u[8] = rc_rd32((r1 + 0x4u));
    r1 = rc_add_f(&cpsr, r0, r2, 0u);
    ctx->vfp.s[2] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    ctx->vfp.f[2] = (ctx->vfp.f[4] + ctx->vfp.f[2]); ctx->vfp.f[3] = (ctx->vfp.f[5] + ctx->vfp.f[3]);
    rc_wr32((r1), ctx->vfp.u[2]);
    r1 = 0x2058u;
    r1 = (r1) + (r0);
    ctx->vfp.u[2] = rc_rd32((r1));
    r1 = 0x2310u;
    r1 = (r1) + (r0);
    ctx->vfp.f[34] = (ctx->vfp.f[6] - ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[7] - ctx->vfp.f[3]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[4] = (ctx->vfp.s[4] / ctx->vfp.s[0]);
    ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[5]);
    rc_wr32((r1), ctx->vfp.u[2]);
    r1 = 0x205Cu;
    r1 = (r1) + (r0);
    ctx->vfp.u[2] = rc_rd32((r1));
    ctx->vfp.f[34] = (ctx->vfp.f[8] - ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[9] - ctx->vfp.f[3]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[0] = (ctx->vfp.s[4] / ctx->vfp.s[0]);
    ctx->vfp.f[0] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_0594F0;
L_0593D0:;
    r3 = 0x22FCu;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r3)); r12 = _v; }
    r3 = 0x231Cu;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    lr = 0x2048u;
    r2 = (r2) + (((r12) << 4u));
    ctx->vfp.u[8] = rc_rd32((r2));
    ctx->vfp.u[6] = rc_rd32((r2 + 0x4u));
    ctx->vfp.u[4] = rc_rd32((r2 + 0x8u));
    ctx->vfp.u[2] = rc_rd32((r2 + 0xCu));
    r2 = (r0) + (lr);
    ctx->vfp.u[0] = rc_rd32((r2));
    r2 = rc_sub_f(&cpsr, r3, r5, 0u);
    ctx->vfp.u[10] = r2;
    r2 = (r0) + (0x2300u);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.f[34] = (ctx->vfp.f[0] - ctx->vfp.f[8]); ctx->vfp.f[35] = (ctx->vfp.f[1] - ctx->vfp.f[9]);
    ctx->vfp.u[0] = r3;
    r3 = 0x230Cu;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[10] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[11] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[10] = (ctx->vfp.s[10] / ctx->vfp.s[0]);
    ctx->vfp.f[8] = (ctx->vfp.f[8] + ctx->vfp.f[10]); ctx->vfp.f[9] = (ctx->vfp.f[9] + ctx->vfp.f[11]);
    rc_wr32((r2), ctx->vfp.u[8]);
    r2 = 0x204Cu;
    r2 = (r2) + (r0);
    ctx->vfp.u[8] = rc_rd32((r2));
    r2 = 0x2304u;
    r2 = (r2) + (r0);
    ctx->vfp.f[34] = (ctx->vfp.f[8] - ctx->vfp.f[6]); ctx->vfp.f[35] = (ctx->vfp.f[9] - ctx->vfp.f[7]);
    ctx->vfp.f[8] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[9] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[8] = (ctx->vfp.s[8] / ctx->vfp.s[0]);
    ctx->vfp.f[6] = (ctx->vfp.f[6] + ctx->vfp.f[8]); ctx->vfp.f[7] = (ctx->vfp.f[7] + ctx->vfp.f[9]);
    rc_wr32((r2), ctx->vfp.u[6]);
    r2 = 0x2050u;
    r2 = (r2) + (r0);
    ctx->vfp.u[6] = rc_rd32((r2));
    r2 = 0x2308u;
    r2 = (r2) + (r0);
    ctx->vfp.f[34] = (ctx->vfp.f[6] - ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[7] - ctx->vfp.f[5]);
    ctx->vfp.f[6] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[7] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[6] = (ctx->vfp.s[6] / ctx->vfp.s[0]);
    ctx->vfp.f[4] = (ctx->vfp.f[4] + ctx->vfp.f[6]); ctx->vfp.f[5] = (ctx->vfp.f[5] + ctx->vfp.f[7]);
    rc_wr32((r2), ctx->vfp.u[4]);
    r2 = 0x2054u;
    r2 = (r2) + (r0);
    ctx->vfp.u[4] = rc_rd32((r2));
    r2 = 0xEFB4u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    ctx->vfp.f[34] = (ctx->vfp.f[4] - ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[5] - ctx->vfp.f[3]);
    r2 = (r2) + ((slide + 0x059490u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    r2 = (r2) + (((r12) << 3u));
    ctx->vfp.u[8] = rc_rd32((r2));
    ctx->vfp.s[6] = (ctx->vfp.s[4] / ctx->vfp.s[0]);
    ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[6]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[7]);
    ctx->vfp.u[4] = rc_rd32((r2 + 0x4u));
    r2 = rc_add_f(&cpsr, r0, r3, 0u);
    rc_wr32((r2), ctx->vfp.u[2]);
    r2 = 0x2058u;
    r2 = (r2) + (r0);
    ctx->vfp.u[2] = rc_rd32((r2));
    r2 = 0x2310u;
    r2 = (r2) + (r0);
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[8]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[9]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[2] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    ctx->vfp.f[2] = (ctx->vfp.f[8] + ctx->vfp.f[2]); ctx->vfp.f[3] = (ctx->vfp.f[9] + ctx->vfp.f[3]);
    rc_wr32((r2), ctx->vfp.u[2]);
    r2 = 0x205Cu;
    r2 = (r2) + (r0);
    ctx->vfp.u[2] = rc_rd32((r2));
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[5]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    ctx->vfp.f[0] = (ctx->vfp.f[4] + ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[5] + ctx->vfp.f[1]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_0594F0:;
    r1 = 0x2314u;
    r0 = (r0) + (r1);
    rc_wr32((r0), ctx->vfp.u[0]);
    r0 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((r9), r0);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059508(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x60u)); r1 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05951Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = (r4) + (0x280u);
    r5 = 0x2BC000u;
    r1 = 0x1C7u;
    r3 = 0xA000u;
    rc_wr32((sp), r5);
    lr = slide + 0x059533u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x6Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x70u)); r1 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05953Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = (r4) + (0x2C0u);
    r1 = 0x244u;
    r3 = 0xA000u;
    rc_wr32((sp), r5);
    lr = slide + 0x059551u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x60u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x5Cu)); r1 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05955Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = (r4) + (0x300u);
    r1 = 0x244u;
    r3 = 0xA000u;
    rc_wr32((sp), r5);
    lr = slide + 0x05956Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x70u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x6Cu)); r1 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x059579u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = (r4) + (0x340u);
    r1 = 0x155u;
    r3 = 0xA000u;
    rc_wr32((sp), r5);
    lr = slide + 0x05958Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x059595u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0108EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x1680u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011164(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0595AE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x2Cu);
    r4 = 0xED10u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    r3 = 0xE4u; cpsr = rc_set_nz(cpsr, r3);
    r4 = (r4) + ((slide + 0x0595C4u));
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0x28u), r4);
    rc_wr16((r7 - 0x16u), r2);
    rc_wr16((r7 - 0x14u), r2);
    rc_wr16((r7 - 0x12u), r3);
    r3 = 0x98u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr16((r7 - 0x10u), r3);
    r3 = 0x7F4u;
    rc_wr16((r7 - 0xEu), r2);
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    rc_wr16((r7 - 0xCu), r2);
    rc_wr16((r7 - 0xAu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + r3)); r1 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0xC000u;
    r3 = (r3 & 0xFFFFu) | 0x46060000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r2);
    r2 = (r7) - (0x16u);
    lr = slide + 0x05961Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x2Cu); }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x05962Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05962A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x2Cu);
    r4 = 0xEC92u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    r3 = 0x1E0u;
    r4 = (r4) + ((slide + 0x059642u));
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0x28u), r4);
    rc_wr16((r7 - 0x16u), r2);
    rc_wr16((r7 - 0x14u), r2);
    rc_wr16((r7 - 0x12u), r3);
    r3 = 0x100u;
    rc_wr16((r7 - 0x10u), r3);
    r3 = 0x7F4u;
    rc_wr16((r7 - 0xEu), r2);
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    rc_wr16((r7 - 0xCu), r2);
    rc_wr16((r7 - 0xAu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + r3)); r1 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x70A4u;
    r3 = (r3 & 0xFFFFu) | 0x3F7D0000u;
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r2);
    r2 = (r7) - (0x16u);
    lr = slide + 0x05969Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x2Cu); }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x0596ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0596AA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x2Cu);
    r4 = 0xEC12u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    r3 = 0x1E0u;
    r4 = (r4) + ((slide + 0x0596C2u));
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0x28u), r4);
    rc_wr16((r7 - 0x16u), r2);
    rc_wr16((r7 - 0x14u), r2);
    rc_wr16((r7 - 0x12u), r3);
    r3 = 0x100u;
    rc_wr16((r7 - 0x10u), r3);
    r3 = 0x7F4u;
    rc_wr16((r7 - 0xEu), r2);
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    rc_wr16((r7 - 0xCu), r2);
    rc_wr16((r7 - 0xAu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + r3)); r1 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3 & 0xFFFFu) | 0x45A00000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x4u), r3);
    r3 = ~(0x3Bu);
    rc_wr32((sp), r2);
    r2 = (r7) - (0x16u);
    lr = slide + 0x05971Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x2Cu); }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x05972Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05972A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x2Cu);
    r4 = 0xEB92u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    r3 = 0x1E0u;
    r4 = (r4) + ((slide + 0x059742u));
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0x28u), r4);
    rc_wr16((r7 - 0x16u), r2);
    rc_wr16((r7 - 0x14u), r2);
    rc_wr16((r7 - 0x12u), r3);
    r3 = 0x100u;
    rc_wr16((r7 - 0x10u), r3);
    r3 = 0xFFC0u;
    rc_wr16((r7 - 0xEu), r2);
    rc_wr16((r7 - 0xCu), r3);
    r3 = 0x7F4u;
    rc_wr16((r7 - 0xAu), r1);
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + r3)); r1 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r2);
    r2 = (r7) - (0x16u);
    lr = slide + 0x05979Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x2Cu); }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x0597ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0597B0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x4u);
    r4 = r0;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0xC5Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_0599C6;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0597F2;
    r0 = 0x1284u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_059800;
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    if (rc_cond(cpsr, 1u)) { r1 = 0x1498u; }
    if (rc_cond(cpsr, 0u)) { r1 = 0x149Cu; }
    goto L_059808;
L_0597F2:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = (r0) + (0x400000u);
    r2 = (r2) + (0x1680u);
    goto L_059810;
L_059800:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x12A4u;
L_059808:;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = rc_add_f(&cpsr, r0, r1, 0u);
    r1 = 0x17u; cpsr = rc_set_nz(cpsr, r1);
L_059810:;
    r0 = (r0) + (((r1) << 2u));
    r1 = 0x7F4u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r2)); r8 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r8;
    lr = slide + 0x05982Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011772(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r8;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x059835u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011164(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF000u;
    r10 = (r4) + (0x240u);
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0xC9Cu), r5);
    rc_wr32((r4 + 0xCA0u), r5);
    r1 = r10;
    rc_wr32((r4 + 0xCA4u), r0);
    r0 = (r4) + (0xC9Cu);
    lr = slide + 0x059857u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xC9Cu)); r1 = _v; }
    r6 = 0x41800u;
    { uint32_t _v = rc_rd32((r4 + 0xC5Cu)); r0 = _v; }
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    { uint32_t _v = rc_rd32((r4 + 0xCA0u)); r2 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r6); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r4 + 0xCA4u)); r9 = _v; }
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r3) << 20u));
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r3 = _v; }
    r1 = (r1) + (r3);
    rc_wr32((r4 + 0xC9Cu), r1);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r6); r1 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r2) << 20u));
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    r1 = (r1) + (r2);
    { int64_t _p = (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r6); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r4 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r6 = 0x1000u;
    r1 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r3) << 20u));
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0xCA4u), r0);
    r0 = 0x1800u;
    r1 = r10;
    rc_wr32((r4 + 0x480u), r0);
    rc_wr32((r4 + 0x4A0u), r5);
    rc_wr32((r4 + 0x4B0u), r5);
    rc_wr32((r4 + 0x494u), r0);
    rc_wr32((r4 + 0x4A4u), r5);
    rc_wr32((r4 + 0x4B4u), r5);
    rc_wr32((r4 + 0x498u), r5);
    rc_wr32((r4 + 0x4A8u), r0);
    r0 = (r4) + (0x484u);
    rc_wr32((r4 + 0x4B8u), r5);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r4 + 0x49Cu), r5);
    rc_wr32((r4 + 0x4ACu), r5);
    r5 = (r4) + (0x480u);
    rc_wr32((r4 + 0x4BCu), r6);
    r0 = r5;
    lr = slide + 0x0598F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A434(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xC9Cu)); r0 = _v; }
    r1 = r5;
    rc_wr32((r4 + 0x4B0u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCA0u)); r0 = _v; }
    rc_wr32((r4 + 0x4B4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCA4u)); r0 = _v; }
    rc_wr32((r4 + 0x4B8u), r0);
    r0 = r8;
    rc_wr32((r4 + 0x4BCu), r6);
    lr = slide + 0x05991Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01204C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x22F8u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05992E;
    r0 = 0x2318u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_059988;
L_05992E:;
    r0 = 0x2310u;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x059934u) + 0x9Cu));
    r0 = (r0) + (r4);
    r2 = (r4) + (0x2300u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[2] = rc_rd32((r0));
    r0 = 0x2314u;
    r0 = (r0) + (r4);
    ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    r3 = ctx->vfp.u[2];
    ctx->vfp.u[2] = rc_rd32((r0));
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x059969u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010B4A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x05996Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05928C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05996E:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = r8;
    { uint32_t _v = rc_rd32((r4 + 0x1FCu)); r1 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D63A(ctx); return; }
L_059988:;
    r0 = 0x2058u;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x059990u) + 0x40u));
    r0 = (r0) + (r4);
    r1 = 0x2048u;
    r2 = rc_add_f(&cpsr, r4, r1, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[2] = rc_rd32((r0));
    r0 = 0x205Cu;
    r0 = (r0) + (r4);
    ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    r3 = ctx->vfp.u[2];
    ctx->vfp.u[2] = rc_rd32((r0));
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0599C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010B4A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05996E;
L_0599C6:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r6); r3 = _a + 8u; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0599D6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x20u);
    rc_wr32((sp + 0x1Cu), r2);
    r4 = r0;
    r0 = 0x29A8u;
    rc_wr32((sp + 0x18u), r1);
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_059AAA;
    r11 = (r4) + (r0);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x0599FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x059A25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x29ACu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_059AB2;
    r1 = 0x2EB4u;
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_059B28;
    r6 = rc_add_f(&cpsr, r4, r1, 0u);
    r10 = 0x45800000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_059A44:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r5) << 1u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059B9C;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x059A67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r6)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rds16((r0 + ((r5) << 1u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r3);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    lr = slide + 0x059AA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059A44;
    goto L_059B9C;
L_059AAA:;
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_059AB2:;
    r0 = 0x2EB0u;
    r6 = rc_add_f(&cpsr, r4, r0, 0u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r10 = 0x45800000u;
    r8 = 0x0u;
L_059AC2:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r8) << 1u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059B9C;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x059AE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r6)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rds16((r0 + ((r8) << 1u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    lr = slide + 0x059B1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r8) + (0x1u);
    (void)rc_sub_f(&cpsr, r8, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059AC2;
    goto L_059B9C;
L_059B28:;
    r6 = rc_add_f(&cpsr, r4, r0, 0u);
    r10 = 0x0u;
L_059B2E:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r10) << 1u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059B9C;
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    r1 = (((r1) << 3u)) - (r1);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r2) + (((r1) << 1u));
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x059B53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    { uint32_t _v = rc_rds16((r3 + ((r10) << 1u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x45800000u;
    rc_wr32((sp + 0x10u), r5);
    r3 = (((r3) << 3u)) - (r3);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r8);
    r2 = (r2) + (((r3) << 1u));
    rc_wr32((sp + 0x4u), r5);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r5 = _v; }
    rc_wr32((sp), r5);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    lr = slide + 0x059B93u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, 0x3u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059B2E;
L_059B9C:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r4) + (0x280u);
    lr = slide + 0x059BA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D2(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059BBA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x1Cu);
    r5 = r0;
    r0 = 0x2EB4u;
    ctx->vfp.u[16] = rc_rd32((r7 + 0x8u));
    r6 = rc_add_f(&cpsr, r5, r0, 0u);
    r4 = r3;
    r11 = r1;
    r10 = 0x45800000u;
    r8 = 0x0u;
    rc_wr32((sp + 0x18u), r2);
L_059BE2:;
    { uint32_t _v = rc_rds16((r11 + ((r8) << 1u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_059C44;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0xCu)); r2 = _v; }
    r1 = 0x55u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x059C01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rds16((r11 + ((r8) << 1u))); r2 = _v; }
    r1 = 0x948u;
    { uint32_t _v = rc_rd32((r6)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r4);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x059C39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r8) + (0x1u);
    r4 = rc_add_f(&cpsr, r4, 0x14u, 0u);
    (void)rc_sub_f(&cpsr, r8, 0x8u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_059BE2;
L_059C44:;
    sp = (sp) + (0x1Cu);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059C58(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xFFFFFFFFu;
    (void)rc_sub_f(&cpsr, r2, 0x11u, 0u);
    rc_wr32((r0 + 0xD20u), r1);
    rc_wr32((r0 + 0xD1Cu), r1);
    rc_wr32((r0 + 0xD18u), r1);
    rc_wr32((r0 + 0xD14u), r1);
    if (rc_cond(cpsr, 8u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r1 = (r0) + (0xD14u);
    switch (r2) { case 0u: goto L_059C90; case 1u: goto L_059C9E; case 2u: goto L_059CA2; case 3u: goto L_059CA6; case 4u: goto L_059CAA; case 5u: goto L_059C8C; case 6u: goto L_059C8C; case 7u: goto L_059CAE; case 8u: goto L_059CB2; case 9u: goto L_059CFA; case 10u: goto L_059CFA; case 11u: goto L_059CC0; case 12u: goto L_059CC4; case 13u: goto L_059CC8; case 14u: goto L_059CD6; case 15u: goto L_059CE4; case 16u: goto L_059CE8; case 17u: goto L_059CF6; default: break; }
L_059C8C:;
    r1 = 0xCu; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CCA;
L_059C90:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD14u), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD18u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_059C9E:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CCA;
L_059CA2:;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CEA;
L_059CA6:;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CEA;
L_059CAA:;
    r0 = 0xCu; cpsr = rc_set_nz(cpsr, r0);
    goto L_059CF8;
L_059CAE:;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    goto L_059CF8;
L_059CB2:;
    r1 = 0xCu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD14u), r1);
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD18u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_059CC0:;
    r1 = 0xCu; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CEA;
L_059CC4:;
    r1 = 0xDu; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CEA;
L_059CC8:;
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
L_059CCA:;
    rc_wr32((r0 + 0xD14u), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD18u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_059CD6:;
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD14u), r1);
    r1 = 0x8u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD18u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_059CE4:;
    r1 = 0xFu; cpsr = rc_set_nz(cpsr, r1);
    goto L_059CEA;
L_059CE8:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_059CEA:;
    rc_wr32((r0 + 0xD14u), r1);
    r1 = 0xBu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xD18u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_059CF6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_059CF8:;
    rc_wr32((r1), r0);
L_059CFA:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059D00(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x2214u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r9), r3);
    r3 = 0x2210u;
    r9 = 0x221Cu;
    rc_wr32((r0 + r3), r1);
    r1 = 0x2218u;
    rc_wr32((r0 + r1), r2);
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x059D20u) + 0x5Cu));
    r1 = (r3) >> 24u; cpsr = rc_set_nz(cpsr, r1);
    r12 = ((r3) >> 16u) & 0xFFu;
    ctx->vfp.u[2] = r1;
    r1 = ((r3) >> 8u) & 0xFFu;
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r12;
    ctx->vfp.f[34] = (float)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r1;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[36] = (float)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)ctx->vfp.u[3];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.u[2] = (uint32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)ctx->vfp.f[33];
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = (uint32_t)ctx->vfp.f[34]; ctx->vfp.u[1] = (uint32_t)ctx->vfp.f[35];
    r1 = ctx->vfp.u[2];
    ctx->vfp.u[4] = (uint32_t)ctx->vfp.f[36]; ctx->vfp.u[5] = (uint32_t)ctx->vfp.f[37];
    r1 = (r2) | (((r1) << 24u));
    r2 = ctx->vfp.u[0];
    r1 = (r1) | (((r2) << 16u));
    r2 = ctx->vfp.u[4];
    r1 = (r1) | (((r2) << 8u));
    rc_wr32((r0 + r9), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    rc_wr32((sp + 0x90u), r7);
    r3 = rc_sub_f(&cpsr, r3, 0x7Fu, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059D80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r6 = r1;
    r4 = r0;
    r0 = r6;
    r8 = r3;
    r5 = r2;
    lr = slide + 0x059D97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    r0 = rc_asr_r((r6), (r1));
    r1 = 0x2214u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2218u;
    rc_wr32((r4 + r0), r5);
    r0 = 0x221Cu;
    rc_wr32((r4 + r0), r8);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059DBC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r1;
    r6 = r0;
    r0 = r5;
    r4 = r2;
    lr = slide + 0x059DCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r0 = 0x0u;
    if (rc_cond(cpsr, 1u)) { r0 = 0x1u; }
    r2 = 0x2214u;
    r0 = rc_asr_r((r5), (r0));
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + r2), r0);
    r0 = 0x2218u;
    rc_wr32((r6 + r0), r4);
    r0 = 0x221Cu;
    rc_wr32((r6 + r0), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059DF0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x2214u;
    { uint32_t _v = rc_rd32((r0 + r9)); r1 = _v; }
    if (r1 == 0u) goto L_059E28;
    r12 = 0x2210u;
    r3 = 0x2218u;
    { uint32_t _v = rc_rd32((r0 + r12)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r2 = (r2) + (r1);
    rc_wr32((r0 + r12), r2);
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_059E18;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_059E1C;
    goto L_059E28;
L_059E18:;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_059E28;
L_059E1C:;
    r1 = (r0) + (r9);
    r0 = (r0) + (r12);
    rc_wr32((r0), r3);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1), r0);
L_059E28:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059E34(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r0;
    r0 = 0x2210u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_059ECE;
    r5 = rc_add_f(&cpsr, r4, r0, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x059E51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x059E79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x221Cu;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r0 = 0x1FF8u;
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    r5 = 0x2000u;
    rc_wr64((r1), ctx->vfp.u64[16]);
    r2 = (r2) & ~(0xFFu);
    { uint32_t _v = rc_rd32((r4 + 0x5Cu)); r0 = _v; }
    r3 = (r3) | (r2); cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + r5), r0);
    r5 = 0x2004u;
    r2 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r4 + 0x60u)); r0 = _v; }
    rc_wr32((r4 + r5), r0);
    r5 = 0x21u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r5);
    lr = slide + 0x059EB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r4) + (0x280u);
    lr = slide + 0x059EC1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D2(ctx); return; }
L_059ECE:;
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059ED4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x2224u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r2), r3);
    r2 = 0x2220u;
    r9 = 0x222Cu;
    rc_wr32((r0 + r2), r3);
    r2 = 0x2228u;
    rc_wr32((r0 + r2), r1);
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x059EF4u) + 0x58u));
    r2 = (r3) >> 24u; cpsr = rc_set_nz(cpsr, r2);
    r12 = ((r3) >> 16u) & 0xFFu;
    ctx->vfp.u[2] = r2;
    r2 = ((r3) >> 8u) & 0xFFu;
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r12;
    ctx->vfp.f[34] = (float)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[36] = (float)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)ctx->vfp.u[3];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.u[2] = (uint32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)ctx->vfp.f[33];
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = (uint32_t)ctx->vfp.f[34]; ctx->vfp.u[1] = (uint32_t)ctx->vfp.f[35];
    r2 = ctx->vfp.u[2];
    ctx->vfp.u[4] = (uint32_t)ctx->vfp.f[36]; ctx->vfp.u[5] = (uint32_t)ctx->vfp.f[37];
    r1 = (r1) | (((r2) << 24u));
    r2 = ctx->vfp.u[0];
    r1 = (r1) | (((r2) << 16u));
    r2 = ctx->vfp.u[4];
    r1 = (r1) | (((r2) << 8u));
    rc_wr32((r0 + r9), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    rc_wr32((sp + 0x90u), r7);
    r3 = rc_sub_f(&cpsr, r3, 0x7Fu, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059F50(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x2224u;
    rc_wr32((r0 + r9), r1);
    r1 = 0x2228u;
    rc_wr32((r0 + r1), r2);
    r1 = 0x222Cu;
    rc_wr32((r0 + r1), r3);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059F66(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r3 = 0x2224u;
    rc_wr32((r0 + r3), r1);
    r1 = 0x2228u;
    rc_wr32((r0 + r1), r2);
    r1 = 0x222Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059F7C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x2224u;
    { uint32_t _v = rc_rd32((r0 + r9)); r1 = _v; }
    if (r1 == 0u) goto L_059FB4;
    r12 = 0x2220u;
    r3 = 0x2228u;
    { uint32_t _v = rc_rd32((r0 + r12)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r2 = (r2) + (r1);
    rc_wr32((r0 + r12), r2);
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_059FA4;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_059FA8;
    goto L_059FB4;
L_059FA4:;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_059FB4;
L_059FA8:;
    r1 = (r0) + (r9);
    r0 = (r0) + (r12);
    rc_wr32((r0), r3);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1), r0);
L_059FB4:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_059FB6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x2220u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    if (r2 == 0u) goto L_05A00E;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x4u);
    r1 = 0x222Cu;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r9 = 0x1FF8u;
    { uint32_t _v = rc_rd32((r0 + r1)); r12 = _v; }
    r1 = (r0) + (r9);
    r3 = 0x2000u;
    rc_wr64((r1), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r0 + 0x5Cu)); r9 = _v; }
    rc_wr32((r0 + r3), r9);
    r3 = 0x2004u;
    { uint32_t _v = rc_rd32((r0 + 0x60u)); r9 = _v; }
    rc_wr32((r0 + r3), r9);
    r3 = 0x21u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r3);
    r3 = (r12) & ~(0xFFu);
    r3 = (r3) | (r2); cpsr = rc_set_nz(cpsr, r3);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x05A00Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x4u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05A00E:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A010(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0xE308u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x05A01Cu));
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    cpsr = rc_set_nz(cpsr, (r9) & (r1));
    if (rc_cond(cpsr, 1u)) goto L_05A05A;
    r9 = 0xE310u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x05A034u));
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    cpsr = rc_set_nz(cpsr, (r9) & (r1));
    if (rc_cond(cpsr, 1u)) goto L_05A05A;
    r9 = 0xE2F4u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x05A04Cu));
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    cpsr = rc_set_nz(cpsr, (r9) & (r1));
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_05A05A:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x18u);
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((r7 + 0x10u));
    lr = (r0) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r1 + ((r3) << 2u))); r2 = _v; }
    r1 = 0x7F4u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((lr + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r12 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r9;
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), r12);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05A0ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x18u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A0B0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r5 = r0;
    r0 = 0x842u;
    r0 = (r0 & 0xFFFFu) | 0x00050000u;
    r8 = r2;
    r2 = 0xAEAu;
    r0 = (r0) + ((slide + 0x05A0CEu));
    r2 = (r2 & 0xFFFFu) | 0x00050000u;
    r4 = r1;
    r2 = (r2) + ((slide + 0x05A0D6u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x05A0DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x918u;
    r1 = (r1 & 0xFFFFu) | 0x00050000u;
    r1 = (r1) + ((slide + 0x05A0E8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x05A0EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x6F8u;
    r1 = (r1 & 0xFFFFu) | 0x00050000u;
    r2 = 0xE7B6u;
    r1 = (r1) + ((slide + 0x05A0FCu));
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x05A102u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x05A107u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x8F2u;
    r1 = (r1 & 0xFFFFu) | 0x00050000u;
    r1 = (r1) + ((slide + 0x05A112u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x05A117u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r1)); r2 = _v; }
    r1 = 0x978u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r11 = 0x45800000u;
    { uint32_t _v = rc_rd32((r2 + 0xF88u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    r6 = 0x2E50u;
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = r4;
    rc_wr32((sp), r8);
    lr = slide + 0x05A159u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    r3 = 0x978u;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    r6 = (r8) + (0x19u);
    r8 = r3;
    { uint32_t _v = rc_rd32((r0 + 0xF8Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r3)); r1 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x18u);
    rc_wr32((sp), r6);
    lr = slide + 0x05A193u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xF8Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x34u);
    rc_wr32((sp), r6);
    lr = slide + 0x05A1C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rds8((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xED0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x9u);
    rc_wr32((sp), r6);
    lr = slide + 0x05A1FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rds8((r10 + 0x2u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xED0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x1Du);
    rc_wr32((sp), r6);
    lr = slide + 0x05A239u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rds8((r10 + 0x3u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xED0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x27u);
    rc_wr32((sp), r6);
    lr = slide + 0x05A273u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rds8((r10 + 0x5u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xED0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x39u);
    rc_wr32((sp), r6);
    lr = slide + 0x05A2ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rds8((r10 + 0x6u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xED0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r11);
    rc_wr32((sp + 0xCu), r11);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r4) + (0x43u);
    rc_wr32((sp), r6);
    lr = slide + 0x05A2E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A2F0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x34u);
    r5 = r1;
    r11 = r0;
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r8 = (sp) + (0x1Cu);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r3 + 0x4u)); r0 = _v; }
    rc_wr32((sp), r6);
    r0 = rc_sub_f(&cpsr, r0, r6, 0u);
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r0 = _v; }
    r6 = (sp) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    rc_wr32((sp + 0x18u), r0);
    r0 = r8;
    r1 = r6;
    rc_wr32((sp + 0x8u), r2);
    lr = slide + 0x05A32Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0EC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    r0 = r6;
    r1 = r8;
    lr = slide + 0x05A335u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (sp) + (0x28u);
    r1 = r6;
    lr = slide + 0x05A33Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0EC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r12 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r2); r1 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); lr = _v; }
    rc_wr32((sp + 0xCu), r2);
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r8); r3 = (uint32_t)_p; r10 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r5), r12);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r2); r4 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    r9 = rc_sub_f(&cpsr, r9, r10, (cpsr & CPSR_C) ? 0u : 1u);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r10 = (r1) | (((r9) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = rc_sub_f(&cpsr, r3, r4, 0u);
    r1 = rc_sub_f(&cpsr, r1, r2, (cpsr & CPSR_C) ? 0u : 1u);
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(lr); r9 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r6 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r3) | (((r1) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r0); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r5 + 0x10u), r1);
    rc_wr32((r5 + 0x20u), r6);
    rc_wr32((r5 + 0x4u), lr);
    rc_wr32((r5 + 0x14u), r10);
    r3 = rc_sub_f(&cpsr, r3, r9, 0u);
    r2 = rc_sub_f(&cpsr, r2, r4, (cpsr & CPSR_C) ? 0u : 1u);
    r4 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r5 + 0x24u), r4);
    rc_wr32((r5 + 0x8u), r0);
    r2 = (r3) | (((r2) << 20u));
    rc_wr32((r5 + 0x18u), r2);
    r9 = (0x0u) - (r8);
    rc_wr32((r5 + 0x28u), r9);
    rc_wr32((r11), r12);
    rc_wr32((r11 + 0x10u), lr);
    rc_wr32((r11 + 0x20u), r0);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    rc_wr32((r11 + 0x4u), r1);
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r11 + 0x14u), r10);
    rc_wr32((r11 + 0x24u), r2);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r0); r5 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    rc_wr32((r11 + 0x8u), r6);
    r8 = (0x0u) - (r1);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r5)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r8); r5 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r11 + 0x18u), r4);
    r10 = (0x0u) - (r1);
    rc_wr32((r11 + 0x28u), r9);
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r5)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r10); r5 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r0); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r8); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r8); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r10); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r11 + 0x30u), r0);
    r0 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r3) << 20u));
    rc_wr32((r11 + 0x34u), r0);
    r0 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r6) << 20u));
    rc_wr32((r11 + 0x38u), r0);
    sp = (sp) + (0x34u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A434(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r9) << 20u));
    rc_wr32((r0 + 0x8u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r9) << 20u));
    rc_wr32((r0 + 0x4u), r3);
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r3) << 20u));
    rc_wr32((r0), r2);
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r9) << 20u));
    rc_wr32((r0 + 0x10u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r9) << 20u));
    rc_wr32((r0 + 0x18u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r3) << 20u));
    rc_wr32((r0 + 0x14u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r9) << 20u));
    rc_wr32((r0 + 0x20u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r9) << 20u));
    rc_wr32((r0 + 0x24u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r1 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2); r1 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r2) << 20u));
    rc_wr32((r0 + 0x28u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A4C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r9 = 0x2BE0u;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r3 = (r3) + (r1);
    rc_wr32((r0 + r9), r3);
    r9 = 0x2C70u;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r1 = (r1) | (((r2) << 24u));
    r2 = 0x2BECu;
    r3 = (r0) + (((r3) << 2u));
    rc_wr32((r3 + r2), r1);
    { uint32_t _v = rc_rd32((r0 + r9)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r1 = (r1) & (0x1Fu);
    rc_wr32((r0 + r9), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A4FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05A50E;
    r1 = 0x1280u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05A55E;
L_05A50E:;
    r1 = 0x1DACu;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = 0x2BE4u; }
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; } }
    if (rc_cond(cpsr, 10u)) { r2 = (r2) + (0x28u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r0 + r1), r2); }
    r1 = 0x2C74u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r1 = (r1) + (r0);
    if (r2 == 0u) goto L_05A548;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05A55E;
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1), r2);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r1 = 0x2C6Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r2 = (r2) & (0x1Fu);
    rc_wr32((r0 + r1), r2);
    goto L_05A55E;
L_05A548:;
    r2 = 0x2C6Cu;
    r3 = 0x2C70u;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r3)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x20u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r1), r0); }
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_05A55E:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A560(ArmCtx *ctx) {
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
    r0 = 0x1200u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05A76E;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x05A58Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2BE4u;
    r1 = 0x2BE0u;
    r3 = 0xCCCDu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xEA4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xEA8u)); r6 = _v; }
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = rc_sub_f(&cpsr, r1, r0, 0u);
    r11 = 0x0u;
    r1 = (r2) + (0xFu);
    r2 = (r6) + (0xAu);
    rc_wr32((sp), r11);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = 0x0u; }
    r0 = r4;
    lr = slide + 0x05A5CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x05A5D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F8EA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r10)); r2 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r4 + 0xE94u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x6B4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE98u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x45800000u;
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r6);
    lr = slide + 0x05A611u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r10)); r0 = _v; }
    r1 = 0x1284u;
    { uint32_t _v = rc_rd32((r4 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE94u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x6B4u)); r0 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0xE98u)); r2 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r5);
    r1 = (r1) + (r0);
    r0 = r4;
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp), r11);
    lr = slide + 0x05A63Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056BC4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2C74u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05A76E;
    { uint32_t _v = rc_rd32((r4 + 0xEA4u)); r1 = _v; }
    r11 = (r4) + (r10);
    (void)rc_sub_f(&cpsr, r0, 0x1Cu, 0u);
    r10 = (r1) + (0x2Du);
    if (rc_cond(cpsr, 11u)) goto L_05A682;
    r0 = rc_sub_f(&cpsr, r0, 0x1Bu, 0u);
    ctx->vfp.u[0] = rc_rd32(((slide + 0x05A660u) + 0x124u));
    ctx->vfp.f[34]=(float)1.0; ctx->vfp.f[35]=(float)1.0;
    ctx->vfp.u[2] = r0;
    r0 = (r0) + (((r0) << 2u));
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u;
    r10 = (r10) + (((r0) << 1u));
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[18] = (ctx->vfp.f[32] + ctx->vfp.f[34]); ctx->vfp.f[19] = (ctx->vfp.f[33] + ctx->vfp.f[35]);
    goto L_05A6A0;
L_05A682:;
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05A698;
    ctx->vfp.u[2] = r0;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x05A68Cu) + 0xF4u));
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[18] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[19] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    goto L_05A69C;
L_05A698:;
    ctx->vfp.f[18]=(float)1.0; ctx->vfp.f[19]=(float)1.0;
L_05A69C:;
    ctx->vfp.u64[8] = ctx->vfp.u64[9] | ctx->vfp.u64[9];
L_05A6A0:;
    r0 = 0x2C6Cu;
    r1 = 0x2BECu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r4, r1, 0u);
    { uint32_t _v = rc_rd32((r4 + 0xEA8u)); r2 = _v; }
    r8 = 0x0u;
    r1 = r10;
    { uint32_t _v = rc_rd32((r6 + ((r0) << 2u))); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x18u, 0u);
    rc_wr32((sp + 0x8u), r8);
    r3 = (r0) & ~(0xFF000000u);
    r0 = r4;
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r8);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05A6D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056C96(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0xEA8u)); r3 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x6A8u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x45800000u;
    r3 = rc_add_f(&cpsr, r3, 0x18u, 0u);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r3);
    r3 = r10;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05A713u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[16], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 13u)) goto L_05A76E;
    r0 = 0x2C6Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1000000u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05A76E;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = (uint32_t)((int32_t)(r1) >> 24u); cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r11)); r5 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0xEA4u)); r3 = _v; }
    r2 = (r5) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r2 + 0x6A8u)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x37u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0xEA8u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r5 = 0x45800000u;
    rc_wr32((sp + 0x10u), r5);
    r6 = rc_add_f(&cpsr, r6, 0x24u, 0u);
    rc_wr32((sp + 0xCu), r5);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r6);
    lr = slide + 0x05A76Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05A76E:;
    r4 = (sp) + (0x20u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    { uint32_t _a = r4; r0 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r6 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); r4 = _a + 20u; }
    r5 = rc_sub_f(&cpsr, r5, 0xCCu, 0u);
    { uint32_t _a = r4; r0 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r6 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); r4 = _a + 20u; }
    r2 = rc_rd32(sp + 0u); r3 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A790(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x1Cu);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE88u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE84u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x168u)); r1 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x3u, 0u);
    r0 = r4;
    lr = slide + 0x05A7B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x130Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = r4; }
    if (rc_cond(cpsr, 10u)) { lr = slide + 0x05A7C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A878(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r0 = 0x1330u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = r4; }
    if (rc_cond(cpsr, 10u)) { lr = slide + 0x05A7D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A9F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r0 = 0x135Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = r4; }
    if (rc_cond(cpsr, 10u)) { lr = slide + 0x05A7E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05AA98(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    { uint32_t _v = rc_rd8((r4 + 0x79u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_05A7F6;
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r0 = _v; }
    if (r0 == 0u) goto L_05A7F6;
    r0 = r4;
    lr = slide + 0x05A7F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05AF48(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05A7F6:;
    r0 = ((slide + 0x05A7F8u) + 0x58u);
    r1 = (sp) + (0xCu);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xA0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x05A815u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xDB08u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    rc_wr32((sp + 0x8u), r1);
    r0 = (r0) + ((slide + 0x05A824u));
    r1 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r3 = 0x1B5u;
    rc_wr32((sp), r1);
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r0) + (0x2Au);
    r0 = r4;
    lr = slide + 0x05A83Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x1Cu);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r5 = (r6) << 6u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = r0; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A860(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x125Cu;
    { uint32_t _v = rc_rd32((r0 + r9)); r9 = _v; }
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05B524(ctx); return; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05B2A4(ctx); return; }
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A878(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x18u);
    r4 = r0;
    r6 = 0x1310u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = 0x1318u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05A9E6;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = rc_rd32(((slide + 0x05A8A4u) + 0x150u));
    r11 = (r4) + (r0);
    r0 = r4;
    ctx->vfp.s[16] = (ctx->vfp.s[0] / ctx->vfp.s[2]);
    lr = slide + 0x05A8B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058294(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x05A8BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058270(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r2 = r1;
    if (rc_cond(cpsr, 1u)) { r2 = 0x0u; }
    if (rc_cond(cpsr, 12u)) goto L_05A8CE;
    r0 = (r0) & (r2); cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05A98E;
L_05A8CE:;
    r8 = 0x1314u;
    { uint32_t _v = rc_rd32((r4 + 0xEACu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r8)); r0 = _v; }
    r3 = 0x5C1Au;
    r10 = 0x1FF8u;
    r0 = (r0) + (r2);
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    r0 = rc_sub_f(&cpsr, r0, 0x12u, 0u);
    rc_wr32((r4 + r10), r0);
    r2 = 0x1FFCu;
    { uint32_t _v = rc_rd32((r4 + 0xEB0u)); r0 = _v; }
    r3 = (r3) + ((slide + 0x05A8FAu));
    r6 = (r6) + (r4);
    r0 = rc_add_f(&cpsr, r0, 0x11u, 0u);
    rc_wr32((r4 + r2), r0);
    r0 = 0x131Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r1) << 2u))); r1 = _v; }
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) + (((r0) << 3u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05A917u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x3Cu, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x1Eu; }
    r1 = 0x2000u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2004u;
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r1 = 0x21u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r3 = (r2) | (0xB60000u);
    r1 = (r4) + (r10);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x05A945u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + r8)); r9 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xEACu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xEB0u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x64Cu)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r5) + (0x14u);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r3);
    r3 = (r9) + (r6);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05A98Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05A98E:;
    r0 = r4;
    lr = slide + 0x05A995u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058270(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05A9E6;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r11)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r0 = 0x1314u;
    { uint32_t _v = rc_rd32((r4 + r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x89Cu;
    r2 = (r2) + (((r6) << 2u));
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0xEB0u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xEACu)); r4 = _v; }
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x614u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r6);
    r6 = 0x45800000u;
    r3 = (r3) + (r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r5);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05A9E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05A9E6:;
    sp = (sp) + (0x18u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r7) * (r7); cpsr = rc_set_nz(cpsr, r7);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05A9F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x18u);
    r5 = r0;
    r0 = 0x1334u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = 0x11C4u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    if (r0 != 0u) goto L_05AA20;
    { uint32_t _v = rc_rd32((r5 + 0x1ACu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05AA8C;
L_05AA20:;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = rc_rd32(((slide + 0x05AA28u) + 0x6Cu));
    r0 = 0x2E50u;
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r5 + r0)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xE9Cu)); r3 = _v; }
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    ctx->vfp.s[16] = (ctx->vfp.s[0] / ctx->vfp.s[2]);
    { uint32_t _v = rc_rd32((r2 + 0x648u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xEA0u)); r9 = _v; }
    rc_wr32((sp + 0x14u), r4);
    r4 = 0x45800000u;
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r9);
    lr = slide + 0x05AA69u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1338u;
    { uint32_t _v = rc_rd32((r5 + 0xEA0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xE9Cu)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x4u, 0u);
    rc_wr32((sp + 0x8u), r4);
    r1 = rc_add_f(&cpsr, r0, 0x7u, 0u);
    r0 = r5;
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r4);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05AA8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056BC4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05AA8C:;
    sp = (sp) + (0x18u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r7) * (r7); cpsr = rc_set_nz(cpsr, r7);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05AA98(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = r0;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    r1 = 0x11C4u;
    r11 = (r9) + (r1);
    { uint32_t _v = rc_rd32((r9 + r1)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r1 = _v; } }
    if (rc_cond(cpsr, 1u)) { r1 = 0xC8u; }
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x1E4Cu;
    r5 = (r9) + (r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_05AAD6:;
    rc_wr32((sp), r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r6 = 0x14u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r6 = _v; } }
    r8 = 0x7u;
    r4 = r1;
    rc_wr32((sp + 0x4u), r1);
L_05AAEA:;
    { uint32_t _v = rc_rd32((r5 + ((r4) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AB06;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    r0 = r9;
    r1 = r6;
    r3 = r4;
    r10 = r9;
    lr = slide + 0x05AB01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BE16(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r9 = r10;
L_05AB06:;
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x13u; }
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r6 = (r6) + (r1);
    r8 = rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05AAEA;
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x14u; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    r2 = (r2) + (r1);
    rc_wr32((sp + 0x8u), r2);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x7u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05AAD6;
    r1 = 0x1ED8u;
    { uint32_t _v = rc_rd32((r9 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05AB60;
    if (r0 == 0u) goto L_05AB46;
    r2 = 0xE5u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x46u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AB54;
L_05AB46:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x33u, 0u);
    r1 = (r0) + (0x5Fu);
L_05AB54:;
    r0 = r9;
    r3 = 0x23u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AB5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BE16(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AB60:;
    r0 = 0x1EDCu;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05ABB4;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AB78;
    r2 = 0xDBu; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x46u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AB86;
L_05AB78:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1Fu, 0u);
    r1 = (r0) + (0x5Fu);
L_05AB86:;
    r0 = 0x1FF8u;
    r3 = 0x8u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r9 + r0), r1);
    r0 = 0x1FFCu;
    r4 = r9;
    rc_wr32((r9 + r0), r2);
    r0 = 0x2000u;
    rc_wr32((r9 + r0), r3);
    r0 = 0x2004u;
    rc_wr32((r9 + r0), r3);
    r0 = r9;
    r3 = 0x24u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05ABB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BE16(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05ABB4:;
    r0 = 0x1EE0u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AC08;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05ABCC;
    r2 = 0xDBu; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x50u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05ABDA;
L_05ABCC:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1Fu, 0u);
    r1 = (r0) + (0x72u);
L_05ABDA:;
    r0 = 0x1FF8u;
    r3 = 0x8u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r9 + r0), r1);
    r0 = 0x1FFCu;
    r4 = r9;
    rc_wr32((r9 + r0), r2);
    r0 = 0x2000u;
    rc_wr32((r9 + r0), r3);
    r0 = 0x2004u;
    rc_wr32((r9 + r0), r3);
    r0 = r9;
    r3 = 0x25u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05AC07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BE16(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AC08:;
    r0 = 0x1EE4u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AC5E;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AC20;
    r2 = 0xD2u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x1Eu; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AC2E;
L_05AC20:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x14u, 0u);
    r1 = (r0) + (0x14u);
L_05AC2E:;
    r0 = 0x1FF8u;
    r3 = 0x8u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r9 + r0), r1);
    r0 = 0x1FFCu;
    r4 = r9;
    rc_wr32((r9 + r0), r2);
    r0 = 0x2000u;
    rc_wr32((r9 + r0), r3);
    r0 = 0x2004u;
    r3 = 0x12u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r9 + r0), r3);
    r0 = r9;
    r3 = 0x26u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05AC5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BE16(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AC5E:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AC6A;
    r8 = 0xCBu;
    goto L_05AC74;
L_05AC6A:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r0 = _v; }
    r8 = (r0) + (0x6u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_05AC74:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r2 = 0x0u;
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_05AC82:;
    rc_wr32((sp + 0x4u), r3);
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 0u)) { r4 = 0x1Cu; }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r4 = (r0) + (0x10u); }
    r5 = 0x6u; cpsr = rc_set_nz(cpsr, r5);
    r6 = r2;
    rc_wr32((sp + 0x8u), r2);
L_05AC9A:;
    r0 = r9;
    r1 = r4;
    r2 = r8;
    r3 = r6;
    r10 = r9;
    lr = slide + 0x05ACA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r9 = r10;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x13u; }
    r4 = (r4) + (r1);
    r5 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05AC9A;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xAu; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r2 = 0x14u; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    r8 = (r8) + (r2);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x6u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x5u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AC82;
    if (r0 == 0u) goto L_05ACE6;
    r8 = 0xD0u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x1Eu; cpsr = rc_set_nz(cpsr, r1);
    goto L_05ACF4;
L_05ACE6:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r0 = _v; }
    r1 = 0x1Eu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r8 = (r0) + (0x10u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_05ACF4:;
    rc_wr32((sp + 0x4u), r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r4 = 0x17u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r4 = (r0) + (0x6u); }
    r5 = 0x7u; cpsr = rc_set_nz(cpsr, r5);
    r6 = r1;
    rc_wr32((sp + 0x8u), r1);
L_05AD08:;
    r0 = r9;
    r1 = r4;
    r2 = r8;
    r3 = r6;
    r10 = r9;
    lr = slide + 0x05AD17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r9 = r10;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x14u; }
    r4 = (r4) + (r1);
    r5 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05AD08;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r8 = (r8) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r1 = rc_add_f(&cpsr, r1, 0x7u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05ACF4;
    r1 = 0x1FD0u;
    { uint32_t _v = rc_rd32((r9 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05AD68;
    if (r0 == 0u) goto L_05AD4E;
    r2 = 0xEEu; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x3Cu; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AD5C;
L_05AD4E:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x4Cu, 0u);
    r1 = (r0) + (0x50u);
L_05AD5C:;
    r0 = r9;
    r3 = 0x3Au; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AD67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AD68:;
    r0 = 0x1FD4u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AD9C;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AD80;
    r2 = 0xEEu; cpsr = rc_set_nz(cpsr, r2);
    r0 = 0x42u; cpsr = rc_set_nz(cpsr, r0);
    goto L_05AD8E;
L_05AD80:;
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x5Cu, 0u);
    r2 = (r1) + (0x4Cu);
L_05AD8E:;
    r1 = rc_sub_f(&cpsr, r0, 0x2u, 0u);
    r0 = r9;
    r3 = 0x3Bu; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AD9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AD9C:;
    r0 = 0x1FD8u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05ADD0;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05ADB4;
    r2 = 0xEBu; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x44u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05ADC4;
L_05ADB4:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = (r1) + (0x47u);
    r1 = (r0) + (0x60u);
L_05ADC4:;
    r0 = r9;
    r3 = 0x3Cu; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05ADCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05ADD0:;
    r0 = 0x1FDCu;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AE02;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05ADE8;
    r2 = 0xE6u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x44u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05ADF6;
L_05ADE8:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x3Cu, 0u);
    r1 = (r0) + (0x60u);
L_05ADF6:;
    r0 = r9;
    r3 = 0x3Du; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AE01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AE02:;
    r0 = 0x1FE0u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AE34;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AE1A;
    r2 = 0xE6u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x44u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AE28;
L_05AE1A:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x3Cu, 0u);
    r1 = (r0) + (0x60u);
L_05AE28:;
    r0 = r9;
    r3 = 0x3Eu; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AE33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AE34:;
    r0 = 0x1FE4u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AE66;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AE4C;
    r2 = 0xDDu; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x44u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AE5A;
L_05AE4C:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x33u, 0u);
    r1 = (r0) + (0x60u);
L_05AE5A:;
    r0 = r9;
    r3 = 0x3Fu; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AE65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AE66:;
    r0 = 0x1FE8u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AE98;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AE7E;
    r2 = 0xD5u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x44u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AE8C;
L_05AE7E:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x29u, 0u);
    r1 = (r0) + (0x60u);
L_05AE8C:;
    r0 = r9;
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AE97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AE98:;
    r0 = 0x1FECu;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AECC;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AEB0;
    r2 = 0xDCu; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x4Eu; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AEC0;
L_05AEB0:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = (r1) + (0x24u);
    r1 = (r0) + (0x6Fu);
L_05AEC0:;
    r0 = r9;
    r3 = 0x41u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AECBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AECC:;
    r0 = 0x1FF0u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AEFE;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AEE4;
    r2 = 0xE4u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x2Au; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AEF2;
L_05AEE4:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x38u, 0u);
    r1 = (r0) + (0x2Au);
L_05AEF2:;
    r0 = r9;
    r3 = 0x42u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AEFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AEFE:;
    r0 = 0x1FF4u;
    { uint32_t _v = rc_rd32((r9 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05AF30;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    if (r0 == 0u) goto L_05AF16;
    r2 = 0xE4u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x2Du; cpsr = rc_set_nz(cpsr, r1);
    goto L_05AF24;
L_05AF16:;
    { uint32_t _v = rc_rd32((r9 + 0xEB8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0xEB4u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x38u, 0u);
    r1 = (r0) + (0x33u);
L_05AF24:;
    r0 = r9;
    r3 = 0x43u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r9;
    lr = slide + 0x05AF2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BEF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r4;
L_05AF30:;
    { uint32_t _v = rc_rd32((r9 + 0xC9Cu)); r1 = _v; }
    r0 = r9;
    { uint32_t _v = rc_rd32((r9 + 0xCA0u)); r2 = _v; }
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C028(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05AF48(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_05AF64;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05AF64:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_05B0C4;
    r8 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0xE8Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r8)); r0 = _v; }
    r5 = 0x1FF8u;
    { uint32_t _v = rc_rd32((r0 + 0x5F4u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r1 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + r5), r1);
    r2 = 0x1FFCu;
    { uint32_t _v = rc_rd32((r4 + 0xE90u)); r1 = _v; }
    rc_wr32((r4 + r2), r1);
    { uint32_t _v = rc_rd32((r0 + 0x5F8u)); r6 = _v; }
    r0 = 0x1CE0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rds16((r6 + 0x4u)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; }
    r0 = (r0) + (((r0) << 2u));
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05AFB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2000u;
    r3 = 0x8FFu;
    rc_wr32((r4 + r1), r0);
    r1 = 0x2004u;
    r3 = (r3 & 0xFFFFu) | 0xE0940000u;
    { uint32_t _v = rc_rds16((r6 + 0x6u)); r0 = _v; }
    r2 = 0xFFFFFFFFu;
    rc_wr32((r4 + r1), r0);
    r1 = 0x21u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = rc_add_f(&cpsr, r4, r5, 0u);
    lr = slide + 0x05AFDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x05AFE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r8)); r0 = _v; }
    r8 = 0x1CDCu;
    { uint32_t _v = rc_rd32((r4 + r8)); r12 = _v; }
    r10 = 0x89Cu;
    { uint32_t _v = rc_rd32((r0 + 0x5F4u)); r2 = _v; }
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x5F8u)); r0 = _v; }
    r6 = 0x1000u;
    { uint32_t _v = rc_rd32((r4 + 0xE8Cu)); r11 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0xE90u)); r5 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); lr = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r11) + (0x8Au);
    rc_wr32((sp + 0x4u), r5);
    r5 = (uint32_t)((int32_t)(r12) >> 1u);
    r5 = (r3) - (r5) * (lr);
    r3 = (r5) - (r9);
    rc_wr32((sp), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    lr = slide + 0x05B047u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r9 = 0x2E50u;
    r12 = r10;
    { uint32_t _v = rc_rd32((r4 + r9)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + r8)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r12)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05B26E;
    r2 = (r4) + (r8);
    rc_wr32((sp + 0x14u), r2);
    { uint32_t _v = rc_rd32((r3 + 0x5F8u)); r2 = _v; }
    r11 = (r4) + (r9);
    r10 = 0x0u;
    r8 = 0x0u;
L_05B078:;
    { uint32_t _v = rc_rd32((r4 + 0xE90u)); r3 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    r6 = r12;
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp), r5);
    lr = slide + 0x05B097u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r12 = r6;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r9 = r4;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r10 = (r10) + (0x1u);
    { uint32_t _v = rc_rd32((r3 + 0x5F8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + r12)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r10, r4, 0u);
    r5 = (r5) + (r6);
    r6 = 0x1000u;
    r4 = r9;
    if (rc_cond(cpsr, 11u)) goto L_05B078;
    goto L_05B272;
L_05B0C4:;
    r0 = 0x1CE8u;
    { uint32_t _v = rc_rd32((r4 + 0xE90u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05B0E2;
    r1 = 0x54CAu;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    r1 = (r1) + ((slide + 0x05B0DEu));
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r11 = (r11) + (r0);
L_05B0E2:;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0xE8Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r6 = 0x1FF8u;
    { uint32_t _v = rc_rd32((r0 + 0x5F4u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r1 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + r6), r1);
    r1 = 0x1FFCu;
    rc_wr32((r4 + r1), r11);
    { uint32_t _v = rc_rd32((r0 + 0x5F8u)); r5 = _v; }
    r0 = 0x1CE0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rds16((r5 + 0x4u)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; }
    r0 = (r0) + (((r0) << 2u));
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05B127u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = 0x2000u;
    r1 = 0x2004u;
    rc_wr32((r4 + r8), r0);
    r3 = 0xFFu; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0x21u;
    { uint32_t _v = rc_rds16((r5 + 0x6u)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r4, r6, 0u);
    rc_wr32((r4 + r1), r0);
    r3 = (r3 & 0xFFFFu) | 0xFF000000u;
    r1 = r5;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = 0xFFFFFFFFu;
    rc_wr32((sp), r10);
    lr = slide + 0x05B157u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r1 + 0x168u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x5F8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r0 = (r2) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) + (((r0) << 2u));
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05B181u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + r8), r0);
    r3 = 0x8FFu;
    r3 = (r3 & 0xFFFFu) | 0xE0940000u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = r5;
    r2 = 0xFFFFFFFFu;
    rc_wr32((sp), r10);
    lr = slide + 0x05B19Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x05B1A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r1 = _v; }
    r5 = 0x89Cu;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    r3 = 0x1000u;
    { uint32_t _v = rc_rd32((r1 + 0x5F4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE8Cu)); r8 = _v; }
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r8);
    lr = slide + 0x05B1DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x5F4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x5F8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    r5 = r11;
    r11 = (r4) + (r6);
    r10 = (r3) + (r8);
    r6 = r4;
    r8 = 0xAu;
L_05B206:;
    r3 = 0x1000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r10);
    lr = slide + 0x05B225u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r8 = rc_sub_f(&cpsr, r8, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r3 + 0x5F8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r4 = _v; }
    r10 = (r10) + (r4);
    if (rc_cond(cpsr, 1u)) goto L_05B206;
    { uint32_t _v = rc_rd32((r3 + 0x5FCu)); r2 = _v; }
    r3 = 0x1000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r10);
    lr = slide + 0x05B269u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    goto L_05B296;
L_05B26E:;
    r8 = 0x0u;
L_05B272:;
    { uint32_t _v = rc_rd32((r3 + 0x5FCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE90u)); r3 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xCCCDu;
    r3 = (r3 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp), r5);
    lr = slide + 0x05B293u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F454(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
L_05B296:;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F8EA(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05B2A4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x24u);
    r6 = r0;
    r0 = 0x12B8u;
    r4 = r3;
    r11 = r2;
    { uint32_t _v = rc_rd32((r6 + r0)); r5 = _v; }
    r0 = 0x16Au;
    r2 = (r11) + (0x2Bu);
    r3 = (r4) + (0xEu);
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x05B2D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05B8E8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[2] = r5;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x05B2D8u) + 0x248u));
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r6 + r0)); r1 = _v; }
    r10 = 0x89Cu;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
    r8 = 0x1u;
    { uint32_t _v = rc_rd32((r1 + 0x594u)); r2 = _v; }
    r5 = 0x45800000u;
    ctx->vfp.s[16] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r8);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r3);
    r3 = r11;
    rc_wr32((sp), r4);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    lr = slide + 0x05B31Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x2E50u;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + r2)); r2 = _v; }
    r3 = 0x12C4u;
    { uint32_t _v = rc_rd32((r6 + r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x598u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r8);
    r10 = r4;
    rc_wr32((sp + 0x10u), r5);
    r8 = r11;
    rc_wr32((sp + 0xCu), r5);
    r5 = (r4) + (0x18u);
    rc_wr32((sp), r5);
    r5 = 0x29u; cpsr = rc_set_nz(cpsr, r5);
    r3 = (r5) * (r3); cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    r3 = (r3) - (0x3AFu);
    rc_wr32((sp + 0x8u), r3);
    r3 = (r11) + (0x1Cu);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B361u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x68Cu)); r2 = _v; }
    r0 = 0x81B5u;
    r0 = (r0 & 0xFFFFu) | 0x1B4E0000u;
    rc_wr32((sp + 0x18u), r2);
    (void)rc_sub_f(&cpsr, r2, 0x258u, 0u);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r0) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 6u);
    r11 = (r1) + (((r0) >> 31u));
    r0 = 0x2E50u;
    r4 = (r6) + (r0);
    r0 = 0x12B8u;
    r0 = (r0) + (r6);
    rc_wr32((sp + 0x1Cu), r0);
    if (rc_cond(cpsr, 11u)) goto L_05B3D6;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_05B396:;
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r2) + (((r5) << 2u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x59Cu)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r8;
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r10);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B3D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05B396;
L_05B3D6:;
    rc_wr32((sp + 0x20u), r10);
    r10 = r8;
    r8 = 0x12CCu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r6 + r8), r2);
    r0 = 0x12D0u;
    { uint32_t _v = rc_rd32((r4)); r12 = _v; }
    r4 = 0x12FCu;
    { uint32_t _v = rc_rd32((r12 + 0x5B4u)); r3 = _v; }
    { uint32_t _v = rc_rds16((r3 + 0x6u)); r1 = _v; }
    rc_wr32((r6 + r0), r1);
    r0 = 0x12D4u;
    { uint32_t _v = rc_rds16((r3 + 0x4u)); r5 = _v; }
    rc_wr32((r6 + r0), r5);
    r0 = 0x12D8u;
    rc_wr32((r6 + r0), r1);
    r0 = 0x12DCu;
    rc_wr32((r6 + r0), r2);
    r2 = 0x12ECu;
    { uint32_t _v = rc_rds16((r3)); r0 = _v; }
    rc_wr32((r6 + r4), r0);
    rc_wr32((r6 + r2), r0);
    { uint32_t _v = rc_rds16((r3 + 0x2u)); lr = _v; }
    r3 = 0x12F8u;
    r4 = (r1) + (lr);
    rc_wr32((r6 + r3), r4);
    r3 = 0x12F0u;
    rc_wr32((r6 + r3), r4);
    r3 = rc_add_f(&cpsr, r5, r0, 0u);
    r5 = 0x12F4u;
    rc_wr32((r6 + r5), r3);
    r3 = 0xFDA8u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    r9 = (r11) * (r3) + (r5);
    r3 = (r5) - (0x708u);
    (void)rc_sub_f(&cpsr, r3, 0x258u, 0u);
    r3 = (r6) + (r2);
    r2 = (r6) + (r8);
    if (rc_cond(cpsr, 3u)) { r9 = 0x258u; }
    (void)rc_sub_f(&cpsr, r9, 0x140u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05B486;
    lr = (r1) * (r9);
    r5 = 0x6667u;
    r5 = (r5 & 0xFFFFu) | 0x66660000u;
    lr = (uint32_t)((uint64_t)((int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r5) ) >> 32);
    r5 = (uint32_t)((int32_t)(lr) >> 7u);
    r5 = (r5) + (((lr) >> 31u));
    lr = (r4) - (r5);
    r1 = rc_sub_f(&cpsr, r1, r5, 0u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_05B4A2;
L_05B486:;
    r4 = (r9) - (0x140u);
    r1 = (r4) * (r1); cpsr = rc_set_nz(cpsr, r1);
    r4 = 0x6667u;
    r4 = (r4 & 0xFFFFu) | 0x66660000u;
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r4) ) >> 32);
    r4 = (uint32_t)((int32_t)(r1) >> 7u); cpsr = rc_set_nz(cpsr, r4);
    r4 = (r4) + (((r1) >> 31u));
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + (r4);
L_05B4A2:;
    r5 = 0x12E0u;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r8 = _v; }
    rc_wr32((r6 + r5), r1);
    r5 = 0x1300u;
    r11 = 0x89Cu;
    rc_wr32((r6 + r5), lr);
    r5 = 0x12E4u;
    r11 = (r11 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r6 + r5), r4);
    r4 = 0x1304u;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r6 + r4), r0);
    r0 = 0x12E8u;
    rc_wr32((r6 + r0), r1);
    r0 = 0x1308u;
    rc_wr32((r6 + r0), lr);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); lr = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r12 + 0x5B4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    { uint32_t _v = rc_rds16((r6 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rds16((r6 + 0xAu)); r6 = _v; }
    rc_wr32((sp + 0xCu), r5);
    r6 = (r8) - (r6);
    rc_wr32((sp + 0x8u), r6);
    r6 = (r10) - (r4);
    rc_wr32((sp + 0x4u), r6);
    r6 = 0x96u; cpsr = rc_set_nz(cpsr, r6);
    r6 = (r6) - (((r9) >> 2u));
    r6 = (lr) | (((r6) << 16u));
    r6 = (r6) | (0xFF000000u);
    rc_wr32((sp), r6);
    lr = slide + 0x05B515u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F9CC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x24u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r7) * (r7); cpsr = rc_set_nz(cpsr, r7);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05B524(ArmCtx *ctx) {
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
    sp = (sp) - (0x40u);
    r5 = r0;
    r0 = 0x12B8u;
    { uint32_t _v = rc_rd32((r5 + r0)); r11 = _v; }
    r4 = r1;
    ctx->vfp.u[16] = rc_rd32(((slide + 0x05B54Cu) + 0x398u));
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    r8 = r2;
    ctx->vfp.u[0] = r11;
    r2 = 0x19F1u;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r2 = (r2 & 0xFFFFu) | 0x05760000u;
    { uint32_t _v = rc_rd32((r0 + 0x694u)); r1 = _v; }
    r6 = r3;
    r2 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2) ) >> 32);
    ctx->vfp.s[18] = (ctx->vfp.s[0] / ctx->vfp.s[16]);
    r3 = (uint32_t)((int32_t)(r2) >> 6u); cpsr = rc_set_nz(cpsr, r3);
    r10 = (r3) + (((r2) >> 31u));
    (void)rc_sub_f(&cpsr, r10, 0x9u, 0u);
    if (rc_cond(cpsr, 12u)) { r10 = 0x9u; }
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05B6A2;
    r2 = 0x1FF8u;
    rc_wr32((sp + 0x28u), r4);
    r4 = (r8) + (0x3Fu);
    rc_wr32((r5 + r2), r4);
    r2 = 0x1FFCu;
    r3 = (r6) + (0x13u);
    rc_wr32((r5 + r2), r3);
    r2 = 0x2E50u;
    { uint32_t _v = rc_rd32((r0 + 0x690u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    rc_wr32((sp + 0x30u), r8);
    r0 = (r0) * (r10);
    rc_wr32((sp + 0x24u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x600u)); r8 = _v; }
    rc_wr32((sp + 0x2Cu), r6);
    { uint32_t _v = rc_rds16((r8 + 0x4u)); r2 = _v; }
    r0 = (r2) * (r0); cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x05B5C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2000u;
    r6 = r5;
    rc_wr32((r5 + r1), r0);
    r1 = 0x2004u;
    r2 = (r11) | (0xFE000000u);
    { uint32_t _v = rc_rds16((r8 + 0x6u)); r0 = _v; }
    r3 = (r2) | (0xFF0000u);
    rc_wr32((r6 + r1), r0);
    r1 = 0x21u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = 0x1FF8u;
    r1 = (r1) + (r6);
    lr = slide + 0x05B5F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r5 = 0x89Cu;
    r2 = 0x2E50u;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r6 + r2)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_05B66C;
    r2 = (r2) + (r6);
    rc_wr32((sp + 0x38u), r2);
    r2 = (r10) - (0x1u);
    rc_wr32((sp + 0x34u), r2);
    { uint32_t _v = rc_rd32((r3 + 0x600u)); r2 = _v; }
    r10 = 0x45800000u;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r11 = _v; }
    r8 = 0x0u;
    rc_wr32((sp + 0x3Cu), r6);
L_05B628:;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r10);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r3);
    r3 = r4;
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r11);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B64Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    r8 = (r8) + (0x1u);
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x600u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    r4 = (r4) + (r6);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r8, r6, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05B628;
    goto L_05B672;
L_05B66C:;
    rc_wr32((sp + 0x3Cu), r6);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r11 = _v; }
L_05B672:;
    { uint32_t _v = rc_rd32((r3 + 0x604u)); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    r3 = r4;
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r11);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B699u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
L_05B6A2:;
    r0 = 0x16Fu;
    r2 = (r8) + (0x2Fu);
    r3 = (r6) + (0x9u);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x05B6B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05B8E8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r11 = 0x89Cu;
    r1 = 0x12C4u;
    r11 = (r11 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r5 + r1)); r2 = _v; }
    r10 = r6;
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05B832;
    r2 = 0x2E50u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    r4 = 0x45800000u;
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r2 + 0x5B8u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r3);
    r3 = r8;
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r10);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B707u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r6)); r1 = _v; }
    r6 = 0x12D4u;
    { uint32_t _v = rc_rd32((r0 + 0x6A0u)); r0 = _v; }
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x5D0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r4);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[16]);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r3);
    r3 = r8;
    rc_wr32((sp), r10);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    lr = slide + 0x05B74Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x6A0u)); r0 = _v; }
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x5DCu)); r2 = _v; }
    r0 = 0x12CCu;
    { uint32_t _v = rc_rd32((r5 + r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    rc_wr32((sp + 0x14u), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x10u), r4);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[16]);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp), r10);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    lr = slide + 0x05B799u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x2E50u;
    { uint32_t _v = rc_rd32((r0 + 0x6A0u)); r0 = _v; }
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x5C4u)); r2 = _v; }
    r0 = 0x12D8u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r4);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[16]);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r3);
    r3 = r8;
    rc_wr32((sp), r10);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    lr = slide + 0x05B7E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + r6)); r2 = _v; }
    r6 = 0x12DCu;
    { uint32_t _v = rc_rd32((r5 + r6)); r6 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r6;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r3 + 0x6A0u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    r2 = (r2) + (((r3) << 2u));
    r3 = 0x12D0u;
    { uint32_t _v = rc_rd32((r5 + r3)); r3 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[16]);
    { uint32_t _v = rc_rd32((r2 + 0x5E8u)); r2 = _v; }
    r3 = (r8) - (r3);
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp), r10);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    goto L_05B8CE;
L_05B832:;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    r3 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + r3)); r3 = _v; }
    r4 = 0x45800000u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r2 + 0x6A0u)); r2 = _v; }
    r2 = (r3) + (((r2) << 2u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r2 + 0x5DCu)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = r8;
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r10);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B86Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x5B8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = r8;
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r10);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05B899u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r3 = _v; }
    r2 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x6A0u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    r2 = (r2) + (((r3) << 2u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r2 + 0x5D0u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = r8;
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), ctx->vfp.u[18]);
    rc_wr32((sp), r10);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_05B8CE:;
    lr = slide + 0x05B8D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (sp) + (0x40u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r7) * (r7); cpsr = rc_set_nz(cpsr, r7);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05B8E8(ArmCtx *ctx) {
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
    sp = (sp) - (0x30u);
    r4 = r2;
    r8 = r0;
    r2 = 0x12B8u;
    r0 = 0x12BCu;
    { uint32_t _v = rc_rd32((r8 + r2)); r9 = _v; }
    r2 = (r2) + (r8);
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r11 = _v; }
    ctx->vfp.u[0] = r9;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    ctx->vfp.f[16] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[17] = (float)(int32_t)ctx->vfp.u[1];
    if (rc_cond(cpsr, 11u)) goto L_05B93A;
    rc_wr32((sp + 0x24u), r2);
    r2 = 0x4BB0u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x05B934u));
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r0 = _v; }
    r3 = (r3) + (r0);
    goto L_05B93C;
L_05B93A:;
    rc_wr32((sp + 0x24u), r2);
L_05B93C:;
    r0 = rc_add_f(&cpsr, r4, 0x2u, 0u);
    r2 = 0x1FF8u;
    rc_wr32((r8 + r2), r0);
    r0 = 0x1FFCu;
    r6 = 0x2004u;
    rc_wr32((sp + 0x28u), r3);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    rc_wr32((r8 + r0), r3);
    r3 = 0x2E50u;
    r10 = (r8) + (r3);
    { uint32_t _v = rc_rd32((r8 + r3)); r0 = _v; }
    ctx->vfp.u[18] = rc_rd32(((slide + 0x05B964u) + 0x214u));
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r5 = _v; }
    rc_wr32((r8 + r6), r5);
    r5 = (r8) + (r2);
    r2 = 0x12C0u;
    { uint32_t _v = rc_rd32((r8 + r2)); r2 = _v; }
    if (rc_cond(cpsr, 11u)) { r1 = 0x0u; }
    rc_wr32((sp + 0x20u), r1);
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05B9EA;
    { uint32_t _v = rc_rd32((r8 + 0xC58u)); r1 = _v; }
    r6 = r8;
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; }
    r9 = 0x4B54u;
    r9 = (r9 & 0xFFFFu) | 0x00040000u;
    r9 = (r9) + ((slide + 0x05B9A4u));
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x4DD3u;
    r1 = (r1 & 0xFFFFu) | 0x10620000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    { uint32_t _v = rc_rd32((r9 + ((r2) << 2u))); r1 = _v; }
    r2 = 0xFFFFFFFFu;
    r3 = (uint32_t)((int32_t)(r0) >> 6u); cpsr = rc_set_nz(cpsr, r3);
    r0 = (r3) + (((r0) >> 31u));
    r3 = 0x2000u;
    rc_wr32((r8 + r3), r0);
    r3 = 0x21u; cpsr = rc_set_nz(cpsr, r3);
    r6 = (r6 + 0x80u); r0 = rc_rd32(r6);
    rc_wr32((sp), r3);
    r3 = (r1) | (0xFF000000u);
    r1 = r5;
    rc_wr32((sp + 0x2Cu), r6);
    lr = slide + 0x05B9DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r9 = _v; }
    goto L_05B9F0;
L_05B9EA:;
    r1 = (r8) + (0x80u);
    rc_wr32((sp + 0x2Cu), r1);
L_05B9F0:;
    r1 = 0x1270u;
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + r1)); r1 = _v; }
    r6 = (r8) + (0x2000u);
    r3 = (r9) | (0xC8000000u);
    r2 = 0xFFFFFFFFu;
    ctx->vfp.s[16] = (ctx->vfp.s[16] / ctx->vfp.s[18]);
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x4DD3u;
    r1 = (r1 & 0xFFFFu) | 0x10620000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 6u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    rc_wr32((r6), r0);
    r1 = 0x21u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = r5;
    lr = slide + 0x05BA31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x4DD3u;
    r1 = (r1 & 0xFFFFu) | 0x10620000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 6u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    rc_wr32((r6), r0);
    { uint32_t _v = rc_rd32((r8 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    r3 = (r1) | (0xB60000u);
    r1 = r5;
    lr = slide + 0x05BA6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2254u;
    { uint32_t _v = rc_rd32((r8 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05BB2A;
    r5 = (r8) + (r0);
    r0 = 0x125Cu;
    r6 = (r8) + (r0);
    r8 = 0x45800000u;
    r11 = 0x0u;
L_05BA8E:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    r1 = 0x89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 0u)) goto L_05BAD8;
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r8);
    rc_wr32((sp + 0xCu), r8);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r3);
    r3 = r4;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05BACFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r1 = (r0) + (0x5A8u);
    goto L_05BB16;
L_05BAD8:;
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r2 = (r3) + (((r2) << 2u));
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r2 + 0x6E4u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x10u), r8);
    rc_wr32((sp + 0xCu), r8);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r3);
    r3 = r4;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05BB09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r1 = (r0) + (((r1) << 2u));
    r1 = (r1) + (0x6E4u);
L_05BB16:;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r11 = (r11) + (0x1u);
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r11, r2, 0u);
    r4 = (r4) + (r1);
    if (rc_cond(cpsr, 11u)) goto L_05BA8E;
    goto L_05BB2E;
L_05BB2A:;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
L_05BB2E:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    r1 = 0x89Cu;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r3);
    r3 = 0x45800000u;
    rc_wr32((sp + 0x10u), r3);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    rc_wr32((sp + 0x4u), ctx->vfp.u[16]);
    rc_wr32((sp), r3);
    r3 = r4;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05BB67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (sp) + (0x30u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r7) * (r7); cpsr = rc_set_nz(cpsr, r7);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05BB7C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r0;
    r0 = 0x1EE8u;
    r0 = (r0) + (r4);
    r1 = ~(0x43u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_05BB92:;
    r3 = (r1) + (0x44u);
    (void)rc_sub_f(&cpsr, r3, 0x26u, 0u);
    if (rc_cond(cpsr, 13u)) { rc_wr32((r0 - 0x9Cu), r2); }
    rc_wr32(r0, r2); r0 += 0x4u;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BB92;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05BC16;
    r1 = 0xC83Cu;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    r1 = (r1) + ((slide + 0x05BBBCu));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    { uint32_t _v = rc_rd32((r6 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05BC16;
    r1 = 0x2EC4u;
    r8 = (r4) + (0x1280u);
    r10 = (r4) + (r1);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r11 = 0x1E4Cu;
L_05BBD6:;
    r1 = (r4) + (((r0) << 2u));
    r2 = 0x228Cu;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r2 = rc_lsl_r((r2), (r5)); cpsr = rc_set_nz(cpsr, r2);
    cpsr = rc_set_nz(cpsr, (r1) & (r2));
    if (rc_cond(cpsr, 0u)) goto L_05BC0C;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r5) << 2u))); r0 = _v; }
    r0 = (r4) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + r11)); r1 = _v; }
    r1 = (r1) | (0x1u);
    rc_wr32((r0 + r11), r1);
    r0 = r4;
    r1 = r5;
    lr = slide + 0x05BC09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BC1C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
L_05BC0C:;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r6 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05BBD6;
L_05BC16:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05BC1C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r2 = 0x2FE0u;
    r11 = 0x1EE8u;
    { uint32_t _v = rc_rd32((r0 + r2)); r3 = _v; }
    r2 = 0x1B3Cu;
    r8 = (r0) + (r2);
    r2 = 0x2E8Cu;
    r10 = (r0) + (0x1280u);
    r2 = (r2) + (r0);
    { uint32_t _v = rc_rd32((r3 + ((r1) << 2u))); r1 = _v; }
    rc_wr32((sp), r2);
    r2 = 0x2FE4u;
    r12 = (r0) + (r11);
    r2 = (r2) + (r0);
    lr = 0x0u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    goto L_05BC5E;
L_05BC5C:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
L_05BC5E:;
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    (void)rc_add_f(&cpsr, r3, 0x8u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05BC70;
    (void)rc_add_f(&cpsr, r3, 0x28u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BC5C;
    goto L_05BD90;
L_05BC70:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r4 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r4) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05BC5E;
    rc_wr32((r12 + ((r3) << 2u)), lr);
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r3) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r12 + ((r3) << 2u))); r4 = _v; }
    r4 = (r4) | (0x1u);
    rc_wr32((r12 + ((r3) << 2u)), r4);
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r3) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    (void)rc_add_f(&cpsr, r4, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BCCE;
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; }
    r3 = (r0) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r3 + r11)); r4 = _v; }
    r4 = (r4) | (0x2u);
    rc_wr32((r3 + r11), r4);
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r3) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
L_05BCCE:;
    (void)rc_add_f(&cpsr, r4, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_add_f(&cpsr, r4, 0xEu, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_05BCF8;
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; }
    r3 = (r0) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r3 + r11)); r4 = _v; }
    r4 = (r4) | (0x4u);
    rc_wr32((r3 + r11), r4);
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r3) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
L_05BCF8:;
    r4 = rc_add_f(&cpsr, r4, 0xEu, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x5u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05BD1C;
    r4 = rc_lsl_r((r5), (r4));
    cpsr = rc_set_nz(cpsr, (r4) & (0x27u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; } }
    if (rc_cond(cpsr, 1u)) { r3 = (r0) + (((r3) << 2u)); }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r3 + r11)); r4 = _v; } }
    if (rc_cond(cpsr, 1u)) { r4 = (r4) | (0x8u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r3 + r11), r4); }
L_05BD1C:;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05BD54;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BC5E;
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r3) << 2u))); r9 = _v; }
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05BC5E;
    lr = r8;
    { uint32_t _v = rc_rd32((lr)); r8 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r8) << 2u))); r4 = _v; }
    r8 = lr;
    lr = 0x0u;
    (void)rc_sub_f(&cpsr, r9, r4, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05BC5E;
    goto L_05BD76;
L_05BD54:;
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8)); r4 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r4) << 2u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BC5E;
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r3 = _v; }
    r4 = (r3) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r4, 0xEu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BC5E;
L_05BD76:;
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r3) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; }
    r3 = (r0) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r3 + r11)); r4 = _v; }
    r4 = (r4) | (0x10u);
    rc_wr32((r3 + r11), r4);
    goto L_05BC5E;
L_05BD90:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05BD98(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1280u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x8u, 0u);
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r3 = 0x2EC4u;
    r9 = 0x1284u;
    { uint32_t _v = rc_rd32((r0 + r9)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r2 = _v; }
    r3 = 0x1E4Cu;
    r2 = (r0) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r2 + r3)); r1 = _v; }
    r1 = (r1) | (0x1u);
    rc_wr32((r2 + r3), r1);
    { uint32_t _v = rc_rd32((r0 + r9)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BC1C(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05BDCE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r3 = 0x2FE0u;
    { uint32_t _v = rc_rd32((r0 + r3)); r12 = _v; }
    r3 = 0x2FE4u;
    r9 = (r0) + (r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r12 + ((r1) << 2u))); r12 = _v; }
    goto L_05BDF2;
L_05BDE6:;
    (void)rc_add_f(&cpsr, r0, 0x28u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
L_05BDF2:;
    { uint32_t _v = rc_rd32((r12 + ((r3) << 2u))); r0 = _v; }
    (void)rc_add_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BDE6;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    { uint32_t _v = rc_rd32((r12 + ((r3) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_05BDF2;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05BE16(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r9 = r1;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05BEF0;
    r4 = 0x1FF8u;
    r1 = 0x1FFCu;
    rc_wr32((r0 + r4), r9);
    r12 = 0x8u;
    (void)rc_sub_f(&cpsr, r3, 0x26u, 0u);
    rc_wr32((r0 + r1), r2);
    r1 = 0x2000u;
    lr = 0x2004u;
    rc_wr32((r0 + r1), r12);
    if (rc_cond(cpsr, 0u)) { r12 = 0x12u; }
    r1 = rc_add_f(&cpsr, r0, r4, 0u);
    rc_wr32((r0 + lr), r12);
    r4 = 0x11C4u;
    { uint32_t _v = rc_rd32((r0 + r4)); r4 = _v; }
    if (r4 == 0u) goto L_05BE8A;
    r5 = 0x1284u;
    r4 = 0x2EC4u;
    { uint32_t _v = rc_rd32((r0 + r5)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r5) << 2u))); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r3, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BECA;
    rc_wr32((r0 + 0xC9Cu), r9);
    r3 = 0xFFC8u;
    rc_wr32((r0 + 0xCA0u), r2);
    r0 = 0x31u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r12;
    r2 = 0xFFu; cpsr = rc_set_nz(cpsr, r2);
    goto L_05BEEC;
L_05BE8A:;
    r4 = (r0) + (0x2000u);
    r5 = 0x10u; cpsr = rc_set_nz(cpsr, r5);
    lr = (lr) + (r0);
    rc_wr32((r4), r5);
    r5 = (r12) << 1u;
    rc_wr32((lr), r5);
    r5 = 0x1284u;
    r4 = 0x2EC4u;
    { uint32_t _v = rc_rd32((r0 + r5)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r4 + ((r5) << 2u))); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r3, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BEDC;
    rc_wr32((r0 + 0xC9Cu), r9);
    r3 = 0xFF80u;
    rc_wr32((r0 + 0xCA0u), r2);
    r0 = 0x31u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r12;
    r2 = 0x80u; cpsr = rc_set_nz(cpsr, r2);
    goto L_05BEEC;
L_05BECA:;
    r3 = 0x64C8u;
    r0 = 0x31u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r3 = (r3 & 0xFFFFu) | 0x64640000u;
    r0 = r12;
    r2 = 0xFFu; cpsr = rc_set_nz(cpsr, r2);
    goto L_05BEEC;
L_05BEDC:;
    r3 = 0x6480u;
    r0 = 0x31u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r3 = (r3 & 0xFFFFu) | 0x64640000u;
    r0 = r12;
    r2 = 0x80u; cpsr = rc_set_nz(cpsr, r2);
L_05BEEC:;
    lr = slide + 0x05BEF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05BEF0:;
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05BEF4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    r4 = r3;
    r5 = r0;
    r11 = (r5) + (((r4) << 2u));
    r8 = 0x1EE8u;
    r6 = r2;
    { uint32_t _v = rc_rd32((r11 + r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05BFEC;
    r0 = 0x1FF8u;
    rc_wr32((sp + 0x4u), r1);
    rc_wr32((r5 + r0), r1);
    r1 = 0x1FFCu;
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r5 + r1), r6);
    r1 = 0x2000u;
    r10 = (r5) + (r0);
    rc_wr32((r5 + r1), r2);
    r1 = 0x2004u;
    r0 = r5;
    rc_wr32((r5 + r1), r2);
    r1 = (r1) + (r5);
    r2 = r4;
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x1284u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    lr = slide + 0x05BF47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05BDCE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = (r5) + (0x2000u);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05BF72;
    r0 = (r11) + (r8);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_05BF72;
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd8((r5 + 0x79u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { cpsr = rc_set_nz(cpsr, (r2) & (0x2u)); }
    if (rc_cond(cpsr, 0u)) goto L_05C006;
    r3 = 0xC8u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3 & 0xFFFFu) | 0xFF000000u;
    goto L_05BF7A;
L_05BF72:;
    r3 = 0x64C8u;
    r3 = (r3 & 0xFFFFu) | 0x64640000u;
L_05BF7A:;
    (void)rc_sub_f(&cpsr, r4, 0x1Eu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05BFAE;
    (void)rc_sub_f(&cpsr, r4, 0x41u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05BFAE;
    (void)rc_sub_f(&cpsr, r4, 0x39u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05BF9C;
    r0 = (r4) - (0x3Au);
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05BFF4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = rc_lsl_r((r2), (r0));
    r2 = 0x303u;
    cpsr = rc_set_nz(cpsr, (r0) & (r2));
    if (rc_cond(cpsr, 0u)) goto L_05BFF4;
L_05BF9C:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r9), r2);
    r6 = 0x7u; cpsr = rc_set_nz(cpsr, r6);
    r0 = rc_sub_f(&cpsr, r0, 0x4u, 0u);
    rc_wr32((r10), r0);
    goto L_05BFC2;
L_05BFAE:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r4 = _v; }
    r0 = 0x1FFCu;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + (r5);
    rc_wr32((r4), r2);
    r2 = rc_sub_f(&cpsr, r6, 0x2u, 0u);
    rc_wr32((r0), r2);
    r6 = 0x3u; cpsr = rc_set_nz(cpsr, r6);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
L_05BFC2:;
    r0 = 0x11C4u;
    { uint32_t _v = rc_rd32((r5 + r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    if (r4 == 0u) goto L_05BFD8;
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r1 = r10;
    rc_wr32((sp), r2);
    r2 = 0xFFu; cpsr = rc_set_nz(cpsr, r2);
    goto L_05BFE8;
L_05BFD8:;
    rc_wr32((r9), r6);
    r1 = r10;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    rc_wr32((r6), r2);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r2);
    r2 = 0x80u; cpsr = rc_set_nz(cpsr, r2);
L_05BFE8:;
    lr = slide + 0x05BFEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05BFEC:;
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05BFF4:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r6 = 0x3u; cpsr = rc_set_nz(cpsr, r6);
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0), r6);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x4u, 0u);
    rc_wr32((r10), r0);
    goto L_05BFC2;
L_05C006:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_05C01E;
    r3 = 0xC8u; cpsr = rc_set_nz(cpsr, r3);
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    if (rc_cond(cpsr, 0u)) { r3 = 0xC8C8C8C8u; }
    goto L_05BF7A;
L_05C01E:;
    r3 = 0xC8C8u;
    r3 = (r3 & 0xFFFFu) | 0x64640000u;
    goto L_05BF7A;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C028(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x18u);
    r3 = 0x1280u;
    { uint32_t _v = rc_rd32((r0 + r3)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C086;
    r3 = 0x1284u;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xCu, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r3, 0x7u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_05C1AA;
    if (r3 != 0u) goto L_05C086;
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r9 = _v; }
    r4 = 0x6667u;
    r4 = (r4 & 0xFFFFu) | 0x66660000u;
    { uint32_t _v = rc_rd32((r9 + 0x51Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0x514u)); r6 = _v; }
    r5 = (uint32_t)((int32_t)(r5) >> 12u); cpsr = rc_set_nz(cpsr, r5);
    r6 = (uint32_t)((int32_t)(r6) >> 12u); cpsr = rc_set_nz(cpsr, r6);
    r5 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r4) ) >> 32);
    r4 = 0x4DD3u;
    r6 = (r6) << 3u; cpsr = rc_set_nz(cpsr, r6);
    r4 = (r4 & 0xFFFFu) | 0x10620000u;
    r4 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r4) ) >> 32);
    r6 = (uint32_t)((int32_t)(r5) >> 3u); cpsr = rc_set_nz(cpsr, r6);
    r6 = (r6) + (((r5) >> 31u));
    r5 = (uint32_t)((int32_t)(r4) >> 4u); cpsr = rc_set_nz(cpsr, r5);
    r4 = (r5) + (((r4) >> 31u));
    goto L_05C0DE;
L_05C086:;
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r9 = _v; }
    r3 = 0x6667u;
    r3 = (r3 & 0xFFFFu) | 0x66660000u;
    (void)rc_sub_f(&cpsr, r5, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r9 + 0x51Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0x514u)); r6 = _v; }
    r4 = (uint32_t)((int32_t)(r4) >> 12u);
    r4 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3) ) >> 32);
    r6 = (uint32_t)((int32_t)(r6) >> 12u);
    r3 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r3) ) >> 32);
    r6 = (uint32_t)((int32_t)(r4) >> 3u);
    r6 = (r6) + (((r4) >> 31u));
    r4 = (uint32_t)((int32_t)(r3) >> 3u);
    r4 = (r4) + (((r3) >> 31u));
    if (rc_cond(cpsr, 0u)) goto L_05C0D0;
    if (r5 != 0u) goto L_05C0DA;
    { uint32_t _v = rc_rd32((r9 + 0x654u)); r3 = _v; }
    r8 = (0x0u) - (r6);
    r6 = rc_sub_f(&cpsr, 0x0u, r4, 0u);
    r3 = (r3) + (0x400u);
    goto L_05C11A;
L_05C0D0:;
    r3 = 0x1284u;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x5u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05C0E8;
L_05C0DA:;
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C0F6;
L_05C0DE:;
    r3 = 0x1284u;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C10E;
L_05C0E8:;
    { uint32_t _v = rc_rd32((r9 + 0x654u)); r3 = _v; }
    r8 = (0x0u) - (r4);
    r3 = (r3) + (0x800u);
    goto L_05C11A;
L_05C0F6:;
    (void)rc_sub_f(&cpsr, r5, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C10E;
    r3 = 0x1284u;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C10E;
    { uint32_t _v = rc_rd32((r9 + 0x654u)); r3 = _v; }
    r6 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    r8 = r4;
    goto L_05C11A;
L_05C10E:;
    { uint32_t _v = rc_rd32((r9 + 0x654u)); r3 = _v; }
    r8 = r6;
    r6 = r4;
    r3 = (r3) + (0xC00u);
L_05C11A:;
    r4 = 0x11C4u;
    r5 = 0x2E50u;
    { uint32_t _v = rc_rd32((r0 + 0x80u)); lr = _v; }
    { uint32_t _v = rc_rd32((r0 + r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + r5)); r0 = _v; }
    r5 = 0x89Cu;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    { uint32_t _v = rc_rd32((lr + r5)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x6A4u)); r9 = _v; }
    if (rc_cond(cpsr, 0u)) goto L_05C16C;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x14u), r0);
    r0 = 0x45000000u;
    rc_wr32((sp + 0x10u), r0);
    rc_wr32((sp + 0xCu), r0);
    r0 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0x4u), r0);
    r0 = (r2) + (((uint32_t)((int32_t)(r8) >> 1u)));
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    rc_wr32((sp), r0);
    r0 = (r1) + (((uint32_t)((int32_t)(r6) >> 1u)));
    r1 = r12;
    r3 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r0 = lr;
    r2 = r9;
    lr = slide + 0x05C16Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05C1AA;
L_05C16C:;
    ctx->vfp.u[2] = r3;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x05C178u) + 0x3Cu));
    rc_wr32((sp + 0x14u), r0);
    r0 = 0x3F800000u;
    rc_wr32((sp + 0x10u), r0);
    rc_wr32((sp + 0xCu), r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = (r2) + (r8);
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    r0 = rc_add_f(&cpsr, r0, 0x8u, 0u);
    rc_wr32((sp), r0);
    r0 = rc_add_f(&cpsr, r1, r6, 0u);
    r3 = (r0) + (0x8u);
    r0 = lr;
    r1 = r12;
    r2 = r9;
    rc_wr32((sp + 0x8u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x05C1ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DAD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C1AA:;
    sp = (sp) + (0x18u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C1C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = ((slide + 0x05C1C4u) + 0x4Cu);
    r2 = 0x12B4u;
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = rc_add_f(&cpsr, r0, r2, 0u);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r1 = 0x12C4u;
    r1 = (r1) + (r0);
    rc_wr64((r1), ctx->vfp.u64[16]);
    r1 = 0x1318u;
    rc_wr32((r0 + r1), r2);
    r1 = 0x131Cu;
    rc_wr32((r0 + r1), r2);
    r1 = 0x130Cu;
    r1 = (r1) + (r0);
    rc_wr64((r1), ctx->vfp.u64[16]);
    r1 = 0x1330u;
    rc_wr32((r0 + r1), r2);
    r1 = 0x135Cu;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C220(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x140Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C238;
    r1 = (r1) + (r0);
    r2 = 0x12B4u;
    r3 = 0x1Eu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r2), r3);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1), r2);
L_05C238:;
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r1 = _v; }
    r9 = 0x1274u;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x168u)); r2 = _v; }
    r1 = (r0) + (r9);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05C264;
    r9 = 0x12B4u;
    r3 = 0x1Eu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r9), r3);
    r9 = 0x1350u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r9), r3);
L_05C264:;
    rc_wr32((r1), r2);
    r9 = 0x1270u;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r1 = r2;
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 12u)) { r1 = (r3) - (0x12Cu); }
    rc_wr32((r0 + r9), r1);
    r1 = 0x12B8u;
    r3 = 0xFFu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r1), r3);
    r1 = 0x1408u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C2AA;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x2BE8u; }
    if (rc_cond(cpsr, 0u)) { r3 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + r1), r3); }
    r3 = 0x12BCu;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + r3), r1);
    goto L_05C2B4;
L_05C2AA:;
    r3 = 0x12BCu;
    { uint32_t _v = rc_rd32((r0 + r3)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C2BA;
L_05C2B4:;
    r3 = (r3) + (r0);
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r3), r1);
L_05C2BA:;
    r3 = (r0) + (0x12C0u);
    (void)rc_sub_f(&cpsr, r2, 0x7D0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05C2D0;
    { uint32_t _v = rc_rd32((r3)); r2 = _v; }
    r1 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    if (rc_cond(cpsr, 12u)) { r1 = 0x0u; }
    goto L_05C2D4;
L_05C2D0:;
    r1 = 0xFFFFFFFFu;
L_05C2D4:;
    rc_wr32((r3), r1);
    r1 = 0x1330u;
    { uint32_t _v = rc_rd32((r0 + r1)); r3 = _v; }
    r9 = (r0) + (r1);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05C2F8;
    r2 = rc_sub_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r9), r2);
    r2 = 0x1334u;
    (void)rc_sub_f(&cpsr, r3, 0x3u, 0u);
    r2 = (r2) + (r0);
    if (rc_cond(cpsr, 13u)) goto L_05C2FE;
    r3 = 0xFFu; cpsr = rc_set_nz(cpsr, r3);
    goto L_05C306;
L_05C2F8:;
    r2 = 0x1334u;
    r2 = (r2) + (r0);
L_05C2FE:;
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    r3 = rc_sub_f(&cpsr, r3, 0x55u, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = 0x0u; }
L_05C306:;
    rc_wr32((r2), r3);
    r2 = 0x1338u;
    r3 = 0x133Cu;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r3)); r1 = _v; }
    r3 = (r3) + (r0);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1Eu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r9), r1); }
    rc_wr32((r3), r2);
    r1 = 0x125Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C35E;
    r1 = 0xBFE6u;
    r2 = 0x11ECu;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    r1 = (r1) + ((slide + 0x05C33Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (r1));
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r1 = 0x12B4u;
    r2 = 0x1Eu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r1), r2);
    rc_wr32((r9), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x6A0u)); r1 = _v; }
    rc_wr32((r0 + 0xEC8u), r1);
L_05C35E:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C360(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r12 = 0x1408u;
    r1 = 0x1400u;
    { uint32_t _v = rc_rd32((r0 + r1)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + r12)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05C37E;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C386;
L_05C37E:;
    r1 = 0x130Cu;
    r6 = 0x18u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r0 + r1), r6);
L_05C386:;
    r1 = 0x131Cu;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r6 = _v; }
    r1 = (r1) + (r0);
    if (rc_cond(cpsr, 1u)) goto L_05C3BE;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C3BE;
    r3 = 0x4196u;
    r9 = 0x1318u;
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r9)); r5 = _v; }
    r3 = (r3) + ((slide + 0x05C3AAu));
    (void)rc_sub_f(&cpsr, r5, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r3 + ((r5) << 2u))); r3 = _v; }
    r6 = (r6) - (r3);
    rc_wr32((r1), r6);
    if (rc_cond(cpsr, 13u)) { (void)rc_sub_f(&cpsr, r6, 0x0u, 0u); }
    if (rc_cond(cpsr, 12u)) goto L_05C488;
L_05C3BA:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r1), r6);
L_05C3BE:;
    r3 = (r6) + (((r4) << 1u));
    rc_wr32((r1), r3);
    r4 = 0x130Cu;
    r8 = (r0) + (r12);
    { uint32_t _v = rc_rd32((r0 + r4)); r6 = _v; }
    r10 = (r0) + (0x1400u);
    if (r3 != 0u) goto L_05C3DE;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05C3F0;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r4 = (r4) + (r0);
    rc_wr32((r4), r6);
L_05C3DE:;
    r4 = 0x1310u;
    (void)rc_sub_f(&cpsr, r6, 0x2u, 0u);
    r4 = (r4) + (r0);
    if (rc_cond(cpsr, 13u)) goto L_05C3F6;
    r6 = 0xFFu; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    goto L_05C408;
L_05C3F0:;
    r4 = 0x1310u;
    r4 = (r4) + (r0);
L_05C3F6:;
    { uint32_t _v = rc_rd32((r4)); r5 = _v; }
    r6 = (0x3u) - (r6);
    r5 = rc_sub_f(&cpsr, r5, 0x55u, 0u);
    r6 = (r6) + (((r6) << 2u));
    if (rc_cond(cpsr, 11u)) { r5 = 0x0u; }
    rc_wr32((r4), r5);
L_05C408:;
    r5 = 0x1314u;
    rc_wr32((r0 + r5), r6);
    r6 = 0x1318u;
    { uint32_t _v = rc_rd32((r0 + r6)); r4 = _v; }
    r6 = (r6) + (r0);
    (void)rc_sub_f(&cpsr, r4, 0x4u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05C42C;
    if (r2 == 0u) goto L_05C438;
    r0 = rc_sub_f(&cpsr, r4, 0x2u, 0u);
    rc_wr32((r6), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    rc_wr32((r1), r0);
    if (rc_cond(cpsr, 13u)) { rc_wr32((r6), r0); }
    goto L_05C478;
L_05C42C:;
    if (r2 == 0u) goto L_05C450;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1), r0);
    goto L_05C478;
L_05C438:;
    r2 = 0x40D0u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x05C444u));
    { uint32_t _v = rc_rd32((r2 + ((r4) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05C478;
    r2 = rc_sub_f(&cpsr, r3, r2, 0u);
    rc_wr32((r1), r2);
    goto L_05C46E;
L_05C450:;
    r2 = 0x40D8u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x05C45Cu));
    r2 = (r2) + (((r4) << 2u));
    { uint32_t _v = rc_rd32((r2 - 0x14u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05C478;
    (void)rc_sub_f(&cpsr, r4, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C46E;
    rc_wr32((r1), r2);
    goto L_05C478;
L_05C46E:;
    r1 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    rc_wr32((r6), r1);
    r1 = rc_add_f(&cpsr, r4, 0x6u, 0u);
    lr = slide + 0x05C479u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058126(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C478:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10), r0);
    rc_wr32((r8), r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05C488:;
    (void)rc_sub_f(&cpsr, r5, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C492;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05C3BE;
    goto L_05C3BA;
L_05C492:;
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C3BE;
    r3 = 0x4090u;
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    r3 = (r3) + ((slide + 0x05C4A4u));
    r3 = (r3) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r3 - 0x18u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r6, r3, 0u);
    if (rc_cond(cpsr, 13u)) { r3 = (r0) + (r9); }
    if (rc_cond(cpsr, 13u)) { r5 = (r5) - (0x1u); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r3), r5); }
    goto L_05C3BE;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C4B8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r1 = _v; }
    r3 = 0x81B5u;
    r3 = (r3 & 0xFFFFu) | 0x1B4E0000u;
    { uint32_t _v = rc_rd32((r1 + 0x68Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x2C0u)); r1 = _v; }
    r3 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r3) ) >> 32);
    r2 = (uint32_t)((int32_t)(r3) >> 6u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((r3) >> 31u));
    r3 = 0x258u;
    r2 = (r9) - (r2) * (r3);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05C4EE;
    if (r1 != 0u) goto L_05C4EE;
    r2 = (r9) - (0x708u);
    r2 = (r2) >> 3u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r2, 0x4Au, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05C4FC;
L_05C4EE:;
    r2 = 0x12B4u;
    r3 = 0x1Eu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + r2), r3);
    r2 = 0x1330u;
    rc_wr32((r0 + r2), r3);
L_05C4FC:;
    if (r1 == 0u) goto L_05C526;
    r2 = 0x12C8u;
    r9 = (r0) + (r2);
    { uint32_t _v = rc_rd32((r0 + r2)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) { r1 = 0x0u; }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r9), r1); }
    r3 = rc_add_f(&cpsr, r1, 0x5u, 0u);
    rc_wr32((r9), r3);
    { uint32_t _v = rc_rd32((r0 + 0x78u)); r1 = _v; }
    r12 = (r1) & ~(0x2u);
    rc_wr32((r0 + 0x78u), r12);
    goto L_05C546;
L_05C526:;
    { uint32_t _v = rc_rd32((r0 + 0x78u)); r12 = _v; }
    r1 = 0x12C8u;
    r9 = (r0) + (r1);
    cpsr = rc_set_nz(cpsr, (r12) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_05C542;
    r3 = ~(0x4u);
    rc_wr32((r9), r3);
    goto L_05C546;
L_05C542:;
    { uint32_t _v = rc_rd32((r9)); r3 = _v; }
L_05C546:;
    r1 = 0x12C4u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) + (r3);
    rc_wr32((r0 + r1), r2);
    r1 = (r1) + (r0);
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05C570;
    (void)rc_sub_f(&cpsr, r2, 0x32u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = 0x32u; cpsr = rc_set_nz(cpsr, r0);
    cpsr = rc_set_nz(cpsr, (r12) & (0x2u));
    rc_wr32((r1), r0);
    if (rc_cond(cpsr, 1u)) { r0 = (0x0u) - (r3); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r9), r0); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05C570:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1), r2);
    r1 = (r12) | (0x2u);
    rc_wr32((r9), r2);
    rc_wr32((r0 + 0x78u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C580(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r12 = _v; }
    r2 = 0x211Cu;
    r1 = 0x12C4u;
    { uint32_t _v = rc_rd32((r0 + r2)); r3 = _v; }
    r1 = (r1) + (r0);
    { uint32_t _v = rc_rd32((r12 + 0x6A0u)); r4 = _v; }
    r9 = (r0) + (r2);
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C5B4;
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05C5B8;
    lr = 0x64u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05C5E8;
L_05C5B4:;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1), r2);
L_05C5B8:;
    r3 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1), r3);
    r3 = (0x4u) - (r2);
    r2 = 0x50u; cpsr = rc_set_nz(cpsr, r2);
    r4 = 0xAu; cpsr = rc_set_nz(cpsr, r4);
    r1 = (((r3) << 4u)) - (r3);
    lr = (r4) + (((r1) << 1u));
    r2 = (r2) - (((r1) << 1u));
    r1 = (r3) + (((r3) << 2u));
    r4 = 0x32u; cpsr = rc_set_nz(cpsr, r4);
    r1 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    r3 = (r3) + (((r3) << 1u));
    r1 = (r4) + (((r1) << 2u));
    r4 = (r3) - (0xAu);
    r3 = (0xAu) - (r3);
L_05C5E8:;
    r5 = 0x12CCu;
    rc_wr32((r0 + r5), r3);
    r3 = 0x12D0u;
    rc_wr32((r0 + r3), r4);
    r3 = 0x12D4u;
    rc_wr32((r0 + r3), lr);
    r3 = 0x12D8u;
    rc_wr32((r0 + r3), r2);
    r2 = 0x12DCu;
    rc_wr32((r0 + r2), r1);
    { uint32_t _v = rc_rd32((r12 + 0x6A0u)); r0 = _v; }
    rc_wr32((r9), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C612(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xC64u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05C6D2;
    { uint32_t _v = rc_rd32((r0 + 0x78u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_05C646;
    r9 = 0x1CDCu;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x9u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05C674;
    r9 = (r9) + (r0);
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r9), r3);
    r3 = 0x1CE0u;
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    r9 = (r0) + (0x1CE0u);
    { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; }
    goto L_05C68E;
L_05C646:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r9 = 0x1CE4u;
    { uint32_t _v = rc_rd32((r1 + 0x168u)); lr = _v; }
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r2 = 0x1CE8u;
    r12 = (r0) + (r2);
    r9 = (r9) + (r0);
    (void)rc_sub_f(&cpsr, r3, lr, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05C6A4;
    r2 = (r3) - (lr);
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C6A4;
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r12), r3);
    goto L_05C6AC;
L_05C674:;
    r3 = 0x1CE0u;
    { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; }
    r9 = (r0) + (0x1CE0u);
    { uint32_t _v = rc_rd32((r0 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = (r3) + (((uint32_t)((int32_t)(r1) >> 4u))); }
    if (rc_cond(cpsr, 11u)) { rc_wr32((r9), r3); }
L_05C68E:;
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C6D2;
    r2 = (r2) | (0x10u);
    rc_wr32((r0 + 0x78u), r2);
    r2 = 0x1CE4u;
    rc_wr32((r9), r1);
    rc_wr32((r0 + r2), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05C6A4:;
    { uint32_t _v = rc_rd32((r12)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C6B2;
L_05C6AC:;
    r2 = rc_sub_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r12), r2);
L_05C6B2:;
    r2 = 0x1CE0u;
    { uint32_t _v = rc_rd32((r0 + r2)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, lr, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = (r0) + (0x1CE0u); }
    if (rc_cond(cpsr, 12u)) { { uint32_t _v = rc_rd32((r1 + 0x16Cu)); r1 = _v; } }
    if (rc_cond(cpsr, 12u)) { r1 = (r3) - (((uint32_t)((int32_t)(r1) >> 6u))); }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r0), r1); }
    rc_wr32((r9), lr);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
L_05C6D2:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C6D4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1D8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C6EA;
    rc_wr32((r0 + 0x1D4u), r2);
    r2 = 0xFFFFFFFFu;
    rc_wr32((r0 + 0x1D8u), r2);
    goto L_05C6F0;
L_05C6EA:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + 0x1D4u), r2);
L_05C6F0:;
    rc_wr32((r0 + 0x1BCu), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C6F6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    rc_wr32((r4 + 0x1C4u), r1);
    lr = slide + 0x05C705u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00BCA0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1C4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C718;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05C718:;
    r0 = r4;
    r1 = 0x3Cu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xFFu; cpsr = rc_set_nz(cpsr, r2);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_059DBC(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C726(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x1C4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C7B6;
    { uint32_t _v = rc_rd8((r4 + 0x7Bu)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_05C7B6;
    r1 = 0x2210u;
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_05C758;
    (void)rc_sub_f(&cpsr, r1, 0xFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C76A;
    (void)rc_sub_f(&cpsr, r0, 0x16u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C75C;
    r0 = r4;
    r1 = ~(0x1Du);
    goto L_05C762;
L_05C758:;
    (void)rc_sub_f(&cpsr, r1, 0xFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C772;
L_05C75C:;
    r0 = r4;
    r1 = ~(0x3Bu);
L_05C762:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x05C769u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_059DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05C772;
L_05C76A:;
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05C7B6;
L_05C772:;
    { uint32_t _v = rc_rd32((r4 + 0x1E4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C788;
    rc_wr32((r4 + 0x1E0u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x1E4u), r0);
    goto L_05C78E;
L_05C788:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x1E0u), r0);
L_05C78E:;
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x1C0u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x1C4u)); r0 = _v; }
    rc_wr32((r4 + 0x1BCu), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x1C4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    if (r0 == 0u) goto L_05C7B6;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_079316(ctx); return; }
L_05C7B6:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7B8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0x1C8u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7BE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0x1CCu), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7C4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1CCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05C7E2;
    { uint32_t _v = rc_rd8((r0 + 0x7Bu)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x8u));
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0x1C8u), r1); }
    if (rc_cond(cpsr, 0u)) { r1 = 0xFFFFFFFFu; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0x1CCu), r1); }
L_05C7E2:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7E4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1D4u)); r2 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7F2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0x1D8u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0x1DCu), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C7FE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x1DCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r4 + 0x1D4u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    lr = slide + 0x05C819u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 141u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x1D4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x1Fu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05C832;
    r0 = r4;
    r1 = 0x1Cu; cpsr = rc_set_nz(cpsr, r1);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); return; }
L_05C832:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C834(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1DCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r0 + 0x1D4u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = r2; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x1D4u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x1BCu)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x1Fu, 0u);
    if (rc_cond(cpsr, 9u)) { r1 = 0x1Cu; }
    if (rc_cond(cpsr, 9u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C860(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0x1E8u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C866(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x1E8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r4 + 0x1E0u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    lr = slide + 0x05C881u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 141u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x1E0u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x1Fu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05C89A;
    r0 = r4;
    r1 = 0x1Cu; cpsr = rc_set_nz(cpsr, r1);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); return; }
L_05C89A:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C89C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1E8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r0 + 0x1E0u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = r2; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x1E0u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x1BCu)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x1Fu, 0u);
    if (rc_cond(cpsr, 9u)) { r1 = 0x1Cu; }
    if (rc_cond(cpsr, 9u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05C8C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    lr = slide + 0x05C8D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C726(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x20u, 0u);
    if (rc_cond(cpsr, 8u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    switch (r0) { case 0u: goto L_05C902; case 1u: goto L_05C908; case 2u: goto L_05C922; case 3u: goto L_05C928; case 4u: goto L_05C932; case 5u: goto L_05C938; case 6u: goto L_05C942; case 7u: goto L_05C948; case 8u: goto L_05C952; case 9u: goto L_05C958; case 10u: goto L_05C962; case 11u: goto L_05C968; case 12u: goto L_05C972; case 13u: goto L_05C978; case 14u: goto L_05C982; case 15u: goto L_05C988; case 16u: goto L_05C992; case 17u: goto L_05C998; case 18u: goto L_05C9A2; case 19u: goto L_05C9A8; case 20u: goto L_05C9B2; case 21u: goto L_05C9B8; case 22u: goto L_05C9C2; case 23u: goto L_05C9C8; case 24u: goto L_05C9FC; case 25u: goto L_05C9FC; case 26u: goto L_05C912; case 27u: goto L_05C918; case 28u: goto L_05C9D2; case 29u: goto L_05C9D8; case 30u: goto L_05C9E2; case 31u: goto L_05C9EC; case 32u: goto L_05C9F2; case 33u: goto L_05C8E0; default: break; }
L_05C8E0:;
    r1 = (uint32_t)((int32_t)(r2) >> 16u); cpsr = rc_set_nz(cpsr, r1);
    r4 = 0x21u; cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r4, 0x29u, 0u);
    r4 = rc_add_f(&cpsr, r4, 0x31u, 0u);
    r4 = rc_sub_f(&cpsr, r4, 0x39u, 0u);
    r1 = (r1) + (r8);
    { uint32_t _v = rc_rd32(((slide + 0x05C8F0u) + 0x124u)); r4 = _v; }
    rc_wr8((r2 + r1), r1);
    { uint32_t _v = rc_rd8((r3 + r1)); r1 = _v; }
    rc_wr32((r4 + 0x44u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x44u)); r1 = _v; }
    rc_wr8((r6 + 0x11u), r1);
    { uint32_t _v = rc_rd16((r1 + 0x34u)); r6 = _v; }
    r1 = rc_add_f(&cpsr, r3, 0x0u, 0u);
    { uint32_t _v = rc_rd8((r7 + 0x11u)); r1 = _v; }
    rc_wr16((r0 + 0x34u), r1);
    r1 = (r1) << 2u; cpsr = rc_set_nz(cpsr, r1);
L_05C902:;
    r0 = r4;
    lr = slide + 0x05C909u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03AB08(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C908:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03AC84(ctx); return; }
L_05C912:;
    r0 = r4;
    lr = slide + 0x05C919u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04D220(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C918:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04D348(ctx); return; }
L_05C922:;
    r0 = r4;
    lr = slide + 0x05C929u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_044AD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C928:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_045540(ctx); return; }
L_05C932:;
    r0 = r4;
    lr = slide + 0x05C939u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_040A80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C938:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_040C00(ctx); return; }
L_05C942:;
    r0 = r4;
    lr = slide + 0x05C949u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03CED0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C948:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03D0F8(ctx); return; }
L_05C952:;
    r0 = r4;
    lr = slide + 0x05C959u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_035D70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C958:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03630C(ctx); return; }
L_05C962:;
    r0 = r4;
    lr = slide + 0x05C969u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_047D40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C968:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_047F40(ctx); return; }
L_05C972:;
    r0 = r4;
    lr = slide + 0x05C979u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_033B80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C978:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_033F18(ctx); return; }
L_05C982:;
    r0 = r4;
    lr = slide + 0x05C989u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07DB10(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C988:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07DC68(ctx); return; }
L_05C992:;
    r0 = r4;
    lr = slide + 0x05C999u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043D20(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C998:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043FC8(ctx); return; }
L_05C9A2:;
    r0 = r4;
    lr = slide + 0x05C9A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_051E40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C9A8:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0521F0(ctx); return; }
L_05C9B2:;
    r0 = r4;
    lr = slide + 0x05C9B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_051BD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C9B8:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_051C78(ctx); return; }
L_05C9C2:;
    r0 = r4;
    lr = slide + 0x05C9C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0497F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C9C8:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04A350(ctx); return; }
L_05C9D2:;
    r0 = r4;
    lr = slide + 0x05C9D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04EE60(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C9D8:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04EEF4(ctx); return; }
L_05C9E2:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00B99E(ctx); return; }
L_05C9EC:;
    r0 = r4;
    lr = slide + 0x05C9F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04F2F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05C9F2:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04F380(ctx); return; }
L_05C9FC:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CA00(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1BCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x21u, 0u);
    if (rc_cond(cpsr, 8u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    switch (r1) { case 0u: goto L_05CA30; case 1u: goto L_05CA30; case 2u: goto L_05CA38; case 3u: goto L_05CA38; case 4u: goto L_05CA3C; case 5u: goto L_05CA3C; case 6u: goto L_05CA40; case 7u: goto L_05CA40; case 8u: goto L_05CA44; case 9u: goto L_05CA44; case 10u: goto L_05CA48; case 11u: goto L_05CA48; case 12u: goto L_05CA4C; case 13u: goto L_05CA4C; case 14u: goto L_05CA50; case 15u: goto L_05CA50; case 16u: goto L_05CA54; case 17u: goto L_05CA54; case 18u: goto L_05CA58; case 19u: goto L_05CA58; case 20u: goto L_05CA5C; case 21u: goto L_05CA5C; case 22u: goto L_05CA60; case 23u: goto L_05CA60; case 24u: goto L_05CA70; case 25u: goto L_05CA70; case 26u: goto L_05CA34; case 27u: goto L_05CA34; case 28u: goto L_05CA64; case 29u: goto L_05CA64; case 30u: goto L_05CA70; case 31u: goto L_05CA68; case 32u: goto L_05CA68; case 33u: goto L_05CA6C; default: break; }
L_05CA30:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03BBC0(ctx); return; }
L_05CA34:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04DF10(ctx); return; }
L_05CA38:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_046130(ctx); return; }
L_05CA3C:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_042460(ctx); return; }
L_05CA40:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03D880(ctx); return; }
L_05CA44:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0363B4(ctx); return; }
L_05CA48:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0483B4(ctx); return; }
L_05CA4C:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_035000(ctx); return; }
L_05CA50:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07E0F0(ctx); return; }
L_05CA54:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0442E2(ctx); return; }
L_05CA58:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_053440(ctx); return; }
L_05CA5C:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_051DB0(ctx); return; }
L_05CA60:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04CB58(ctx); return; }
L_05CA64:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_04F1D8(ctx); return; }
L_05CA68:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_050460(ctx); return; }
L_05CA6C:;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A838(ctx); return; }
L_05CA70:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CA72(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CA74(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x10u);
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x3u)); r3 = _v; }
    r0 = (r3) | (((r0) << 8u));
    rc_wr32((sp), r0);
    if (r0 == 0u) goto L_05CA9A;
    r5 = r1;
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CAA0;
    rc_wr32((sp + 0x4u), r2);
    lr = slide + 0x05CA99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05CAA6;
L_05CA9A:;
    r12 = 0x0u;
    goto L_05CBF2;
L_05CAA0:;
    rc_wr32((sp + 0x4u), r2);
    lr = slide + 0x05CAA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05CAA6:;
    r12 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = 0x4u; cpsr = rc_set_nz(cpsr, r4);
    r9 = r5;
    rc_wr32((sp + 0xCu), r0);
L_05CAB0:;
    r1 = (r9) + (r4);
    { uint32_t _v = rc_rd8((r9 + r4)); r0 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    r2 = (r1) | (((r0) << 8u));
    if (r2 == 0u) goto L_05CAD6;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r6 = r12;
    r0 = (r2) << 2u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CAE0;
    rc_wr32((sp + 0x8u), r2);
    r5 = r9;
    lr = slide + 0x05CAD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05CAE8;
L_05CAD6:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r12 + ((r1) << 2u)), r0);
    goto L_05CBE2;
L_05CAE0:;
    rc_wr32((sp + 0x8u), r2);
    r5 = r9;
    lr = slide + 0x05CAE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05CAE8:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r12 = r6;
    lr = 0x1F0000u;
    r9 = r5;
    r11 = 0x0u;
    rc_wr32((r12 + ((r1) << 2u)), r0);
L_05CAFA:;
    r10 = (r9) + (r4);
    { uint32_t _v = rc_rd8((r9 + r4)); r0 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r10 + 0x1u)); r1 = _v; }
    r8 = (r1) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CB26;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r6 = r12;
    r5 = r9;
    r0 = (r8) << 2u;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CB34;
    lr = slide + 0x05CB25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05CB38;
L_05CB26:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r12 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r0 + ((r11) << 2u)), r1);
    goto L_05CB4A;
L_05CB34:;
    lr = slide + 0x05CB39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05CB38:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r12 = r6;
    lr = 0x1F0000u;
    r9 = r5;
    { uint32_t _v = rc_rd32((r12 + ((r1) << 2u))); r1 = _v; }
    rc_wr32((r1 + ((r11) << 2u)), r0);
L_05CB4A:;
    { uint32_t _v = rc_rd8((r9)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CB8A;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CBD8;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r12 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
L_05CB64:;
    r2 = (r10) + (((r1) << 2u));
    r4 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x3u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x4u)); r5 = _v; }
    r6 = (r6) << 16u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd8((r2 + 0x5u)); r2 = _v; }
    r3 = (r6) | (((r3) << 24u));
    r3 = (r3) | (((r5) << 8u));
    r2 = (r2) | (r3); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CB64;
    goto L_05CBD8;
L_05CB8A:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CBD8;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r12 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
L_05CB9C:;
    r2 = (r1) + (((r1) << 1u));
    r4 = rc_add_f(&cpsr, r4, 0x3u, 0u);
    r2 = (r2) + (r10);
    { uint32_t _v = rc_rd8((r2 + 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x3u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x4u)); r2 = _v; }
    r3 = (r3) | (((r6) << 8u));
    r5 = (lr) & (((r2) << 16u));
    r3 = (r3) | (r5); cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x100000u;
    cpsr = rc_set_nz(cpsr, (r5) & (((r2) << 16u)));
    r5 = 0x0u;
    r5 = (r5 & 0xFFFFu) | 0xFFF00000u;
    if (rc_cond(cpsr, 1u)) { r3 = (r3) | (r5); }
    r2 = (r2) >> 5u; cpsr = rc_set_nz(cpsr, r2);
    r2 = rc_lsl_r((r3), (r2));
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CB9C;
L_05CBD8:;
    r11 = (r11) + (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CAFA;
L_05CBE2:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r1 = r0;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((sp + 0xCu), r1);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CAB0;
L_05CBF2:;
    r0 = r12;
    sp = (sp) + (0x10u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CBFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x3u)); r3 = _v; }
    r6 = (r3) | (((r0) << 8u));
    if (r6 == 0u) goto L_05CC20;
    r5 = r1;
    r0 = (r6) << 2u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CC26;
    rc_wr32((sp), r2);
    lr = slide + 0x05CC1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05CC2C;
L_05CC20:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    goto L_05CD06;
L_05CC26:;
    rc_wr32((sp), r2);
    lr = slide + 0x05CC2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05CC2C:;
    r4 = 0x4u; cpsr = rc_set_nz(cpsr, r4);
    r10 = 0x0u;
    lr = 0x1F0000u;
    r9 = r5;
    r12 = r6;
    rc_wr32((sp + 0x4u), r0);
L_05CC3C:;
    r11 = (r9) + (r4);
    { uint32_t _v = rc_rd8((r9 + r4)); r0 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r11 + 0x1u)); r1 = _v; }
    r8 = (r1) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CC68;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r5 = r9;
    r0 = (r8) << 2u;
    r6 = r12;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CC72;
    lr = slide + 0x05CC67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05CC76;
L_05CC68:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1 + ((r10) << 2u)), r0);
    goto L_05CC84;
L_05CC72:;
    lr = slide + 0x05CC77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05CC76:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    lr = 0x1F0000u;
    r12 = r6;
    r9 = r5;
    rc_wr32((r1 + ((r10) << 2u)), r0);
L_05CC84:;
    { uint32_t _v = rc_rd8((r9)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CCBA;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CCFE;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_05CC94:;
    r2 = (r11) + (((r1) << 2u));
    r4 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    { uint32_t _v = rc_rd8((r2 + 0x3u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x4u)); r5 = _v; }
    r6 = (r6) << 16u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd8((r2 + 0x5u)); r2 = _v; }
    r3 = (r6) | (((r3) << 24u));
    r3 = (r3) | (((r5) << 8u));
    r2 = (r2) | (r3); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CC94;
    goto L_05CCFE;
L_05CCBA:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CCFE;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_05CCC2:;
    r2 = (r1) + (((r1) << 1u));
    r4 = rc_add_f(&cpsr, r4, 0x3u, 0u);
    r2 = (r2) + (r11);
    { uint32_t _v = rc_rd8((r2 + 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x3u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x4u)); r2 = _v; }
    r3 = (r3) | (((r6) << 8u));
    r5 = (lr) & (((r2) << 16u));
    r3 = (r3) | (r5); cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x100000u;
    cpsr = rc_set_nz(cpsr, (r5) & (((r2) << 16u)));
    r5 = 0x0u;
    r5 = (r5 & 0xFFFFu) | 0xFFF00000u;
    if (rc_cond(cpsr, 1u)) { r3 = (r3) | (r5); }
    r2 = (r2) >> 5u; cpsr = rc_set_nz(cpsr, r2);
    r2 = rc_lsl_r((r3), (r2));
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CCC2;
L_05CCFE:;
    r10 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, r12, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CC3C;
L_05CD06:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CD10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r1;
    { uint32_t _v = rc_rd8((r4 + 0x2u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x3u)); r1 = _v; }
    r8 = (r1) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CD36;
    r0 = (r8) << 2u;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CD3A;
    lr = slide + 0x05CD35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05CD3E;
L_05CD36:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_05CD3E;
L_05CD3A:;
    lr = slide + 0x05CD3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05CD3E:;
    { uint32_t _v = rc_rd8((r4)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CD70;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CDBA;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_05CD4C:;
    r2 = (r4) + (((r1) << 2u));
    { uint32_t _v = rc_rd8((r2 + 0x5u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x6u)); r6 = _v; }
    r5 = (r5) << 16u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd8((r2 + 0x7u)); r2 = _v; }
    r3 = (r5) | (((r3) << 24u));
    r3 = (r3) | (((r6) << 8u));
    r2 = (r2) | (r3); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CD4C;
    goto L_05CDBA;
L_05CD70:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CDBA;
    r12 = 0x0u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r9 = 0x1F0000u;
    r12 = (r12 & 0xFFFFu) | 0xFFF00000u;
    lr = 0x100000u;
L_05CD88:;
    r6 = (r1) + (((r1) << 1u));
    r6 = (r6) + (r4);
    { uint32_t _v = rc_rd8((r6 + 0x4u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r6 + 0x5u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r6 + 0x6u)); r6 = _v; }
    r3 = (r5) | (((r3) << 8u));
    r2 = (r9) & (((r6) << 16u));
    cpsr = rc_set_nz(cpsr, (lr) & (((r6) << 16u)));
    r2 = (r2) | (r3);
    r3 = (r6) >> 5u;
    if (rc_cond(cpsr, 1u)) { r2 = (r2) | (r12); }
    r2 = rc_lsl_r((r2), (r3)); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CD88;
L_05CDBA:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CDC0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r1;
    r11 = 0x0u;
    { uint32_t _v = rc_rd8((r4 + 0x2u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x3u)); r1 = _v; }
    r10 = (r1) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CE30;
    r0 = (r10) << 2u;
    lr = slide + 0x05CDE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = r0;
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_05CDEA:;
    r1 = rc_add_f(&cpsr, r4, r6, 0u);
    { uint32_t _v = rc_rd8((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    r8 = (r1) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CE22;
    r0 = (r8) << 1u;
    lr = slide + 0x05CE03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r11 + ((r5) << 2u)), r0);
L_05CE0A:;
    r3 = rc_add_f(&cpsr, r4, r6, 0u);
    { uint32_t _v = rc_rd8((r4 + r6)); r2 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    r2 = (r3) | (((r2) << 8u));
    rc_wr16((r0 + ((r1) << 1u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CE0A;
    goto L_05CE2A;
L_05CE22:;
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + ((r5) << 2u)), r0);
L_05CE2A:;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, r10, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CDEA;
L_05CE30:;
    r0 = r11;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CE38(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r1;
    r11 = 0x0u;
    { uint32_t _v = rc_rd8((r4 + 0x2u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x3u)); r1 = _v; }
    r8 = (r1) | (((r0) << 8u));
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05CE96;
    r0 = (r8) << 2u;
    lr = slide + 0x05CE5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = r0;
    r5 = 0x4u; cpsr = rc_set_nz(cpsr, r5);
    r10 = 0x0u;
L_05CE64:;
    r1 = rc_add_f(&cpsr, r4, r5, 0u);
    { uint32_t _v = rc_rd8((r4 + r5)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    r6 = (r1) | (((r0) << 8u));
    if (r6 == 0u) goto L_05CE88;
    r0 = r6;
    lr = slide + 0x05CE79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056182(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_add_f(&cpsr, r4, r5, 0u);
    r2 = r6;
    rc_wr32((r11 + ((r10) << 2u)), r0);
    lr = slide + 0x05CE85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r5) + (r6);
    goto L_05CE8E;
L_05CE88:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + ((r10) << 2u)), r0);
L_05CE8E:;
    r10 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, r8, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CE64;
L_05CE96:;
    r0 = r11;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05CEA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r8 = r1;
    r5 = r0;
    r1 = 0x1284u;
    r2 = 0x1200u;
    { uint32_t _v = rc_rd32((r5 + r1)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r5, r1, 0u);
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05CEEE;
    r1 = 0x6667u;
    r2 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (r1 & 0xFFFFu) | 0x66660000u;
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r1) ) >> 32);
    r3 = (uint32_t)((int32_t)(r1) >> 2u); cpsr = rc_set_nz(cpsr, r3);
    r1 = (r3) + (((r1) >> 31u));
    r3 = (r1) + (((r1) << 2u));
    r2 = (r2) - (((r3) << 1u));
    if (r2 == 0u) goto L_05CEFC;
    r1 = 0x2E64u;
    rc_wr32((sp + 0x14u), r6);
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x32u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = (r1) + (0x18u); }
    goto L_05CF12;
L_05CEEE:;
    r1 = 0x2E64u;
    rc_wr32((sp + 0x14u), r6);
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r1 = (r1) + (((r0) << 2u));
    goto L_05CF12;
L_05CEFC:;
    r2 = 0x2E64u;
    { uint32_t _v = rc_rd32((r5 + 0xC64u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    r1 = (r2) + (((r1) << 2u));
    rc_wr32((sp + 0x14u), r6);
    if (rc_cond(cpsr, 0u)) { r1 = (r1) + (0x18u); }
L_05CF12:;
    { uint32_t _v = rc_rd32((r1)); r11 = _v; }
    r10 = 0x2FF4u;
    r4 = (r5) + (0x480u);
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    rc_wr32((sp + 0x10u), r1);
    r6 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r8 + 0x284u), r6);
    rc_wr32((r8 + 0x660u), r1);
    { uint32_t _v = rc_rd32((r5 + r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (r0) - (0x1000u);
    r0 = r4;
    lr = slide + 0x05CF43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = (r5) + (0x4C0u);
    rc_wr32((sp + 0x14u), r0);
    lr = slide + 0x05CF5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    r10 = r4;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0xC9Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCA0u), r1);
    r1 = r10;
    rc_wr32((r5 + 0xCA4u), r0);
    r0 = (r5) + (0xC9Cu);
    rc_wr32((sp + 0xCu), r0);
    lr = slide + 0x05CF85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (r6) + (((r6) << 1u));
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r12 = _v; }
    r0 = (r0) | (((r3) << 2u));
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r12, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CFE2;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r1 = _v; }
    r9 = (r11) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x10u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CFE2;
    r2 = (r3) << 2u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r3 = _v; }
    r2 = (r2) | (0x3u);
    { uint32_t _v = rc_rd32((r11 + ((r2) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CFE2;
    { uint32_t _v = rc_rd32((r9 + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r12, r2, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r9 + 0x10u)); r2 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r1, r2, 0u); }
    if (rc_cond(cpsr, 10u)) goto L_05CFE2;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D032;
    { uint32_t _v = rc_rd32((r9 + 0x14u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05CFE6;
    goto L_05D032;
L_05CFE0:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
L_05CFE2:;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D032;
L_05CFE6:;
    r1 = (r6) + (((r6) << 1u));
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 2u));
    { uint32_t _v = rc_rd32((r11 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r12, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CFE0;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r3 = _v; }
    r2 = (r11) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CFE0;
    r1 = (r1) << 2u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r9 = _v; }
    r1 = (r1) | (0x3u);
    { uint32_t _v = rc_rd32((r11 + ((r1) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r9, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05CFE0;
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r12, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05CFE0;
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r2 + 0x14u)); r1 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r9, r1, 0u); }
    if (rc_cond(cpsr, 10u)) goto L_05CFE0;
    rc_wr32((r8 + 0x284u), r6);
L_05D032:;
    r0 = (r11) + (((r0) << 2u));
    r1 = 0x2E60u;
    { uint32_t _v = rc_rd32((r5 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r6 = _v; }
    if (rc_cond(cpsr, 8u)) goto L_05D080;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    rc_wr32((sp + 0x4u), r6);
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r8 + 0x568u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r3 = _v; }
    r1 = (r3) + (((r1) << 12u));
    rc_wr32((r8 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    r2 = (r2) + (((r3) << 12u));
    rc_wr32((r8 + 0x570u), r2);
    goto L_05D0DE;
L_05D080:;
    rc_wr32((sp + 0x10u), r4);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D0CE;
    rc_wr32((sp + 0x4u), r6);
    r6 = 0x2E68u;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r4) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = (r5) + (0xCA8u);
    lr = slide + 0x05D0B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xCA8u)); r0 = _v; }
    rc_wr32((r8 + 0x568u), r0);
    { uint32_t _v = rc_rd32((r5 + r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r4) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    rc_wr32((r8 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r5 + 0xCB0u)); r2 = _v; }
    rc_wr32((r8 + 0x570u), r2);
    goto L_05D0DC;
L_05D0CE:;
    rc_wr32((sp + 0x4u), r6);
    { uint32_t _v = rc_rd32((r8 + 0x568u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x570u)); r2 = _v; }
L_05D0DC:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r4 = _v; }
L_05D0DE:;
    rc_wr32((r8 + 0x55Cu), r0);
    r6 = (r5) + (0xCA8u);
    rc_wr32((r8 + 0x560u), r1);
    rc_wr32((r8 + 0x564u), r2);
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    r1 = r10;
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = r6;
    lr = slide + 0x05D111u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r8) + (0x568u);
    rc_wr32((sp + 0x8u), r0);
    (void)rc_sub_f(&cpsr, r11, 0x8u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05D1B0;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x11Bu;
    r0 = rc_lsl_r((r0), (r11));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_05D1B0;
    r0 = 0x2FF4u;
    r11 = (r5) + (r0);
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    rc_wr32((sp + 0x10u), r10);
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    r1 = r10;
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = r6;
    lr = slide + 0x05D159u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCA8u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x654u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (0x1400u);
    { uint32_t _v = rc_rd32((r4)); r11 = _v; }
    r6 = rc_sub_f(&cpsr, r0, r1, 0u);
    r0 = r6;
    lr = slide + 0x05D17Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r11) + (r10);
    rc_wr32((r8 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x56Cu)); r1 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r8 + 0x518u), r0);
    r0 = r6;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCB0u)); r4 = _v; }
    lr = slide + 0x05D19Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r10) + (r4);
    rc_wr32((r8 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x518u)); r2 = _v; }
    goto L_05D1D2;
L_05D1B0:;
    r0 = 0x2E6Cu;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    rc_wr32((sp + 0x10u), r10);
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    rc_wr32((r8 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    rc_wr32((r8 + 0x518u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r8 + 0x51Cu), r0);
L_05D1D2:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r8 + 0x550u), r1);
    rc_wr32((r8 + 0x554u), r2);
    r10 = (r8) + (0x514u);
    rc_wr32((r8 + 0x558u), r0);
    rc_wr32((r5 + 0xC9Cu), r1);
    rc_wr32((r5 + 0xCA0u), r4);
    rc_wr32((r5 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    lr = slide + 0x05D1F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    r6 = (r5) + (0x200u);
    rc_wr32((r8 + 0x514u), r0);
    r1 = (r5) + (0x240u);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r0 = _v; }
    r2 = r10;
    rc_wr32((r8 + 0x51Cu), r0);
    r0 = 0x1000u;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r3 = _v; }
    rc_wr32((r8 + 0x574u), r4);
    rc_wr32((r8 + 0x578u), r0);
    r0 = (r8) + (0x574u);
    rc_wr32((r8 + 0x57Cu), r4);
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x05D231u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060212(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05D24A;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D25E;
    r1 = 0xFC00u;
    r0 = r4;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    goto L_05D252;
L_05D24A:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r4 = _v; }
    r1 = 0x400u;
    r0 = r4;
L_05D252:;
    lr = slide + 0x05D257u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x05D25Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05D25E:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x664u), r0);
    rc_wr32((r8 + 0x2BCu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05D272(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x40u);
    r11 = r1;
    r4 = r0;
    r1 = 0x1284u;
    r3 = 0x1200u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r4, r1, 0u);
    { uint32_t _v = rc_rd32((r4 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D2C2;
    r1 = 0x6667u;
    r6 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (r1 & 0xFFFFu) | 0x66660000u;
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r1) ) >> 32);
    r3 = (uint32_t)((int32_t)(r1) >> 2u); cpsr = rc_set_nz(cpsr, r3);
    r1 = (r3) + (((r1) >> 31u));
    r3 = (r1) + (((r1) << 2u));
    r3 = (r6) - (((r3) << 1u));
    if (r3 == 0u) goto L_05D2D2;
    r1 = 0x2E64u;
    rc_wr32((sp + 0x3Cu), r5);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x32u, 0u);
    rc_wr32((sp + 0x14u), r2);
    if (rc_cond(cpsr, 0u)) { r1 = (r1) + (0x18u); }
    goto L_05D2EA;
L_05D2C2:;
    r1 = 0x2E64u;
    rc_wr32((sp + 0x3Cu), r5);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r2);
    r1 = (r1) + (((r0) << 2u));
    goto L_05D2EA;
L_05D2D2:;
    r3 = 0x2E64u;
    rc_wr32((sp + 0x3Cu), r5);
    { uint32_t _v = rc_rd32((r4 + r3)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r3 = _v; }
    r1 = (r6) + (((r1) << 2u));
    rc_wr32((sp + 0x14u), r2);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = (r1) + (0x18u); }
L_05D2EA:;
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    r10 = 0x2FF4u;
    r5 = (r4) + (0x480u);
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    rc_wr32((sp + 0x38u), r1);
    r6 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r11 + 0x284u), r6);
    rc_wr32((r11 + 0x660u), r1);
    { uint32_t _v = rc_rd32((r4 + r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (r0) - (0x1000u);
    r0 = r5;
    lr = slide + 0x05D31Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r10)); r0 = _v; }
    r10 = r5;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = (r4) + (0x4C0u);
    rc_wr32((sp + 0x24u), r0);
    lr = slide + 0x05D337u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0xC9Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0xCA0u), r1);
    r1 = r10;
    rc_wr32((r4 + 0xCA4u), r0);
    r0 = (r4) + (0xC9Cu);
    rc_wr32((sp + 0x20u), r0);
    lr = slide + 0x05D35Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (r6) + (((r6) << 1u));
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r5 = r4;
    r0 = (r0) | (((r3) << 2u));
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r12 = _v; }
    { uint32_t _v = rc_rd32((r8 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r12, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D3BC;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r4 = _v; }
    r9 = (r8) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r4, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D3BC;
    r2 = (r3) << 2u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r3 = _v; }
    r2 = (r2) | (0x3u);
    { uint32_t _v = rc_rd32((r8 + ((r2) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D3BC;
    { uint32_t _v = rc_rd32((r9 + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r12, r2, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r9 + 0x10u)); r2 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r4, r2, 0u); }
    if (rc_cond(cpsr, 10u)) goto L_05D3BC;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D40C;
    { uint32_t _v = rc_rd32((r9 + 0x14u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05D3C0;
    goto L_05D40C;
L_05D3BA:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
L_05D3BC:;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D40C;
L_05D3C0:;
    r4 = (r6) + (((r6) << 1u));
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r4) << 2u));
    { uint32_t _v = rc_rd32((r8 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r12, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D3BA;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r3 = _v; }
    r2 = (r8) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D3BA;
    r1 = (r4) << 2u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r4 = _v; }
    r1 = (r1) | (0x3u);
    { uint32_t _v = rc_rd32((r8 + ((r1) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r4, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D3BA;
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r12, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05D3BA;
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r2 + 0x14u)); r1 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r4, r1, 0u); }
    if (rc_cond(cpsr, 10u)) goto L_05D3BA;
    rc_wr32((r11 + 0x284u), r6);
L_05D40C:;
    r0 = (r8) + (((r0) << 2u));
    r1 = 0x2E5Cu;
    { uint32_t _v = rc_rd32((r5 + r1)); r2 = _v; }
    r1 = 0x2E60u;
    { uint32_t _v = rc_rd32((r5 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r6) << 2u))); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r4) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r9 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05D468;
    rc_wr32((sp + 0x2Cu), r2);
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r11 + 0x568u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r3 = _v; }
    r1 = (r3) + (((r1) << 12u));
    rc_wr32((r11 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    r2 = (r2) + (((r3) << 12u));
    rc_wr32((r11 + 0x570u), r2);
    goto L_05D4D2;
L_05D468:;
    rc_wr32((sp + 0x30u), r6);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D4C2;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r6 = _v; }
    r0 = 0x2E68u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r4 = r10;
    rc_wr32((sp + 0x2Cu), r2);
    r10 = r9;
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = (r5) + (0xCA8u);
    lr = slide + 0x05D49Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xCA8u)); r0 = _v; }
    r1 = 0x2E68u;
    rc_wr32((r11 + 0x568u), r0);
    r9 = r10;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r10 = r4;
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    rc_wr32((r11 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r5 + 0xCB0u)); r2 = _v; }
    rc_wr32((r11 + 0x570u), r2);
    goto L_05D4D0;
L_05D4C2:;
    rc_wr32((sp + 0x2Cu), r2);
    { uint32_t _v = rc_rd32((r11 + 0x568u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x570u)); r2 = _v; }
L_05D4D0:;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
L_05D4D2:;
    rc_wr32((r11 + 0x55Cu), r0);
    r0 = (r11) + (0x568u);
    rc_wr32((r11 + 0x560u), r1);
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    rc_wr32((r11 + 0x564u), r2);
    rc_wr32((sp + 0x1Cu), r0);
    if (rc_cond(cpsr, 0u)) goto L_05D602;
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D6B4;
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    rc_wr32((sp + 0x30u), r6);
    rc_wr32((sp + 0x18u), r10);
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    r1 = r10;
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = (r5) + (0xCA8u);
    rc_wr32((sp + 0x28u), r5);
    lr = slide + 0x05D521u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r11) + (0x51Cu);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r10 = _v; }
    r4 = r5;
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x3Cu), r0);
    r0 = ~(0x3u);
    rc_wr32((sp + 0x34u), r11);
    rc_wr32((sp + 0x38u), r0);
    goto L_05D554;
L_05D542:;
    rc_wr32((sp + 0x3Cu), r4);
    r12 = (r12) - (0x4u);
    r8 = (r8) + (lr);
    r6 = (r6) ^ (0x1u);
    rc_wr32((sp + 0x38u), r12);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
L_05D554:;
    r0 = r8;
    { uint32_t _v = rc_rd32((r10)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xCA8u)); r11 = _v; }
    lr = slide + 0x05D563u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r5) + (r11);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r11 = _v; }
    rc_wr32((r11 + 0x514u), r0);
    r0 = r8;
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xCB0u)); r4 = _v; }
    lr = slide + 0x05D57Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = (r0) * (r5) + (r4);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r4 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (0x1u));
    r1 = r0;
    lr = r1;
    rc_wr32((r11 + 0x51Cu), r9);
    if (rc_cond(cpsr, 1u)) { lr = r4; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x514u)); r5 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    r12 = r1;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r3 = rc_sub_f(&cpsr, r5, r3, 0u);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05D5BA;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r5 = _v; }
    r2 = (r9) - (r2);
    (void)rc_sub_f(&cpsr, r5, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05D5BA;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05D5C2;
L_05D5BA:;
    (void)rc_sub_f(&cpsr, r4, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05D542;
    goto L_05D5CE;
L_05D5C2:;
    (void)rc_sub_f(&cpsr, r4, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r0 + 0xCu)); r3 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r3, r2, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_05D542;
L_05D5CE:;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x800u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x56Cu)); r2 = _v; }
    r1 = (r2) + (((r1) << 12u));
    r2 = (r11) + (0x518u);
    rc_wr32((r11 + 0x518u), r1);
    if (rc_cond(cpsr, 11u)) goto L_05D908;
    { uint32_t _v = rc_rd32((r11 + 0x550u)); r0 = _v; }
    rc_wr32((r11 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x558u)); r9 = _v; }
    rc_wr32((r11 + 0x51Cu), r9);
    goto L_05D908;
L_05D602:;
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    rc_wr32((sp + 0x30u), r6);
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    r1 = r10;
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = (r5) + (0xCA8u);
    lr = slide + 0x05D629u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCA8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCB0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x550u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x558u)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r3, 0u);
    r1 = rc_sub_f(&cpsr, r2, r6, 0u);
    lr = slide + 0x05D645u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05D72C;
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05D72C;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r3, 0u);
    if (rc_cond(cpsr, 12u)) { { uint32_t _v = rc_rd32((r4 + 0xCu)); r6 = _v; } }
    if (rc_cond(cpsr, 12u)) { (void)rc_sub_f(&cpsr, r6, r2, 0u); }
    if (rc_cond(cpsr, 13u)) goto L_05D72C;
    { uint32_t _v = rc_rd32((r11 + 0x34u)); r6 = _v; }
    lr = (r0) + (0x800u);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05D77A;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r12 = _v; }
    r3 = rc_sub_f(&cpsr, r3, r4, 0u);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r6 = _v; }
    r3 = (uint32_t)((int32_t)(r3) >> 6u); cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) - (r12);
    r3 = (r3) * (r3); cpsr = rc_set_nz(cpsr, r3);
    r2 = rc_sub_f(&cpsr, r2, r6, 0u);
    r1 = (uint32_t)((int32_t)(r1) >> 6u); cpsr = rc_set_nz(cpsr, r1);
    r2 = (uint32_t)((int32_t)(r2) >> 6u); cpsr = rc_set_nz(cpsr, r2);
    r12 = 0x1000u;
    r1 = (r1) * (r1) + (r3);
    r1 = (r2) * (r2) + (r1);
    (void)rc_sub_f(&cpsr, r1, 0x640000u, 0u);
    if (rc_cond(cpsr, 2u)) goto L_05D78A;
    rc_wr32((sp + 0x18u), r10);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x28u), r5);
    goto L_05D7AE;
L_05D6B4:;
    (void)rc_sub_f(&cpsr, r8, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = (r8) & ~(0x8u); }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) - (0x3u); }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x1u, 0u); }
    if (rc_cond(cpsr, 8u)) goto L_05D746;
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    rc_wr32((sp + 0x18u), r10);
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCACu), r1);
    r1 = r10;
    rc_wr32((r5 + 0xCB0u), r0);
    r0 = (r5) + (0xCA8u);
    lr = slide + 0x05D6EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    r8 = r6;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    rc_wr32((sp + 0x3Cu), r0);
    r0 = r4;
    { uint32_t _v = rc_rd32((r5 + 0xCA8u)); r10 = _v; }
    lr = slide + 0x05D6FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    r0 = (r0) * (r1) + (r10);
    rc_wr32((r11 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x56Cu)); r1 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r11 + 0x518u), r0);
    r0 = r4;
    { uint32_t _v = rc_rd32((r8 + 0x8u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCB0u)); r10 = _v; }
    lr = slide + 0x05D727u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = (r0) * (r8) + (r10);
    goto L_05D764;
L_05D72C:;
    { uint32_t _v = rc_rd32((r11 + 0x550u)); r0 = _v; }
    rc_wr32((r11 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x554u)); r0 = _v; }
    rc_wr32((r11 + 0x518u), r0);
    rc_wr32((sp + 0x18u), r10);
    { uint32_t _v = rc_rd32((r11 + 0x558u)); r9 = _v; }
    goto L_05D764;
L_05D746:;
    r0 = 0x2E6Cu;
    rc_wr32((sp + 0x18u), r10);
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r9) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    rc_wr32((r11 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    rc_wr32((r11 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r9 = _v; }
L_05D764:;
    rc_wr32((r11 + 0x51Cu), r9);
    r10 = (r11) + (0x51Cu);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    r2 = (r11) + (0x518u);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    goto L_05D914;
L_05D77A:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x18u), r10);
    rc_wr32((sp + 0x4u), r1);
    r12 = 0x1000u;
    rc_wr32((sp + 0x28u), r5);
    goto L_05D7B0;
L_05D78A:;
    r2 = 0x4DD3u;
    r1 = (r1) - (0x640000u);
    r2 = (r2 & 0xFFFFu) | 0x10620000u;
    rc_wr32((sp + 0x18u), r10);
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2) ) >> 32);
    rc_wr32((sp + 0x28u), r5);
    r2 = (uint32_t)((int32_t)(r1) >> 7u); cpsr = rc_set_nz(cpsr, r2);
    r1 = (r2) + (((r1) >> 31u));
    r12 = (r12) + (((uint32_t)((int32_t)(r1) >> 5u)));
    r1 = (uint32_t)((int32_t)(r12) >> 31u);
L_05D7AE:;
    rc_wr32((sp + 0x4u), r1);
L_05D7B0:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r10 = _v; }
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x4u; cpsr = rc_set_nz(cpsr, r5);
    r4 = ~(0x3u);
    r1 = (r11) + (0x51Cu);
    rc_wr32((sp + 0x8u), r1);
L_05D7C2:;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r8 = _v; }
    r1 = lr;
    rc_wr32((sp + 0x38u), r4);
    rc_wr32((sp + 0x3Cu), r6);
    { uint32_t _v = rc_rd32((r8)); r4 = _v; }
    rc_wr32((sp + 0x34u), r11);
    r11 = r12;
    rc_wr32((sp + 0x14u), r1);
    { uint64_t _p = (uint64_t)(r4) * (uint64_t)(r12); r6 = (uint32_t)_p; r0 = (uint32_t)(_p >> 32); }
    rc_wr32((sp + 0xCu), r0);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r0 = _v; }
    rc_wr32((sp + 0x10u), r0);
    r0 = r1;
    lr = slide + 0x05D7EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint64_t _p = (uint64_t)(r6) * (uint64_t)(r0); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r3 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r2 = (r6) * (r3) + (r2);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r3 = _v; }
    r6 = (uint32_t)((int32_t)(r4) >> 31u); cpsr = rc_set_nz(cpsr, r6);
    r3 = (r4) * (r10) + (r3);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r3 = (r6) * (r11) + (r3);
    r0 = (r3) * (r0) + (r2);
    r0 = (r1) | (((r0) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = (r0) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    rc_wr32((r1 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r8 = _v; }
    { uint64_t _p = (uint64_t)(r4) * (uint64_t)(r11); r6 = (uint32_t)_p; r0 = (uint32_t)(_p >> 32); }
    rc_wr32((sp + 0xCu), r0);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((sp + 0x10u), r0);
    r0 = r8;
    lr = slide + 0x05D833u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r2 = r6;
    r1 = (r4) * (r10) + (r1);
    r12 = r11;
    r6 = (uint32_t)((int32_t)(r4) >> 31u); cpsr = rc_set_nz(cpsr, r6);
    { uint64_t _p = (uint64_t)(r2) * (uint64_t)(r0); r9 = (uint32_t)_p; lr = (uint32_t)(_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r3 = _v; }
    r1 = (r6) * (r12) + (r1);
    r6 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r6);
    r2 = (r2) * (r6) + (lr);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r6 = _v; }
    r0 = (r1) * (r0) + (r2);
    r1 = (r9) >> 12u;
    r0 = (r1) | (((r0) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r11 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r3 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x514u)); r4 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r4, r1, 0u);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r1 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r9 = (r2) >> 12u;
    r0 = (r0) | (((r2) << 20u));
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r4) << 20u));
    r2 = rc_add_f(&cpsr, r0, r1, 0u);
    r1 = rc_add_f(&cpsr, r9, ((r4) >> 12u), (cpsr & CPSR_C) ? 1u : 0u);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r4 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (0x1u));
    r0 = r4;
    if (rc_cond(cpsr, 1u)) { r0 = r5; }
    r5 = rc_add_f(&cpsr, r5, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05D8DC;
    { uint32_t _v = rc_rd32((r3 + 0x18u)); r3 = _v; }
    lr = (r0) + (r8);
    r4 = rc_sub_f(&cpsr, r4, 0x4u, 0u);
    r6 = (r6) ^ (0x1u);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r0) << 20u));
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    r2 = 0x0u;
    if (rc_cond(cpsr, 8u)) { r2 = 0x1u; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    r1 = 0x0u;
    if (rc_cond(cpsr, 8u)) { r1 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r1 = r2; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D7C2;
L_05D8DC:;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    r2 = (r11) + (0x518u);
    { uint32_t _v = rc_rd32((r11 + 0x56Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r11 + 0x518u), r0);
    if (rc_cond(cpsr, 11u)) goto L_05D9BC;
    { uint32_t _v = rc_rd32((r11 + 0x550u)); r0 = _v; }
    rc_wr32((r11 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x558u)); r9 = _v; }
    rc_wr32((r11 + 0x51Cu), r9);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
L_05D908:;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r10 = _v; }
L_05D914:;
    { uint32_t _v = rc_rd32((r11 + 0x514u)); r3 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r11 + 0x550u), r3);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r11 + 0x554u), r2);
    rc_wr32((r11 + 0x558u), r9);
    rc_wr32((r5 + 0xC9Cu), r3);
    rc_wr32((r5 + 0xCA0u), r6);
    rc_wr32((r5 + 0xCA4u), r9);
    lr = slide + 0x05D939u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    r1 = (r5) + (0x240u);
    rc_wr32((r11 + 0x514u), r0);
    r2 = (r11) + (0x514u);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r0 = _v; }
    r3 = r8;
    rc_wr32((r10), r0);
    r0 = 0x1000u;
    rc_wr32((r11 + 0x574u), r6);
    rc_wr32((r11 + 0x578u), r0);
    r0 = (r11) + (0x574u);
    rc_wr32((r11 + 0x57Cu), r6);
    r6 = (r5) + (0x200u);
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x05D973u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A2F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r5;
    { uint32_t _v = rc_rd32((r2 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05D98E;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05D9A6;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r5;
    goto L_05D996;
L_05D98E:;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    r1 = 0x400u;
    r0 = r5;
L_05D996:;
    r4 = r2;
    lr = slide + 0x05D99Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r5;
    lr = slide + 0x05D9A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r4;
L_05D9A6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x2118u;
    rc_wr32((r11 + 0x670u), r0);
    rc_wr32((r2 + r1), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x40u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05D9BC:;
    { uint32_t _v = rc_rd32((r11 + 0x654u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r8 = (r8) - (0x1000u); }
    r6 = r2;
    (void)rc_add_f(&cpsr, r8, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r8 = (r8) + (0x1000u); }
    r0 = (r8) - (r0);
    lr = slide + 0x05D9DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 13u)) { { uint32_t _v = rc_rd32((r11 + 0x654u)); r8 = _v; } }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    r2 = r6;
    rc_wr32((r11 + 0x654u), r8);
    { uint32_t _v = rc_rd32((r11 + 0x51Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r10 = _v; }
    goto L_05D914;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05DA00(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x6Cu);
    r10 = r0;
    r0 = 0x2120u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r4 = r1;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DA38;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DA2C;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DA2C;
    r0 = ~(r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x284u), r0);
L_05DA2C:;
    r0 = r10;
    r1 = r4;
    lr = slide + 0x05DA35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05F7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05E78A;
L_05DA38:;
    { uint32_t _v = rc_rd32((r10 + 0xC64u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05DAA0;
    r1 = 0x1280u;
    r5 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05DBC6;
    switch (r1) { case 0u: goto L_05DA62; case 1u: goto L_05DBC6; case 2u: goto L_05DAB8; case 3u: goto L_05DBC6; case 4u: goto L_05DAF2; case 5u: goto L_05DBC6; case 6u: goto L_05DBC6; case 7u: goto L_05DBC6; case 8u: goto L_05DBC6; case 9u: goto L_05DAFA; default: break; }
L_05DA62:;
    { uint32_t _v = rc_rd32((r10 + 0x78u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x94u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DB42;
    cpsr = rc_set_nz(cpsr, (r1) & (0x1000u));
    if (rc_cond(cpsr, 1u)) goto L_05DA84;
    r1 = (r1) | (0x1000u);
    r2 = 0x2118u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r10 + r2), r3);
    rc_wr32((r10 + 0x78u), r1);
L_05DA84:;
    cpsr = rc_set_nz(cpsr, (r1) & (0x1000u));
    if (rc_cond(cpsr, 0u)) goto L_05DB6C;
    r1 = 0x2118u;
    { uint32_t _v = rc_rd32((r10 + r1)); r2 = _v; }
    r1 = (r1) + (r10);
    (void)rc_sub_f(&cpsr, r2, 0x34u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05DB62;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DB68;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    goto L_05DB64;
L_05DAA0:;
    r1 = 0x2118u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r10 + r1), r2);
    { uint32_t _v = rc_rd32((r10 + 0x78u)); r1 = _v; }
    r1 = (r1) & ~(0x1000u);
    rc_wr32((r10 + 0x78u), r1);
    goto L_05DB5C;
L_05DAB8:;
    { uint32_t _v = rc_rd32((r10 + 0x78u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x9Au, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DB42;
    cpsr = rc_set_nz(cpsr, (r1) & (0x1000u));
    if (rc_cond(cpsr, 1u)) goto L_05DADA;
    r1 = (r1) | (0x1000u);
    r2 = 0x2118u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r10 + r2), r3);
    rc_wr32((r10 + 0x78u), r1);
L_05DADA:;
    cpsr = rc_set_nz(cpsr, (r1) & (0x1000u));
    if (rc_cond(cpsr, 0u)) goto L_05DAEE;
    r1 = 0x2118u;
    { uint32_t _v = rc_rd32((r10 + r1)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r10 + r1), r2);
L_05DAEE:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    goto L_05DBC6;
L_05DAF2:;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r1 = _v; }
    r5 = 0xFFFFFFFFu;
    goto L_05DBC0;
L_05DAFA:;
    r1 = 0x1284u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DB48;
    { uint32_t _v = rc_rd32((r10 + 0x78u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x94u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DB4E;
    cpsr = rc_set_nz(cpsr, (r2) & (0x1000u));
    if (rc_cond(cpsr, 1u)) goto L_05DB28;
    r2 = (r2) | (0x1000u);
    r3 = 0x2118u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r10 + r3), r6);
    rc_wr32((r10 + 0x78u), r2);
L_05DB28:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x1000u));
    if (rc_cond(cpsr, 0u)) goto L_05DB7A;
    r2 = 0x2118u;
    { uint32_t _v = rc_rd32((r10 + r2)); r3 = _v; }
    r2 = (r2) + (r10);
    (void)rc_sub_f(&cpsr, r3, 0x34u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05DB70;
    if (r3 != 0u) goto L_05DB76;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_05DB72;
L_05DB42:;
    r1 = (r1) & ~(0x1000u);
    goto L_05DB52;
L_05DB48:;
    r5 = 0xFFFFFFFFu;
    goto L_05DB7C;
L_05DB4E:;
    r1 = (r2) & ~(0x1000u);
L_05DB52:;
    rc_wr32((r10 + 0x78u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x284u), r1);
L_05DB5C:;
    r5 = 0xFFFFFFFFu;
    goto L_05DBC6;
L_05DB62:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_05DB64:;
    rc_wr32((r4 + 0x284u), r3);
L_05DB68:;
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1), r2);
L_05DB6C:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_05DBC6;
L_05DB70:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_05DB72:;
    rc_wr32((r4 + 0x284u), r6);
L_05DB76:;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r2), r3);
L_05DB7A:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_05DB7C:;
    (void)rc_sub_f(&cpsr, r1, 0x13u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DBBA;
    { uint32_t _v = rc_rd32((r10 + 0x78u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x9Au, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DE2A;
    cpsr = rc_set_nz(cpsr, (r2) & (0x1000u));
    if (rc_cond(cpsr, 1u)) goto L_05DBA4;
    r2 = (r2) | (0x1000u);
    r3 = 0x2118u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r10 + r3), r6);
    rc_wr32((r10 + 0x78u), r2);
L_05DBA4:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x1000u));
    if (rc_cond(cpsr, 0u)) goto L_05DBB8;
    r2 = 0x2118u;
    { uint32_t _v = rc_rd32((r10 + r2)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r10 + r2), r3);
L_05DBB8:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
L_05DBBA:;
    (void)rc_sub_f(&cpsr, r1, 0x1Du, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DBC6;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r1 = _v; }
L_05DBC0:;
    (void)rc_sub_f(&cpsr, r1, 0xA3u, 0u);
    if (rc_cond(cpsr, 0u)) { r5 = 0x2u; }
L_05DBC6:;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DC4A;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r0 = _v; }
    r1 = 0x1000u;
    rc_wr32((r4 + 0x55Cu), r0);
    r6 = (r10) + (0x200u);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r0 = _v; }
    r2 = (r4) + (0x514u);
    rc_wr32((r4 + 0x560u), r0);
    r3 = (r4) + (0x568u);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r0 = _v; }
    rc_wr32((r4 + 0x564u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    rc_wr32((r4 + 0x550u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    rc_wr32((r4 + 0x554u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0x558u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x574u), r0);
    rc_wr32((r4 + 0x578u), r1);
    r1 = (r10) + (0x240u);
    rc_wr32((r4 + 0x57Cu), r0);
    r0 = (r4) + (0x574u);
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x05DC2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A2F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05DC8C;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E78A;
    r4 = (r10) + (0x480u);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r4;
    goto L_05DC96;
L_05DC4A:;
    r1 = 0x1284u;
    r2 = 0x1280u;
    { uint32_t _v = rc_rd32((r10 + r2)); r2 = _v; }
    r3 = (r10) + (0x1280u);
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x9u, 0u);
    rc_wr32((sp + 0x38u), r3);
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_05DCA8;
    r1 = 0x1E0Cu;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DCA6;
    r0 = 0x2E64u;
    rc_wr32((sp + 0x2Cu), r5);
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x44u), r4);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((sp + 0x68u), r0);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r6 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    goto L_05DD46;
L_05DC8C:;
    r4 = (r10) + (0x480u);
    r1 = 0x400u;
    r0 = r4;
L_05DC96:;
    lr = slide + 0x05DC9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x05DCA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_05E78A;
L_05DCA6:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_05DCA8:;
    r3 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DCE8;
    r3 = 0x6667u;
    r6 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r3 = (r3 & 0xFFFFu) | 0x66660000u;
    r9 = r5;
    r3 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r3) ) >> 32);
    r5 = (uint32_t)((int32_t)(r3) >> 2u); cpsr = rc_set_nz(cpsr, r5);
    r3 = (r5) + (((r3) >> 31u));
    r5 = (r3) + (((r3) << 2u));
    r6 = (r6) - (((r5) << 1u));
    if (r6 == 0u) goto L_05DCF8;
    r0 = 0x2E64u;
    rc_wr32((sp + 0x44u), r4);
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x32u, 0u);
    r5 = r9;
    if (rc_cond(cpsr, 0u)) { r0 = (r0) + (0x18u); }
    goto L_05DD0E;
L_05DCE8:;
    r0 = 0x2E64u;
    rc_wr32((sp + 0x44u), r4);
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r0 = (r0) + (((r1) << 2u));
    goto L_05DD0E;
L_05DCF8:;
    r6 = 0x2E64u;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    r5 = r9;
    rc_wr32((sp + 0x44u), r4);
    r0 = (r6) + (((r3) << 2u));
    if (rc_cond(cpsr, 0u)) { r0 = (r0) + (0x18u); }
L_05DD0E:;
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    r0 = (r6) - (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_05DD40;
    r2 = 0x1284u;
    rc_wr32((sp + 0x2Cu), r5);
    r2 = (r2) + (r10);
    (void)rc_sub_f(&cpsr, r1, 0x6u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05DD50;
    rc_wr32((sp + 0x68u), r3);
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DD64;
    r1 = 0x1358u;
    { uint32_t _v = rc_rd8((r10 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 0u)) { r6 = r0; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    goto L_05DD66;
L_05DD40:;
    r6 = r0;
    rc_wr32((sp + 0x68u), r3);
    rc_wr32((sp + 0x2Cu), r5);
L_05DD46:;
    r0 = 0x1284u;
    r8 = (r10) + (r0);
    goto L_05DD68;
L_05DD50:;
    r1 = 0x1358u;
    rc_wr32((sp + 0x68u), r3);
    { uint32_t _v = rc_rd8((r10 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = (r6) + (0x1u); }
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
L_05DD64:;
    r6 = r0;
L_05DD66:;
    r8 = r2;
L_05DD68:;
    r5 = 0x2FF4u;
    r11 = (r10) + (0x480u);
    { uint32_t _v = rc_rd32((r10 + r5)); r0 = _v; }
    rc_wr32((sp + 0x18u), r8);
    rc_wr32((sp + 0x34u), r11);
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r4 = _v; }
    r1 = (r0) - (0x1000u);
    r0 = r11;
    lr = slide + 0x05DD91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = (r10) + (0x4C0u);
    rc_wr32((sp + 0x24u), r0);
    lr = slide + 0x05DDABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r10 + 0xC9Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r10 + 0xCA0u), r1);
    r1 = r11;
    rc_wr32((r10 + 0xCA4u), r0);
    r0 = (r10) + (0xC9Cu);
    rc_wr32((sp + 0x3Cu), r0);
    lr = slide + 0x05DDD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) ^ (((uint32_t)((int32_t)(r4) >> 31u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC9Cu)); r1 = _v; }
    r3 = (r0) + (((r0) << 1u));
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r3) << 2u));
    { uint32_t _v = rc_rd32((r9 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE3C;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r5 = _v; }
    r2 = (r9) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE3C;
    r4 = (r3) << 2u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r10 + 0xCA4u)); r3 = _v; }
    r4 = (r4) | (0x3u);
    { uint32_t _v = rc_rd32((r9 + ((r4) << 2u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE3C;
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r1, r4, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r2 + 0x10u)); r4 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r5, r4, 0u); }
    if (rc_cond(cpsr, 10u)) goto L_05DE3C;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DEA4;
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05DE40;
    goto L_05DEA4;
L_05DE2A:;
    r1 = (r2) & ~(0x1000u);
    rc_wr32((r10 + 0x78u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x284u), r1);
    goto L_05DBC6;
L_05DE3A:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
L_05DE3C:;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DEA4;
L_05DE40:;
    r5 = (r6) + (((r6) << 1u));
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r5) << 2u));
    { uint32_t _v = rc_rd32((r9 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE3A;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r3 = _v; }
    r2 = (r9) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE3A;
    r4 = (r5) << 2u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r10 + 0xCA4u)); r5 = _v; }
    r4 = (r4) | (0x3u);
    { uint32_t _v = rc_rd32((r9 + ((r4) << 2u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r5, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE3A;
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r1, r4, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05DE3A;
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r2 + 0x14u)); r2 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r5, r2, 0u); }
    if (rc_cond(cpsr, 10u)) goto L_05DE3A;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05DE9E;
    { uint32_t _v = rc_rd32((r10 + 0x78u)); r1 = _v; }
    r1 = (r1) | (0x4000u);
    rc_wr32((r10 + 0x78u), r1);
L_05DE9E:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    rc_wr32((r1 + 0x284u), r6);
L_05DEA4:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05DEE4;
    (void)rc_sub_f(&cpsr, r1, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DEF8;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05DEF8;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r6 = 0x11D0u;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x178u)); r2 = _v; }
    r2 = (r3) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x200u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (r2));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r10 + 0x78u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { r2 = (r2) | (0x4000u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r10 + 0x78u), r2); }
    goto L_05DEF8;
L_05DEE4:;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    if (r2 != 0u) goto L_05DEF8;
    r2 = 0x1E0Cu;
    { uint32_t _v = rc_rd32((r10 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E0FE;
L_05DEF8:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_05DEFA:;
    r6 = (r9) + (((r0) << 2u));
    r2 = 0x2E5Cu;
    { uint32_t _v = rc_rd32((r10 + r2)); r2 = _v; }
    r3 = 0x2E60u;
    { uint32_t _v = rc_rd32((r6 + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x18u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    rc_wr32((sp + 0x30u), r0);
    { uint32_t _v = rc_rd32((r10 + r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x1Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x24u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x2Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r5) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r6) << 2u))); r3 = _v; }
    rc_wr32((sp + 0x58u), r3);
    if (rc_cond(cpsr, 1u)) goto L_05DF46;
    r1 = 0x2118u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x43u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05DF46;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x40u), r4);
    rc_wr32((sp + 0x5Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    goto L_05DF98;
L_05DF46:;
    r1 = r0;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x0u; }
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    rc_wr32((sp + 0x5Cu), r1);
    if (rc_cond(cpsr, 8u)) goto L_05E062;
    rc_wr32((sp + 0x40u), r4);
    if (r0 == 0u) goto L_05DF98;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r0 = _v; }
    if (r0 == 0u) goto L_05DF98;
    { uint32_t _v = rc_rd32((r8 + 0x2BCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05E124;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    rc_wr32((sp + 0x54u), r2);
    { uint32_t _v = rc_rd32((r3 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    rc_wr32((sp + 0x68u), r9);
    lr = (r2) + (((r1) << 12u));
    rc_wr32((r8 + 0x52Cu), lr);
    { uint32_t _v = rc_rd32((r3 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    r11 = (r2) + (((r1) << 12u));
    rc_wr32((r8 + 0x530u), r11);
    { uint32_t _v = rc_rd32((r3 + 0x14u)); r1 = _v; }
    goto L_05E15A;
L_05DF98:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r4 = _v; }
    r11 = r8;
    { uint32_t _v = rc_rd32((r4 + 0x34u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E0C2;
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r8 = _v; }
    r0 = (r1) + (0x28000u);
    (void)rc_sub_f(&cpsr, r0, r8, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05DFCA;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E0CE;
    if (r0 != 0u) goto L_05DFCA;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x25u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E0CE;
L_05DFCA:;
    rc_wr32((sp + 0x14u), r10);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r0 = (r0) - (r10);
    rc_wr32((sp + 0x50u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r1 = _v; }
    rc_wr32((sp + 0x54u), r2);
    r2 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x60u), r1);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x68u), r9);
    r1 = (r1) * (r1) + (r2);
    r2 = 0x851Fu;
    r2 = (r2 & 0xFFFFu) | 0x51EB0000u;
    rc_wr32((sp + 0x64u), r3);
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r2); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((r2) >> 10u));
    rc_wr32((sp + 0x4Cu), r1);
    lr = slide + 0x05E013u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r1 = _v; }
    r1 = (r0) + (((r1) << 12u));
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    rc_wr32((r11 + 0x52Cu), r1);
    rc_wr32((sp + 0x48u), r1);
    r0 = (r0) - (r8);
    { uint32_t _v = rc_rd32((r5 + 0x118u)); r1 = _v; }
    r0 = (r0) + (r1);
    { uint32_t _v = rc_rd32((r4 + 0x118u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r4 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    r1 = r4;
    lr = slide + 0x05E041u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x10u)); r1 = _v; }
    r0 = (r0) + (r8);
    r8 = r11;
    r11 = (r0) + (((r1) << 12u));
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r1 = r4;
    rc_wr32((r8 + 0x530u), r11);
    lr = slide + 0x05E057u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x48u)); lr = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r1 = _v; }
    r0 = (r0) + (r2);
    goto L_05E15E;
L_05E062:;
    rc_wr32((sp + 0x40u), r4);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    rc_wr32((sp + 0x68u), r9);
    rc_wr32((sp + 0x54u), r2);
    if (rc_cond(cpsr, 1u)) goto L_05E0B4;
    r5 = 0x2E68u;
    { uint32_t _v = rc_rd32((r10 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r10 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r10 + 0xCACu), r1);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    rc_wr32((r10 + 0xCB0u), r0);
    r0 = (r10) + (0xCA8u);
    lr = slide + 0x05E097u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0xCA8u)); lr = _v; }
    rc_wr32((r8 + 0x52Cu), lr);
    { uint32_t _v = rc_rd32((r10 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r11 = _v; }
    rc_wr32((r8 + 0x530u), r11);
    { uint32_t _v = rc_rd32((r10 + 0xCB0u)); r12 = _v; }
    goto L_05E162;
L_05E0B4:;
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); lr = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x530u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x534u)); r12 = _v; }
    goto L_05E166;
L_05E0C2:;
    rc_wr32((sp + 0x68u), r9);
    rc_wr32((sp + 0x54u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r8 = _v; }
    goto L_05E0D4;
L_05E0CE:;
    rc_wr32((sp + 0x68u), r9);
    rc_wr32((sp + 0x54u), r2);
L_05E0D4:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r0 = _v; }
    lr = (r1) + (((r0) << 12u));
    rc_wr32((r11 + 0x52Cu), lr);
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r0 = _v; }
    r0 = (r8) + (((r0) << 12u));
    r8 = r11;
    rc_wr32((r8 + 0x530u), r0);
    r11 = r0;
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    r12 = (r1) + (((r0) << 12u));
    goto L_05E162;
L_05E0FE:;
    r2 = 0x1DB8u;
    { uint32_t _v = rc_rd32((r10 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05EC60;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r6 + 0x2A5u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_05EEA8;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r6 + 0x284u), r4);
    goto L_05DEFA;
L_05E124:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r5 = _v; }
    rc_wr32((sp + 0x54u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x664u)); r3 = _v; }
    rc_wr32((sp + 0x68u), r9);
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05EE62;
    lr = (r2) + (((r1) << 12u));
    rc_wr32((r8 + 0x52Cu), lr);
    { uint32_t _v = rc_rd32((r5 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x118u)); r3 = _v; }
    r2 = (r2) + (r3);
    r11 = (r2) + (((r1) << 12u));
    rc_wr32((r8 + 0x530u), r11);
    { uint32_t _v = rc_rd32((r5 + 0x14u)); r1 = _v; }
L_05E15A:;
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
L_05E15E:;
    r12 = (r0) + (((r1) << 12u));
L_05E162:;
    rc_wr32((r8 + 0x534u), r12);
L_05E166:;
    r1 = (r8) + (0x534u);
    r9 = 0x2E14u;
    { uint32_t _v = rc_rd32((r8 + 0x55Cu)); r6 = _v; }
    r0 = (r8) + (0x530u);
    rc_wr32((sp + 0x50u), r1);
    { uint32_t _v = rc_rd32((r10 + r9)); r1 = _v; }
    rc_wr32((sp + 0x28u), r0);
    r0 = (r8) + (0x52Cu);
    rc_wr32((sp + 0x4Cu), r0);
    if (r1 == 0u) goto L_05E196;
    { uint32_t _v = rc_rd32((r8 + 0x560u)); r1 = _v; }
    r5 = lr;
    { uint32_t _v = rc_rd32((r8 + 0x564u)); r4 = _v; }
    r2 = r11;
    r3 = r12;
    goto L_05E1B6;
L_05E196:;
    r2 = (lr) - (r6);
    { uint32_t _v = rc_rd32((r8 + 0x564u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x560u)); r1 = _v; }
    r5 = (r6) + (((uint32_t)((int32_t)(r2) >> 3u)));
    r2 = (r12) - (r4);
    r3 = (r4) + (((uint32_t)((int32_t)(r2) >> 3u)));
    r2 = (r11) - (r1);
    r2 = (r1) + (((uint32_t)((int32_t)(r2) >> 3u)));
L_05E1B6:;
    r0 = rc_sub_f(&cpsr, r5, r6, 0u);
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    rc_wr32((r8 + 0x568u), r5);
    r0 = (uint32_t)((int32_t)(r0) >> 8u); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 8u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x56Cu), r2);
    rc_wr32((r8 + 0x570u), r3);
    r0 = (r1) * (r1) + (r0);
    r1 = rc_sub_f(&cpsr, r3, r4, 0u);
    r1 = (uint32_t)((int32_t)(r1) >> 8u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1) + (r0);
    (void)rc_sub_f(&cpsr, r1, 0x3Fu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05E1F4;
    rc_wr32((r8 + 0x568u), r6);
    r5 = r6;
    { uint32_t _v = rc_rd32((r8 + 0x560u)); r2 = _v; }
    rc_wr32((r8 + 0x56Cu), r2);
    { uint32_t _v = rc_rd32((r8 + 0x564u)); r3 = _v; }
    rc_wr32((r8 + 0x570u), r3);
    goto L_05E21E;
L_05E1F4:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x100000u, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x1u; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r1 = _v; }
    r0 = (r0) & (r1); cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E21E;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r3 = r12;
    r2 = r11;
    r5 = lr;
    rc_wr32((r10 + 0xD70u), r0);
    rc_wr32((r8 + 0x568u), lr);
    rc_wr32((r8 + 0x56Cu), r11);
    rc_wr32((r8 + 0x570u), r12);
L_05E21E:;
    rc_wr32((r8 + 0x55Cu), r5);
    r0 = (r10) + (r9);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    rc_wr32((r8 + 0x560u), r2);
    rc_wr32((sp + 0x1Cu), r0);
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    rc_wr32((r8 + 0x564u), r3);
    if (rc_cond(cpsr, 0u)) goto L_05E248;
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    if (rc_cond(cpsr, 0u)) { r0 = (r2) + (0x10000u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r8 + 0x56Cu), r0); }
    goto L_05E254;
L_05E248:;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    r0 = (r2) + (0x10000u);
    rc_wr32((r8 + 0x56Cu), r0);
L_05E254:;
    { uint32_t _v = rc_rd32((r10 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    rc_wr32((r10 + 0xCA8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r10 + 0xCACu), r1);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    rc_wr32((r10 + 0xCB0u), r0);
    r0 = (r10) + (0xCA8u);
    rc_wr32((sp + 0x20u), r0);
    lr = slide + 0x05E27Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCA8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCB0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x550u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x558u)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r3, 0u);
    r1 = rc_sub_f(&cpsr, r2, r6, 0u);
    lr = slide + 0x05E297u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    r12 = (r0) + (0x800u);
    if (r3 == 0u) goto L_05E2DA;
    r0 = rc_sub_f(&cpsr, r3, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05E3A2;
    r0 = rc_sub_f(&cpsr, r3, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xBu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05E7C4;
    switch (r0) { case 0u: goto L_05E2CA; case 1u: goto L_05E2CA; case 2u: goto L_05E7C4; case 3u: goto L_05E7C4; case 4u: goto L_05E7C4; case 5u: goto L_05E7E6; case 6u: goto L_05E7C4; case 7u: goto L_05E7C4; case 8u: goto L_05E978; case 9u: goto L_05E9B4; case 10u: goto L_05E7C4; case 11u: goto L_05EA10; default: break; }
L_05E2CA:;
    r1 = r8;
    r1 = (r1 + 0x34u); r0 = rc_rd32(r1);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E3A2;
    rc_wr32((sp + 0x10u), r1);
    r2 = 0xE1u; cpsr = rc_set_nz(cpsr, r2);
    goto L_05E9BE;
L_05E2DA:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x54u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05E390;
    r6 = r3;
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    r3 = r6;
    if (rc_cond(cpsr, 10u)) goto L_05E390;
    r6 = r3;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    r3 = r6;
    if (rc_cond(cpsr, 13u)) goto L_05E390;
    r6 = r3;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    r3 = r6;
    if (rc_cond(cpsr, 13u)) goto L_05E390;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05EFA8;
    { uint32_t _v = rc_rd32((r3 + 0x514u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r4 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r5, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x51Cu)); r3 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 6u); cpsr = rc_set_nz(cpsr, r2);
    r0 = rc_sub_f(&cpsr, r0, r4, 0u);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    r0 = (uint32_t)((int32_t)(r0) >> 6u); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 6u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x40u), r11);
    r0 = (r0) * (r0) + (r2);
    rc_wr32((sp + 0x14u), r10);
    r0 = (r1) * (r1) + (r0);
    r1 = 0x1000u;
    rc_wr32((sp + 0x50u), r1);
    (void)rc_sub_f(&cpsr, r0, 0x640000u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05EFB6;
    r1 = 0x4DD3u;
    r0 = (r0) - (0x640000u);
    r1 = (r1 & 0xFFFFu) | 0x10620000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 6u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    r1 = 0x1000u;
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 5u)));
    rc_wr32((sp + 0x50u), r0);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05EFB6;
    { uint32_t _v = rc_rd32((r8 + 0x660u)); r0 = _v; }
    r4 = r12;
    lr = slide + 0x05E385u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r12 = r4;
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    goto L_05EFB4;
L_05E390:;
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r0 = _v; }
    rc_wr32((r8 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x554u)); r0 = _v; }
    rc_wr32((r8 + 0x530u), r0);
    goto L_05E52C;
L_05E3A2:;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E41A;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r0 = _v; }
    rc_wr32((sp + 0x40u), r11);
    rc_wr32((sp + 0x44u), r8);
    if (r0 == 0u) goto L_05E422;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r1 = _v; }
    r8 = r10;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r4 = _v; }
    r2 = rc_sub_f(&cpsr, r5, r2, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r3 = rc_sub_f(&cpsr, r4, r3, 0u);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r1 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 6u); cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r5 = _v; }
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r3 = (uint32_t)((int32_t)(r3) >> 6u); cpsr = rc_set_nz(cpsr, r3);
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    r1 = 0x1000u;
    r2 = (r3) * (r3) + (r2);
    r0 = (uint32_t)((int32_t)(r0) >> 6u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x48u), r1);
    r0 = (r0) * (r0) + (r2);
    (void)rc_sub_f(&cpsr, r0, 0x640000u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05E42C;
    r1 = 0x4DD3u;
    r0 = (r0) - (0x640000u);
    r1 = (r1 & 0xFFFFu) | 0x10620000u;
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r1 = (uint32_t)((int32_t)(r0) >> 7u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) + (((r0) >> 31u));
    r1 = 0x1000u;
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 5u)));
    rc_wr32((sp + 0x48u), r0);
    goto L_05E42C;
L_05E41A:;
    rc_wr32((sp + 0x40u), r11);
    rc_wr32((sp + 0x44u), r8);
L_05E422:;
    r0 = 0x1000u;
    r8 = r10;
    rc_wr32((sp + 0x48u), r0);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r5 = _v; }
L_05E42C:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x60u), r0);
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x64u), r0);
    r0 = ~(0x3u);
    rc_wr32((sp + 0x5Cu), r0);
    goto L_05E44E;
L_05E43C:;
    r12 = r10;
    r6 = (r6) ^ (0x1u);
    r1 = rc_sub_f(&cpsr, r1, 0x4u, 0u);
    rc_wr32((sp + 0x64u), r4);
    r12 = (r12) + (lr);
    rc_wr32((sp + 0x60u), r6);
    rc_wr32((sp + 0x5Cu), r1);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r5 = _v; }
L_05E44E:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r10 = r12;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r4); r6 = (uint32_t)_p; r11 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r8 + 0xCA8u)); r0 = _v; }
    rc_wr32((sp + 0x68u), r0);
    r0 = r12;
    lr = slide + 0x05E465u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint64_t _p = (uint64_t)(r6) * (uint64_t)(r0); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r3 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r2 = (r6) * (r3) + (r2);
    r0 = (r11) * (r0) + (r2);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r11 = _v; }
    r0 = (r1) | (((r0) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r11), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xCB0u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r4); r6 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = r10;
    lr = slide + 0x05E495u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint64_t _p = (uint64_t)(r6) * (uint64_t)(r0); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r3 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r2 = (r6) * (r3) + (r2);
    r0 = (r4) * (r0) + (r2);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((sp + 0x64u)); r4 = _v; }
    r0 = (r1) | (((r0) << 20u));
    r12 = (r0) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    rc_wr32((r0), r12);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r1 = r0;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    lr = r0;
    if (rc_cond(cpsr, 1u)) { lr = r4; }
    { uint32_t _v = rc_rd32((sp + 0x54u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r11)); r6 = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r5 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    r2 = rc_sub_f(&cpsr, r6, r2, 0u);
    r6 = r1;
    r1 = r0;
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05E4EC;
    { uint32_t _v = rc_rd32((r5 + 0x14u)); r3 = _v; }
    r9 = (r12) - (r3);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r9, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05E4EC;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05E4F4;
L_05E4EC:;
    (void)rc_sub_f(&cpsr, r4, 0xC00u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05E43C;
    goto L_05E500;
L_05E4F4:;
    (void)rc_sub_f(&cpsr, r4, 0xC00u, 0u);
    if (rc_cond(cpsr, 11u)) { { uint32_t _v = rc_rd32((r5 + 0xCu)); r2 = _v; } }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r2, r9, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_05E43C;
L_05E500:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0xC00u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r10 = r8;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x56Cu)); r1 = _v; }
    r8 = r2;
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r2 + 0x530u), r0);
L_05E51A:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_05E534;
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r0 = _v; }
    rc_wr32((r8 + 0x52Cu), r0);
L_05E52C:;
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r0 = _v; }
    rc_wr32((r8 + 0x534u), r0);
L_05E534:;
    { uint32_t _v = rc_rd32((r8 + 0x518u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r8 + 0x530u)); r2 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_05E546;
    r0 = (r2) + (0x18000u);
    goto L_05E560;
L_05E546:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x25u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E55C;
    { uint32_t _v = rc_rd8((r10 + 0x79u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    r0 = r2;
    if (rc_cond(cpsr, 0u)) goto L_05E564;
L_05E55C:;
    r0 = (r2) + (0x28000u);
L_05E560:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r6 = _v; }
    rc_wr32((r6), r0);
L_05E564:;
    (void)rc_sub_f(&cpsr, r11, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E584;
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E57A;
    r6 = r3;
    { uint32_t _v = rc_rd32((r10 + 0xD70u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    r3 = r6;
    if (rc_cond(cpsr, 1u)) goto L_05E584;
L_05E57A:;
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r1 = _v; }
    rc_wr32((r8 + 0x514u), r1);
    goto L_05E61A;
L_05E584:;
    (void)rc_sub_f(&cpsr, r3, 0xBu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E5B8;
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 4u)));
    rc_wr32((r8 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x554u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 4u)));
    rc_wr32((r8 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x534u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r3 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r3, 0u);
    r2 = (r3) + (((uint32_t)((int32_t)(r2) >> 4u)));
    goto L_05E622;
L_05E5B8:;
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x28000u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05E5F6;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    if (r1 != 0u) goto L_05E5F6;
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    rc_wr32((r8 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x554u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 3u)));
    rc_wr32((r8 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x534u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r3 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r3, 0u);
    r2 = (r3) + (((uint32_t)((int32_t)(r2) >> 3u)));
    goto L_05E622;
L_05E5F6:;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r1, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_05E794;
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r1 = _v; }
    rc_wr32((r8 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x554u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 1u)));
L_05E61A:;
    rc_wr32((r8 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x534u)); r2 = _v; }
L_05E622:;
    rc_wr32((r8 + 0x51Cu), r2);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r10 + 0xD70u), r4);
    rc_wr32((r8 + 0x550u), r1);
    rc_wr32((r8 + 0x554u), r0);
    rc_wr32((r8 + 0x558u), r2);
    rc_wr32((r10 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    rc_wr32((r10 + 0xCA0u), r4);
    rc_wr32((r10 + 0xCA4u), r2);
    lr = slide + 0x05E64Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0xC9Cu)); r0 = _v; }
    r9 = (r8) + (0x574u);
    rc_wr32((r8 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r10 + 0xCA4u)); r0 = _v; }
    rc_wr32((r8 + 0x51Cu), r0);
    r0 = 0x1000u;
    rc_wr32((r8 + 0x574u), r4);
    rc_wr32((r8 + 0x578u), r0);
    rc_wr32((r8 + 0x57Cu), r4);
    { uint32_t _v = rc_rd32((r8 + 0x568u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x56Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x570u)); r1 = _v; }
    rc_wr32((r10 + 0xC9Cu), r0);
    rc_wr32((r10 + 0xCA0u), r3);
    rc_wr32((r10 + 0xCA4u), r1);
    { uint32_t _v = rc_rd32((r10 + 0xC64u)); r6 = _v; }
    if (r6 == 0u) goto L_05E696;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r6, r5, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E6A6;
L_05E696:;
    { uint32_t _v = rc_rd32((r8 + 0x670u)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    r3 = (r3) - (((r6) << 12u));
    rc_wr32((r10 + 0xCA0u), r3);
    goto L_05E6DE;
L_05E6A6:;
    { uint32_t _v = rc_rd32((r8 + 0x670u)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    r3 = (r3) - (((r6) << 13u));
    { uint32_t _v = rc_rd32((sp + 0x38u)); r6 = _v; }
    rc_wr32((r10 + 0xCA0u), r3);
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E6D0;
    r6 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E6DE;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x13u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E6DE;
L_05E6D0:;
    (void)rc_sub_f(&cpsr, r3, 0xA000u, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = 0xA000u; }
    if (rc_cond(cpsr, 11u)) { rc_wr32((r10 + 0xCA0u), r3); }
L_05E6DE:;
    r4 = 0x2E0Cu;
    { uint32_t _v = rc_rd32((r10 + r4)); r6 = _v; }
    r0 = (r0) + (r6);
    rc_wr32((r10 + 0xC9Cu), r0);
    r0 = rc_add_f(&cpsr, r3, r6, 0u);
    rc_wr32((r10 + 0xCA0u), r0);
    r1 = (r1) + (r6);
    rc_wr32((r10 + 0xCA4u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x518u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x51Cu)); r3 = _v; }
    r1 = (r1) + (r6);
    rc_wr32((r10 + 0xCA8u), r1);
    r1 = rc_add_f(&cpsr, r6, r0, 0u);
    rc_wr32((r10 + 0xCACu), r1);
    r1 = rc_add_f(&cpsr, r3, r6, 0u);
    r6 = (r10) + (0x200u);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    rc_wr32((r10 + 0xCB0u), r1);
    r1 = (r10) + (0x240u);
    r0 = r6;
    rc_wr32((sp), r9);
    lr = slide + 0x05E72Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A2F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + r4), r0);
    { uint32_t _v = rc_rd32((r10 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05E74A;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05E75E;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r4 = _v; }
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r4;
    goto L_05E752;
L_05E74A:;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r4 = _v; }
    r1 = 0x400u;
    r0 = r4;
L_05E752:;
    lr = slide + 0x05E757u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x05E75Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05E75E:;
    r0 = 0x223Cu;
    { uint32_t _v = rc_rd32((r10 + r0)); r1 = _v; }
    if (r1 == 0u) goto L_05E776;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r10; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x05E777u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E9C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_05E776:;
    { uint32_t _v = rc_rd32((r8 + 0x670u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05E78A;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    if (r1 != 0u) goto L_05E78A;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r8 + 0x670u), r0);
L_05E78A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x6Cu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_05E794:;
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 2u)));
    rc_wr32((r8 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x554u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 2u)));
    rc_wr32((r8 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x534u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r3 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r3, 0u);
    r2 = (r3) + (((uint32_t)((int32_t)(r2) >> 2u)));
    goto L_05E622;
L_05E7C4:;
    r0 = 0x2E6Cu;
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    rc_wr32((r2), r1);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    rc_wr32((r2), r1);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r1), r0);
    goto L_05E534;
L_05E7E6:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r0 = r12;
    rc_wr32((sp + 0x14u), r10);
    r4 = r12;
    rc_wr32((sp + 0x40u), r11);
    { uint32_t _v = rc_rd32((r6)); r10 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x568u)); r5 = _v; }
    lr = slide + 0x05E801u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r10) + (r5);
    r10 = r4;
    rc_wr32((r8 + 0x52Cu), r0);
    r0 = r4;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x570u)); r5 = _v; }
    lr = slide + 0x05E817u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r6) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r3 = _v; }
    r5 = 0xFFFFFFFFu;
    r9 = r8;
    rc_wr32((r8 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r6 = _v; }
    r8 = 0x1u;
    { uint32_t _v = rc_rd32((r3 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x14u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r6, r1, 0u);
    { uint32_t _v = rc_rd32((r3 + 0x18u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r1 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r1)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r1 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    (void)rc_sub_f(&cpsr, r1, r3, 0u);
    if (rc_cond(cpsr, 8u)) { r2 = 0x1u; }
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r0 = r2; }
    r2 = (r6) ^ (r4);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r1 = (r1) ^ (r3);
    if (rc_cond(cpsr, 1u)) { r5 = 0x0u; }
    r1 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r1);
    if (rc_cond(cpsr, 0u)) { r5 = r1; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r0 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x60u), r5);
    if (rc_cond(cpsr, 1u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r1; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    rc_wr32((sp + 0x5Cu), r0);
    if (rc_cond(cpsr, 0u)) goto L_05E95C;
    r0 = r10;
    r4 = 0xFFFFFFFFu;
    r12 = 0x1u;
L_05E88E:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r11 = _v; }
    r10 = r9;
    rc_wr32((sp + 0x68u), r4);
    r5 = r0;
    rc_wr32((sp + 0x64u), r12);
    { uint32_t _v = rc_rd32((r11)); r4 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x568u)); r6 = _v; }
    lr = slide + 0x05E8A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r4) + (r6);
    rc_wr32((r10 + 0x52Cu), r0);
    r0 = r5;
    { uint32_t _v = rc_rd32((r11 + 0x8u)); r4 = _v; }
    r11 = r5;
    { uint32_t _v = rc_rd32((r10 + 0x570u)); r6 = _v; }
    lr = slide + 0x05E8C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r4) + (r6);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r3 = _v; }
    r5 = 0xFFFFFFFFu;
    r9 = r10;
    rc_wr32((r10 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r3 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x52Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x14u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r6, r1, 0u);
    { uint32_t _v = rc_rd32((r3 + 0x18u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r1 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r1)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r1 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    (void)rc_sub_f(&cpsr, r1, r3, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 8u)) { r2 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r2 = r0; }
    r6 = (r6) ^ (r4); cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r1 = (r1) ^ (r3);
    if (rc_cond(cpsr, 1u)) { r5 = 0x0u; }
    r3 = (r1) | (r6); cpsr = rc_set_nz(cpsr, r3);
    r1 = 0xFFFFFFFFu;
    if (rc_cond(cpsr, 0u)) { r5 = r3; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = r3; }
    { uint32_t _v = rc_rd32((sp + 0x68u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x64u)); r3 = _v; }
    r2 = r0;
    cpsr = rc_set_nz(cpsr, (r3) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r2 = r8; }
    r8 = (r8) + (0x2u);
    r4 = r0;
    r12 = r3;
    (void)rc_sub_f(&cpsr, r8, 0x800u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05E95C;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    r3 = (r0) ^ (r1);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r6 = (r0) ^ (r5);
    r3 = (r3) | (r6); cpsr = rc_set_nz(cpsr, r3);
    if (rc_cond(cpsr, 1u)) goto L_05E95C;
    r0 = r11;
    r4 = rc_sub_f(&cpsr, r4, 0x2u, 0u);
    r0 = (r0) + (r2);
    r12 = (r12) ^ (0x1u);
    r1 = (r1) | (r5); cpsr = rc_set_nz(cpsr, r1);
    if (rc_cond(cpsr, 1u)) goto L_05E88E;
L_05E95C:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x800u, 0u);
    { uint32_t _v = rc_rd32((r9 + 0x56Cu)); r1 = _v; }
    r8 = r9;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r9 + 0x530u), r0);
    goto L_05E51A;
L_05E978:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    r1 = 0x2124u;
    { uint32_t _v = rc_rd32((r10 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x598u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    r2 = (r2) | (0xC1u);
    rc_wr32((sp + 0x68u), r2);
    (void)rc_sub_f(&cpsr, r4, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05EC6C;
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x5A0u)); r3 = _v; }
    rc_wr32((sp + 0x40u), r11);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05EC74;
    { uint32_t _v = rc_rd32((r8 + 0x630u)); r5 = _v; }
    rc_wr32((sp + 0x44u), r8);
    goto L_05ECC6;
L_05E9B4:;
    r1 = r8;
    r2 = 0xF9u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 + 0x34u); r0 = rc_rd32(r1);
    rc_wr32((sp + 0x10u), r1);
L_05E9BE:;
    { uint32_t _v = rc_rd32((r8 + 0x664u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05EA68;
    { uint32_t _v = rc_rd32((r0 + 0x654u)); r0 = _v; }
    rc_wr32((sp + 0x64u), r2);
    r2 = 0xF801u;
    r0 = (r0) + (0x800u);
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    r1 = (r12) - (r0);
    (void)rc_sub_f(&cpsr, r1, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r1 = (r1) - (0x1000u); }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r1 = (r1) + (0x1000u); }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r1 = (r1) + (0x1000u); }
    r5 = (r0) + (((uint32_t)((int32_t)(r1) >> 4u)));
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r5 = (r5) - (0x1000u); }
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r5 = (r5) - (0x1000u); }
    goto L_05EAC8;
L_05EA10:;
    r0 = 0x1DB8u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05E534;
    r1 = 0x98F4u;
    r4 = r3;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    r1 = (r1) + ((slide + 0x05EA2Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 3u))); r0 = _v; }
    r6 = (r0) + (0xC00u);
    r0 = r6;
    lr = slide + 0x05EA3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2BCu;
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r0 = (r1) + (((r0) << 12u));
    rc_wr32((r8 + 0x530u), r0);
    r0 = r6;
    lr = slide + 0x05EA5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2BCu;
    r3 = r4;
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x534u), r0);
    goto L_05E534;
L_05EA68:;
    { uint32_t _v = rc_rd32((r10 + 0xC5Cu)); r1 = _v; }
    r6 = r3;
    rc_wr32((sp + 0x64u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x568u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x570u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    r1 = rc_sub_f(&cpsr, r3, r2, 0u);
    lr = slide + 0x05EA89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x630u)); r1 = _v; }
    r2 = 0xF000u;
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    r0 = (r0) + (r1);
    r3 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r3 = (r2) - (r0); }
    r0 = 0xF801u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = (r3) + (0x1000u); }
    r5 = (r1) + (((uint32_t)((int32_t)(r3) >> 5u)));
    r3 = r6;
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r5 = (r5) - (0x1000u); }
    (void)rc_sub_f(&cpsr, r5, r0, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (r5) + (0x1000u); }
L_05EAC8:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x530u), r0);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r2 = _v; }
    r1 = (r8) + (0x52Cu);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x68u), r1);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05EB00;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05EBAA;
    r4 = r6;
    r6 = r2;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x9u, 0u);
    r2 = r6;
    r6 = r4;
    if (rc_cond(cpsr, 1u)) goto L_05EBAA;
L_05EB00:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    rc_wr32((sp + 0x5Cu), r6);
    rc_wr32((sp + 0x4Cu), r2);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r4 = _v; }
    r0 = r5;
    rc_wr32((sp + 0x30u), r3);
    rc_wr32((sp + 0x40u), r11);
    rc_wr32((sp + 0x44u), r8);
    rc_wr32((sp + 0x14u), r10);
    lr = slide + 0x05EB21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r6) + (r4);
    r4 = r5;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r8 = (r4) + (0x400u);
    rc_wr32((sp + 0x60u), r4);
    rc_wr32((sp + 0x48u), r0);
    r0 = r8;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r11 = _v; }
    lr = slide + 0x05EB3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    r0 = (r0) * (r11) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    rc_wr32((r11), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) + (0x8000u);
    rc_wr32((r5), r0);
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    rc_wr32((sp + 0x48u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r10 = _v; }
    r0 = r4;
    lr = slide + 0x05EB65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r4 = _v; }
    r10 = (r0) * (r1) + (r10);
    r0 = r8;
    lr = slide + 0x05EB73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r4) + (r10);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x64u)); r6 = _v; }
    r3 = r11;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    r6 = (r6) | (0x8u);
    r8 = 0xFA00u;
    rc_wr32((r1), r0);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    r1 = (r1) + (((r1) << 1u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4Cu), r1);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r1 = (r1) + (((r1) << 1u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x48u), r1);
    r1 = 0x6040u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((sp + 0x58u), r1);
    goto L_05F3B6;
L_05EBAA:;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05EBC6;
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05EEDA;
    r4 = r6;
    r6 = r2;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x13u, 0u);
    r2 = r6;
    r6 = r4;
    if (rc_cond(cpsr, 1u)) goto L_05EEDA;
L_05EBC6:;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
    r1 = r6;
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    r6 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r6);
    r0 = (r0) | (0x8u);
    rc_wr32((sp + 0x64u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x2BCu)); r0 = _v; }
    rc_wr32((sp + 0x30u), r3);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05F13E;
    r4 = r10;
    rc_wr32((sp + 0x40u), r11);
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    r11 = r2;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r10 = _v; }
    r0 = r5;
    lr = slide + 0x05EBF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r6) + (r10);
    r10 = (r5) + (0x400u);
    rc_wr32((sp + 0x5Cu), r0);
    r0 = r10;
    lr = slide + 0x05EC07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r0 = (r0) * (r11) + (r1);
    rc_wr32((sp + 0x60u), r5);
    rc_wr32((r8 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((sp + 0x5Cu), r0);
    r0 = r5;
    lr = slide + 0x05EC23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r5 = (r0) * (r6) + (r1);
    r0 = r10;
    rc_wr32((sp + 0x48u), r6);
    lr = slide + 0x05EC31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r11) + (r5);
    rc_wr32((sp + 0x4Cu), r11);
    rc_wr32((sp + 0x44u), r8);
    rc_wr32((r8 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x2BCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x530u)); r2 = _v; }
    r2 = (r2) + (((r1) << 14u));
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r8 + 0x530u), r2);
    rc_wr32((r8 + 0x2BCu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x58u), r1);
    r8 = 0x0u;
    goto L_05F1CC;
L_05EC60:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r2 + 0x284u), r4);
    goto L_05DEFA;
L_05EC6C:;
    rc_wr32((sp + 0x40u), r11);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r2 = _v; }
L_05EC74:;
    rc_wr32((r8 + 0x598u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r1 = _v; }
    rc_wr32((r8 + 0x59Cu), r1);
    rc_wr32((r8 + 0x5A0u), r2);
    r2 = 0xF801u;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r4 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r0 + 0x654u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x630u)); r1 = _v; }
    rc_wr32((sp + 0x44u), r8);
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = (r0) - (0x1000u); }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x1000u); }
    r5 = (r1) + (((uint32_t)((int32_t)(r0) >> 3u)));
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r5 = (r5) - (0x1000u); }
    (void)rc_sub_f(&cpsr, r5, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (r5) + (0x1000u); }
L_05ECC6:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r11 = _v; }
    r0 = r5;
    rc_wr32((sp + 0x64u), r5);
    { uint32_t _v = rc_rd32((r11)); r6 = _v; }
    lr = slide + 0x05ECD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r0) * (r6) + (r4);
    r6 = (r5) + (0x400u);
    { uint32_t _v = rc_rd32((r11 + 0x8u)); r4 = _v; }
    r0 = r6;
    lr = slide + 0x05ECE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r4) + (r8);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    rc_wr32((r8), r0);
    r4 = r1;
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((sp + 0x60u), r0);
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    rc_wr32((sp + 0x5Cu), r0);
    r0 = r5;
    lr = slide + 0x05ED17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x60u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x8u)); r5 = _v; }
    r11 = r8;
    r0 = (r0) * (r2) + (r1);
    rc_wr32((sp + 0x60u), r0);
    r0 = r6;
    lr = slide + 0x05ED2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r1 = _v; }
    r0 = (r0) * (r5) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r5 = (r10) + (0xC90u);
    r6 = (r10) + (0xC6Cu);
    r8 = (r10) + (0xC84u);
    rc_wr32((r1), r0);
    r3 = r5;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r2 = _v; }
    rc_wr32((r10 + 0xC6Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r2 = _v; }
    rc_wr32((r10 + 0xC70u), r2);
    r2 = r8;
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r1 = _v; }
    rc_wr32((r10 + 0xC74u), r1);
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    rc_wr32((r10 + 0xC78u), r1);
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    rc_wr32((r10 + 0xC7Cu), r1);
    r1 = 0x203Cu;
    rc_wr32((r10 + 0xC80u), r0);
    r0 = 0x11B8u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r4 = (r10) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r4);
    rc_wr32((sp), r1);
    r1 = r6;
    lr = slide + 0x05ED91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018D10(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F210;
    rc_wr32((sp + 0x5Cu), r5);
    r9 = 0x0u;
    { uint32_t _v = rc_rd32((r10 + 0xC90u)); r5 = _v; }
    rc_wr32((sp + 0x60u), r4);
    { uint32_t _v = rc_rd32((r10 + 0xC98u)); r4 = _v; }
    r0 = (r5) * (r5);
    r0 = (r4) * (r4) + (r0);
    (void)rc_sub_f(&cpsr, r9, ((r0) >> 12u), 0u);
    if (rc_cond(cpsr, 0u)) goto L_05F1D2;
    r1 = 0x11B8u;
    r2 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + (r10);
    rc_wr32((sp + 0x58u), r1);
    { uint32_t _v = rc_rd32((r10 + 0xC78u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC84u)); r0 = _v; }
    rc_wr32((sp + 0x54u), r0);
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    rc_wr32((r10 + 0xCA8u), r0);
    rc_wr32((sp + 0x10u), r1);
    { uint32_t _v = rc_rd32((r10 + 0xC80u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC8Cu)); r1 = _v; }
    rc_wr32((sp + 0x48u), r1);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    rc_wr32((sp + 0xCu), r3);
    rc_wr32((sp + 0x8u), r1);
    r3 = (r4) * (r1);
    r1 = (uint32_t)((int32_t)(r3) >> 31u); cpsr = rc_set_nz(cpsr, r1);
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r3)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r5); r3 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    r1 = rc_sub_f(&cpsr, r9, r1, (cpsr & CPSR_C) ? 0u : 1u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05EDF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) * (r5);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    rc_wr32((r10 + 0xCB0u), r2);
    r0 = (r4) * (r0); cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x50u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x48u)); r3 = _v; }
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    rc_wr32((r11), r1);
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x54u)); r2 = _v; }
    rc_wr32((r4), r0);
    rc_wr32((r10 + 0xC6Cu), r2);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r10 + 0xC70u), r2);
    rc_wr32((r10 + 0xC74u), r3);
    rc_wr32((r10 + 0xC78u), r1);
    rc_wr32((r10 + 0xC7Cu), r2);
    r2 = r8;
    rc_wr32((r10 + 0xC80u), r0);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x60u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    rc_wr32((sp), r1);
    r1 = r6;
    lr = slide + 0x05EE4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018D10(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F210;
    { uint32_t _v = rc_rd32((r10 + 0xC84u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC8Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    goto L_05F1E0;
L_05EE62:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x514u)); r6 = _v; }
    r2 = (r2) + (r6);
    r2 = (uint32_t)((int32_t)(r2) >> 1u); cpsr = rc_set_nz(cpsr, r2);
    lr = (r2) + (((r1) << 12u));
    rc_wr32((r8 + 0x52Cu), lr);
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x118u)); r6 = _v; }
    r1 = (r1) + (r2);
    { uint32_t _v = rc_rd32((r5 + 0x10u)); r2 = _v; }
    r1 = (r1) + (r6);
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    r11 = (r1) + (((r2) << 12u));
    rc_wr32((r8 + 0x530u), r11);
    { uint32_t _v = rc_rd32((r3 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x14u)); r2 = _v; }
    r0 = (r0) + (r1);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r12 = (r0) + (((r2) << 12u));
    goto L_05E162;
L_05EEA8:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r2 = _v; }
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    r3 = (uint32_t)((int32_t)(r3) >> 12u); cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) * (r3); cpsr = rc_set_nz(cpsr, r3);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) * (r2) + (r3);
    r3 = 0x1704u;
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    r2 = 0x1u;
    if (rc_cond(cpsr, 3u)) { r2 = 0x2u; }
    rc_wr32((r6 + 0x284u), r2);
    goto L_05DEFA;
L_05EEDA:;
    rc_wr32((sp + 0x4Cu), r2);
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    rc_wr32((sp + 0x30u), r3);
    if (rc_cond(cpsr, 0u)) goto L_05EEF2;
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F278;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1Du, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F278;
L_05EEF2:;
    { uint32_t _v = rc_rd32((r10 + 0xC58u)); r0 = _v; }
    rc_wr32((sp + 0x40u), r11);
    r11 = r5;
    rc_wr32((sp + 0x44u), r8);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r8 = _v; }
    r0 = r11;
    rc_wr32((sp + 0x14u), r10);
    lr = slide + 0x05EF0Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r0) * (r6);
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
    rc_wr32((sp + 0x5Cu), r6);
    r0 = (r0) | (0x8u);
    rc_wr32((sp + 0x64u), r0);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05F2FC;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r10 = (r11) + (0x400u);
    r0 = r10;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r4 = _v; }
    lr = slide + 0x05EF33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x6667u;
    r1 = (r5) << 1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r2 & 0xFFFFu) | 0x66660000u;
    rc_wr32((sp + 0x60u), r11);
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2) ) >> 32);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r2) ) >> 32);
    r2 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r2);
    r1 = (r2) + (((r1) >> 31u));
    r1 = (r1) + (r8);
    r2 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r2);
    r0 = (r2) + (((r0) >> 31u));
    r0 = (r0) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    r5 = r1;
    rc_wr32((r5), r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r8 = _v; }
    r0 = r11;
    lr = slide + 0x05EF75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (r0) * (r4); cpsr = rc_set_nz(cpsr, r4);
    r0 = r10;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r6 = _v; }
    lr = slide + 0x05EF7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x6667u;
    r1 = (r4) << 1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r2 & 0xFFFFu) | 0x66660000u;
    r3 = r5;
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2) ) >> 32);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r2) ) >> 32);
    r2 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r2);
    r1 = (r2) + (((r1) >> 31u));
    r1 = (r1) + (r8);
    r2 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r2);
    r0 = (r2) + (((r0) >> 31u));
    r0 = (r0) + (r1);
    goto L_05F342;
L_05EFA8:;
    rc_wr32((sp + 0x40u), r11);
    r0 = 0x1000u;
    rc_wr32((sp + 0x14u), r10);
L_05EFB4:;
    rc_wr32((sp + 0x50u), r0);
L_05EFB6:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r9 = _v; }
    r5 = r8;
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    r10 = 0x4u;
    r6 = ~(0x3u);
L_05EFC6:;
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r11 = r12;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r8 = _v; }
    rc_wr32((sp + 0x68u), r10);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r8); r10 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp + 0x60u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x568u)); r0 = _v; }
    rc_wr32((sp + 0x64u), r0);
    r0 = r11;
    lr = slide + 0x05EFE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint64_t _p = (uint64_t)(r10) * (uint64_t)(r0); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r3 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r2 = (r10) * (r3) + (r2);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r3 = _v; }
    r0 = (r3) * (r0) + (r2);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) | (((r0) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x64u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r5 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r8); r8 = (uint32_t)_p; r10 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r5 + 0x570u)); r0 = _v; }
    rc_wr32((sp + 0x64u), r0);
    r0 = r11;
    lr = slide + 0x05F019u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint64_t _p = (uint64_t)(r8) * (uint64_t)(r0); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r3 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r12 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x58u)); r9 = _v; }
    r2 = (r8) * (r3) + (r2);
    r0 = (r10) * (r0) + (r2);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r10 = _v; }
    r0 = (r1) | (((r0) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x64u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r5 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r12 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r12 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x52Cu)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r2) << 20u));
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r3) << 20u));
    r1 = rc_add_f(&cpsr, r1, r0, 0u);
    r0 = rc_add_f(&cpsr, r2, ((r3) >> 12u), (cpsr & CPSR_C) ? 1u : 0u);
    r2 = r6;
    cpsr = rc_set_nz(cpsr, (r4) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r2 = r10; }
    r10 = (r10) + (0x4u);
    (void)rc_sub_f(&cpsr, r10, 0x800u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05F0B6;
    { uint32_t _v = rc_rd32((r12 + 0x18u)); r3 = _v; }
    r12 = (r2) + (r11);
    r6 = rc_sub_f(&cpsr, r6, 0x4u, 0u);
    r4 = (r4) ^ (0x1u);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r3) << 20u));
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = 0x0u;
    if (rc_cond(cpsr, 8u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r0, r3, 0u);
    r0 = 0x0u;
    if (rc_cond(cpsr, 8u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r0 = r1; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05EFC6;
L_05F0B6:;
    r4 = r5;
    rc_wr32((sp + 0x68u), r11);
    { uint32_t _v = rc_rd32((r4 + 0x660u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r8 = _v; }
    { uint32_t _v = rc_rd32((r9 + 0x4u)); r5 = _v; }
    lr = slide + 0x05F0CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (r8) + (((r5) << 12u));
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    rc_wr32((r4 + 0x530u), r0);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F10C;
    (void)rc_sub_f(&cpsr, r10, 0x800u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x660u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_05F226;
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    r8 = r4;
    (void)rc_sub_f(&cpsr, r0, 0x200u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x200u; }
    rc_wr32((r4 + 0x660u), r0);
    goto L_05F128;
L_05F10C:;
    (void)rc_sub_f(&cpsr, r10, 0x800u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    r0 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    r8 = r4;
    rc_wr32((r4 + 0x660u), r0);
    if (rc_cond(cpsr, 11u)) goto L_05F232;
L_05F128:;
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r0 = _v; }
    rc_wr32((r8 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r0 = _v; }
    rc_wr32((r8 + 0x534u), r0);
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    goto L_05E534;
L_05F13E:;
    rc_wr32((sp + 0x40u), r11);
    r11 = r10;
    { uint32_t _v = rc_rd32((r11 + 0xC58u)); r0 = _v; }
    rc_wr32((sp + 0x5Cu), r1);
    rc_wr32((sp + 0x48u), r6);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r10 = _v; }
    r0 = r5;
    rc_wr32((sp + 0x4Cu), r2);
    { uint32_t _v = rc_rd32((r8 + 0x664u)); r4 = _v; }
    lr = slide + 0x05F15Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05F356;
    r6 = r11;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r11 = _v; }
    rc_wr32((sp + 0x14u), r6);
    r0 = (r0) * (r11) + (r10);
    r10 = (r5) + (0x400u);
    rc_wr32((sp + 0x5Cu), r0);
    r0 = r10;
    lr = slide + 0x05F17Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    rc_wr32((sp + 0x60u), r5);
    r0 = (r0) * (r4) + (r1);
    rc_wr32((r8 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r6 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r6 = _v; }
    r0 = r5;
    lr = slide + 0x05F197u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r0) * (r11) + (r6);
    r0 = r10;
    lr = slide + 0x05F1A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r4) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    rc_wr32((sp + 0x44u), r8);
    rc_wr32((r8 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x530u)); r1 = _v; }
    r1 = (r1) + (0x3C000u);
    rc_wr32((r8 + 0x530u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x664u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r8 + 0x664u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r8 = 0x0u;
    rc_wr32((sp + 0x58u), r1);
L_05F1CC:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    goto L_05F3B4;
L_05F1D2:;
    { uint32_t _v = rc_rd32((r10 + 0xC84u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC8Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x50u)); r4 = _v; }
L_05F1E0:;
    r2 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r4)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = rc_sub_f(&cpsr, r3, r1, 0u);
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    r5 = r3;
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) | (((r6) << 20u));
    r2 = (r3) + (((uint32_t)((int32_t)(r2) >> 9u)));
    (void)rc_sub_f(&cpsr, r2, 0x14000u, 0u);
    if (rc_cond(cpsr, 12u)) { r2 = 0x14000u; }
    rc_wr32((r5), r2);
    rc_wr32((r11), r0);
    rc_wr32((r4), r1);
L_05F210:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    rc_wr32((r8 + 0x630u), r0);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    goto L_05E534;
L_05F226:;
    r0 = rc_sub_f(&cpsr, r0, 0x2u, 0u);
    r8 = r4;
    if (rc_cond(cpsr, 11u)) { r0 = 0x0u; }
    rc_wr32((r4 + 0x660u), r0);
L_05F232:;
    { uint32_t _v = rc_rd32((sp + 0x68u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r4 = (r4) - (0x1000u); }
    (void)rc_add_f(&cpsr, r4, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = (r4) + (0x1000u); }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    (void)rc_add_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x1000u); }
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (r0) - (0x1000u); }
    lr = slide + 0x05F267u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1Fu, 0u);
    if (rc_cond(cpsr, 13u)) { { uint32_t _v = rc_rd32((r8 + 0x654u)); r4 = _v; } }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    rc_wr32((r8 + 0x654u), r4);
    goto L_05E534;
L_05F278:;
    r4 = r10;
    rc_wr32((sp + 0x44u), r8);
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    rc_wr32((sp + 0x40u), r11);
    rc_wr32((sp + 0x60u), r5);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r8 = _v; }
    r0 = r5;
    lr = slide + 0x05F293u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r0) * (r6) + (r8);
    rc_wr32((sp + 0x5Cu), r6);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r11 = (r5) + (0x400u);
    r0 = r11;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r10 = _v; }
    lr = slide + 0x05F2A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r10) + (r8);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r8 = _v; }
    rc_wr32((r8), r0);
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    rc_wr32((sp + 0x48u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r10 = _v; }
    r0 = r5;
    lr = slide + 0x05F2C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r6 = _v; }
    r5 = (r0) * (r1) + (r10);
    r0 = r11;
    lr = slide + 0x05F2D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r6) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r3 = r8;
    r8 = 0x0u;
    rc_wr32((r1), r0);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    r1 = (r1) + (((r1) << 1u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4Cu), r1);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r1 = (r1) + (((r1) << 1u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x48u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x58u), r1);
    goto L_05F3B2;
L_05F2FC:;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r4 = (r11) + (0x400u);
    r5 = (r5) + (r8);
    r0 = r4;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r10 = _v; }
    lr = slide + 0x05F30Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r10) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    rc_wr32((sp + 0x60u), r11);
    r5 = r1;
    rc_wr32((r5), r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r8 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r10 = _v; }
    r0 = r11;
    lr = slide + 0x05F331u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r0) * (r8) + (r10);
    r0 = r4;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r6 = _v; }
    lr = slide + 0x05F33Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r6) + (r8);
    r3 = r5;
L_05F342:;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    rc_wr32((r1), r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x58u), r1);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    rc_wr32((sp + 0x48u), r1);
    goto L_05F3B2;
L_05F356:;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r4 = (r5) + (0x400u);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    rc_wr32((sp + 0x44u), r8);
    r10 = (r0) * (r1) + (r10);
    r0 = r4;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r8 = _v; }
    lr = slide + 0x05F371u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r8) + (r10);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r8 = _v; }
    rc_wr32((sp + 0x60u), r5);
    rc_wr32((r8), r0);
    { uint32_t _v = rc_rd32((r11 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    rc_wr32((sp + 0x5Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r10 = _v; }
    r0 = r5;
    lr = slide + 0x05F391u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r5 = _v; }
    r10 = (r0) * (r1) + (r10);
    r0 = r4;
    lr = slide + 0x05F39Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r5) + (r10);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r3 = r8;
    r8 = 0x0u;
    r4 = r11;
    rc_wr32((r1), r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x58u), r1);
L_05F3B2:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
L_05F3B4:;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r6 = _v; }
L_05F3B6:;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r1 = _v; }
    r11 = 0x11B8u;
    rc_wr32((sp + 0x64u), r6);
    rc_wr32((sp + 0x14u), r4);
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r2 = _v; }
    rc_wr32((r4 + 0xC6Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r2 = _v; }
    rc_wr32((r4 + 0xC70u), r2);
    r2 = (r4) + (0xC84u);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r1 = _v; }
    rc_wr32((r4 + 0xC74u), r1);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((r4 + 0xC78u), r1);
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    rc_wr32((r4 + 0xC7Cu), r1);
    r1 = 0x203Cu;
    rc_wr32((r4 + 0xC80u), r0);
    r10 = (r4) + (r1);
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r6);
    r6 = (r4) + (0xC6Cu);
    r4 = (r4) + (0xC90u);
    rc_wr32((sp + 0x28u), r5);
    r5 = r3;
    r1 = r6;
    r3 = r4;
    rc_wr32((sp + 0x5Cu), r2);
    lr = slide + 0x05F417u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018D10(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F4BA;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    rc_wr32((sp + 0xCu), r4);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((sp + 0x68u), r5);
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    ctx->vfp.u[0] = r0;
    r0 = rc_sub_f(&cpsr, r2, r3, 0u);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((sp + 0x58u)); r3 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r1 = (r8) + (r3);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[0] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->vfp.s[0] = sqrtf(ctx->vfp.s[0]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r0 = ctx->vfp.u[0];
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05F484;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xC5Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x2BCu)); r1 = _v; }
    if (r1 != 0u) goto L_05F484;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x2C4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = (r1) - (0x1u); }
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; } }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r2 + 0x2C4u), r1); }
L_05F484:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x2C4u)); r1 = _v; }
    if (r1 == 0u) goto L_05F4C6;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    r8 = r5;
    { uint32_t _v = rc_rd32((r5 + 0x550u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x58Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x558u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x594u)); r1 = _v; }
    r3 = rc_sub_f(&cpsr, r3, r2, 0u);
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05F5D2;
    r1 = rc_sub_f(&cpsr, r1, r0, 0u);
    r2 = (r2) + (((uint32_t)((int32_t)(r3) >> 2u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    r0 = (r0) + (((uint32_t)((int32_t)(r1) >> 2u)));
    rc_wr32((r3), r2);
    goto L_05F5E0;
L_05F4BA:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2C4u), r0);
    goto L_05F5E2;
L_05F4C6:;
    (void)rc_sub_f(&cpsr, r0, r3, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05F5F8;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    r9 = 0x0u;
    { uint32_t _v = rc_rd32((r4 + 0xC90u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC98u)); r8 = _v; }
    r0 = (r5) * (r5);
    r0 = (r8) * (r8) + (r0);
    (void)rc_sub_f(&cpsr, r9, ((r0) >> 12u), 0u);
    if (rc_cond(cpsr, 0u)) goto L_05F6EC;
    r1 = (r4) + (r11);
    rc_wr32((sp + 0x58u), r1);
    r2 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0xC78u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC84u)); r0 = _v; }
    rc_wr32((sp + 0x54u), r0);
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    rc_wr32((r4 + 0xCA8u), r0);
    rc_wr32((sp + 0x48u), r1);
    { uint32_t _v = rc_rd32((r4 + 0xC80u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC8Cu)); r1 = _v; }
    rc_wr32((sp + 0x10u), r3);
    r11 = (r3) - (r1);
    rc_wr32((sp + 0x4Cu), r1);
    r3 = (r8) * (r11);
    r1 = (uint32_t)((int32_t)(r3) >> 31u); cpsr = rc_set_nz(cpsr, r1);
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r3)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r5); r3 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    r1 = rc_sub_f(&cpsr, r9, r1, (cpsr & CPSR_C) ? 0u : 1u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x05F52Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) * (r5);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x50u)); r5 = _v; }
    r0 = (r8) * (r0);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r8 = _v; }
    rc_wr32((r4 + 0xCB0u), r11);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r3 = _v; }
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    rc_wr32((r8), r1);
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x54u)); r2 = _v; }
    rc_wr32((r5), r0);
    rc_wr32((r4 + 0xC6Cu), r2);
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    rc_wr32((r4 + 0xC70u), r2);
    rc_wr32((r4 + 0xC74u), r3);
    rc_wr32((r4 + 0xC78u), r1);
    rc_wr32((r4 + 0xC7Cu), r2);
    rc_wr32((r4 + 0xC80u), r0);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x64u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r1);
    r1 = r6;
    lr = slide + 0x05F589u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018D10(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F6EC;
    { uint32_t _v = rc_rd32((r4 + 0xC84u)); r0 = _v; }
    r12 = r8;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r9 = r5;
    { uint32_t _v = rc_rd32((r4 + 0xC8Cu)); r1 = _v; }
    r10 = r4;
    r2 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = rc_sub_f(&cpsr, r3, r1, 0u);
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xBu, 0u);
    r2 = (r2) >> 12u;
    r2 = (r2) | (((r6) << 20u));
    if (rc_cond(cpsr, 1u)) goto L_05F774;
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r2 = (r3) + (((uint32_t)((int32_t)(r2) >> 9u)));
    (void)rc_sub_f(&cpsr, r2, 0x64000u, 0u);
    if (rc_cond(cpsr, 12u)) { r2 = 0x64000u; }
    goto L_05F786;
L_05F5D2:;
    r2 = (r2) + (((uint32_t)((int32_t)(r3) >> 3u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r0, 0u);
    rc_wr32((r3), r2);
    r0 = (r0) + (((uint32_t)((int32_t)(r1) >> 3u)));
L_05F5E0:;
    rc_wr32((r4), r0);
L_05F5E2:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
L_05F5E6:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
L_05F5EC:;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    rc_wr32((r8 + 0x630u), r0);
    goto L_05E534;
L_05F5F8:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r11 = _v; }
    r8 = 0x4u;
    r6 = ~(0x3u);
    rc_wr32((r0 + 0x2C4u), r5);
L_05F60C:;
    rc_wr32((sp + 0x60u), r8);
    r4 = r11;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r8 = _v; }
    rc_wr32((sp + 0x64u), r5);
    { uint32_t _v = rc_rd32((r8 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r10 = _v; }
    r0 = r4;
    lr = slide + 0x05F627u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r5 = _v; }
    r10 = (r0) * (r5) + (r10);
    r0 = (r4) + (0x400u);
    rc_wr32((sp + 0x5Cu), r0);
    lr = slide + 0x05F637u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r11 = _v; }
    r0 = (r0) * (r11) + (r10);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r10 = _v; }
    rc_wr32((r10), r0);
    { uint32_t _v = rc_rd32((r8 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r8 = _v; }
    r0 = r4;
    lr = slide + 0x05F655u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r0) * (r5) + (r8);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x60u)); r8 = _v; }
    lr = slide + 0x05F663u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r11) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x64u)); r5 = _v; }
    cpsr = rc_set_nz(cpsr, (r5) & (0x1u));
    rc_wr32((r1), r0);
    r1 = r6;
    if (rc_cond(cpsr, 1u)) { r1 = r8; }
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r11 = (r1) + (r4);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    r8 = (r8) + (0x4u);
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05F6AA;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x14u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    { uint32_t _v = rc_rd32((r3 + 0x4u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05F6AA;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05F6AA;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05F6BC;
L_05F6AA:;
    r0 = r8;
    r5 = (r5) ^ (0x1u);
    lr = slide + 0x05F6B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_sub_f(&cpsr, r6, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xC00u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05F60C;
L_05F6BC:;
    r0 = r8;
    lr = slide + 0x05F6C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xC00u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05F6F4;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    rc_wr32((sp + 0x60u), r11);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r1 = _v; }
    rc_wr32((r8 + 0x52Cu), r1);
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r0 = _v; }
    rc_wr32((r8 + 0x534u), r0);
    r3 = r1;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    r2 = r0;
    goto L_05F73C;
L_05F6EC:;
    r10 = r4;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    goto L_05F5E6;
L_05F6F4:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x800u, 0u);
    r6 = r11;
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    if (rc_cond(cpsr, 12u)) { r4 = (r4) - (0x1000u); }
    (void)rc_add_f(&cpsr, r4, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r4 = (r4) + (0x1000u); }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    lr = slide + 0x05F719u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A9EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    if (rc_cond(cpsr, 13u)) { { uint32_t _v = rc_rd32((r8 + 0x654u)); r4 = _v; } }
    rc_wr32((sp + 0x60u), r6);
    rc_wr32((r8 + 0x654u), r4);
    { uint32_t _v = rc_rd32((r8 + 0x52Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x534u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x550u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x558u)); r0 = _v; }
L_05F73C:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    rc_wr32((r8 + 0x58Cu), r3);
    r3 = rc_sub_f(&cpsr, r3, r1, 0u);
    rc_wr32((r8 + 0x594u), r2);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    if (r6 == 0u) goto L_05F760;
    r1 = (r1) + (((uint32_t)((int32_t)(r3) >> 1u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    rc_wr32((r3), r1);
    r1 = rc_sub_f(&cpsr, r2, r0, 0u);
    r0 = (r0) + (((uint32_t)((int32_t)(r1) >> 1u)));
    goto L_05F76E;
L_05F760:;
    r1 = (r1) + (((uint32_t)((int32_t)(r3) >> 2u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    rc_wr32((r3), r1);
    r1 = rc_sub_f(&cpsr, r2, r0, 0u);
    r0 = (r0) + (((uint32_t)((int32_t)(r1) >> 2u)));
L_05F76E:;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    rc_wr32((r1), r0);
    goto L_05F5EC;
L_05F774:;
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r2 = (r3) - (((uint32_t)((int32_t)(r2) >> 10u)));
    (void)rc_sub_f(&cpsr, r2, 0x3000u, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = 0x3000u; }
L_05F786:;
    r3 = r11;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    rc_wr32((r3), r2);
    rc_wr32((r12), r0);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    rc_wr32((sp + 0x28u), r3);
    rc_wr32((r9), r1);
    goto L_05F5EC;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05F7A0(ArmCtx *ctx) {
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
    r0 = 0x2120u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_05F80C;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05F93C;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F9B0;
    { uint32_t _v = rc_rd32((r4 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x34u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r5 = _v; }
    rc_wr32((r1 + 0x568u), r5);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    rc_wr32((r1 + 0x56Cu), r2);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r3 = (r2) + (0x96000u);
    rc_wr32((r1 + 0x570u), r0);
    rc_wr32((r1 + 0x514u), r5);
    r6 = (r0) + (0x1000u);
    rc_wr32((r1 + 0x518u), r3);
    rc_wr32((r1 + 0x51Cu), r6);
    rc_wr32((r4 + 0xC9Cu), r5);
    rc_wr32((r4 + 0xCA0u), r2);
    rc_wr32((r4 + 0xCA4u), r0);
    rc_wr32((r4 + 0xCA8u), r5);
    rc_wr32((r4 + 0xCACu), r3);
    rc_wr32((r4 + 0xCB0u), r6);
    goto L_05F9B0;
L_05F80C:;
    r10 = r1;
    r5 = 0x64u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r10 + 0x34u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r4);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r10 + 0x568u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    rc_wr32((r10 + 0x56Cu), r2);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r3 = _v; }
    rc_wr32((r10 + 0x570u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r6 = _v; }
    r1 = (r6) * (r5) + (r1);
    rc_wr32((r10 + 0x514u), r1);
    r1 = (r2) + (0x28000u);
    rc_wr32((r10 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    r1 = (r0) * (r5) + (r3);
    r0 = (r6) * (r5);
    r1 = (r1) - (0x2000u);
    rc_wr32((r10 + 0x51Cu), r1);
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    lr = slide + 0x05F85Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r11 = 0x1u;
    r5 = 0x4u; cpsr = rc_set_nz(cpsr, r5);
    r8 = ~(0x3u);
L_05F868:;
    r0 = r6;
    { uint32_t _v = rc_rd32((r10 + 0x568u)); r4 = _v; }
    lr = slide + 0x05F873u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x64000u;
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r4);
    rc_wr32((r10 + 0x514u), r0);
    r0 = r6;
    { uint32_t _v = rc_rd32((r10 + 0x570u)); r4 = _v; }
    lr = slide + 0x05F891u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x64000u;
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r12 = (r0) + (r4);
    rc_wr32((r10 + 0x51Cu), r12);
    { uint32_t _v = rc_rd32((r10 + 0x514u)); r9 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r12); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r9); r4 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r2 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r2) | (((r3) << 20u));
    r3 = (r4) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r8;
    r3 = (r3) | (((r1) << 20u));
    r3 = rc_add_f(&cpsr, r3, r2, 0u);
    r2 = rc_add_f(&cpsr, r0, ((r1) >> 12u), (cpsr & CPSR_C) ? 1u : 0u);
    cpsr = rc_set_nz(cpsr, (r11) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r4 = r5; }
    r5 = rc_add_f(&cpsr, r5, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05F8F8;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r3, 0x6400000u, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r2 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r2 = r0; }
    r6 = (r6) + (r4);
    r8 = (r8) - (0x4u);
    r11 = (r11) ^ (0x1u);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05F868;
L_05F8F8:;
    { uint32_t _v = rc_rd32((r10 + 0x568u)); r0 = _v; }
    rc_wr32((r10 + 0x55Cu), r0);
    { uint32_t _v = rc_rd32((r10 + 0x56Cu)); r1 = _v; }
    rc_wr32((r10 + 0x560u), r1);
    { uint32_t _v = rc_rd32((r10 + 0x570u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    rc_wr32((r10 + 0x564u), r2);
    rc_wr32((r10 + 0x550u), r9);
    { uint32_t _v = rc_rd32((r10 + 0x518u)); r3 = _v; }
    rc_wr32((r10 + 0x554u), r3);
    rc_wr32((r10 + 0x558u), r12);
    rc_wr32((r4 + 0xC9Cu), r0);
    rc_wr32((r4 + 0xCA0u), r1);
    rc_wr32((r4 + 0xCA4u), r2);
    rc_wr32((r4 + 0xCA8u), r9);
    rc_wr32((r4 + 0xCACu), r3);
    rc_wr32((r4 + 0xCB0u), r12);
    goto L_05F9B0;
L_05F93C:;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    r9 = 0x64u;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r6 = _v; }
    rc_wr32((r1 + 0x568u), r6);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    rc_wr32((r1 + 0x56Cu), r2);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r3 = _v; }
    rc_wr32((r1 + 0x570u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x568u)); r5 = _v; }
    r12 = (r5) * (r9) + (r6);
    r5 = (r2) + (0x28000u);
    rc_wr32((r1 + 0x514u), r12);
    rc_wr32((r1 + 0x518u), r5);
    { uint32_t _v = rc_rd32((r0 + 0x570u)); r0 = _v; }
    r0 = (r0) * (r9) + (r3);
    r0 = (r0) - (0x2000u);
    rc_wr32((r1 + 0x51Cu), r0);
    rc_wr32((r1 + 0x55Cu), r6);
    rc_wr32((r1 + 0x560u), r2);
    rc_wr32((r1 + 0x564u), r3);
    rc_wr32((r1 + 0x550u), r12);
    rc_wr32((r1 + 0x554u), r5);
    rc_wr32((r1 + 0x558u), r0);
    rc_wr32((r4 + 0xC9Cu), r6);
    rc_wr32((r4 + 0xCA0u), r2);
    rc_wr32((r4 + 0xCA4u), r3);
    rc_wr32((r4 + 0xCA8u), r12);
    rc_wr32((r4 + 0xCACu), r5);
    rc_wr32((r4 + 0xCB0u), r0);
L_05F9B0:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1000u;
    r5 = (r4) + (0x200u);
    rc_wr32((r4 + 0xCB4u), r0);
    rc_wr32((r4 + 0xCB8u), r1);
    r1 = (r4) + (0x240u);
    rc_wr32((r4 + 0xCBCu), r0);
    r0 = (r4) + (0xCB4u);
    r2 = (r4) + (0xCA8u);
    r3 = (r4) + (0xC9Cu);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x05F9DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A2F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05F9FA;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FA10;
    r6 = (r4) + (0x480u);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r6;
    goto L_05FA04;
L_05F9FA:;
    r6 = (r4) + (0x480u);
    r1 = 0x400u;
    r0 = r6;
L_05FA04:;
    lr = slide + 0x05FA09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r6;
    lr = slide + 0x05FA11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05FA10:;
    r0 = 0x223Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    if (r1 == 0u) goto L_05FA28;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r4; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x05FA29u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E9C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_05FA28:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05FA32(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r1 + 0x568u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x56Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x570u)); r3 = _v; }
    rc_wr32((r4 + 0xC9Cu), r2);
    rc_wr32((r4 + 0xCA0u), r0);
    rc_wr32((r4 + 0xCA4u), r3);
    r3 = (r4) + (0xC9Cu);
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r2 = _v; }
    if (r2 == 0u) goto L_05FA62;
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r2, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FAB4;
L_05FA62:;
    { uint32_t _v = rc_rd32((r1 + 0x670u)); r2 = _v; }
    r0 = (r0) - (((r2) << 12u));
L_05FA6A:;
    rc_wr32((r4 + 0xCA0u), r0);
L_05FA6E:;
    r6 = (r4) + (0x200u);
    r5 = (r4) + (0x240u);
    r0 = (r1) + (0x574u);
    r2 = (r1) + (0x514u);
    rc_wr32((sp), r0);
    r0 = r6;
    r1 = r5;
    lr = slide + 0x05FA89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060212(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x299Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x1B0u)); r0 = _v; }
    if (r1 == 0u) goto L_05FA9C;
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_05FB00;
    goto L_05FAA4;
L_05FA9C:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FAEA;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FB00;
L_05FAA4:;
    r4 = (r4) + (0x480u);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r4;
    goto L_05FAF4;
L_05FAB4:;
    { uint32_t _v = rc_rd32((r1 + 0x670u)); r2 = _v; }
    r0 = (r0) - (((r2) << 13u));
    rc_wr32((r4 + 0xCA0u), r0);
    r2 = 0x1280u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FADE;
    r2 = 0x1200u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FA6E;
    r2 = 0x1284u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x13u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FA6E;
L_05FADE:;
    (void)rc_sub_f(&cpsr, r0, 0xA000u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_05FA6E;
    r0 = 0xA000u;
    goto L_05FA6A;
L_05FAEA:;
    r4 = (r4) + (0x480u);
    r1 = 0x400u;
    r0 = r4;
L_05FAF4:;
    lr = slide + 0x05FAF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x05FB01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05FB00:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05FB08(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    r0 = 0x125Cu;
    r1 = 0x2E94u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r2 = 0x1CECu;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = 0x2E90u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05FB50;
    switch (r1) { case 0u: goto L_05FB4A; case 1u: goto L_05FB5E; case 2u: goto L_05FB7E; case 3u: goto L_05FBA8; default: break; }
L_05FB4A:;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    goto L_05FB62;
L_05FB50:;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r2 = _v; }
    goto L_05FBEE;
L_05FB5E:;
    { uint32_t _v = rc_rd32((r5 + 0xC64u)); r2 = _v; }
L_05FB62:;
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r10 = _v; }
    rc_wr32((r4 + 0x568u), r10);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x118u)); r3 = _v; }
    r1 = (r1) + (r3);
    rc_wr32((r4 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    goto L_05FBEA;
L_05FB7E:;
    r1 = 0x2E9Cu;
    { uint32_t _v = rc_rd32((r5 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    rc_wr32((r4 + 0x568u), r10);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    rc_wr32((r4 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r2 = _v; }
    goto L_05FBEA;
L_05FBA8:;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xC64u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x514u)); r6 = _v; }
    r1 = (r1) + (r6);
    r10 = (uint32_t)((int32_t)(r1) >> 1u);
    rc_wr32((r4 + 0x568u), r10);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x118u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r12 = _v; }
    r1 = (r1) + (r9);
    { uint32_t _v = rc_rd32((r3 + 0x118u)); lr = _v; }
    r1 = (r1) + (r12);
    r1 = (r1) + (lr);
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x51Cu)); r3 = _v; }
    r2 = (r2) + (r3);
    r2 = (uint32_t)((int32_t)(r2) >> 1u); cpsr = rc_set_nz(cpsr, r2);
L_05FBEA:;
    rc_wr32((r4 + 0x570u), r2);
L_05FBEE:;
    rc_wr32((r4 + 0x55Cu), r10);
    r8 = (r4) + (0x568u);
    rc_wr32((r4 + 0x560u), r1);
    rc_wr32((r4 + 0x564u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    if (r1 == 0u) goto L_05FC0A;
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FC58;
    (void)rc_sub_f(&cpsr, r1, 0x6u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FC78;
L_05FC0A:;
    r1 = 0x2EA0u;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r6 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r11 = _v; }
    lr = slide + 0x05FC21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r11); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r10);
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r10 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r6 = _v; }
    lr = slide + 0x05FC4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r6);
    goto L_05FC72;
L_05FC58:;
    r1 = 0x2E98u;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
L_05FC72:;
    rc_wr32((r4 + 0x51Cu), r0);
    goto L_05FC7C;
L_05FC78:;
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
L_05FC7C:;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r6 = (r5) + (0x200u);
    rc_wr32((r4 + 0x550u), r1);
    r2 = (r4) + (0x514u);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r3 = r8;
    rc_wr32((r4 + 0x554u), r1);
    r1 = (r5) + (0x240u);
    rc_wr32((r4 + 0x558u), r0);
    r0 = (r4) + (0x574u);
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x05FCABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060212(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FCC6;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FCDC;
    r5 = (r5) + (0x480u);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r5;
    goto L_05FCD0;
L_05FCC6:;
    r5 = (r5) + (0x480u);
    r1 = 0x400u;
    r0 = r5;
L_05FCD0:;
    lr = slide + 0x05FCD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r5;
    lr = slide + 0x05FCDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_05FCDC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x670u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_05FCEC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r11 = r0;
    r0 = 0x125Cu;
    { uint32_t _v = rc_rd32((r11 + r0)); r3 = _v; }
    r0 = 0x2E94u;
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    r4 = r1;
    r1 = 0x1CECu;
    { uint32_t _v = rc_rd32((r11 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r3) << 2u))); r0 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r0 = _v; }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r3, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_05FD8E;
    r1 = 0x1CF4u;
    { uint32_t _v = rc_rd32((r11 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x89u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05FD8E;
    r6 = 0x1280u;
    { uint32_t _v = rc_rd32((r11 + r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FD8E;
    r6 = 0x1268u;
    { uint32_t _v = rc_rd8((r11 + r6)); r6 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_05FD8E;
    r3 = 0x880u;
    r0 = 0x1D20u;
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    r3 = (r3) + ((slide + 0x05FD5Cu));
    { uint32_t _v = rc_rd32((r3 + ((r0) << 2u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FE3C;
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05FE3C;
    r3 = (r3) + (((r0) << 2u));
    r2 = (r11) + (0x1D20u);
    r3 = rc_add_f(&cpsr, r3, 0x8u, 0u);
L_05FD72:;
    { uint32_t _v = rc_rd32(r3); r3 += 0x8u; r6 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FD82;
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05FD72;
L_05FD82:;
    { uint32_t _v = rc_rd32((r3 - 0xCu)); r1 = _v; }
    rc_wr32((r4 + 0x288u), r1);
    rc_wr32((r2), r0);
    goto L_05FE3C;
L_05FD8E:;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r2, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_05FE02;
    r1 = 0x1CF4u;
    { uint32_t _v = rc_rd32((r11 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xB7u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_05FE02;
    r2 = 0x1280u;
    { uint32_t _v = rc_rd32((r11 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_05FE02;
    r2 = 0x126Au;
    { uint32_t _v = rc_rd8((r11 + r2)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_05FE02;
    r0 = 0x1D20u;
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    r2 = 0x80Cu;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    r2 = (r2) + ((slide + 0x05FDD0u));
    r3 = (r2) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FE3C;
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05FE3C;
    r3 = (r11) + (0x1D20u);
L_05FDE2:;
    r6 = (r2) + (((r0) << 2u));
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r6 + 0x2Cu)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FDF4;
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05FDE2;
L_05FDF4:;
    r1 = (r2) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r1 = _v; }
    rc_wr32((r4 + 0x288u), r1);
    rc_wr32((r3), r0);
    goto L_05FE3C;
L_05FE02:;
    r3 = 0x1D1Cu;
    { uint32_t _v = rc_rd32((r11 + r3)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FE3C;
    r2 = 0x1CF4u;
    { uint32_t _v = rc_rd32((r11 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_05FE3C;
    r3 = (r3) + (r11);
L_05FE22:;
    r6 = (r0) + (((r1) << 2u));
    r1 = rc_add_f(&cpsr, r1, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r5 = _v; }
    rc_wr32((r4 + 0x288u), r5);
    rc_wr32((r3), r1);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_05FE3C;
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_05FE22;
L_05FE3C:;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_060208;
    r1 = 0x2E90u;
    { uint32_t _v = rc_rd32((r4 + 0x294u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r10 = _v; }
    if (rc_cond(cpsr, 1u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x2C8u), r0); }
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_05FE7A;
    switch (r0) { case 0u: goto L_05FE74; case 1u: goto L_05FE88; case 2u: goto L_05FEA8; case 3u: goto L_05FED8; case 4u: goto L_05FF44; case 5u: goto L_05FF52; default: break; }
L_05FE74:;
    { uint32_t _v = rc_rd32((r11 + 0xC58u)); r2 = _v; }
    goto L_05FE8C;
L_05FE7A:;
    { uint32_t _v = rc_rd32((r4 + 0x52Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x530u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x534u)); r2 = _v; }
    goto L_05FF1C;
L_05FE88:;
    { uint32_t _v = rc_rd32((r11 + 0xC64u)); r2 = _v; }
L_05FE8C:;
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r0 = _v; }
    rc_wr32((r4 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x118u)); r3 = _v; }
    r1 = (r1) + (r3);
    rc_wr32((r4 + 0x530u), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    goto L_05FF18;
L_05FEA8:;
    r0 = 0x2E9Cu;
    { uint32_t _v = rc_rd32((r11 + r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    rc_wr32((r4 + 0x568u), r6);
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    rc_wr32((r4 + 0x56Cu), r0);
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    goto L_05FF92;
L_05FED8:;
    { uint32_t _v = rc_rd32((r11 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0xC64u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x514u)); r1 = _v; }
    r0 = (r0) + (r1);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x118u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x518u)); r5 = _v; }
    r6 = (r6) + (r9);
    { uint32_t _v = rc_rd32((r3 + 0x118u)); r1 = _v; }
    r6 = (r6) + (r5);
    r1 = (r1) + (r6);
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x530u), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x51Cu)); r3 = _v; }
    r2 = (r2) + (r3);
    r2 = (uint32_t)((int32_t)(r2) >> 1u); cpsr = rc_set_nz(cpsr, r2);
L_05FF18:;
    rc_wr32((r4 + 0x534u), r2);
L_05FF1C:;
    { uint32_t _v = rc_rd32((r4 + 0x55Cu)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r3, 0u);
    r6 = (r3) + (((uint32_t)((int32_t)(r0) >> 3u)));
    rc_wr32((r4 + 0x568u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x560u)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r0, 0u);
    r0 = (r0) + (((uint32_t)((int32_t)(r1) >> 3u)));
    rc_wr32((r4 + 0x56Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x564u)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r1, 0u);
    r1 = (r1) + (((uint32_t)((int32_t)(r2) >> 3u)));
    goto L_05FF92;
L_05FF44:;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    goto L_05FF96;
L_05FF52:;
    r0 = 0x2E9Cu;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r2, r0, 0u);
    rc_wr32((r4 + 0x568u), r6);
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r0 = (r0) + (r2);
    rc_wr32((r4 + 0x56Cu), r0);
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    r1 = (r1) + (r2);
L_05FF92:;
    rc_wr32((r4 + 0x570u), r1);
L_05FF96:;
    rc_wr32((r4 + 0x55Cu), r6);
    r3 = (r4) + (0x568u);
    rc_wr32((r4 + 0x560u), r0);
    rc_wr32((r4 + 0x564u), r1);
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_06002C;
    switch (r0) { case 0u: goto L_05FFBC; case 1u: goto L_06002C; case 2u: goto L_06002C; case 3u: goto L_06002C; case 4u: goto L_06002C; case 5u: goto L_060032; case 6u: goto L_05FFBC; case 7u: goto L_060066; case 8u: goto L_06002C; case 9u: goto L_0600AC; default: break; }
L_05FFBC:;
    r0 = 0x2EA0u;
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r3);
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5)); r8 = _v; }
    lr = slide + 0x05FFD9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r8); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r6);
    rc_wr32((r4 + 0x52Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x530u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r5 = _v; }
    lr = slide + 0x060001u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r5);
    rc_wr32((r4 + 0x534u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_060152;
    { uint32_t _v = rc_rd32((r4 + 0x52Cu)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x530u)); r1 = _v; }
    rc_wr32((r4 + 0x518u), r1);
    goto L_060180;
L_06002C:;
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    goto L_060186;
L_060032:;
    r0 = 0x2E98u;
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    rc_wr32((r4 + 0x51Cu), r0);
    goto L_060186;
L_060066:;
    r0 = 0x2EA0u;
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x51Cu), r0);
    goto L_060186;
L_0600AC:;
    r0 = 0x2E98u;
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x2EA0u;
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 1u); cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    r0 = (r9) * (r2) + (r0);
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    r8 = (r2) * (r1) + (r3);
    lr = slide + 0x0600EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r6);
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x518u), r0);
    r0 = 0x2E98u;
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    r5 = (r1) * (r2) + (r3);
    r0 = (r0) * (r1) + (r6);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r6 = _v; }
    lr = slide + 0x060135u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { int64_t _p = (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r0 = (r0) + (r6);
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r1);
    goto L_060186;
L_060152:;
    { uint32_t _v = rc_rd32((r4 + 0x52Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x550u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x530u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x554u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x558u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 3u)));
L_060180:;
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
L_060186:;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r6 = (r11) + (0x200u);
    rc_wr32((r4 + 0x550u), r1);
    r2 = (r4) + (0x514u);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    rc_wr32((r4 + 0x554u), r1);
    r1 = (r11) + (0x240u);
    rc_wr32((r4 + 0x558u), r0);
    r0 = (r4) + (0x574u);
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x0601B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A2F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11 + 0x1B0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0601CE;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0601E4;
    r8 = (r11) + (0x480u);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = r8;
    goto L_0601D8;
L_0601CE:;
    r8 = (r11) + (0x480u);
    r1 = 0x400u;
    r0 = r8;
L_0601D8:;
    lr = slide + 0x0601DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r8;
    lr = slide + 0x0601E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_043B40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0601E4:;
    r0 = 0x223Cu;
    { uint32_t _v = rc_rd32((r11 + r0)); r1 = _v; }
    if (r1 == 0u) goto L_060200;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r11; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x060201u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E9C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_060200:;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    rc_wr32((r4 + 0x294u), r0);
L_060208:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_060212(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x34u);
    r5 = r1;
    r11 = r0;
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r8 = (sp) + (0x1Cu);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r3 + 0x4u)); r0 = _v; }
    rc_wr32((sp), r6);
    r0 = rc_sub_f(&cpsr, r0, r6, 0u);
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r0 = _v; }
    r6 = (sp) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    rc_wr32((sp + 0x18u), r0);
    r0 = r8;
    r1 = r6;
    rc_wr32((sp + 0x8u), r2);
    lr = slide + 0x06024Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0EC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    r0 = r6;
    r1 = r8;
    lr = slide + 0x060257u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (sp) + (0x28u);
    r1 = r6;
    lr = slide + 0x06025Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0EC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r12 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r2); r1 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); lr = _v; }
    rc_wr32((sp + 0xCu), r2);
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r8); r3 = (uint32_t)_p; r10 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r5), r12);
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r2); r4 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    r9 = rc_sub_f(&cpsr, r9, r10, (cpsr & CPSR_C) ? 0u : 1u);
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r10 = (r1) | (((r9) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = rc_sub_f(&cpsr, r3, r4, 0u);
    r1 = rc_sub_f(&cpsr, r1, r2, (cpsr & CPSR_C) ? 0u : 1u);
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(lr); r9 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r6 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r3) | (((r1) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r0); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r5 + 0x10u), r1);
    rc_wr32((r5 + 0x20u), r6);
    rc_wr32((r5 + 0x4u), lr);
    rc_wr32((r5 + 0x14u), r10);
    r3 = rc_sub_f(&cpsr, r3, r9, 0u);
    r2 = rc_sub_f(&cpsr, r2, r4, (cpsr & CPSR_C) ? 0u : 1u);
    r4 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r5 + 0x24u), r4);
    rc_wr32((r5 + 0x8u), r0);
    r2 = (r3) | (((r2) << 20u));
    rc_wr32((r5 + 0x18u), r2);
    r9 = (0x0u) - (r8);
    rc_wr32((r5 + 0x28u), r9);
    rc_wr32((r11), r12);
    rc_wr32((r11 + 0x10u), lr);
    rc_wr32((r11 + 0x20u), r0);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    rc_wr32((r11 + 0x4u), r1);
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r11 + 0x14u), r10);
    rc_wr32((r11 + 0x24u), r2);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r0); r5 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    rc_wr32((r11 + 0x8u), r6);
    r8 = (0x0u) - (r1);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r5)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r8); r5 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r11 + 0x18u), r4);
    r10 = (0x0u) - (r1);
    rc_wr32((r11 + 0x28u), r9);
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r5)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r10); r5 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r0); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r8); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r8); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r10); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r11 + 0x30u), r0);
    r0 = (r5) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r3) << 20u));
    rc_wr32((r11 + 0x34u), r0);
    r0 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r6) << 20u));
    rc_wr32((r11 + 0x38u), r0);
    sp = (sp) + (0x34u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_060350(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    rc_wr32((r0 + 0xC54u), r1);
    rc_wr32((r0 + 0xC50u), r1);
    r0 = (r0) + (0xC40u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_060368(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x6B4u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x2u));
    if (rc_cond(cpsr, 0u)) goto L_060390;
    { uint32_t _v = rc_rd32((r0 + 0xC44u)); r3 = _v; }
    r2 = (r2) | (0x2u);
    r3 = (r0) + (((r3) << 2u));
    rc_wr32((r3 + 0x6C0u), r1);
    rc_wr32((r1 + 0x6B4u), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC44u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r0 + 0xC44u), r3);
L_060390:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x4u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r1 + 0x388u)); r3 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r3, 0x6u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_0603BC;
    { uint32_t _v = rc_rd32((r0 + 0xC48u)); r3 = _v; }
    r2 = (r2) | (0x4u);
    r3 = (r0) + (((r3) << 2u));
    rc_wr32((r3 + 0x840u), r1);
    rc_wr32((r1 + 0x6B4u), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC48u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r0 + 0xC48u), r3);
L_0603BC:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_0603E0;
    { uint32_t _v = rc_rd32((r0 + 0xC40u)); r3 = _v; }
    r2 = (r2) | (0x8u);
    r3 = (r0) + (((r3) << 2u));
    rc_wr32((r3 + 0x540u), r1);
    rc_wr32((r1 + 0x6B4u), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC40u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r0 + 0xC40u), r3);
L_0603E0:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x10u));
    if (rc_cond(cpsr, 0u)) goto L_060404;
    { uint32_t _v = rc_rd32((r0 + 0xC50u)); r3 = _v; }
    r2 = (r2) | (0x10u);
    r3 = (r0) + (((r3) << 2u));
    rc_wr32((r3 + 0xAC0u), r1);
    rc_wr32((r1 + 0x6B4u), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC50u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r0 + 0xC50u), r3);
L_060404:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x40u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r1 + 0x138u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x8000u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r1 + 0x138u), r0); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_060418(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xC44u)); r2 = _v; }
    r2 = (r0) + (((r2) << 2u));
    rc_wr32((r2 + 0x6C0u), r1);
    { uint32_t _v = rc_rd32((r1 + 0x6B4u)); r2 = _v; }
    r2 = (r2) | (0x2u);
    rc_wr32((r1 + 0x6B4u), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC44u)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0xC44u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}
