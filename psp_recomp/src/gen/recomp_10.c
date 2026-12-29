#include "recomp_helpers.h"
#include "recomp_decls.h"
#include <math.h>

void fn_078D40(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = 0x3344u;
    r3 = 0x336Cu;
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    r9 = (r0) + (r4);
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    rc_wr32((r0 + r4), r1);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + r3), r2);
    if (rc_cond(cpsr, 11u)) goto L_078D9A;
    r1 = (r0) + (0x43000u);
    r12 = (r0) + (r3);
    lr = (r1) + (0x348u);
    r1 = (r0) + (0x42000u);
    r3 = (r1) + (0x1320u);
    r1 = (r0) + (0x40000u);
    r1 = (r1) + (0x3300u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_078D80:;
    rc_wr32((r1 + ((r4) << 2u)), r2);
    rc_wr32((r3 + ((r4) << 2u)), r2);
    rc_wr32((lr + ((r4) << 2u)), r2);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r12)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    if (rc_cond(cpsr, 11u)) goto L_078D80;
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
L_078D9A:;
    r2 = 0x3340u;
    lr = 0x0u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + r2), r0);
    r2 = 0x3368u;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    rc_wr32((r0 + r2), lr);
    if (rc_cond(cpsr, 11u)) goto L_078DF6;
    r3 = (r0) - (0x6B8u);
    r12 = (r0) + (0x6B8u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_078DC2:;
    if (r2 == 0u) goto L_078DDC;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r3 + 0x6C8u), r3);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = (r3) + (0xD70u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r3 + 0x6CCu), r1); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r3 + 0x6CCu), lr); }
    goto L_078DE4;
L_078DDC:;
    rc_wr32((r0 + 0x10u), lr);
    rc_wr32((r0 + 0x14u), r12);
L_078DE4:;
    rc_wr32((r3 + 0x6DCu), lr);
    r3 = (r3) + (0x6B8u);
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_078DC2;
L_078DF6:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_078DFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r1 = 0x336Cu;
    r4 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_078E96;
    r2 = 0xF4B4u;
    r8 = (r4) + (r1);
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r10 = 0x0u;
    r2 = (r2) + ((slide + 0x078E28u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r5 = _v; }
L_078E2A:;
    r2 = 0x3300u;
    r1 = (r4) + (((r10) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r6 = _v; }
    if (r6 == 0u) goto L_078E8E;
L_078E3A:;
    { uint32_t _v = rc_rd8((r6 + 0x24u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_078E78;
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    r0 = r5;
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r3 = _v; }
    r1 = r6;
    lr = slide + 0x078E51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060550(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x24u)); r1 = _v; }
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x24u), r0);
    r0 = r5;
    r1 = r6;
    lr = slide + 0x078E5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061E00(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x18u)); r0 = _v; }
    if (r0 == 0u) goto L_078E74;
    { uint32_t _v = rc_rd8((r0 + 0x24u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r6 + 0x24u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x2u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r6 + 0x24u), r0); }
L_078E74:;
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r6 = _v; }
    goto L_078E86;
L_078E78:;
    r0 = r4;
    r1 = r6;
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r11 = _v; }
    lr = slide + 0x078E85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078E9C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r11;
L_078E86:;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_078E3A;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
L_078E8E:;
    r10 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_078E2A;
L_078E96:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_078E9C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r1 == 0u) goto L_078ED2;
    { uint32_t _v = rc_rd8((r1 + 0x24u)); r3 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    cpsr = rc_set_nz(cpsr, (r3) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_078F66;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r3 = 0x3340u;
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r12 = _v; }
    r3 = (r3 & 0xFFFFu) | 0x00040000u;
    r9 = (r0) + (r3);
    { uint32_t _v = rc_rd32((r0 + r3)); lr = _v; }
    rc_wr32((r1 + 0x24u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    if (r3 == 0u) goto L_078ED6;
    if (r2 == 0u) goto L_078EF0;
    rc_wr32((r3 + 0x14u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    goto L_078EEC;
L_078ED2:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    goto L_078F66;
L_078ED6:;
    r3 = (r0) + (((r12) << 2u));
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r4 = (r3) + (0x40000u);
    r4 = (r4) + (0x3300u);
    if (rc_cond(cpsr, 0u)) goto L_078F06;
    rc_wr32((r4), r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
L_078EEC:;
    rc_wr32((r2 + 0x10u), r3);
    goto L_078F14;
L_078EF0:;
    r4 = 0x3320u;
    r2 = (r0) + (((r12) << 2u));
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    rc_wr32((r2 + r4), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r2 = _v; }
    rc_wr32((r2 + 0x14u), r3);
    goto L_078F14;
L_078F06:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4), r2);
    r4 = 0x3320u;
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    rc_wr32((r3 + r4), r2);
L_078F14:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, lr, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { rc_wr32((lr + 0x10u), r1); }
    if (rc_cond(cpsr, 1u)) { r3 = lr; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r9), r1);
    rc_wr32((r1 + 0x10u), r2);
    rc_wr32((r1 + 0x14u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    if (rc_cond(cpsr, 0u)) goto L_078F44;
    { uint32_t _v = rc_rd32((r2 + 0x1Cu)); r3 = _v; }
    r3 = rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = 0x0u; }
    rc_wr32((r2 + 0x1Cu), r3);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x18u), r2);
L_078F44:;
    r2 = 0x3348u;
    r1 = (r0) + (((r12) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r3 = _v; }
    r3 = rc_sub_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r1 + r2), r3);
    r1 = 0x3368u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + r1), r2);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
L_078F66:;
    r0 = r2;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_078F78(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r10 = r1;
    r1 = 0x336Cu;
    r5 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r5 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_079026;
    r2 = 0xF336u;
    r11 = 0x0u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + (r5);
    r2 = (r2) + ((slide + 0x078FA6u));
    rc_wr32((sp), r1);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r8 = _v; }
L_078FAC:;
    r2 = 0x3300u;
    r1 = (r5) + (((r11) << 2u));
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r1 + r2)); r6 = _v; }
    if (r6 == 0u) goto L_07901E;
L_078FBC:;
    { uint32_t _v = rc_rd32((r6 + 0x24u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_078FD0;
    { uint32_t _v = rc_rd32((r6 + 0x28u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_078FDE;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r6 + 0x28u), r1);
    goto L_079000;
L_078FD0:;
    r0 = r5;
    r1 = r6;
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r4 = _v; }
    lr = slide + 0x078FDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078E9C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r4;
    goto L_079016;
L_078FDE:;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r10, 0u);
    if (rc_cond(cpsr, 1u)) goto L_079000;
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r3 = _v; }
    r0 = r8;
    r1 = r6;
    r2 = r10;
    lr = slide + 0x078FF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060550(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = r8;
    r1 = r6;
    lr = slide + 0x078FFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061E00(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x24u)); r0 = _v; }
    r0 = (r0) | (r4); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x24u), r0);
L_079000:;
    { uint32_t _v = rc_rd32((r6 + 0x18u)); r1 = _v; }
    if (r1 == 0u) goto L_079014;
    { uint32_t _v = rc_rd8((r1 + 0x24u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x2u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r6 + 0x24u), r0); }
L_079014:;
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r6 = _v; }
L_079016:;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_078FBC;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
L_07901E:;
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_078FAC;
L_079026:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07902E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r12 = 0x0u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    rc_wr32((sp + 0x4u), r12);
    rc_wr32((sp), r9);
    lr = slide + 0x079049u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07904C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07904C(ArmCtx *ctx) {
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
    r0 = 0x3340u;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    r6 = r3;
    { uint32_t _v = rc_rd32((r5 + r0)); r4 = _v; }
    r10 = r2;
    if (r4 == 0u) goto L_0790AC;
    r2 = 0x336Cu;
    r2 = (r2 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r6, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0790AC;
    rc_wr32((sp), r1);
    r1 = rc_add_f(&cpsr, r5, r0, 0u);
    r0 = 0x3320u;
    r11 = (r5) + (((r6) << 2u));
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r11 + r0)); r8 = _v; }
    rc_wr32((r11 + r0), r4);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
    rc_wr32((r1), r0);
    if (r0 == 0u) goto L_07909A;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x10u), r1);
L_07909A:;
    r1 = r4;
    lr = slide + 0x0790A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_079120(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0790B0;
    rc_wr32((r8 + 0x14u), r4);
    goto L_0790C0;
L_0790AC:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_079114;
L_0790B0:;
    r0 = 0x3300u;
    r8 = 0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    rc_wr32((r11 + r0), r4);
L_0790C0:;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x10u), r8);
    rc_wr32((r4 + 0x14u), r1);
    rc_wr32((r4 + 0xCu), r10);
    rc_wr32((r4), r2);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    if (r2 == 0u) goto L_0790DE;
    { uint32_t _v = rc_rd32((r2 + 0x1Cu)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r2 + 0x1Cu), r1);
    goto L_0790E0;
L_0790DE:;
    rc_wr32((r4 + 0x1Cu), r1);
L_0790E0:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x18u), r2);
    rc_wr32((r4 + 0x24u), r1);
    rc_wr32((r4 + 0x20u), r6);
    rc_wr32((r4 + 0x2Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x134u), r0);
    rc_wr32((r4 + 0x13Cu), r0);
    r0 = 0x3348u;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r11 + r0)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r11 + r0), r1);
    r0 = 0x3368u;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r5 + r0)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r5 + r0), r1);
L_079114:;
    r0 = r4;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079120(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = (sp) - (0x10u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u; ctx->vfp.u[18]=0x0u; ctx->vfp.u[19]=0x0u;
    r4 = r1;
    r1 = (r4) + (0x30u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr64((r4 + 0x108u), ctx->vfp.u64[16]);
    rc_wr32((r4 + 0x110u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x20u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = r4;
    rc_wr32((r4 + 0x40u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); r1 = _a + 16u; }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x118u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x12Cu), r0);
    rc_wr32((r4 + 0x128u), r0);
    rc_wr32((r4 + 0x130u), r1);
    r1 = (r4) + (0x170u);
    rc_wr32((r4 + 0x648u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x164u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x154u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x144u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x134u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
L_0791A6:;
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x10u, 0u);
    r2 = (r1) + (0x94u);
    r1 = rc_add_f(&cpsr, r1, 0xF4u, 0u);
    (void)rc_add_f(&cpsr, r0, 0x60u, 0u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    if (rc_cond(cpsr, 1u)) goto L_0791A6;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_0791C0:;
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x10u, 0u);
    r2 = (r1) + (0x1F0u);
    r1 = (r1) + (0x270u);
    (void)rc_add_f(&cpsr, r0, 0x80u, 0u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    if (rc_cond(cpsr, 1u)) goto L_0791C0;
    r0 = ((slide + 0x0791DCu) + 0x104u);
    r1 = (r4) + (0x290u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r4) + (0x2C4u);
    rc_wr32((r4 + 0x2A4u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r4) + (0x284u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x2A8u), r1);
    rc_wr32((r4 + 0x2ACu), r1);
    rc_wr32((r4 + 0x2B0u), r1);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r2 = (r4) + (0x2B4u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r2 = (r4) + (0x650u);
    rc_wr32((r4 + 0x2D4u), r1);
    rc_wr32((r4 + 0x2D8u), r0);
    rc_wr32((r4 + 0x2DCu), r1);
    rc_wr32((r4 + 0x388u), r0);
    rc_wr32((r4 + 0x630u), r0);
    rc_wr32((r4 + 0x634u), r0);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x644u), r0);
    rc_wr32((r4 + 0x64Cu), r1);
    rc_wr32((r4 + 0x664u), r0);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r2 = 0x10u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x66Cu), r2);
    r2 = (r4) + (0x674u);
    rc_wr32((r4 + 0x670u), r0);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r4 + 0x684u), r0);
    rc_wr32((r4 + 0x2A0u), r0);
    rc_wr32((r4 + 0x668u), r0);
L_079264:;
    r2 = (r4) + (((r0) << 2u));
    rc_wr32((r2 + 0x4B0u), r1);
    rc_wr32((r2 + 0x4D0u), r1);
    r2 = rc_add_f(&cpsr, r0, 0x7u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_079264;
    r0 = (r4) + (0x4D4u);
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x40u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x079285u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) + (0x2E0u);
    r5 = 0xFFFFFFFFu;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x84u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x688u), r5);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x07929Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2710u;
    rc_wr32((r4 + 0x68Cu), r6);
    rc_wr32((r4 + 0x690u), r6);
    rc_wr32((r4 + 0x694u), r0);
    r0 = (r4) + (0x698u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x3F000000u;
    rc_wr32((r4 + 0x6ACu), r0);
    rc_wr32((r4 + 0x63Cu), r6);
    rc_wr32((r4 + 0x6A8u), r5);
    rc_wr32((r4 + 0x6B0u), r6);
    rc_wr32((r4 + 0x6B4u), r6);
    r4 = sp;
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0xCu);
    sp = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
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
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0792F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r3 + 0xCu)); r0 = _v; }
    rc_wr32((r3 + 0x8u), r0);
    rc_wr32((r3 + 0xCu), r2);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    rc_wr32((r3 + 0x4u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r3), r1);
    rc_wr32((r3 + 0x6A8u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079316(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r1 = 0x336Cu;
    r4 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_079360;
    r10 = 0x3300u;
    r8 = (r4) + (r1);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r10 & 0xFFFFu) | 0x00040000u;
L_07933C:;
    r2 = (r4) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r2 + r10)); r1 = _v; }
    if (r1 == 0u) goto L_07935A;
    r5 = (r2) + (r10);
L_07934A:;
    r0 = r4;
    lr = slide + 0x079351u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078E9C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07934A;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
L_07935A:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07933C;
L_079360:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07936E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r1 == 0u) goto L_079382;
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x6u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r1 + 0x24u), r0); }
    if (rc_cond(cpsr, 1u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_079382:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079390(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = (r0) + (((r1) << 2u));
    r1 = 0x3300u;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0793AA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r6 = r0;
    r0 = 0x336Cu;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    r5 = r1;
    { uint32_t _v = rc_rd32((r6 + r0)); r1 = _v; }
    r4 = r2;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_079408;
    r8 = (r6) + (r0);
    r10 = 0x0u;
L_0793CE:;
    r1 = 0x3300u;
    r0 = (r6) + (((r10) << 2u));
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r11 = _v; }
    goto L_0793E6;
L_0793E0:;
    r0 = r6;
    lr = slide + 0x0793E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078E9C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0793E6:;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0793FC;
    r1 = r11;
    (void)rc_sub_f(&cpsr, r1, r5, 0u);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r11 = _v; }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r1, r4, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_0793E0;
    goto L_0793E6;
L_0793FC:;
    r10 = (r10) + (0x1u);
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0793CE;
L_079408:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079410(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r1;
    r1 = 0x336Cu;
    r5 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r5 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_079466;
    r10 = 0x3300u;
    r8 = (r5) + (r1);
    r11 = 0x0u;
    r10 = (r10 & 0xFFFFu) | 0x00040000u;
L_07943A:;
    r1 = (r5) + (((r11) << 2u));
    { uint32_t _v = rc_rd32((r1 + r10)); r1 = _v; }
    if (r1 == 0u) goto L_07945E;
L_079444:;
    { uint32_t _v = rc_rd32((r1 + 0x388u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r5; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x079455u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078E9C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r1 = r6;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_079444;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
L_07945E:;
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07943A;
L_079466:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07946C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = 0x1588u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r2 = 0x1776u;
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079480u));
    r2 = (r2) + ((slide + 0x079482u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079488(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x10u);
    r1 = 0x1794u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r4 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r5 = 0x1382u;
    r5 = (r5 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x0794A4u));
    r5 = (r5) + ((slide + 0x0794A6u));
    rc_wr32((sp + 0x8u), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    rc_wr32((sp + 0xCu), r0);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (sp) + (0x8u);
    rc_wr32((sp), r4);
    lr = slide + 0x0794B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    if (r0 == 0u) goto L_0794D0;
    r1 = 0x1542u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x0794CAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0794CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
L_0794D0:;
    r0 = 0x1804u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x0794E0u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x17FCu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0794ECu));
    rc_wr8((r4 + r6), r1);
    r1 = 0x1518u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x0794F8u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr8((r4 + r0), r5);
    r0 = r4;
    lr = slide + 0x079503u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + r6)); r0 = _v; }
    if (r0 == 0u) goto L_07951C;
    r0 = 0x17D8u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079514u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r1);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r1);
    rc_wr8((r0 + 0x19u), r1);
L_07951C:;
    r0 = r4;
    sp = (sp) + (0x10u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079522(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x16FCu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r3 = 0x14D6u;
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07953Cu));
    r3 = (r3) + ((slide + 0x07953Eu));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07954Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_07955E;
    r1 = 0x14B4u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079558u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07955Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_079560;
L_07955E:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_079560:;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079564(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0xCu);
    r4 = r0;
    r0 = 0x149Cu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07957Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x079583u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x12DEu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x079592u));
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x07959Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1472u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0795AAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x0795B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEEB0u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0x145Au;
    r0 = (r0) + ((slide + 0x0795C0u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x0795C6u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = r5;
    r2 = r6;
    lr = slide + 0x0795D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1444u;
    r2 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0795E0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x0795E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x15F8u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x1426u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r2 = 0x15FAu;
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079602u));
    r0 = (r0) + ((slide + 0x079604u));
    r2 = (r2) + ((slide + 0x079606u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x079611u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x140Au;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    rc_wr32((sp + 0x8u), r8);
    r0 = (r0) + ((slide + 0x079622u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0xEE4Au;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07962Eu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xEE3Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07963Eu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    r0 = 0xEE28u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07964Cu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp), r0);
    r0 = r6;
    lr = slide + 0x079657u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x13CCu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079664u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x07966Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1182u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r5 = 0x1584u;
    r5 = (r5 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07967Eu));
    r5 = (r5) + ((slide + 0x079680u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    lr = slide + 0x079687u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x13A0u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079694u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079699u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x1648u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r0 = (r0) + ((slide + 0x0796A8u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r2);
    if (rc_cond(cpsr, 0u)) goto L_0796F8;
    r0 = 0x1380u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0796B8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    lr = slide + 0x0796BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_0796F8;
    r0 = 0x136Cu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0796D0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0796D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_0796F8;
    r0 = 0x160Cu;
    r1 = 0x11111111u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0796E8u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r1);
    r1 = 0x1111u;
    r0 = (r0) + (r4);
    r1 = (r1 & 0xFFFFu) | 0x3FA10000u;
    rc_wr32((r0 + 0x4u), r1);
    goto L_07970C;
L_0796F8:;
    r0 = 0x1118u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079704u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07970Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_07970C:;
    r0 = r4;
    sp = (sp) + (0xCu);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079716(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x15D6u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079722u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079726(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x15B4u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r3 = 0x12FAu;
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    r1 = 0x12F8u;
    r0 = (r0) + ((slide + 0x079744u));
    r3 = (r3) + ((slide + 0x079746u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07974Cu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + r0), r2);
    r0 = r2;
    r2 = r3;
    lr = slide + 0x07975Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1590u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    r1 = (r1) + ((slide + 0x07976Cu));
    if (rc_cond(cpsr, 0u)) { r2 = 0x1u; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr8((r4 + r1), r2);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079774(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x12C2u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079786u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07978Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1554u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x1292u;
    r0 = (r0) + ((slide + 0x07979Cu));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r2 = 0x1456u;
    r1 = (r1) + ((slide + 0x0797A6u));
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    r2 = (r2) + ((slide + 0x0797AEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    lr = slide + 0x0797B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x127Au;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0797C2u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0797C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3F800000u;
    lr = slide + 0x0797D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 32u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4100u;
    lr = slide + 0x0797DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 31u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1262u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0797EAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0797F4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    r0 = 0x14F6u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07980Au));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_add_f(&cpsr, r4, r5, 0u);
    lr = slide + 0x079813u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 54u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x14E6u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07981Eu));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_add_f(&cpsr, r4, r6, 0u);
    lr = slide + 0x079827u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 55u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    r0 = 0x8D40u;
    lr = slide + 0x079831u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 26u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r1 = _v; }
    r0 = 0x8D41u;
    lr = slide + 0x07983Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 27u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x14A6u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x11C8u;
    r0 = (r0) + ((slide + 0x07984Au));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079850u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r5 = _v; }
    r0 = r4;
    lr = slide + 0x07985Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0x11E4u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r2 = 0x8D41u;
    r0 = (r0) + ((slide + 0x07986Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x079873u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r3 = _v; }
    r0 = 0x8D40u;
    r1 = 0x8CE0u;
    r2 = 0x8D41u;
    lr = slide + 0x079885u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 53u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1474u;
    r1 = 0x8D42u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079894u));
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    r0 = 0x8D41u;
    r2 = (r4) + (r8);
    lr = slide + 0x0798A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 57u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x145Au;
    r1 = 0x8D43u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0798B2u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x8D41u;
    r2 = rc_add_f(&cpsr, r4, r6, 0u);
    lr = slide + 0x0798BDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 57u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1448u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x0798C8u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_add_f(&cpsr, r4, r5, 0u);
    lr = slide + 0x0798D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 55u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    r0 = 0x8D41u;
    lr = slide + 0x0798DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 27u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r3 = _v; }
    r0 = 0x8D41u;
    { uint32_t _v = rc_rd32((r4 + r8)); r2 = _v; }
    r1 = 0x81A5u;
    lr = slide + 0x0798EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 72u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r3 = _v; }
    r0 = 0x8D40u;
    r1 = 0x8D00u;
    r2 = 0x8D41u;
    lr = slide + 0x0798FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 53u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8D40u;
    lr = slide + 0x079907u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 30u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x8CD5u;
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    r0 = r1;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07991A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x13D4u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07992Cu));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_add_f(&cpsr, r4, r6, 0u);
    lr = slide + 0x079935u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 38u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x13C0u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    rc_wr32((r4 + r6), r5);
    r0 = (r0) + ((slide + 0x079944u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_add_f(&cpsr, r4, r6, 0u);
    lr = slide + 0x07994Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 39u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x13B6u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    rc_wr32((r4 + r6), r5);
    r0 = (r0) + ((slide + 0x07995Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    if (r1 == 0u) goto L_07996A;
    r4 = (r4) + (r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    lr = slide + 0x079969u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 39u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r5);
L_07996A:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07996C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x10u);
    r4 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3F800000u;
    r8 = 0x0u;
    lr = slide + 0x07998Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 32u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4100u;
    lr = slide + 0x079993u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 31u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1356u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07999Eu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r0 = (r0) + (r4);
    ctx->vfp.u64[16] = rc_rd64((r0));
    r0 = 0x1094u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r5 = 0x1246u;
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    r5 = (r5 & 0xFFFFu) | 0x00030000u;
    r6 = 0x1084u;
    r0 = (r0) + ((slide + 0x0799C0u));
    r5 = (r5) + ((slide + 0x0799C2u));
    r6 = (r6 & 0xFFFFu) | 0x00030000u;
    r6 = (r6) + ((slide + 0x0799C8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r4);
    lr = slide + 0x0799DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x132Cu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x0799E8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + r1), r0);
    sp = (sp) + (0x10u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0799F2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r0 = 0x130Cu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x104Au;
    r0 = (r0) + ((slide + 0x079A08u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079A0Eu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    lr = slide + 0x079A17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + r5), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079A1C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x12C2u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x12DCu;
    r0 = (r0) + ((slide + 0x079A32u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079A38u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r3);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_079A6C;
    r0 = 0xE50u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079A50u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x079A57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xE2Au;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079A62u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
L_079A6C:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079A6E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    r0 = 0x1268u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0xFA6u;
    r0 = (r0) + ((slide + 0x079A88u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r2 = 0x1168u;
    r1 = (r1) + ((slide + 0x079A92u));
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    r2 = (r2) + ((slide + 0x079A9Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r8)); r2 = _v; }
    lr = slide + 0x079AA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1246u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x123Cu;
    r0 = (r0) + ((slide + 0x079AB6u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079ABCu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    { uint32_t _v = rc_rd8((r4 + r5)); r0 = _v; }
    if (r0 != 0u) goto L_079ADA;
    r1 = 0xF6Eu;
    r2 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = (r1) + ((slide + 0x079AD2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079AD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + r5), r0);
L_079ADA:;
    r0 = 0x121Au;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079AE6u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r0 = 0x8D40u;
    lr = slide + 0x079AF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 26u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xF5Cu;
    r2 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = (r1) + ((slide + 0x079B00u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079B05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x11F4u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079B10u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r0 = 0x8D41u;
    lr = slide + 0x079B1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 27u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xF32u;
    r2 = 0x8D41u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r4 + r8)); r0 = _v; }
    r1 = (r1) + ((slide + 0x079B2Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079B33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816E8(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079B3E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0xD4Eu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079B52u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x079B59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEF8u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r6 = 0x1096u;
    r6 = (r6 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079B6Cu));
    r6 = (r6) + ((slide + 0x079B6Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    lr = slide + 0x079B75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = 0x116Eu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079B82u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_079B9E;
    r0 = 0xEA2u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079B96u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    lr = slide + 0x079B9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
L_079B9E:;
    r1 = 0xC72u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079BAAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079BAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xBFCu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x1072u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    rc_wr32((r4 + r5), r2);
    r1 = (r1) + ((slide + 0x079BC6u));
    r0 = (r0) + ((slide + 0x079BC8u));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r1);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = sp;
    lr = slide + 0x079BD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079BD8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0xE72u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r6 = 0x1010u;
    r6 = (r6 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079BF2u));
    r6 = (r6) + ((slide + 0x079BF4u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    lr = slide + 0x079BFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = 0x10E8u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079C08u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_079C24;
    r0 = 0xE1Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079C1Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    lr = slide + 0x079C23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
L_079C24:;
    r1 = 0xBECu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079C30u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079C35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xE04u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    rc_wr32((r4 + r5), r1);
    r0 = (r0) + ((slide + 0x079C44u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079C4E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r0 = 0xB98u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r5 = 0xF9Au;
    r5 = (r5 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079C68u));
    r5 = (r5) + ((slide + 0x079C6Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    lr = slide + 0x079C71u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xDB6u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079C7Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079C83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x105Eu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r0 = (r0) + ((slide + 0x079C92u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r2);
    if (rc_cond(cpsr, 0u)) goto L_079CDA;
    r0 = 0xD96u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079CA2u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    lr = slide + 0x079CA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_079CDA;
    r0 = 0xD82u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079CBAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x079CC1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_079CDA;
    r0 = 0xD98u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079CD0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x079CD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_079CDA:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_079CE0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 16u; rc_wr64(sp + 0u, ctx->vfp.u64[12]); rc_wr64(sp + 8u, ctx->vfp.u64[13]);
    r4 = (sp) - (0x18u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr64((r4 + 0x10u), ctx->vfp.u64[10]);
    sp = (sp) - (0x80u);
    r6 = r0;
    r0 = 0xE5CCu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r4 = r3;
    r0 = (r0) + ((slide + 0x079D10u));
    r5 = r2;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (sp) + (0x70u);
    lr = slide + 0x079D1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFA6u;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x079D20u) + 0x3CCu));
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    ctx->vfp.u[2] = rc_rd32((sp + 0x78u));
    ctx->vfp.u[4] = rc_rd32((sp + 0x7Cu));
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    ctx->vfp.u[6] = rc_rd32(((slide + 0x079D34u) + 0x3D4u));
    ctx->vfp.f[34] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    r0 = (r0) + ((slide + 0x079D3Eu));
    ctx->vfp.f[36] = (ctx->vfp.f[4] + ctx->vfp.f[6]); ctx->vfp.f[37] = (ctx->vfp.f[5] + ctx->vfp.f[7]);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    ctx->vfp.f[16] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[17] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.f[18] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[19] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd8((r6 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_079F34;
    rc_wr32((sp + 0x18u), r5);
    r0 = 0xD0Cu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079D60u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r4;
    r1 = r5;
    lr = slide + 0x079D69u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x34u), r0);
    r0 = r4;
    r1 = r5;
    rc_wr32((sp + 0x1Cu), r4);
    lr = slide + 0x079D75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xA58u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x079D80u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079D85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0xF84u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r0 = (r0) + ((slide + 0x079D94u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r6 + r0), r4);
    if (rc_cond(cpsr, 11u)) goto L_07A0D2;
    r0 = 0xCC6u;
    ctx->vfp.u[20]=0x0u; ctx->vfp.u[21]=0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0xF38u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079DB2u));
    r1 = (r1) + ((slide + 0x079DB4u));
    r2 = 0xC9Cu;
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    r3 = 0xF52u;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r3 = (r3) + ((slide + 0x079DCAu));
    rc_wr32((sp + 0x24u), r0);
    r0 = rc_add_f(&cpsr, r6, r1, 0u);
    rc_wr32((sp + 0x20u), r0);
    r0 = (r4) + (((r4) << 3u));
    rc_wr32((sp + 0x28u), r6);
    r2 = (r2) + ((slide + 0x079DD8u));
    r0 = (r1) + (((r0) << 2u));
    r1 = 0xC9Cu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + (r6);
    r1 = (r1) + ((slide + 0x079DE8u));
    r6 = (r0) - (0x24u);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    ctx->vfp.u[24]=0x0u; ctx->vfp.u[25]=0x0u; ctx->vfp.u[26]=0x0u; ctx->vfp.u[27]=0x0u;
    rc_wr32((sp + 0x8u), r0);
    r11 = (r4) - (0x1u);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    rc_wr32((sp + 0x10u), r0);
    r0 = 0xC76u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r2)); r8 = _v; }
    r0 = (r0) + ((slide + 0x079E0Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0xCu), r0);
    r0 = 0xC64u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079E18u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
    r0 = 0xAD6u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079E26u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x30u), r0);
    r0 = 0xC3Au;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    r0 = (r0) + ((slide + 0x079E36u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x2Cu), r0);
L_079E38:;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    lr = slide + 0x079E41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r2 = r11;
    lr = slide + 0x079E49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_079EA8;
    r0 = (r4) + (((r4) << 3u));
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    rc_wr32((sp + 0x3Cu), r4);
    r2 = r8;
    r4 = (r1) + (((r0) << 2u));
    r1 = r10;
    r0 = (r4) + (0x8u);
    rc_wr32((sp + 0x38u), r0);
    r0 = (sp) + (0x68u);
    r3 = r5;
    lr = slide + 0x079E71u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x68u)); r0 = _v; }
    r2 = r8;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r1 = _v; }
    r3 = r5;
    rc_wr32((r6 + 0xCu), r1);
    r1 = r10;
    rc_wr32((r6 + 0x8u), r0);
    r0 = (sp) + (0x60u);
    lr = slide + 0x079E85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r3 = r5;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r2 = _v; }
    rc_wr32((r6 + 0x4u), r1);
    r1 = r10;
    rc_wr32((r6), r0);
    r0 = (sp) + (0x58u);
    lr = slide + 0x079E99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r2 = _v; }
    ctx->vfp.u[0] = rc_rd32((r6));
    ctx->vfp.u[2] = rc_rd32((r6 + 0x8u));
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    goto L_079ECC;
L_079EA8:;
    ctx->vfp.u64[0] = ctx->vfp.u64[10] | ctx->vfp.u64[10];
    r2 = (r6) + (0x8u);
    ctx->vfp.u64[1] = ctx->vfp.u64[10] | ctx->vfp.u64[10];
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r4);
    r4 = r6;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x6Cu), r0);
    rc_wr32((sp + 0x64u), r0);
    rc_wr32((sp + 0x68u), r0);
    rc_wr32((sp + 0x60u), r0);
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[12]); rc_wr64(_a + 8u, ctx->vfp.u64[13]); }
    rc_wr32((sp + 0x5Cu), r0);
    rc_wr32((sp + 0x58u), r0);
L_079ECC:;
    rc_wr32((r6 + 0x10u), r0);
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[18]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[19]);
    rc_wr32((r6 + 0x14u), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r6 + 0x19u), r1);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[18]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[19]);
    ctx->vfp.u[4] = rc_rd32((r6 + 0xCu));
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    ctx->vfp.f[4] = (ctx->vfp.f[4] - ctx->vfp.f[16]); ctx->vfp.f[5] = (ctx->vfp.f[5] - ctx->vfp.f[17]);
    rc_wr32((r2), ctx->vfp.u[2]);
    rc_wr32((r6 + 0xCu), ctx->vfp.u[4]);
    ctx->vfp.f[4] = (ctx->vfp.f[32] - ctx->vfp.f[18]); ctx->vfp.f[5] = (ctx->vfp.f[33] - ctx->vfp.f[19]);
    ctx->vfp.u[2] = rc_rd32((r6 + 0x4u));
    rc_wr32((r4), ctx->vfp.u[0]);
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[17]);
    rc_wr32((r6 + 0x4u), ctx->vfp.u[2]);
    ctx->vfp.u[0] = rc_rd32((r6 + 0x14u));
    rc_wr32((r6 + 0x10u), ctx->vfp.u[4]);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[17]);
    rc_wr32((r6 + 0x14u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 0u)) goto L_079F96;
    r0 = (r11) - (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r4 = _v; }
    r6 = rc_sub_f(&cpsr, r6, 0x24u, 0u);
    r1 = (r11) + (0x1u);
    r11 = r0;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_079E38;
    goto L_07A0D2;
L_079F34:;
    r0 = 0xB48u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079F40u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x079F47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = 0xB28u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079F54u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x079F5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_079FC0;
    r0 = 0xB16u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079F6Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x079F71u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xB04u;
    r2 = r5;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r3 = r4;
    r1 = (r1) + ((slide + 0x079F80u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079F85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD8Au;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079F92u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr8((r6 + r0), r1);
    goto L_079FEA;
L_079F96:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r0 = r10;
    lr = slide + 0x079F9Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07A0F0;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x079FAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    lr = slide + 0x079FB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + r1), r0);
    goto L_07A0D2;
L_079FC0:;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_079FEA;
    r0 = 0xAB0u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079FD0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x079FD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xA9Eu;
    r2 = r5;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r3 = r4;
    r1 = (r1) + ((slide + 0x079FE6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x079FEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_079FEA:;
    r0 = 0xCF2u;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x079FFAu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r5 = (r6) + (r0);
    if (rc_cond(cpsr, 0u)) goto L_07A066;
    r0 = 0xA64u;
    r1 = r8;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r3 = r6;
    r0 = (r0) + ((slide + 0x07A010u));
    r4 = (r5) + (0x8u);
    { uint32_t _v = rc_rd32((r0)); r10 = _v; }
    r0 = (sp) + (0x50u);
    r2 = r10;
    lr = slide + 0x07A01Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    r2 = r10;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    r3 = r6;
    rc_wr32((r4 + 0x4u), r1);
    r1 = r8;
    rc_wr32((r4), r0);
    r0 = (sp) + (0x48u);
    lr = slide + 0x07A033u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xA36u;
    r3 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r2 = _v; }
    r0 = (r0) + ((slide + 0x07A042u));
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    rc_wr32((r5 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = (sp) + (0x40u);
    rc_wr32((r5), r1);
    r1 = r8;
    lr = slide + 0x07A051u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[2] = rc_rd32((r5));
    ctx->vfp.u[0] = rc_rd32((r5 + 0x4u));
    ctx->vfp.u[4] = rc_rd32((r5 + 0x8u));
    ctx->vfp.u[6] = rc_rd32((r5 + 0xCu));
    { uint32_t _v = rc_rd32((sp + 0x40u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    goto L_07A08E;
L_07A066:;
    ctx->vfp.u[0]=0x0u; ctx->vfp.u[1]=0x0u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u64[1] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    rc_wr32((sp + 0x54u), r0);
    ctx->vfp.u64[3] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    rc_wr32((sp + 0x4Cu), r0);
    ctx->vfp.u64[2] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    rc_wr32((sp + 0x50u), r0);
    rc_wr32((sp + 0x48u), r0);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((sp + 0x44u), r0);
    rc_wr32((sp + 0x40u), r0);
L_07A08E:;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    rc_wr32((r5 + 0x10u), r0);
    ctx->vfp.u[34] = r1; ctx->vfp.u[35] = r1;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[17]);
    rc_wr32((r5 + 0x14u), r1);
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[18]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[19]);
    rc_wr8((r5 + 0x19u), r0);
    ctx->vfp.f[4] = (ctx->vfp.f[4] - ctx->vfp.f[18]); ctx->vfp.f[5] = (ctx->vfp.f[5] - ctx->vfp.f[19]);
    ctx->vfp.f[6] = (ctx->vfp.f[6] - ctx->vfp.f[16]); ctx->vfp.f[7] = (ctx->vfp.f[7] - ctx->vfp.f[17]);
    ctx->vfp.f[8] = (ctx->vfp.f[32] - ctx->vfp.f[18]); ctx->vfp.f[9] = (ctx->vfp.f[33] - ctx->vfp.f[19]);
    ctx->vfp.f[10] = (ctx->vfp.f[34] - ctx->vfp.f[16]); ctx->vfp.f[11] = (ctx->vfp.f[35] - ctx->vfp.f[17]);
    rc_wr32((r5 + 0x8u), ctx->vfp.u[4]);
    rc_wr32((r5 + 0xCu), ctx->vfp.u[6]);
    rc_wr32((r5), ctx->vfp.u[2]);
    rc_wr32((r5 + 0x4u), ctx->vfp.u[0]);
    rc_wr32((r5 + 0x10u), ctx->vfp.u[8]);
    rc_wr32((r5 + 0x14u), ctx->vfp.u[10]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_07A0D2:;
    r4 = (sp) + (0x80u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    ctx->vfp.u64[10] = rc_rd64((r4 + 0x10u));
    r4 = (r7) - (0x28u);
    sp = r4;
    ctx->vfp.u64[12] = rc_rd64(sp + 0u); ctx->vfp.u64[13] = rc_rd64(sp + 8u); sp += 16u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r5); rc_wr32(_a + 4u, r7); r3 = _a + 8u; }
L_07A0F0:;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_07A0D2;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    lr = slide + 0x07A0FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    lr = slide + 0x07A107u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07A0D2;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); r3 = _a + 16u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07A10C(ArmCtx *ctx) {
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
    sp = (sp) - (0x50u);
    r5 = r0;
    r0 = 0xE1A4u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r4 = r3;
    r0 = (r0) + ((slide + 0x07A138u));
    r6 = r2;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (sp) + (0x40u);
    lr = slide + 0x07A143u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xB7Eu;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x07A148u) + 0x258u));
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    ctx->vfp.u[2] = rc_rd32((sp + 0x48u));
    ctx->vfp.u[4] = rc_rd32((sp + 0x4Cu));
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    ctx->vfp.u[6] = rc_rd32(((slide + 0x07A15Cu) + 0x248u));
    ctx->vfp.f[34] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    r0 = (r0) + ((slide + 0x07A166u));
    ctx->vfp.f[36] = (ctx->vfp.f[4] + ctx->vfp.f[6]); ctx->vfp.f[37] = (ctx->vfp.f[5] + ctx->vfp.f[7]);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    ctx->vfp.f[16] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[17] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.f[18] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[19] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd8((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07A2D2;
    r0 = 0x8E6u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07A186u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = r4;
    r1 = r6;
    lr = slide + 0x07A18Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x1Cu), r0);
    r0 = r4;
    r1 = r6;
    lr = slide + 0x07A199u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x634u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07A1A4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07A1A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0xB60u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r0 = (r0) + ((slide + 0x07A1B8u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r5 + r0), r6);
    if (rc_cond(cpsr, 11u)) goto L_07A388;
    r0 = 0x898u;
    r8 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0xB0Au;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r2 = 0x88Cu;
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    r3 = 0x710u;
    r0 = (r0) + ((slide + 0x07A1E0u));
    r1 = (r1) + ((slide + 0x07A1E2u));
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    r2 = (r2) + ((slide + 0x07A1E8u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r3 = (r3) + ((slide + 0x07A1ECu));
    rc_wr32((sp + 0x10u), r0);
    ctx->vfp.u[20]=0x0u; ctx->vfp.u[21]=0x0u;
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r4 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0xCu), r0);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    rc_wr32((sp + 0x18u), r0);
    r0 = (r8) + (r1);
    rc_wr32((sp + 0x8u), r0);
    r0 = (r6) + (((r6) << 3u));
    r0 = (r1) + (((r0) << 2u));
    r1 = 0x858u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + (r8);
    r1 = (r1) + ((slide + 0x07A218u));
    r11 = (r0) - (0x10u);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r1);
L_07A21E:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    lr = slide + 0x07A227u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, r4, 0x2u, 0u);
    lr = slide + 0x07A22Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07A270;
    r0 = (r6) + (((r6) << 3u));
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r3 = r8;
    r5 = (r1) + (((r0) << 2u));
    r0 = (sp) + (0x38u);
    r1 = r10;
    lr = slide + 0x07A24Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    r3 = r8;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    rc_wr32((r11 - 0x10u), r1);
    r1 = r10;
    rc_wr32((r11 - 0x14u), r0);
    r0 = (sp) + (0x30u);
    lr = slide + 0x07A267u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    ctx->vfp.u[0] = rc_rd32((r11 - 0x14u));
    goto L_07A288;
L_07A270:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r5 = r11;
    ctx->vfp.u64[0] = ctx->vfp.u64[10] | ctx->vfp.u64[10];
    rc_wr32((sp + 0x3Cu), r0);
    rc_wr32((sp + 0x38u), r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r5 = (r5 - 0x14u); rc_wr32(r5, r0);
    rc_wr32((r5 + 0x4u), r0);
    rc_wr32((sp + 0x34u), r0);
    rc_wr32((sp + 0x30u), r0);
L_07A288:;
    rc_wr32((r11 - 0x4u), r0);
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11), r1);
    rc_wr8((r11 + 0x5u), r0);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[18]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[19]);
    ctx->vfp.u[2] = rc_rd32((r11 - 0x10u));
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[17]);
    rc_wr32((r5), ctx->vfp.u[0]);
    rc_wr32((r11 - 0x10u), ctx->vfp.u[2]);
    ctx->vfp.f[2] = (ctx->vfp.f[32] - ctx->vfp.f[18]); ctx->vfp.f[3] = (ctx->vfp.f[33] - ctx->vfp.f[19]);
    ctx->vfp.u[0] = rc_rd32((r11));
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[17]);
    rc_wr32((r11 - 0x4u), ctx->vfp.u[2]);
    rc_wr32((r11), ctx->vfp.u[0]);
    r11 = (r11) - (0x24u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_07A21E;
    goto L_07A388;
L_07A2D2:;
    r0 = 0x7AAu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07A2DEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x07A2E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0x9F8u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    r0 = (r0) + ((slide + 0x07A2F4u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r4 = (r5) + (r0);
    if (rc_cond(cpsr, 0u)) goto L_07A33C;
    r0 = 0x76Au;
    r1 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r3 = r5;
    r0 = (r0) + ((slide + 0x07A30Au));
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = (sp) + (0x28u);
    lr = slide + 0x07A311u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x758u;
    r3 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r2 = _v; }
    r0 = (r0) + ((slide + 0x07A320u));
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    rc_wr32((r4 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = (sp) + (0x20u);
    rc_wr32((r4), r1);
    r1 = r6;
    lr = slide + 0x07A32Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[2] = rc_rd32((r4));
    ctx->vfp.u[0] = rc_rd32((r4 + 0x4u));
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    goto L_07A354;
L_07A33C:;
    ctx->vfp.u[0]=0x0u; ctx->vfp.u[1]=0x0u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x2Cu), r0);
    ctx->vfp.u64[1] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    rc_wr32((sp + 0x28u), r0);
    rc_wr32((r4 + 0x4u), r0);
    rc_wr32((r4), r0);
    rc_wr32((sp + 0x24u), r0);
    rc_wr32((sp + 0x20u), r0);
L_07A354:;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    rc_wr32((r4 + 0x10u), r0);
    ctx->vfp.u[34] = r1; ctx->vfp.u[35] = r1;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[17]);
    rc_wr32((r4 + 0x14u), r1);
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[18]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[19]);
    rc_wr8((r4 + 0x19u), r0);
    ctx->vfp.f[4] = (ctx->vfp.f[32] - ctx->vfp.f[18]); ctx->vfp.f[5] = (ctx->vfp.f[33] - ctx->vfp.f[19]);
    ctx->vfp.f[6] = (ctx->vfp.f[34] - ctx->vfp.f[16]); ctx->vfp.f[7] = (ctx->vfp.f[35] - ctx->vfp.f[17]);
    rc_wr32((r4), ctx->vfp.u[2]);
    rc_wr32((r4 + 0x4u), ctx->vfp.u[0]);
    rc_wr32((r4 + 0x10u), ctx->vfp.u[4]);
    rc_wr32((r4 + 0x14u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_07A388:;
    r4 = (sp) + (0x50u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    ctx->vfp.u64[10] = rc_rd64((r4 + 0x10u));
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r5); rc_wr32(_a + 4u, r7); r3 = _a + 8u; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); r3 = _a + 16u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07A3A8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x38u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); r4 = _a + 32u; }
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[12]); rc_wr64(_a + 8u, ctx->vfp.u64[13]); }
    rc_wr64((r4 + 0x10u), ctx->vfp.u64[14]);
    sp = (sp) - (0xE0u);
    r11 = r2;
    r6 = r0;
    rc_wr32((sp + 0x40u), r11);
    r0 = 0xDEF8u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r4 = 0xDEEEu;
    r4 = (r4 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07A3E4u));
    r4 = (r4) + ((slide + 0x07A3E6u));
    r10 = r3;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0xDCu), r4);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (sp) + (0x8Cu);
    lr = slide + 0x07A3F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x912u;
    ctx->vfp.u[4] = rc_rd32(((slide + 0x07A3FCu) + 0x390u));
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    ctx->vfp.u[2] = rc_rd32((sp + 0x98u));
    r0 = (r0) + ((slide + 0x07A40Au));
    ctx->vfp.u[0] = rc_rd32((sp + 0x94u));
    r1 = 0x8C6u;
    ctx->vfp.u[6] = rc_rd32(((slide + 0x07A414u) + 0x37Cu));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r1) + ((slide + 0x07A41Eu));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    ctx->vfp.f[16] = (ctx->vfp.f[0] + ctx->vfp.f[6]); ctx->vfp.f[17] = (ctx->vfp.f[1] + ctx->vfp.f[7]);
    rc_wr8((r6 + r0), r2);
    ctx->vfp.f[20] = (ctx->vfp.f[2] + ctx->vfp.f[4]); ctx->vfp.f[21] = (ctx->vfp.f[3] + ctx->vfp.f[5]);
    ctx->vfp.f[18]=(float)0.5; ctx->vfp.f[19]=(float)0.5;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd8((r6 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07A712;
    r0 = 0x62Au;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07A442u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r10;
    r1 = r5;
    lr = slide + 0x07A44Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x24u), r0);
    r0 = r10;
    r1 = r5;
    rc_wr32((sp + 0x10u), r10);
    lr = slide + 0x07A459u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x374u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07A464u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x34u), r1);
    lr = slide + 0x07A46Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x89Eu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r4 = r6;
    r0 = (r0) + ((slide + 0x07A47Au));
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    rc_wr32((sp + 0x28u), r8);
    rc_wr32((r6 + r8), r5);
    if (rc_cond(cpsr, 13u)) goto L_07A6BE;
    r0 = 0x5D4u;
    r6 = r4;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = 0x83Eu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r2 = 0x5BCu;
    r0 = (r0) + ((slide + 0x07A4A4u));
    r2 = (r2 & 0xFFFFu) | 0x00030000u;
    r3 = 0x310u;
    r1 = (r1) + ((slide + 0x07A4AEu));
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    r4 = 0x424u;
    r2 = (r2) + ((slide + 0x07A4B8u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r4 = (r4 & 0xFFFFu) | 0x00030000u;
    ctx->vfp.f[16] = (ctx->vfp.f[16] * ctx->vfp.f[18]); ctx->vfp.f[17] = (ctx->vfp.f[17] * ctx->vfp.f[19]);
    ctx->vfp.f[18] = (ctx->vfp.f[20] * ctx->vfp.f[18]); ctx->vfp.f[19] = (ctx->vfp.f[21] * ctx->vfp.f[19]);
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x596u;
    r3 = (r3) + ((slide + 0x07A4D0u));
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r4 = (r4) + ((slide + 0x07A4D8u));
    r1 = (r1) + ((slide + 0x07A4DAu));
    rc_wr32((sp + 0x44u), r2);
    { uint32_t _v = rc_rd32((r3)); r2 = _v; }
    ctx->vfp.u[20]=0x0u; ctx->vfp.u[21]=0x0u; ctx->vfp.u[22]=0x0u; ctx->vfp.u[23]=0x0u;
    ctx->vfp.u[24]=0x0u; ctx->vfp.u[25]=0x0u;
    rc_wr32((sp + 0x2Cu), r2);
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    r4 = r6;
    r0 = (r0) + (r4);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x18u), r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x20u), r2);
    rc_wr32((sp + 0x1Cu), r1);
    rc_wr32((sp + 0x3Cu), r0);
L_07A4FA:;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r0 = r11;
    lr = slide + 0x07A503u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r5, r0, 0u);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 2u)) goto L_07A6BE;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    lr = slide + 0x07A515u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    r2 = r6;
    rc_wr32((sp + 0x30u), r6);
    lr = slide + 0x07A51Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (sp) + (0x68u);
    r10 = r0;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    r3 = (sp) + (0x9Cu);
    r0 = r2;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[10]); rc_wr64(_a + 8u, ctx->vfp.u64[11]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[10]); rc_wr64(_a + 8u, ctx->vfp.u64[11]); }
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    lr = slide + 0x07A53Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07A608;
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    r11 = r4;
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x38u), r0);
L_07A54C:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_07A54E:;
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((sp + 0x40u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { lr = slide + 0x07A55Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 108u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r0 + ((r4) << 2u))); r5 = _v; }
    if (rc_cond(cpsr, 0u)) goto L_07A57E;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r0 = (sp) + (0x60u);
    r1 = r10;
    r3 = r11;
    lr = slide + 0x07A575u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[28] = rc_rd32((sp + 0x60u));
    ctx->vfp.u[26] = rc_rd32((sp + 0x64u));
    goto L_07A58C;
L_07A57E:;
    ctx->vfp.u[26] = ctx->vfp.u[24];
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[28] = ctx->vfp.u[24];
    rc_wr32((sp + 0x64u), r0);
    rc_wr32((sp + 0x60u), r0);
L_07A58C:;
    if (r5 == 0u) goto L_07A5A4;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r0 = (sp) + (0x58u);
    r1 = r5;
    r3 = r11;
    lr = slide + 0x07A59Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[2] = rc_rd32((sp + 0x58u));
    ctx->vfp.u[0] = rc_rd32((sp + 0x5Cu));
    goto L_07A5B2;
L_07A5A4:;
    ctx->vfp.u[0] = ctx->vfp.u[24];
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[2] = ctx->vfp.u[24];
    rc_wr32((sp + 0x5Cu), r0);
    rc_wr32((sp + 0x58u), r0);
L_07A5B2:;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[28], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) { ctx->fpscr = rc_fcmp32(ctx->vfp.s[26], ctx->vfp.s[0]); }
    if (rc_cond(cpsr, 0u)) { cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u); }
    if (rc_cond(cpsr, 0u)) goto L_07A5F8;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, r8, 0u);
    if (rc_cond(cpsr, 3u)) goto L_07A54E;
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    rc_wr32((sp), r0);
    r2 = (sp) + (0x68u);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r0 = _v; }
    r3 = (sp) + (0x9Cu);
    lr = slide + 0x07A5DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    r0 = (r0) + (r4);
    rc_wr32((sp + 0x38u), r0);
    if (rc_cond(cpsr, 1u)) goto L_07A54C;
    r4 = r11;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    goto L_07A60E;
L_07A5F8:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r8 = _v; }
    r5 = (r5) + (r4);
    r4 = r11;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r11 = _v; }
    goto L_07A60E;
L_07A608:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r8 = _v; }
L_07A60E:;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r0 = r11;
    lr = slide + 0x07A617u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r5, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07A658;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    r5 = r4;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    r0 = (r0) + (((r0) << 3u));
    r4 = (r1) + (((r0) << 2u));
    if (rc_cond(cpsr, 0u)) goto L_07A65C;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r0 = (sp) + (0x50u);
    r1 = r10;
    r3 = r5;
    lr = slide + 0x07A63Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    r3 = r5;
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    rc_wr32((r4 + 0x4u), r1);
    r1 = r10;
    rc_wr32((r4), r0);
    r0 = (sp) + (0x48u);
    lr = slide + 0x07A64Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    ctx->vfp.u[0] = rc_rd32((r4));
    goto L_07A670;
L_07A658:;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    goto L_07A6B2;
L_07A65C:;
    ctx->vfp.u64[0] = ctx->vfp.u64[12] | ctx->vfp.u64[12];
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x54u), r0);
    rc_wr32((sp + 0x50u), r0);
    rc_wr32((r4 + 0x4u), r0);
    rc_wr32((r4), r0);
    rc_wr32((sp + 0x4Cu), r0);
    rc_wr32((sp + 0x48u), r0);
L_07A670:;
    rc_wr32((r4 + 0x14u), r1);
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    rc_wr32((r4 + 0x10u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x19u), r0);
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[18]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[19]);
    ctx->vfp.u[2] = rc_rd32((r4 + 0x4u));
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    ctx->vfp.f[2] = (ctx->vfp.f[2] - ctx->vfp.f[16]); ctx->vfp.f[3] = (ctx->vfp.f[3] - ctx->vfp.f[17]);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    rc_wr32((r4), ctx->vfp.u[0]);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x3Cu), r0);
    rc_wr32((r4 + 0x4u), ctx->vfp.u[2]);
    ctx->vfp.f[2] = (ctx->vfp.f[32] - ctx->vfp.f[18]); ctx->vfp.f[3] = (ctx->vfp.f[33] - ctx->vfp.f[19]);
    ctx->vfp.u[0] = rc_rd32((r4 + 0x14u));
    ctx->vfp.f[0] = (ctx->vfp.f[0] - ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[1] - ctx->vfp.f[17]);
    rc_wr32((r4 + 0x10u), ctx->vfp.u[2]);
    rc_wr32((r4 + 0x14u), ctx->vfp.u[0]);
    r4 = r5;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_07A6B2:;
    { uint32_t _v = rc_rd32((r4 + r8)); r5 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, r5, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07A4FA;
L_07A6BE:;
    r6 = r4;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r4 = _v; }
    r0 = r11;
    r1 = r4;
    lr = slide + 0x07A6CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + r8)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    rc_wr32((r6 + r8), r0);
    r0 = r11;
    r1 = r4;
    lr = slide + 0x07A6DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x3A0u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r2 = r6;
    r0 = (r0) + ((slide + 0x07A6ECu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    lr = slide + 0x07A6F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r4;
    lr = slide + 0x07A6F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = 0xDBC6u;
    (void)rc_sub_f(&cpsr, r5, r0, 0u);
    r4 = (r4 & 0xFFFFu) | 0x00020000u;
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r6 + r8), r0); }
    r4 = (r4) + ((slide + 0x07A70Eu));
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    goto L_07A762;
L_07A712:;
    r0 = 0xBAu;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r0 = (r0) + ((slide + 0x07A71Eu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r11;
    r1 = r5;
    lr = slide + 0x07A727u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = 0x356u;
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r2 = r6;
    r0 = (r0) + ((slide + 0x07A736u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r10;
    lr = slide + 0x07A73Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r5;
    lr = slide + 0x07A743u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07A762;
    r0 = 0x594u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00030000u;
    r1 = (r1 & 0xFFFFu) | 0xBF800000u;
    r0 = (r0) + ((slide + 0x07A758u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r6 + r0), r1);
    r0 = (r0) + (r6);
    rc_wr32((r0 + 0x4u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x19u), r1);
L_07A762:;
    { uint32_t _v = rc_rd32((sp + 0xDCu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0xE0u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); } }
    if (rc_cond(cpsr, 0u)) { ctx->vfp.u64[14] = rc_rd64((r4 + 0x10u)); }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x07A78Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); r3 = _a + 16u; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r3; rc_wr32(_a + 0u, r5); rc_wr32(_a + 4u, r7); r3 = _a + 8u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07A794(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x576u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r9 = 0x568u;
    r1 = (r1) + ((slide + 0x07A7A6u));
    r9 = (r9 & 0xFFFFu) | 0x00030000u;
    r3 = 0x52Cu;
    r9 = (r9) + ((slide + 0x07A7B0u));
    r3 = (r3 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = (r3) + ((slide + 0x07A7B8u));
    rc_wr8((r0 + r1), r2);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9)); r2 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    r1 = (r1) ^ (0x1u);
    rc_wr32((r0 + r2), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07A7C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0x500u;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r9 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r12 = 0x506u;
    r12 = (r12 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07A7E4u));
    r12 = (r12) + ((slide + 0x07A7E6u));
    { uint32_t _v = rc_rd32((r7 + 0x8u)); lr = _v; }
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    ctx->vfp.u[0] = r2; ctx->vfp.u[1] = r2;
    { uint32_t _v = rc_rd32((r12)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r0, r1, 0u);
    { uint32_t _v = rc_rd8((r0 + r4)); r0 = _v; }
    if (r0 == 0u) goto L_07A83E;
    ctx->vfp.u[6] = rc_rd32((r2));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07A886;
    ctx->vfp.u[2] = rc_rd32((r2 + 0x4u));
    ctx->vfp.u[4] = r3; ctx->vfp.u[5] = r3;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07A886;
    ctx->vfp.u[32] = lr; ctx->vfp.u[33] = lr;
    ctx->vfp.f[0] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 13u)) goto L_07A886;
    ctx->vfp.u[32] = r9; ctx->vfp.u[33] = r9;
    ctx->vfp.f[0] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[5] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 13u)) goto L_07A886;
    goto L_07A882;
L_07A83E:;
    ctx->vfp.u[6] = rc_rd32((r2 + 0x10u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_07A886;
    ctx->vfp.u[2] = rc_rd32((r2 + 0x14u));
    ctx->vfp.u[4] = r3; ctx->vfp.u[5] = r3;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) goto L_07A886;
    ctx->vfp.u[32] = lr; ctx->vfp.u[33] = lr;
    ctx->vfp.f[0] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_07A886;
    ctx->vfp.u[32] = r9; ctx->vfp.u[33] = r9;
    ctx->vfp.f[0] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[5] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 5u)) goto L_07A886;
L_07A882:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07A886:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07A88A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0x442u;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r12 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); lr = _v; }
    r1 = (r1) + ((slide + 0x07A8A2u));
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    if (r1 == 0u) goto L_07A920;
    r1 = 0x462u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07A8B6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07A984;
    r4 = 0x41Cu;
    ctx->vfp.u[32] = r12; ctx->vfp.u[33] = r12;
    r4 = (r4 & 0xFFFFu) | 0x00030000u;
    ctx->vfp.u[0] = r3; ctx->vfp.u[1] = r3;
    r4 = (r4) + ((slide + 0x07A8D0u));
    ctx->vfp.u[2] = r2; ctx->vfp.u[3] = r2;
    ctx->vfp.u[34] = lr; ctx->vfp.u[35] = lr;
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    ctx->vfp.f[4] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    ctx->vfp.f[6] = (ctx->vfp.f[2] + ctx->vfp.f[34]); ctx->vfp.f[7] = (ctx->vfp.f[3] + ctx->vfp.f[35]);
    r0 = (r0) + (r2);
    r2 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_07A8E6:;
    ctx->vfp.u[8] = rc_rd32((r2 - 0x4u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[8]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07A916;
    ctx->vfp.u[10] = rc_rd32((r2));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[10]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07A916;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], ctx->vfp.s[8]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) { ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[10]); }
    if (rc_cond(cpsr, 12u)) { cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u); }
    if (rc_cond(cpsr, 12u)) goto L_07A978;
L_07A916:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x24u, 0u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07A8E6;
    goto L_07A984;
L_07A920:;
    r1 = 0x3BCu;
    ctx->vfp.u[6] = r2; ctx->vfp.u[7] = r2;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07A930u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    ctx->vfp.u[2] = rc_rd32((r0));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07A984;
    ctx->vfp.u[0] = rc_rd32((r0 + 0x4u));
    ctx->vfp.u[4] = r3; ctx->vfp.u[5] = r3;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07A984;
    ctx->vfp.u[32] = lr; ctx->vfp.u[33] = lr;
    ctx->vfp.f[6] = (ctx->vfp.f[6] + ctx->vfp.f[32]); ctx->vfp.f[7] = (ctx->vfp.f[7] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 13u)) goto L_07A984;
    ctx->vfp.u[32] = r12; ctx->vfp.u[33] = r12;
    ctx->vfp.f[2] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[5] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 13u)) goto L_07A984;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_07A978:;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { rc_wr32((r9), r0); }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07A984:;
    r0 = 0xFFFFFFFFu;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07A98A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x382u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07A996u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07A9FE;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r12 = _v; }
    lr = 0x338u;
    lr = (lr & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r9 = _v; }
    lr = (lr) + ((slide + 0x07A9B4u));
    ctx->vfp.u[32] = r2; ctx->vfp.u[33] = r2;
    ctx->vfp.u[36] = r12; ctx->vfp.u[37] = r12;
    { uint32_t _v = rc_rd32((lr)); r12 = _v; }
    ctx->vfp.u[34] = r3; ctx->vfp.u[35] = r3;
    ctx->vfp.f[0] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[1] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    r0 = (r0) + (r12);
    r2 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
L_07A9D0:;
    ctx->vfp.u[2] = rc_rd32((r2));
    ctx->vfp.u[4] = rc_rd32((r2 - 0x4u));
    ctx->vfp.f[36] = (ctx->vfp.f[34] - ctx->vfp.f[2]); ctx->vfp.f[37] = (ctx->vfp.f[35] - ctx->vfp.f[3]);
    ctx->vfp.f[38] = (ctx->vfp.f[32] - ctx->vfp.f[4]); ctx->vfp.f[39] = (ctx->vfp.f[33] - ctx->vfp.f[5]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[36]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[37]);
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[38]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[39]);
    ctx->vfp.f[2] = (ctx->vfp.f[38] + ctx->vfp.f[36]); ctx->vfp.f[3] = (ctx->vfp.f[39] + ctx->vfp.f[37]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 9u)) goto L_07AA04;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x24u, 0u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07A9D0;
L_07A9FE:;
    r0 = 0xFFFFFFFFu;
    goto L_07AA10;
L_07AA04:;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { rc_wr32((r9), r0); }
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_07AA10:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AA12(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r1 = 0x2F6u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AA22u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AADC;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    r4 = 0x2ACu;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); lr = _v; }
    r4 = (r4 & 0xFFFFu) | 0x00030000u;
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r12 = _v; }
    r4 = (r4) + ((slide + 0x07AA40u));
    ctx->vfp.u[40] = r9; ctx->vfp.u[41] = r9;
    ctx->vfp.u[2] = lr;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = r12;
    ctx->vfp.u[34] = r2; ctx->vfp.u[35] = r2;
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[40] * ctx->vfp.f[40]); ctx->vfp.f[3] = (ctx->vfp.f[41] * ctx->vfp.f[41]);
    r0 = (r0) + (r2);
    ctx->vfp.f[0]=(float)-1.0; ctx->vfp.f[1]=(float)-1.0;
    r2 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    ctx->vfp.u[4]=0x0u; ctx->vfp.u[5]=0x0u;
    r0 = 0xFFFFFFFFu;
    ctx->vfp.u[38] = r3; ctx->vfp.u[39] = r3;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_07AA72:;
    ctx->vfp.u[6] = rc_rd32((r2));
    ctx->vfp.u[8] = rc_rd32((r2 - 0x4u));
    ctx->vfp.f[40] = (ctx->vfp.f[38] - ctx->vfp.f[6]); ctx->vfp.f[41] = (ctx->vfp.f[39] - ctx->vfp.f[7]);
    ctx->vfp.f[42] = (ctx->vfp.f[34] - ctx->vfp.f[8]); ctx->vfp.f[43] = (ctx->vfp.f[35] - ctx->vfp.f[9]);
    ctx->vfp.f[44] = (ctx->vfp.f[40] * ctx->vfp.f[40]); ctx->vfp.f[45] = (ctx->vfp.f[41] * ctx->vfp.f[41]);
    ctx->vfp.f[46] = (ctx->vfp.f[42] * ctx->vfp.f[42]); ctx->vfp.f[47] = (ctx->vfp.f[43] * ctx->vfp.f[43]);
    ctx->vfp.f[6] = (ctx->vfp.f[46] + ctx->vfp.f[44]); ctx->vfp.f[7] = (ctx->vfp.f[47] + ctx->vfp.f[45]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[6], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 8u)) goto L_07AAD2;
    ctx->vfp.f[40] = (ctx->vfp.f[36] - ctx->vfp.f[40]); ctx->vfp.f[41] = (ctx->vfp.f[37] - ctx->vfp.f[41]);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    ctx->vfp.f[42] = (ctx->vfp.f[32] - ctx->vfp.f[42]); ctx->vfp.f[43] = (ctx->vfp.f[33] - ctx->vfp.f[43]);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[40] = (ctx->vfp.f[40] * ctx->vfp.f[40]); ctx->vfp.f[41] = (ctx->vfp.f[41] * ctx->vfp.f[41]);
    ctx->vfp.f[42] = (ctx->vfp.f[42] * ctx->vfp.f[42]); ctx->vfp.f[43] = (ctx->vfp.f[43] * ctx->vfp.f[43]);
    ctx->vfp.f[6] = (ctx->vfp.f[42] + ctx->vfp.f[40]); ctx->vfp.f[7] = (ctx->vfp.f[43] + ctx->vfp.f[41]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[6]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[4]);
    if (rc_cond(cpsr, 12u)) { r4 = 0x1u; }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { r1 = 0x1u; }
    r1 = (r1) | (r4); cpsr = rc_set_nz(cpsr, r1);
    if (rc_cond(cpsr, 1u)) { ctx->vfp.u[0] = ctx->vfp.u[6]; }
    if (rc_cond(cpsr, 1u)) { r0 = r3; }
L_07AAD2:;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x24u, 0u);
    (void)rc_sub_f(&cpsr, r3, r5, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AA72;
    goto L_07AAE4;
L_07AADC:;
    ctx->vfp.f[0]=(float)-1.0; ctx->vfp.f[1]=(float)-1.0;
    r0 = 0xFFFFFFFFu;
L_07AAE4:;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { r0 = 0xFFFFFFFFu; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AAF4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1ECu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AB00u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    r1 = (r2) + (((r2) << 3u));
    r0 = (r0) + (((r1) << 2u));
    ctx->vfp.u[0] = rc_rd32((r0));
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r0 = ctx->vfp.u[0];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AB18(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1C8u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AB24u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    r1 = (r2) + (((r2) << 3u));
    r0 = (r0) + (((r1) << 2u));
    ctx->vfp.u[0] = rc_rd32((r0 + 0x4u));
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r0 = ctx->vfp.u[0];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AB3C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1A4u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AB48u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    r1 = (r2) + (((r2) << 3u));
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd8((r0 + 0x19u)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AB56(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AB5A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x17Eu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AB66u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r3 = 0xFE94u;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    rc_wr8((r0 + r1), r2);
    r3 = (r3) + ((slide + 0x07AB7Cu));
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AB80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x15Cu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AB8Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AB90(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x14Cu;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07AB9Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr8((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07ABA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x174u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07ABACu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07ABB0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x160u;
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    r1 = (r1) + ((slide + 0x07ABBCu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r0 = _v; }
    r0 = (r0) & (0x1u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07ABC4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x14u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r1 = 0x112u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00030000u;
    rc_wr32((sp), r2);
    r1 = (r1) + ((slide + 0x07ABE2u));
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r1 = (r1) + (r0);
    r0 = (sp) + (0x8u);
    lr = slide + 0x07ABEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 107u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r4 = rc_sub_f(&cpsr, r7, 0x4u, 0u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    sp = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07ABF8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r5 = r1;
    r0 = 0x44u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r5);
    { uint64_t _p = (uint64_t)(r5) * (uint64_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)(_p >> 32); }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0xFFFFFFFFu; }
    lr = slide + 0x07AC1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 130u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x30u), r0);
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AC6E;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r2 = (r0) + (0x30u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((r0 + 0x40u), r1);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r2 = (r0) + (0x20u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    if (rc_cond(cpsr, 0u)) goto L_07AC6E;
    r0 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    r2 = 0x44u; cpsr = rc_set_nz(cpsr, r2);
L_07AC48:;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r3 = (r3) + (r2);
    r2 = (r2) + (0x44u);
    r5 = (r3) + (0x30u);
    rc_wr32((r3 + 0x40u), r1);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r5 = (r3) + (0x20u);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r3 = _a + 16u; }
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    if (rc_cond(cpsr, 1u)) goto L_07AC48;
L_07AC6E:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r1 = (r4) + (0x14u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28u), r0);
    rc_wr32((r4 + 0x24u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x34u), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r4 + 0x48u), r1);
    rc_wr8((r4 + 0x49u), r1);
    rc_wr32((r4 + 0x2Cu), r0);
    rc_wr32((r4 + 0x4Cu), r0);
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AC9E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ABF8(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07ACA2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    ctx->vfp.u[0] = rc_rd32((r7 + 0x14u));
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r9 = _v; }
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r7 + 0x18u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x1Cu)); lr = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x20u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x24u)); r1 = _v; }
    rc_wr32((r0 + 0x8u), r3);
    rc_wr32((r0 + 0xCu), r2);
    rc_wr32((r0 + 0x18u), r5);
    rc_wr32((r0 + 0x1Cu), r9);
    rc_wr32((r0 + 0x24u), ctx->vfp.u[0]);
    rc_wr32((r0 + 0x28u), r12);
    rc_wr32((r0 + 0x2Cu), lr);
    rc_wr32((r0 + 0x30u), r4);
    rc_wr32((r0 + 0x40u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r7 + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x2Cu)); r3 = _v; }
    rc_wr32((r0 + 0x4u), r2);
    rc_wr32((r0 + 0x34u), r1);
    rc_wr32((r0 + 0x38u), r1);
    rc_wr8((r0 + 0x3Cu), r3);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07ACFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r9 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r12 = _v; }
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r0 = (r0) + (((r1) << 2u));
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r7 + 0x14u)); lr = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r4 = _v; }
    rc_wr32((r0 + 0x8u), r3);
    rc_wr32((r0 + 0xCu), r4);
    rc_wr32((r0 + 0x30u), r9);
    rc_wr32((r0 + 0x40u), r1);
    rc_wr32((r0 + 0x4u), r12);
    rc_wr32((r0 + 0x34u), r1);
    rc_wr32((r0 + 0x38u), r1);
    rc_wr8((r0 + 0x3Cu), lr);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AD36(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    ctx->vfp.u[0] = rc_rd32((r7 + 0x10u));
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r9 = _v; }
    rc_wr32((r0 + ((r1) << 2u)), r6);
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x18u)); lr = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x1Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r5 = _v; }
    rc_wr32((r0 + 0x8u), r2);
    rc_wr32((r0 + 0xCu), r3);
    rc_wr32((r0 + 0x18u), r5);
    rc_wr32((r0 + 0x1Cu), r9);
    rc_wr32((r0 + 0x24u), ctx->vfp.u[0]);
    rc_wr32((r0 + 0x28u), r12);
    rc_wr32((r0 + 0x2Cu), r6);
    rc_wr32((r0 + 0x30u), r6);
    rc_wr32((r0 + 0x40u), lr);
    rc_wr32((r0 + 0x4u), r6);
    rc_wr32((r0 + 0x34u), r6);
    rc_wr32((r0 + 0x38u), r6);
    rc_wr8((r0 + 0x3Cu), r4);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07AD88(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x40u);
    r4 = r0;
    rc_wr32((sp + 0x2Cu), r4);
    r0 = 0xD536u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xFC40u;
    r0 = (r0) + ((slide + 0x07ADA6u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07ADACu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x07ADB7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x4Cu), r1);
    { uint32_t _v = rc_rd8((r4 + 0x49u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07AF66;
    r1 = 0xD6B0u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07ADD0u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x28u), r1);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AF60;
    r8 = r0;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r0 = 0x0u;
    rc_wr32((sp + 0x3Cu), r0);
    if (rc_cond(cpsr, 11u)) goto L_07B3A0;
    r0 = 0xFC96u;
    r5 = 0x20u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xFC88u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xFC7Cu;
    r0 = (r0) + ((slide + 0x07AE06u));
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r3 = 0xFC72u;
    r1 = (r1) + ((slide + 0x07AE10u));
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r2) + ((slide + 0x07AE18u));
    rc_wr32((sp + 0x1Cu), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r3 = (r3) + ((slide + 0x07AE1Eu));
    rc_wr32((sp + 0x24u), r0);
    r11 = 0x0u;
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    rc_wr32((sp + 0x20u), r0);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x34u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
L_07AE30:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r3), (r11));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07AF50;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd32((r1 - 0x1Cu)); r0 = _v; }
    r2 = (r0) & (0xFu);
    (void)rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07AF50;
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x18u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x14u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r4 = _v; }
    { uint32_t _v = rc_rds16((r2)); r6 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r9 = _v; }
    r1 = (r1) + (r4);
    r2 = rc_add_f(&cpsr, r6, r3, 0u);
    r6 = r8;
    ctx->vfp.u[2] = r1;
    r1 = (r0) >> 20u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[0] = r2;
    rc_wr32((sp + 0xCu), r1);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = ((r0) >> 8u) & 0xFFFu;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x8u), r0);
    r0 = (r9) + (((r9) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r0 = (r0) + (((r0) >> 31u));
    r2 = ctx->vfp.u[0];
    r3 = ctx->vfp.u[2];
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[0] = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x4u), r0);
    r0 = r6;
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07AEB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AF4A;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    r0 = r6;
    r2 = r4;
    lr = slide + 0x07AEC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    r10 = r0;
    r0 = r6;
    r2 = r4;
    rc_wr32((sp + 0x30u), r4);
    lr = slide + 0x07AED1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r4 = _v; }
    r8 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r5);
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r2 = _v; }
    r0 = (r1) - (r10);
    r1 = (r2) - (r8);
    lr = slide + 0x07AEEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + r5), r0);
    r1 = (r1) + (r5);
    { uint32_t _v = rc_rd32((r1 - 0x20u)); r0 = _v; }
    rc_wr32((r1 + 0x14u), r2);
    r2 = (r8) << 20u;
    { uint32_t _v = rc_rd32((r1 - 0x1Cu)); r3 = _v; }
    r2 = (r2) | (((r10) << 8u));
    r8 = r6;
    r3 = (r3) & (0xFu);
    r2 = (r2) | (r3); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 - 0x1Cu), r2);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r3 = (r3) | (r0); cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x3Cu), r3);
    { uint32_t _v = rc_rd32((r6 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r2 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { rc_wr8((r4 + 0x49u), r2); }
    { uint32_t _v = rc_rd8((r1 + 0x1Cu)); r1 = _v; }
    if (r1 == 0u) goto L_07AF42;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = r8;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    lr = slide + 0x07AF37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07AF4E;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r5);
    { uint32_t _v = rc_rd32((r0 - 0x20u)); r0 = _v; }
L_07AF42:;
    { uint32_t _v = rc_rd32((r4 + 0x4Cu)); r1 = _v; }
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x4Cu), r0);
    goto L_07AF4E;
L_07AF4A:;
    r8 = r6;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r4 = _v; }
L_07AF4E:;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
L_07AF50:;
    r5 = rc_add_f(&cpsr, r5, 0x44u, 0u);
    r11 = (r11) + (0x1u);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AE30;
    goto L_07B3A0;
L_07AF60:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r4 + 0x49u), r1);
L_07AF66:;
    rc_wr32((sp + 0x38u), r0);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r0 = 0x0u;
    rc_wr32((sp + 0x3Cu), r0);
    if (rc_cond(cpsr, 11u)) goto L_07B3A0;
    r0 = 0xFAE6u;
    r10 = 0x20u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xFADAu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xFAEAu;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r3 = 0xFADAu;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r6 = 0xFA3Au;
    r6 = (r6 & 0xFFFFu) | 0x00020000u;
    r5 = 0xFAF0u;
    r0 = (r0) + ((slide + 0x07AFAAu));
    r5 = (r5 & 0xFFFFu) | 0x00020000u;
    r5 = (r5) + ((slide + 0x07AFB0u));
    r2 = (r2) + ((slide + 0x07AFB2u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r6 = (r6) + ((slide + 0x07AFB6u));
    rc_wr32((sp + 0x34u), r0);
    r1 = (r1) + ((slide + 0x07AFBAu));
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r3 = (r3) + ((slide + 0x07AFBEu));
    rc_wr32((sp + 0x28u), r0);
    r11 = 0x1u;
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r8 = 0x0u;
    rc_wr32((sp + 0x30u), r0);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x24u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x20u), r3);
    rc_wr32((sp + 0x1Cu), r1);
    rc_wr32((sp + 0x3Cu), r0);
L_07AFDA:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r11), (r8));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07B390;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x17u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0 + 0x61Cu)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07B390;
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 - 0x1Cu)); r1 = _v; }
    r2 = (r1) & (0xFu);
    (void)rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07B070;
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07B146;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B390;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1)); r3 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x2u)); r6 = _v; }
    r2 = (r2) + (r3);
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r5 = _v; }
    r0 = (r0) + (r6);
    { uint32_t _v = rc_rds16((r1 + 0x6u)); r1 = _v; }
    ctx->vfp.u[0] = r2;
    ctx->vfp.u[2] = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x8u), r0);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r2 = ctx->vfp.u[0];
    r3 = ctx->vfp.u[2];
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    ctx->vfp.u[2] = r5;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r0 = r5;
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_07B194;
L_07B070:;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r2 = _v; }
    r11 = r4;
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r6 = _v; }
    { uint32_t _v = rc_rds16((r2)); r5 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r4 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r9 = _v; }
    r2 = rc_add_f(&cpsr, r5, r3, 0u);
    ctx->vfp.u[0] = r2;
    r2 = rc_add_f(&cpsr, r4, r6, 0u);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r4 = _v; }
    ctx->vfp.u[2] = r2;
    r0 = (r1) >> 20u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0xCu), r0);
    r0 = ((r1) >> 8u) & 0xFFFu;
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r2 = ctx->vfp.u[0];
    rc_wr32((sp + 0x4u), r0);
    ctx->vfp.u[0] = r9;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    r3 = ctx->vfp.u[2];
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07B0CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B1D6;
    r4 = r11;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B2A0;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    r2 = r6;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x07B0E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    r11 = r0;
    r0 = r5;
    r2 = r6;
    lr = slide + 0x07B0F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) << 20u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r1) + (r10);
    r0 = (r0) | (((r11) << 8u));
    r11 = 0x1u;
    { uint32_t _v = rc_rd32((r2 - 0x20u)); r1 = _v; }
    rc_wr32((r2 + 0x14u), r3);
    { uint32_t _v = rc_rd32((r2 - 0x1Cu)); r3 = _v; }
    r3 = (r3) & (0xFu);
    r0 = (r0) | (r3); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r2 - 0x1Cu), r0);
    { uint32_t _v = rc_rd8((r2 + 0x1Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r2 = (r2) | (r1);
    rc_wr32((sp + 0x3Cu), r2);
    if (rc_cond(cpsr, 0u)) goto L_07B140;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r0 = r5;
    r2 = r6;
    lr = slide + 0x07B133u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B390;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 - 0x20u)); r1 = _v; }
L_07B140:;
    { uint32_t _v = rc_rd32((r4 + 0x4Cu)); r0 = _v; }
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    goto L_07B1D2;
L_07B146:;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r1)); r3 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x2u)); r6 = _v; }
    r2 = (r2) + (r3);
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r1 = _v; }
    r0 = (r0) + (r6);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x8u), r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = r5;
    r2 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r3 = ctx->vfp.u[2];
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_07B194:;
    lr = slide + 0x07B199u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B390;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r1 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r1 - 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r3 = (r3) | (r0);
    rc_wr32((sp + 0x3Cu), r3);
    if (rc_cond(cpsr, 0u)) goto L_07B1CE;
    r0 = r5;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
L_07B1BC:;
    lr = slide + 0x07B1C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B390;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 - 0x20u)); r0 = _v; }
L_07B1CE:;
    { uint32_t _v = rc_rd32((r4 + 0x4Cu)); r1 = _v; }
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
L_07B1D2:;
    rc_wr32((r4 + 0x4Cu), r0);
    goto L_07B390;
L_07B1D6:;
    r4 = r11;
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07B38C;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x1Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rds16((r1)); r3 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x2u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r0 = _v; }
    r2 = (r2) + (r3);
    { uint32_t _v = rc_rds16((r1 + 0x6u)); r1 = _v; }
    r0 = (r0) + (r5);
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r0;
    r0 = (r6) >> 20u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0xCu), r0);
    r0 = ((r6) >> 8u) & 0xFFFu;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = ctx->vfp.u[0];
    rc_wr32((sp + 0x4u), r0);
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r3 = ctx->vfp.u[2];
    r0 = r5;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07B243u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B38C;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = r5;
    r2 = r6;
    lr = slide + 0x07B255u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    r11 = r0;
    r0 = r5;
    r2 = r6;
    rc_wr32((sp + 0x18u), r11);
    rc_wr32((sp + 0x14u), r6);
    lr = slide + 0x07B267u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r2 = _v; }
    r0 = (r1) - (r11);
    r11 = r3;
    r1 = rc_sub_f(&cpsr, r2, r3, 0u);
    lr = slide + 0x07B281u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    r3 = (r11) << 20u;
    rc_wr32((r1 + r10), r0);
    r1 = (r1) + (r10);
    r3 = (r3) | (((r5) << 8u));
    { uint32_t _v = rc_rd32((r1 - 0x20u)); r0 = _v; }
    rc_wr32((r1 + 0x14u), r2);
    { uint32_t _v = rc_rd32((r1 - 0x1Cu)); r2 = _v; }
    goto L_07B366;
L_07B2A0:;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x1Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rds16((r1)); r3 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x2u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r0 = _v; }
    r2 = (r2) + (r3);
    { uint32_t _v = rc_rds16((r1 + 0x6u)); r1 = _v; }
    r0 = (r0) + (r5);
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r0;
    r0 = (r6) >> 20u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0xCu), r0);
    r0 = ((r6) >> 8u) & 0xFFFu;
    rc_wr32((sp + 0x8u), r0);
    r0 = (r1) + (((r1) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x38u)); r6 = _v; }
    r2 = ctx->vfp.u[0];
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r0 = (r0) + (((r0) >> 31u));
    r3 = ctx->vfp.u[2];
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[0] = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x4u), r0);
    r0 = r6;
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07B30Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B38C;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = r6;
    r2 = r5;
    lr = slide + 0x07B31Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    r11 = r0;
    r0 = r6;
    r2 = r5;
    rc_wr32((sp + 0x18u), r11);
    rc_wr32((sp + 0x14u), r5);
    lr = slide + 0x07B32Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x14u)); r2 = _v; }
    r0 = (r1) - (r11);
    r11 = r3;
    r1 = rc_sub_f(&cpsr, r2, r3, 0u);
    lr = slide + 0x07B349u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r6 = _v; }
    r3 = (r11) << 20u;
    rc_wr32((r1 + r10), r0);
    r1 = (r1) + (r10);
    r3 = (r3) | (((r6) << 8u));
    { uint32_t _v = rc_rd32((r1 - 0x20u)); r0 = _v; }
    rc_wr32((r1 + 0x14u), r2);
    { uint32_t _v = rc_rd32((r1 - 0x1Cu)); r2 = _v; }
L_07B366:;
    r2 = (r2) & (0xFu);
    r11 = 0x1u;
    r2 = (r2) | (r3); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 - 0x1Cu), r2);
    { uint32_t _v = rc_rd8((r1 + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r2 = (r2) | (r0);
    rc_wr32((sp + 0x3Cu), r2);
    if (rc_cond(cpsr, 0u)) goto L_07B1CE;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    goto L_07B1BC;
L_07B38C:;
    r11 = 0x1u;
L_07B390:;
    r10 = (r10) + (0x44u);
    r8 = (r8) + (0x1u);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07AFDA;
L_07B3A0:;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    sp = (sp) + (0x40u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07B3AA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r12, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r9 = 0x2u;
    r0 = rc_add_f(&cpsr, r0, 0x34u, 0u);
L_07B3C0:;
    { uint32_t _v = rc_rd32((r0 - 0x34u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07B3CE;
    rc_wr32((r0), r9);
    goto L_07B3D8;
L_07B3CE:;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r2 = (r2) - (0x1u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r0), r2); }
L_07B3D8:;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    r0 = rc_add_f(&cpsr, r0, 0x44u, 0u);
    (void)rc_sub_f(&cpsr, r3, r12, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B3C0;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07B3E2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x2Cu);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B64C;
    r0 = 0xCECEu;
    ctx->vfp.f[16]=(float)0.5; ctx->vfp.f[17]=(float)0.5;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r8 = 0x40u;
    r0 = (r0) + ((slide + 0x07B40Eu));
    r10 = 0x1u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x11C8u;
    rc_wr32((sp + 0x28u), r1);
    r11 = (r1) + (r0);
L_07B420:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r10), (r6));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r0 + r8)); r5 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r5, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07B63E;
    (void)rc_sub_f(&cpsr, r8, 0x10Cu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r11)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07B63E;
    (void)rc_sub_f(&cpsr, r6, 0x17u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0 + 0x620u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07B63E;
    r1 = (r0) + (r8);
    { uint32_t _v = rc_rd32((r1 - 0x3Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0xCu)); r2 = _v; }
    r3 = (r0) & (0xFu);
    (void)rc_sub_f(&cpsr, r3, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B522;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B536;
    { uint32_t _v = rc_rd32((r1 - 0x38u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x34u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x18u)); lr = _v; }
    r3 = ((r0) >> 8u) & 0xFFFu;
    r2 = rc_sub_f(&cpsr, r3, r2, 0u);
    r12 = (r2) * (r2);
    r2 = (((r0) >> 20u)) - (r9);
    r9 = (r2) * (r2) + (r12);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x80u)); r12 = _v; }
    r2 = 0x9C5u;
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 3u)) goto L_07B588;
    { uint32_t _v = rc_rd32((r1 - 0x20u)); r0 = _v; }
    rc_wr32((sp + 0x24u), lr);
    r0 = (r0) + (0x800u);
    rc_wr32((sp + 0x20u), r12);
    lr = slide + 0x07B4ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r8);
    { uint32_t _v = rc_rd32((r0 - 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x20u)); r0 = _v; }
    rc_wr32((sp + 0x1Cu), r1);
    r0 = (r0) + (0x800u);
    lr = slide + 0x07B4C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r12 = 0x32u;
    r0 = (r0) * (r12);
    r1 = (r1) + (r8);
    { uint32_t _v = rc_rd32((r1 - 0x34u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x28u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x24u)); r3 = _v; }
    ctx->vfp.u[0] = rc_rd32((r1 - 0x1Cu));
    r0 = (r2) + (((uint32_t)((int32_t)(r0) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    ctx->vfp.u[2] = r9;
    rc_wr32((sp + 0x14u), r10);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    { uint32_t _v = rc_rd32((sp + 0x24u)); r2 = _v; }
    r12 = (r1) * (r12);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    ctx->vfp.u[0] = r3;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r1 = r5;
    r3 = (r0) + (((uint32_t)((int32_t)(r12) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    rc_wr32((sp + 0x10u), ctx->vfp.u[0]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_07B5CA;
L_07B522:;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r2 = 0x0u;
    if (rc_cond(cpsr, 11u)) { r2 = 0x1u; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r2, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_07B5CE;
L_07B536:;
    { uint32_t _v = rc_rd32((r1 - 0x18u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07B5CE;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x28u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x24u)); lr = _v; }
    ctx->vfp.u[0] = rc_rd32((r1 - 0x1Cu));
    { uint32_t _v = rc_rd32((r1 - 0x38u)); r3 = _v; }
    ctx->vfp.u[2] = r12;
    { uint32_t _v = rc_rd32((r1 - 0x34u)); r9 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x14u), r10);
    rc_wr32((sp + 0x8u), r1);
    r1 = r5;
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    ctx->vfp.u[0] = lr;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp), r9);
    rc_wr32((sp + 0x10u), ctx->vfp.u[0]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_07B5CA;
L_07B588:;
    r9 = (r0) >> 20u;
    { uint32_t _v = rc_rd32((r1 - 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 - 0x24u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((r1 - 0x1Cu));
    r1 = r5;
    ctx->vfp.u[4] = r2;
    rc_wr32((sp + 0x14u), r10);
    ctx->vfp.u[2] = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r2 = lr;
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    rc_wr32((sp + 0x10u), ctx->vfp.u[2]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[4]);
    rc_wr32((sp + 0x8u), r0);
    r0 = r12;
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), r9);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_07B5CA:;
    lr = slide + 0x07B5CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07B5CE:;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r5 = (r0) + (r8);
    { uint32_t _v = rc_rd32((r5 - 0xCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B63E;
    { uint32_t _v = rc_rd32((r5 - 0x14u)); r2 = _v; }
    if (r2 == 0u) goto L_07B63E;
    { uint32_t _v = rc_rd8((r5 - 0x3Cu)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x10u));
    if (rc_cond(cpsr, 1u)) { ctx->vfp.u[0] = rc_rd32((r5 - 0x1Cu)); }
    if (rc_cond(cpsr, 0u)) { ctx->vfp.u[0] = ctx->vfp.u[16]; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 - 0x28u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r5 - 0x24u)); lr = _v; }
    { uint32_t _v = rc_rd32((r5 - 0x38u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 - 0x34u)); r9 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    ctx->vfp.u[2] = r12;
    rc_wr32((sp + 0x14u), r10);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    ctx->vfp.u[0] = lr;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp), r9);
    rc_wr32((sp + 0x10u), ctx->vfp.u[0]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07B63Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07B63E:;
    r8 = (r8) + (0x44u);
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B420;
L_07B64C:;
    sp = (sp) + (0x2Cu);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07B658(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x24u);
    r4 = r0;
    r0 = 0xCC6Au;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    r0 = (r0) + ((slide + 0x07B672u));
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    if (rc_cond(cpsr, 13u)) goto L_07B752;
    r11 = (r0) + (0x80u);
    r1 = 0x11C8u;
    r5 = 0x24u; cpsr = rc_set_nz(cpsr, r5);
    r8 = 0x1u;
    r10 = 0x0u;
    r1 = (r1) + (r0);
    rc_wr32((sp + 0x20u), r1);
L_07B68E:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r8), (r10));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07B744;
    (void)rc_sub_f(&cpsr, r5, 0x24u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r1 = (r0) + (r5); }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r1 + 0x1Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07B744;
    (void)rc_sub_f(&cpsr, r5, 0xF0u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07B744;
    { uint32_t _v = rc_rd32((r4 + 0x34u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B6D6;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r1 = _v; }
    if (r1 == 0u) goto L_07B6DE;
    r1 = 0xCCCDu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x3E4C0000u;
    rc_wr32((sp), r1);
    r1 = 0x3333u;
    r1 = (r1 & 0xFFFFu) | 0x3F330000u;
    goto L_07B6F2;
L_07B6D6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1 + 0x14u), r0);
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
L_07B6DE:;
    r1 = 0xCCCDu;
    r2 = 0x3333u;
    r1 = (r1 & 0xFFFFu) | 0x3E4C0000u;
    r2 = (r2 & 0xFFFFu) | 0x3F330000u;
    rc_wr32((sp), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_07B6F2:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x07B6F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010BFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x68u, 0u);
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r6 = (r3) + (r5);
    { uint32_t _v = rc_rd32((r3 + 0x6Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x84u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 - 0x1Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r6 - 0x18u)); r9 = _v; }
    ctx->vfp.u[0] = rc_rd32((r6));
    rc_wr32((sp + 0x18u), r8);
    if (rc_cond(cpsr, 1u)) { r6 = 0x3FC00000u; }
    if (rc_cond(cpsr, 0u)) { r6 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { r6 = (r6 & 0xFFFFu) | 0x40400000u; }
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0xCu), r6);
    r6 = 0x3F000000u;
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), r9);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07B745u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00EBE0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07B744:;
    r5 = rc_add_f(&cpsr, r5, 0x44u, 0u);
    r10 = (r10) + (0x1u);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B68E;
    goto L_07B756;
L_07B752:;
    r11 = (r0) + (0x80u);
L_07B756:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    sp = (sp) + (0x24u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010B14(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07B768(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r5 = r2;
    r6 = r1;
    r4 = r0;
    rc_wr32((sp + 0x4u), r3);
    (void)rc_sub_f(&cpsr, r6, r5, 0u);
    if (rc_cond(cpsr, 10u)) goto L_07B898;
    r0 = 0xCB4Au;
    r1 = (r6) + (((r6) << 4u));
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0x38u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x07B792u));
    r11 = (r2) + (((r1) << 2u));
    r8 = 0x1u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r10 = _v; }
    goto L_07B7EC;
L_07B7A0:;
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r1);
    r1 = (sp) + (0x8u);
    r2 = 0xFFFFu;
    r3 = (r3 & 0xFFFFu) | 0x00FF0000u;
    lr = slide + 0x07B7B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B88E;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0xFFFFu;
    r3 = (r3 & 0xFFFFu) | 0x00FF0000u;
    { uint32_t _v = rc_rd32((r0 + 0x1E4u)); r1 = _v; }
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x1E8u)); r1 = _v; }
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x20Cu)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r1 = _v; }
    rc_wr32((sp + 0x10u), r1);
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = (sp) + (0x8u);
    goto L_07B88A;
L_07B7EC:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r8), (r6));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07B88E;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r0 = (r1) + (r11);
    { uint32_t _v = rc_rd32((r0 - 0x34u)); r2 = _v; }
    r2 = (r2) & (0xFu);
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07B88E;
    { uint32_t _v = rc_rd32((r4 + 0x34u)); r2 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r3 = 0x1u; }
    rc_wr32((r1 + r11), r3);
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    { uint32_t _v = rc_rd32((r0 - 0x30u)); r1 = _v; }
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((r0 - 0x2Cu)); r1 = _v; }
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((r0 - 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r1 = _v; }
    rc_wr32((sp + 0x10u), r1);
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x80u)); r0 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_07B7A0;
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r1);
    r1 = (sp) + (0x8u);
    r2 = 0xFFFFu;
    r3 = (r3 & 0xFFFFu) | 0xFF000000u;
    lr = slide + 0x07B855u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B88E;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0xFFFFu;
    r3 = (r3 & 0xFFFFu) | 0xFF000000u;
    { uint32_t _v = rc_rd32((r0 + 0x1E4u)); r1 = _v; }
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x1E8u)); r1 = _v; }
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x20Cu)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r1 = _v; }
    rc_wr32((sp + 0x10u), r1);
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = (sp) + (0x8u);
L_07B88A:;
    lr = slide + 0x07B88Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07B88E:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r11 = (r11) + (0x44u);
    (void)rc_sub_f(&cpsr, r5, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B7EC;
L_07B898:;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07B8A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r4 = r2;
    r5 = r1;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r5, r4, 0u);
    if (rc_cond(cpsr, 10u)) goto L_07B920;
    r0 = 0xCA14u;
    r1 = (r5) + (((r5) << 4u));
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r10 = 0x1u;
    r0 = (r0) + ((slide + 0x07B8C8u));
    r8 = (r1) << 2u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r11 = _v; }
L_07B8D0:;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r10), (r5));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07B916;
    { uint32_t _v = rc_rd32((r6 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r8);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    r1 = (r1) & (0xFu);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07B916;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r1);
    r2 = 0xFFFFu;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r1 = _v; }
    r3 = (r3 & 0xFFFFu) | 0x00FF0000u;
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r1 = _v; }
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = (sp) + (0x4u);
    lr = slide + 0x07B917u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07B916:;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    r8 = (r8) + (0x44u);
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07B8D0;
L_07B920:;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07B928(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x30u);
    r4 = r2;
    rc_wr32((sp + 0x2Cu), r1);
    rc_wr32((sp + 0x24u), r4);
    r8 = r0;
    r0 = 0xC990u;
    r6 = r3;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xF09Au;
    r0 = (r0) + ((slide + 0x07B94Cu));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07B952u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    lr = slide + 0x07B95Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07BC12;
    rc_wr32((sp + 0x20u), r0);
    r0 = 0xF10Cu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r9 = 0xF112u;
    r9 = (r9 & 0xFFFFu) | 0x00020000u;
    r2 = 0xF102u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r3 = 0xF058u;
    r0 = (r0) + ((slide + 0x07B988u));
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r9 = (r9) + ((slide + 0x07B98Eu));
    r1 = 0x11C8u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r2) + ((slide + 0x07B996u));
    r3 = (r3) + ((slide + 0x07B998u));
    r5 = (r5) + (r1);
    r1 = (r8) + (0x48u);
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r10 = 0x38u;
    rc_wr32((sp + 0x28u), r1);
    r9 = 0x1u;
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r11 = 0x0u;
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    rc_wr32((sp + 0x14u), r1);
    rc_wr32((sp + 0x1Cu), r0);
L_07B9BA:;
    (void)rc_sub_f(&cpsr, r11, r6, 0u);
    r0 = 0x0u;
    r1 = r6;
    if (rc_cond(cpsr, 12u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r11, r4, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BBFC;
    (void)rc_sub_f(&cpsr, r10, 0x38u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r8 + 0x8u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { r3 = rc_lsl_r((r9), (r11)); }
    if (rc_cond(cpsr, 1u)) { r2 = (r2) & (r3); }
    if (rc_cond(cpsr, 0u)) goto L_07BBFC;
    r0 = (r0) & (r1); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 1u)) goto L_07BBFC;
    (void)rc_sub_f(&cpsr, r10, 0x104u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r5)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07BBFC;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r3 = _v; }
    r0 = (r1) + (r10);
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r0 - 0x34u)); r0 = _v; }
    r2 = (r0) & (0xFu);
    if (rc_cond(cpsr, 1u)) goto L_07BA18;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BA1E;
    goto L_07BBFC;
L_07BA18:;
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07BBFC;
L_07BA1E:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2)); r2 = _v; }
    if (r2 == 0u) goto L_07BA82;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r11, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BA82;
    rc_wr32((sp + 0x24u), r4);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07BA3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    r2 = (r2) + (((r2) << 4u));
    r1 = (r1) + (((r2) << 2u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    rc_wr32((r8 + 0x40u), r0);
    r0 = r4;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r4 = _v; }
    lr = slide + 0x07BA5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r2 = _v; }
    r9 = 0x1u;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    r2 = (r2) + (((r2) << 4u));
    r2 = (r1) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    rc_wr32((r8 + 0x44u), r0);
    r0 = (r1) + (r10);
    { uint32_t _v = rc_rd32((r0 - 0x34u)); r0 = _v; }
L_07BA82:;
    r0 = (r0) & (0xFu);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07BB4A;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BBFC;
    r0 = (r1) + (r10);
    r4 = r5;
    { uint32_t _v = rc_rd32((r0 - 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x2Cu)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x2u)); r5 = _v; }
    r1 = (r1) + (r3);
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    r1 = (r5) + (r12);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r2 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    r3 = ctx->vfp.u[2];
    ctx->vfp.u[2] = r9;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07BAF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BB10;
    (void)rc_sub_f(&cpsr, r11, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07BC24;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BD04;
L_07BB10:;
    (void)rc_sub_f(&cpsr, r11, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BB42;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07BB42;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0 & 0xFFFFu) | 0x43A00000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0 & 0xFFFFu) | 0x43F00000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    lr = slide + 0x07BB3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_07BDE6;
L_07BB42:;
    r0 = r8;
    lr = slide + 0x07BB49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07BF0A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07BBF4;
L_07BB4A:;
    r0 = (r1) + (r10);
    rc_wr32((sp + 0x24u), r4);
    r4 = r5;
    { uint32_t _v = rc_rd32((r0 - 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x2Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((r0 - 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x2u)); r5 = _v; }
    r1 = (r1) + (r3);
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    r1 = (r5) + (r9);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[2] = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r1);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r2 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    r3 = ctx->vfp.u[2];
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07BBA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BBBC;
    (void)rc_sub_f(&cpsr, r11, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07BCA4;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BD6A;
L_07BBBC:;
    (void)rc_sub_f(&cpsr, r11, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07BBEE;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07BBEE;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0 & 0xFFFFu) | 0x43A00000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0 & 0xFFFFu) | 0x43F00000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    lr = slide + 0x07BBE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_07BE20;
L_07BBEE:;
    r0 = r8;
    lr = slide + 0x07BBF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07BF70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07BBF4:;
    r5 = r4;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r4 = _v; }
    r9 = 0x1u;
L_07BBFC:;
    r10 = (r10) + (0x44u);
    r11 = (r11) + (0x1u);
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07B9BA;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    goto L_07BC16;
L_07BC12:;
    r0 = (r8) + (0x48u);
L_07BC16:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
L_07BC18:;
    rc_wr8((r0), r5);
L_07BC1A:;
    r0 = r5;
    sp = (sp) + (0x30u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07BC24:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r5 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r11 = _v; }
    r0 = r5;
    r1 = r11;
    lr = slide + 0x07BC35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x2Cu), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x07BC43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x24u), r0);
    r0 = r5;
    r1 = r11;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BC4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BC82;
    r0 = r5;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BC5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BC82;
    r0 = r5;
    r1 = r11;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BC6Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1E0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07BC82;
    r0 = r5;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BC7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x140u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07BEE8;
L_07BC82:;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r1 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x38u)); r2 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r0 + 0x8u), r2);
    { uint32_t _v = rc_rd32((r8 + 0x3Cu)); r1 = _v; }
    rc_wr32((r0 + 0xCu), r1);
L_07BCA0:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    goto L_07BC18;
L_07BCA4:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r6 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    r0 = r6;
    lr = slide + 0x07BCB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r5 = r0;
    r0 = r6;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BCBFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x140u, 0u);
    if (rc_cond(cpsr, 13u)) { (void)rc_sub_f(&cpsr, r5, 0x1E0u, 0u); }
    if (rc_cond(cpsr, 12u)) goto L_07BE68;
    r1 = (r0) | (r5);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07BE68;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x40u)); r2 = _v; }
    r3 = (r1) + (r10);
    r2 = rc_sub_f(&cpsr, r5, r2, 0u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r3 - 0x30u), r2);
    { uint32_t _v = rc_rd32((r8 + 0x44u)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r6, 0u);
    rc_wr32((r3 - 0x2Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r1 + 0x8u), r2); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r1 + 0xCu), r0); }
    goto L_07BE8E;
L_07BD04:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r6 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x07BD11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BD46;
    r0 = r6;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BD21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BD46;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = r6;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BD2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1E0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07BD46;
    r0 = r6;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BD3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x140u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07BE92;
L_07BD46:;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r1 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x38u)); r2 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r0 + 0x8u), r2);
    { uint32_t _v = rc_rd32((r8 + 0x3Cu)); r1 = _v; }
    rc_wr32((r0 + 0xCu), r1);
    rc_wr8((r8 + 0x48u), r5);
    goto L_07BC1A;
L_07BD6A:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r6 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x07BD77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BDAA;
    r0 = r6;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BD87u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BDAA;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = r6;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BD95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1E0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07BDAA;
    r0 = r6;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BDA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x140u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07BE92;
L_07BDAA:;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r2 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r9 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r3 = (r2) + (((r2) << 4u));
    r1 = (r0) + (r10);
    r3 = (r0) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r1 - 0x30u)); r6 = _v; }
    rc_wr32((r3 + 0x8u), r6);
    { uint32_t _v = rc_rd32((r1 - 0x2Cu)); r6 = _v; }
    rc_wr32((r3 + 0xCu), r6);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r1 - 0x30u)); r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0x8u), r2); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r1 - 0x2Cu)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0xCu), r1); }
    rc_wr8((r9), r5);
    goto L_07BC1A;
L_07BDE6:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r6 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r6;
    lr = slide + 0x07BDF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r4 = r0;
    r0 = r6;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BE01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x40u)); r2 = _v; }
    r1 = (r1) + (r10);
    r2 = rc_sub_f(&cpsr, r4, r2, 0u);
    rc_wr32((r1 - 0x30u), r2);
    { uint32_t _v = rc_rd32((r8 + 0x44u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    rc_wr32((r1 - 0x2Cu), r0);
    rc_wr8((r8 + 0x48u), r5);
    goto L_07BC1A;
L_07BE20:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r6 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    r0 = r6;
    lr = slide + 0x07BE31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r11 = r0;
    r0 = r6;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07BE3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x40u)); r2 = _v; }
    r3 = (r1) + (r10);
    r2 = (r11) - (r2);
    rc_wr32((r3 - 0x30u), r2);
    { uint32_t _v = rc_rd32((r8 + 0x44u)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r6, 0u);
    rc_wr32((r3 - 0x2Cu), r0);
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r1 + 0x8u), r2); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r1 + 0xCu), r0); }
    goto L_07BE8E;
L_07BE68:;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r3 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x38u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    r2 = (r3) + (((r3) << 4u));
    r6 = (r0) + (((r2) << 2u));
    rc_wr32((r6 + 0x8u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x3Cu)); r2 = _v; }
    rc_wr32((r6 + 0xCu), r2);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0x8u), r1); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0xCu), r2); }
L_07BE8E:;
    rc_wr8((r4), r5);
    goto L_07BC1A;
L_07BE92:;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + r10), r5);
    r0 = (r0) + (r10);
    rc_wr32((r8 + 0x34u), r11);
    { uint32_t _v = rc_rd32((r0 - 0x30u)); r1 = _v; }
    rc_wr32((r8 + 0x38u), r1);
    { uint32_t _v = rc_rd32((r0 - 0x2Cu)); r0 = _v; }
    rc_wr32((r8 + 0x3Cu), r0);
    r0 = r6;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    lr = slide + 0x07BEBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + (r10);
    { uint32_t _v = rc_rd32((r1 - 0x30u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((r8 + 0x40u), r0);
    r0 = r6;
    r1 = r4;
    lr = slide + 0x07BED7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r1 = _v; }
    r1 = (r1) + (r10);
    { uint32_t _v = rc_rd32((r1 - 0x2Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((r8 + 0x44u), r0);
    goto L_07BC1A;
L_07BEE8:;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r8 + 0x40u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r2 = _v; }
    r0 = (r0) + (r10);
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    rc_wr32((r0 - 0x30u), r1);
    { uint32_t _v = rc_rd32((r8 + 0x44u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    rc_wr32((r0 - 0x2Cu), r1);
    goto L_07BCA0;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07BF0A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    { uint32_t _v = rc_rd8((r0 + 0x48u)); r1 = _v; }
    if (r1 == 0u) goto L_07BF60;
    { uint32_t _v = rc_rd32((r0 + 0x34u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BF60;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r2 = _v; }
    r1 = (r1) + (((r1) << 4u));
    lr = (r2) + (((r1) << 2u));
    r3 = lr;
    r3 = (r3 + 0x8u); r9 = rc_rd32(r3);
    { uint32_t _v = rc_rd32((r3 + 0x28u)); r2 = _v; }
    if (r2 == 0u) goto L_07BF62;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BF56;
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r1 = _v; }
    r1 = (r1) + (r9);
    (void)rc_sub_f(&cpsr, r1, 0x1E0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07BF56;
    { uint32_t _v = rc_rd32((lr + 0xCu)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r12, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BF56;
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r1 = _v; }
    r1 = (r1) + (r12);
    (void)rc_sub_f(&cpsr, r1, 0x140u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07BF66;
L_07BF56:;
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r1 = _v; }
    rc_wr32((r3), r1);
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r0 = _v; }
    rc_wr32((lr + 0xCu), r0);
L_07BF60:;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07BF62:;
    { uint32_t _v = rc_rd32((lr + 0xCu)); r12 = _v; }
L_07BF66:;
    rc_wr32((r0 + 0x38u), r9);
    rc_wr32((r0 + 0x3Cu), r12);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07BF70(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    { uint32_t _v = rc_rd32((r0 + 0x34u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C08E;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r11 = _v; }
    r1 = (r2) + (((r2) << 4u));
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r9 = (r11) + (((r1) << 2u));
    r1 = 0x23u;
    r9 = (r9 + 0x8u); r5 = rc_rd32(r9);
    if (rc_cond(cpsr, 0u)) { r1 = 0x37u; }
    r3 = (r9) + (0x4u);
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C078;
    r6 = rc_add_f(&cpsr, r5, r1, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x1E0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07C078;
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C078;
    r1 = (r1) + (r6);
    (void)rc_sub_f(&cpsr, r1, 0x140u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07C078;
    { uint32_t _v = rc_rd32((r0)); r12 = _v; }
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp + 0x8u), r6);
    (void)rc_sub_f(&cpsr, r12, 0x1u, 0u);
    rc_wr32((sp), r3);
    if (rc_cond(cpsr, 11u)) goto L_07C06E;
    r1 = 0xC2FEu;
    r5 = 0x11C8u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r10 = _v; }
    r1 = (r1) + ((slide + 0x07BFDEu));
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r6 = rc_add_f(&cpsr, r1, r5, 0u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_07BFE8:;
    if (r5 == 0u) goto L_07C066;
    r3 = rc_lsl_r((r4), (r1));
    r3 = (r3) & (r10); cpsr = rc_set_nz(cpsr, r3);
    if (rc_cond(cpsr, 0u)) goto L_07C066;
    r8 = (r11) + (r5);
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r3 = _v; }
    r3 = (r3) & (0xFu);
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C066;
    { uint32_t _v = rc_rd32((r6)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0xCCu, 0u);
    lr = 0x0u;
    r4 = 0x1u;
    if (rc_cond(cpsr, 0u)) { lr = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    r3 = 0x0u;
    if (rc_cond(cpsr, 0u)) { r3 = 0x1u; }
    cpsr = rc_set_nz(cpsr, (lr) & (r3));
    if (rc_cond(cpsr, 1u)) goto L_07C066;
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C066;
    { uint32_t _v = rc_rd32((r8 + 0x8u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xCu)); lr = _v; }
    r8 = r6;
    r3 = (r3) - (r4);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    r4 = 0x1u;
    r3 = (r3) * (r3);
    r6 = (lr) - (r6);
    r3 = (r6) * (r6) + (r3);
    r6 = 0xE10u;
    if (rc_cond(cpsr, 0u)) { r6 = 0x2B11u; }
    (void)rc_sub_f(&cpsr, r5, 0x44u, 0u);
    if (rc_cond(cpsr, 0u)) { r6 = 0x2B11u; }
    (void)rc_sub_f(&cpsr, r3, r6, 0u);
    r6 = r8;
    if (rc_cond(cpsr, 9u)) goto L_07C096;
L_07C066:;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r5 = rc_add_f(&cpsr, r5, 0x44u, 0u);
    (void)rc_sub_f(&cpsr, r1, r12, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07BFE8;
L_07C06E:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    rc_wr32((r0 + 0x38u), r1);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    rc_wr32((r0 + 0x3Cu), r1);
    goto L_07C08E;
L_07C078:;
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r1 = _v; }
    rc_wr32((r9), r1);
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r0 = _v; }
L_07C080:;
    rc_wr32((r3), r0);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r11 + 0x8u), r1); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r11 + 0xCu), r0); }
L_07C08E:;
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07C096:;
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r1 = _v; }
    rc_wr32((r9), r1);
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    goto L_07C080;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C0A2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    rc_wr32((sp + 0xCu), r3);
    r4 = r0;
    rc_wr32((sp + 0x10u), r2);
    r0 = 0xC21Cu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r10 = r1;
    r0 = (r0) + ((slide + 0x07C0C0u));
    r1 = 0xE920u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r1) + ((slide + 0x07C0CCu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x07C0D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r11 = (r10) + (((r10) << 4u));
    r0 = (r0) + (((r11) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x2u)); r6 = _v; }
    r1 = (r1) + (r3);
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r5 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    r1 = rc_add_f(&cpsr, r6, r2, 0u);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    ctx->vfp.u[2] = r1;
    r1 = 0xE8D8u;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C118u));
    rc_wr32((sp + 0x8u), r6);
    r2 = ctx->vfp.u[0];
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = r8;
    r3 = ctx->vfp.u[2];
    ctx->vfp.u[2] = r5;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07C145u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C1B0;
    { uint32_t _v = rc_rd32((r4 + 0x34u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07C178;
    r0 = 0xE93Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C15Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x07C163u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x44u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_07C1C6;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0) + (((r11) << 2u));
    rc_wr32((r0 + 0xCu), r1);
    goto L_07C1BC;
L_07C178:;
    { uint32_t _v = rc_rd8((r4 + 0x48u)); r0 = _v; }
    if (r0 == 0u) goto L_07C1B0;
    r0 = 0xE90Au;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x07C18Eu));
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = (r1) + (((r11) << 2u));
    rc_wr32((r1 + 0x38u), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r8;
    rc_wr32((r4 + 0x34u), r10);
    lr = slide + 0x07C1A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    r1 = (r1) + (((r11) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((r4 + 0x44u), r0);
    goto L_07C1BC;
L_07C1B0:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r0 = 0xFFFFFFFFu;
    rc_wr8((r4 + 0x48u), r5);
    rc_wr32((r4 + 0x34u), r0);
L_07C1BC:;
    r0 = r5;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07C1C6:;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r1 = (r1) + (((r11) << 2u));
    r1 = rc_add_f(&cpsr, r1, 0xCu, 0u);
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_07C1DA;
    rc_wr32((r1), r2);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_07C1BC;
L_07C1DA:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r1), r0);
    rc_wr8((r4 + 0x48u), r5);
    goto L_07C1BC;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C1E4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C1F2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C200(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r0 + 0x8u), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C20E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r0 + 0xCu), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C21C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r0 + 0x24u), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C22A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    r1 = (r1) + (((r1) << 4u));
    r9 = (r0) + (((r1) << 2u));
    r1 = r9;
    r1 = (r1 + 0x28u); r0 = rc_rd32(r1);
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 1u)) { rc_wr32((r1), r2); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r9 + 0x2Cu), r3); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C246(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r0 + 0x34u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C24E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd32((r0)); lr = _v; }
    (void)rc_sub_f(&cpsr, lr, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C2C6;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r12 = _v; }
    r9 = 0x1u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r8 = 0x0u;
    r10 = 0x1u;
L_07C274:;
    if (r2 == 0u) goto L_07C2BE;
    r4 = rc_lsl_r((r9), (r2));
    r4 = (r4) & (r12); cpsr = rc_set_nz(cpsr, r4);
    if (rc_cond(cpsr, 0u)) goto L_07C2BE;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C29A;
    r4 = rc_add_f(&cpsr, r6, r3, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x40u)); r5 = _v; }
    if (r5 == 0u) goto L_07C29A;
    { uint32_t _v = rc_rd32((r1 + ((r8) << 2u))); r5 = _v; }
    rc_wr32((r4 + 0x8u), r5);
    { uint32_t _v = rc_rd32((r1 + ((r10) << 2u))); r5 = _v; }
    rc_wr32((r4 + 0xCu), r5);
    goto L_07C2B6;
L_07C29A:;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07C2BE;
    { uint32_t _v = rc_rd32((r1 + ((r8) << 2u))); r4 = _v; }
    rc_wr32((r6 + 0x8u), r4);
    { uint32_t _v = rc_rd32((r1 + ((r10) << 2u))); r4 = _v; }
    rc_wr32((r6 + 0xCu), r4);
    { uint32_t _v = rc_rd32((r1 + ((r8) << 2u))); r4 = _v; }
    rc_wr32((r6 + 0x4Cu), r4);
    { uint32_t _v = rc_rd32((r1 + ((r10) << 2u))); r4 = _v; }
    rc_wr32((r6 + 0x50u), r4);
L_07C2B6:;
    r10 = (r10) + (0x2u);
    r8 = (r8) + (0x2u);
L_07C2BE:;
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r3 = rc_add_f(&cpsr, r3, 0x44u, 0u);
    (void)rc_sub_f(&cpsr, r2, lr, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C274;
L_07C2C6:;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r0 + 0x34u), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x48u), r1);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C2D8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    rc_wr32((r0 + 0x7BCu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    rc_wr32((r0 + 0x7C0u), r2);
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    rc_wr32((r0 + 0x558u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    rc_wr32((r0 + 0x55Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r2 = _v; }
    rc_wr32((r0 + 0x59Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r2 = _v; }
    rc_wr32((r0 + 0x5A0u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r2 = _v; }
    rc_wr32((r0 + 0x624u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    rc_wr32((r0 + 0x628u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r2 = _v; }
    rc_wr32((r0 + 0x668u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x1Cu)); r2 = _v; }
    rc_wr32((r0 + 0x66Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r2 = _v; }
    rc_wr32((r0 + 0x6ACu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r1 = _v; }
    rc_wr32((r0 + 0x6B0u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C324(ArmCtx *ctx) {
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
    r0 = 0xBF9Cu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xE6A6u;
    r0 = (r0) + ((slide + 0x07C340u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C346u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x07C351u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x14u), r0);
    r11 = 0x0u;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C464;
    r0 = 0xE72Eu;
    r8 = 0x1u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xE678u;
    r0 = (r0) + ((slide + 0x07C372u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C378u));
    r10 = 0x0u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    rc_wr32((sp + 0xCu), r0);
L_07C384:;
    (void)rc_sub_f(&cpsr, r5, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C450;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    r1 = rc_lsl_r((r8), (r5));
    r0 = (r0) & (r1); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 0u)) goto L_07C450;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r0 = (r0) + (r10);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    r1 = (r1) & (0xFu);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C3FC;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07C450;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x2u)); r6 = _v; }
    r1 = (r1) + (r3);
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x6u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    r1 = rc_add_f(&cpsr, r6, r2, 0u);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x8u), r11);
    ctx->vfp.u[2] = r1;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r2 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r3 = ctx->vfp.u[2];
    ctx->vfp.u[2] = r9;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x4u), ctx->vfp.u[0]);
    rc_wr32((sp), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_07C446;
L_07C3FC:;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r0)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + 0x2u)); r6 = _v; }
    r1 = (r1) + (r3);
    { uint32_t _v = rc_rds16((r0 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x8u), r11);
    ctx->vfp.u[0] = r1;
    r1 = rc_add_f(&cpsr, r6, r2, 0u);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x4u), r11);
    ctx->vfp.u[2] = r1;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r2 = ctx->vfp.u[0];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r3 = ctx->vfp.u[2];
    rc_wr32((sp), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_07C446:;
    lr = slide + 0x07C44Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07C462;
L_07C450:;
    r10 = (r10) + (0x44u);
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r5, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07C384;
    r11 = 0x0u;
    goto L_07C464;
L_07C462:;
    r11 = r5;
L_07C464:;
    r0 = r11;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C46E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r0 = 0xBE58u;
    r4 = r1;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xE562u;
    r0 = (r0) + ((slide + 0x07C484u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C48Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x07C495u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE602u;
    r2 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C4A2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C4AA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x1020u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r8 = r2;
    r2 = 0xBE06u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r3 = (sp) + (0x4u);
    r2 = (r2) + ((slide + 0x07C4CEu));
    r11 = r0;
    r5 = r1;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r3), r2);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r5, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07C596;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C596;
    r10 = (sp) + (0x8u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1011u;
    r0 = r10;
    lr = slide + 0x07C4F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = 0x0u;
    r0 = 0xFEEu;
    r12 = 0x100u;
    r9 = 0xF00u;
    goto L_07C520;
L_07C50A:;
    rc_wr8((r10 + r0), r2);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    r0 &= 0x00000FFFu;
    r11 = r1;
    goto L_07C520;
L_07C51A:;
    r5 = (r5) + (r4);
    r8 = (r8) - (r4);
L_07C520:;
    cpsr = rc_set_nz(cpsr, (r12) & (((lr) >> 1u)));
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r11); r11 += 0x1u; r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { lr = (r1) | (0xFF00u); }
    if (rc_cond(cpsr, 1u)) { lr = (lr) >> 1u; }
    r1 = r11;
    cpsr = rc_set_nz(cpsr, (lr) & (0x1u));
    { uint32_t _v = rc_rd8(r1); r1 += 0x1u; r2 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_07C57C;
    { uint32_t _v = rc_rd8((r11 + 0x1u)); r1 = _v; }
    r11 = (r11) + (0x2u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r9) & (((r1) << 4u));
    r1 = (r1) & (0xFu);
    r3 = (r3) | (r2); cpsr = rc_set_nz(cpsr, r3);
    r2 = (r8) - (0x1u);
    r1 = rc_add_f(&cpsr, r1, 0x2u, 0u);
L_07C558:;
    r4 = rc_add_f(&cpsr, r3, r6, 0u);
    (void)rc_sub_f(&cpsr, r2, r6, 0u);
    r4 &= 0x00000FFFu;
    { uint32_t _v = rc_rd8((r10 + r4)); r4 = _v; }
    rc_wr8((r5 + r6), r4);
    if (rc_cond(cpsr, 0u)) goto L_07C584;
    rc_wr8((r10 + r0), r4);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r4 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r0 &= 0x00000FFFu;
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    r6 = r4;
    if (rc_cond(cpsr, 11u)) goto L_07C558;
    goto L_07C51A;
L_07C57C:;
    r8 = rc_sub_f(&cpsr, r8, 0x1u, 0u);
    rc_wr8((r5), r2);
    if (rc_cond(cpsr, 1u)) goto L_07C50A;
L_07C584:;
    r2 = 0xBD40u;
    r3 = (sp) + (0x4u);
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r2) + ((slide + 0x07C594u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
L_07C596:;
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x07C5ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C5AC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0xE676u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xE1F4u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C5C6u));
    r2 = (r2) + ((slide + 0x07C5C8u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07C5D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C5D8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0xE3D0u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C5ECu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07C5F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xE636u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xE1BCu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C606u));
    r1 = (r1) + ((slide + 0x07C608u));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07C615u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C618(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0xE700u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C628u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r1 = 0xE38Eu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C63Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07C63Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07C647u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 4u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x4u), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C64C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0xE6C6u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r0 = (r0) + ((slide + 0x07C662u));
    r1 = 0xE6BCu;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r1) + ((slide + 0x07C670u));
    r6 = rc_add_f(&cpsr, r4, r0, 0u);
    r5 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    rc_wr32((r4 + r0), r3);
    r0 = 0x7Fu; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r6 + 0x14u), r0);
    r0 = (r6) + (0x20u);
    rc_wr32((r6 + 0x18u), r3);
    rc_wr32((r6 + 0x1Cu), r2);
    rc_wr32((r6 + 0x38u), r3);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r6 + 0x31u), r3);
    rc_wr32((r6 + 0x2Du), r3);
    r2 = 0xE568u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0xE152u;
    r2 = (r2) + ((slide + 0x07C6A4u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r3 = 0xFFFFFFFFu;
    r1 = (r1) + ((slide + 0x07C6AEu));
    rc_wr32((r4 + r0), r3);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x07C6B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE0FAu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C6C2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07C6C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE65Eu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C6D2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + r1), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r5;
    lr = slide + 0x07C6DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 6u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    r1 = 0x100Au;
    r2 = 0x3F800000u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816F4(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C6EE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xE638u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C6FCu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C700(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r0 = 0xE38Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0xE4D0u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C71Au));
    r2 = (r2) + ((slide + 0x07C71Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x07C723u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0xE37Cu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C730u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07C737u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C73A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xE36Au;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C746u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C74A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xE5D6u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xBD2Cu;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C75Eu));
    r2 = (r2) + ((slide + 0x07C760u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r0 = (r0) + (r1);
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C76C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xE5BCu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C778u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C77C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xE32Au;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C78Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C790(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    ctx->vfp.u[2] = r3;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x07C79Cu) + 0x28u));
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = 0xE57Au;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C7AEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    r0 = (r0) + (r1);
    r1 = 0x100Au;
    rc_wr32((r0 + 0x14u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    r2 = ctx->vfp.u[0];
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816F4(ctx); return; }
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_add_f(&cpsr, r6, r7, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C7C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r2 == 0u) goto L_07C806;
    r1 = 0xE552u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r3 = 0xE540u;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r9 = 0xBCA2u;
    r1 = (r1) + ((slide + 0x07C7E2u));
    r9 = (r9 & 0xFFFFu) | 0x00020000u;
    r3 = (r3) + ((slide + 0x07C7E8u));
    r9 = (r9) + ((slide + 0x07C7EAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r12 = _v; }
    { uint32_t _v = rc_rd32((r9)); r3 = _v; }
    rc_wr32((r0 + r1), r2);
    r0 = (r0) + (r12);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    r1 = (r1) + (r2);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    rc_wr32((r0 + 0x2Cu), r1);
L_07C806:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C808(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r4 = r0;
    r0 = 0xE516u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C81Eu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C8C4;
    r0 = 0xE4F8u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C830u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r8 = rc_add_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C8C4;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r8 + 0x34u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r0 = _v; }
    if (r0 == 0u) goto L_07C86C;
    r1 = 0xE20Au;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C84Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07C853u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xDFBEu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C85Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r0 = _v; }
    lr = slide + 0x07C867u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x20u), r0);
L_07C86C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x100Au;
    rc_wr32((r8 + 0x18u), r0);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r0 = _v; }
    lr = slide + 0x07C881u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 15u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r0 = _v; }
    lr = slide + 0x07C889u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 13u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xE128u;
    r10 = 0x1014u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r6 = 0x1011u;
    r0 = (r0) + ((slide + 0x07C89Cu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
L_07C89C:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07C8A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, r10, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07C8B2;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07C89C;
L_07C8B2:;
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r0 = _v; }
    r1 = 0x1009u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07C8C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_07C8C6;
L_07C8C4:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_07C8C6:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07C8CC(ArmCtx *ctx) {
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
    r0 = 0xE44Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r5 = r2;
    r0 = (r0) + ((slide + 0x07C8E6u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CA50;
    r0 = 0xBB8Au;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0xE424u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C902u));
    r2 = (r2) + ((slide + 0x07C904u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r11 = (r4) + (r2);
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x20u)); r0 = _v; }
    r10 = (r1) + (r3);
    if (r0 == 0u) goto L_07C940;
    r1 = 0xE136u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07C922u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07C927u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xDEEAu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C932u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x20u)); r0 = _v; }
    lr = slide + 0x07C93Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0x20u), r0);
L_07C940:;
    { uint32_t _v = rc_rd32((r11 + 0x2Cu)); r0 = _v; }
    if (r0 != 0u) goto L_07C960;
    r8 = r11;
    r2 = (sp) + (0x14u);
    r8 = (r8 + 0x4u); r0 = rc_rd32(r8);
    r1 = 0x1009u;
    lr = slide + 0x07C957u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 8u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CA0E;
L_07C960:;
    rc_wr32((sp + 0x10u), r5);
    r0 = 0xE056u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07C96Eu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07C977u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x07C987u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 13u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_07C986:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07C98Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07C986;
    r8 = r11;
    r1 = 0x1009u;
    r8 = (r8 + 0x4u); r0 = rc_rd32(r8);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07C9A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x28u)); r0 = _v; }
    if (r0 == 0u) goto L_07C9E0;
    r5 = r10;
    r5 = (r5 + 0x4u); r0 = rc_rd32(r5);
    lr = slide + 0x07C9B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 9u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_07CA50;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    lr = slide + 0x07C9C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 11u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    lr = slide + 0x07C9CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 9u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_07CA50;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r10;
    lr = slide + 0x07C9DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 11u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07C9FE;
L_07C9E0:;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    lr = slide + 0x07C9E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 9u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_07CA50;
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    r1 = 0x1009u;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    lr = slide + 0x07C9FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07C9FE:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1007u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CA0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r5 = _v; }
L_07CA0E:;
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    r1 = 0x100Au;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CA1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 15u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r11 + 0x24u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 1u)) goto L_07CA54;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    lr = slide + 0x07CA33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 12u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07CA9A;
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32((r10 + 0x8u));
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    r2 = ctx->vfp.u[0];
    goto L_07CA92;
L_07CA50:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_07CBFC;
L_07CA54:;
    r0 = 0xDF64u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CA60u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07CA67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1014u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r8)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x07CA77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 10u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    lr = slide + 0x07CA7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 12u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r10 + 0x8u));
    ctx->vfp.u[2] = rc_rd32((r11 + 0x24u));
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[2] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] * ctx->vfp.f[1]);
    r2 = ctx->vfp.u[0];
L_07CA92:;
    r1 = 0x1025u;
    lr = slide + 0x07CA9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 15u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07CA9A:;
    r0 = 0xDF1Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CAA6u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CAAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CB08;
    rc_wr32((sp + 0x10u), r10);
    r10 = 0x1u;
L_07CABE:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    lr = slide + 0x07CAC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 10u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CACFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, 0x3u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07CADE;
    r10 = r1;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07CABE;
L_07CADE:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r10 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07CB08;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1009u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    lr = slide + 0x07CAF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r8;
    lr = slide + 0x07CAFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 4u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r8;
    lr = slide + 0x07CB07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 6u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07CBFC;
L_07CB08:;
    r0 = 0xDF9Eu;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    rc_wr32((r11 + 0x38u), r5);
    r0 = (r0) + ((slide + 0x07CB1Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07CB21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r10 + 0x14u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CBF2;
    r0 = 0xE1F2u;
    r3 = r10;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xB948u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CB3Eu));
    r1 = (r1) + ((slide + 0x07CB40u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0xB934u;
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CB50u));
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r1 + r2), r11);
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r1 + r0), r3);
    { uint32_t _v = rc_rd32((r11 + 0x2Cu)); r0 = _v; }
    if (r0 == 0u) goto L_07CBE2;
    ctx->vfp.u[0] = rc_rd32((r3 + 0xCu));
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    ctx->vfp.u[2] = rc_rd32((r3 + 0x10u));
    r0 = 0xDEBEu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0xE070u;
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[1]);
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    ctx->vfp.u[2] = rc_rd32((r11 + 0x24u));
    r3 = 0xDF22u;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CB96u));
    r2 = (r2) + ((slide + 0x07CB98u));
    r3 = (r3) + ((slide + 0x07CB9Au));
    ctx->vfp.f[32] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + r5)); r9 = _v; }
    rc_wr32((sp + 0xCu), r2);
    ctx->vfp.f[32] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    rc_wr32((sp + 0x8u), r9);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r4);
    ctx->vfp.f[0] = (ctx->vfp.f[32] - ctx->vfp.f[2]); ctx->vfp.f[1] = (ctx->vfp.f[33] - ctx->vfp.f[3]);
    ctx->vfp.d[16] = (double)ctx->vfp.s[0];
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    lr = slide + 0x07CBC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xDEEEu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07CBD2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07CBD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    rc_wr32((r1 + 0x20u), r0);
    goto L_07CBF0;
L_07CBE2:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1007u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CBF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07CBF0:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_07CBF2:;
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr8((r11 + 0x34u), r5);
    rc_wr32((r11 + 0x24u), r5);
L_07CBFC:;
    r0 = r4;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07CC08(ArmCtx *ctx) {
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
    r0 = 0xE114u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CC20u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CD96;
    rc_wr32((sp + 0x10u), r2);
    r0 = 0xB84Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0xE0E8u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CC3Eu));
    r2 = (r2) + ((slide + 0x07CC40u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r11 = (r4) + (r2);
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x20u)); r0 = _v; }
    r10 = (r1) + (r3);
    if (r0 == 0u) goto L_07CC7C;
    r1 = 0xDDFAu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07CC5Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07CC63u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xDBAEu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CC6Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x20u)); r0 = _v; }
    lr = slide + 0x07CC77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0x20u), r0);
L_07CC7C:;
    { uint32_t _v = rc_rd32((r11 + 0x2Cu)); r0 = _v; }
    if (r0 != 0u) goto L_07CC9C;
    r8 = r11;
    r2 = (sp) + (0x14u);
    r8 = (r8 + 0x4u); r0 = rc_rd32(r8);
    r1 = 0x1009u;
    lr = slide + 0x07CC93u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 8u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CD46;
L_07CC9C:;
    r0 = 0xDD1Cu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CCA8u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CCB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x07CCC1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 13u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_07CCC0:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CCC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CCC0;
    r8 = r11;
    r1 = 0x1009u;
    r8 = (r8 + 0x4u); r0 = rc_rd32(r8);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CCDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x28u)); r0 = _v; }
    if (r0 == 0u) goto L_07CD1A;
    r5 = r10;
    r5 = (r5 + 0x4u); r0 = rc_rd32(r5);
    lr = slide + 0x07CCEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 9u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_07CD96;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    lr = slide + 0x07CCFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 11u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    lr = slide + 0x07CD07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 9u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_07CD96;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r10;
    lr = slide + 0x07CD19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 11u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07CD38;
L_07CD1A:;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    lr = slide + 0x07CD23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 9u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_07CD96;
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    r1 = 0x1009u;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    lr = slide + 0x07CD39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07CD38:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1007u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CD47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07CD46:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = 0x100Au;
    ctx->vfp.u[2] = rc_rd32(((slide + 0x07CD50u) + 0x1F4u));
    ctx->vfp.u[0] = r0; ctx->vfp.u[1] = r0;
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[2]);
    r2 = ctx->vfp.u[0];
    lr = slide + 0x07CD65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 15u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r11 + 0x24u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 1u)) goto L_07CD9A;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    lr = slide + 0x07CD7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 12u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1025u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CD89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 15u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xDC30u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CD94u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    goto L_07CDE2;
L_07CD96:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_07CF38;
L_07CD9A:;
    r0 = 0xDC1Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CDA6u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CDAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1014u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r8)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x07CDBFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 10u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    lr = slide + 0x07CDC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 12u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r10 + 0x8u));
    r1 = 0x1025u;
    ctx->vfp.u[2] = rc_rd32((r11 + 0x24u));
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    ctx->vfp.f[0] = (ctx->vfp.f[2] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] * ctx->vfp.f[1]);
    r2 = ctx->vfp.u[0];
    lr = slide + 0x07CDE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 15u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07CDE2:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CDEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CE44;
    rc_wr32((sp + 0x10u), r10);
    r10 = 0x1u;
L_07CDFA:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    lr = slide + 0x07CE03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 10u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x07CE0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, 0x3u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07CE1A;
    r10 = r1;
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07CDFA;
L_07CE1A:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r10 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07CE44;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1009u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    lr = slide + 0x07CE33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r8;
    lr = slide + 0x07CE3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 4u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r8;
    lr = slide + 0x07CE43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 6u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07CF38;
L_07CE44:;
    r0 = 0xDC62u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    rc_wr32((r11 + 0x38u), r5);
    r0 = (r0) + ((slide + 0x07CE56u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07CE5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r10 + 0x14u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07CF2E;
    r0 = 0xDEB6u;
    r3 = r10;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xB60Cu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CE7Au));
    r1 = (r1) + ((slide + 0x07CE7Cu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0xB5F8u;
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CE8Cu));
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r1 + r2), r11);
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r1 + r0), r3);
    { uint32_t _v = rc_rd32((r11 + 0x2Cu)); r0 = _v; }
    if (r0 == 0u) goto L_07CF1E;
    ctx->vfp.u[0] = rc_rd32((r3 + 0xCu));
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    ctx->vfp.u[2] = rc_rd32((r3 + 0x10u));
    r0 = 0xDB82u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0xDD34u;
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[1]);
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    ctx->vfp.u[2] = rc_rd32((r11 + 0x24u));
    r3 = 0xDBE6u;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CED2u));
    r2 = (r2) + ((slide + 0x07CED4u));
    r3 = (r3) + ((slide + 0x07CED6u));
    ctx->vfp.f[32] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + r5)); r9 = _v; }
    rc_wr32((sp + 0xCu), r2);
    ctx->vfp.f[32] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    rc_wr32((sp + 0x8u), r9);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r4);
    ctx->vfp.f[0] = (ctx->vfp.f[32] - ctx->vfp.f[2]); ctx->vfp.f[1] = (ctx->vfp.f[33] - ctx->vfp.f[3]);
    ctx->vfp.d[16] = (double)ctx->vfp.s[0];
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    lr = slide + 0x07CF03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xDBB2u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07CF0Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07CF13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    rc_wr32((r1 + 0x20u), r0);
    goto L_07CF2C;
L_07CF1E:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = 0x1007u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07CF2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07CF2C:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_07CF2E:;
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr8((r11 + 0x34u), r5);
    rc_wr32((r11 + 0x24u), r5);
L_07CF38:;
    r0 = r4;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_add_f(&cpsr, r6, r7, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07CF48(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xDB6Eu;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07CF56u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07CF5A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xDB5Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07CF68u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07CF6C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r0;
    r0 = 0xDDA8u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CF80u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D024;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D01C;
    r0 = 0xDA30u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CF94u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07CF9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D024;
    r0 = 0xDB02u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CFAEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07CFB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r5 + 0x24u), r0);
    rc_wr32((sp), r6);
    r2 = sp;
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    r1 = 0x100Au;
    lr = slide + 0x07CFC7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 7u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x07CFC8u) + 0x60u));
    ctx->vfp.u[2] = rc_rd32((sp));
    ctx->vfp.f[32] = (ctx->vfp.f[2] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[3] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    rc_wr32((r5 + 0x14u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x20u)); r0 = _v; }
    if (r0 == 0u) goto L_07D004;
    r1 = 0xDA6Cu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07CFECu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07CFF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD820u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07CFFCu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x20u)); r0 = _v; }
    lr = slide + 0x07D003u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x20u), r6);
L_07D004:;
    r0 = 0xD9B8u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D010u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D017u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x30u), r0);
    goto L_07D024;
L_07D01C:;
    { uint32_t _v = rc_rd32((r5 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_07D024;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_07D024:;
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_add_f(&cpsr, r6, r7, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D02C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    r0 = 0xDCE4u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r5 = r2;
    r0 = (r0) + ((slide + 0x07D044u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D0B0;
    r0 = 0xD970u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D054u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D05Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = 0x0u;
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    rc_wr32((r6 + 0x28u), r8);
    rc_wr32((r6), r8);
    if (rc_cond(cpsr, 1u)) goto L_07D092;
    r1 = 0x1012u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D08A;
    r0 = 0xDA32u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D07Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D085u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x24u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_07D090;
L_07D08A:;
    { uint32_t _v = rc_rd32((r6 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_07D092;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
L_07D090:;
    rc_wr32((r6 + 0x28u), r0);
L_07D092:;
    r0 = 0xD92Au;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D09Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D0A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07D0ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 4u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x4u), r8);
L_07D0B0:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D0B6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0xDC62u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D0C6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r1 = 0xDC5Cu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D0D8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    if (r0 == 0u) goto L_07D0F6;
    r1 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07D0E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 6u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    r1 = 0x100Au;
    r2 = 0x3F800000u;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816F4(ctx); return; }
L_07D0F6:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D0F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xDC24u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D104u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->vfp.u[0] = r2; ctx->vfp.u[1] = r2; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r0 + 0x24u), ctx->vfp.u[0]); }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D116(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x4u);
    r1 = 0xDC00u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D128u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D178;
    r2 = 0xDBF4u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r3 = 0xB34Au;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r2 = (r2) + ((slide + 0x07D140u));
    r3 = (r3) + ((slide + 0x07D142u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3)); r2 = _v; }
    r4 = rc_add_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->vfp.u[0] = rc_rd32((r4 + 0x8u)); }
    if (rc_cond(cpsr, 1u)) { ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f); }
    if (rc_cond(cpsr, 1u)) { cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u); }
    if (rc_cond(cpsr, 0u)) goto L_07D178;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = sp;
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; }
    r1 = 0x1025u;
    lr = slide + 0x07D16Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 7u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r4 + 0x8u));
    ctx->vfp.u[2] = rc_rd32((sp));
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    goto L_07D17C;
L_07D178:;
    ctx->vfp.u[0]=0x0u; ctx->vfp.u[1]=0x0u;
L_07D17C:;
    r0 = ctx->vfp.u[0];
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D184(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r1 = 0xDB92u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D196u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D1EE;
    r1 = 0xDB86u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xB2DCu;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D1AEu));
    r2 = (r2) + ((slide + 0x07D1B0u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r5 = rc_add_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->vfp.u[0] = rc_rd32((r5 + 0x8u)); }
    if (rc_cond(cpsr, 1u)) { ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f); }
    if (rc_cond(cpsr, 1u)) { cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u); }
    if (rc_cond(cpsr, 0u)) goto L_07D1EE;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = sp;
    rc_wr32((sp), r0);
    r1 = 0x1025u;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    lr = slide + 0x07D1D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 7u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((r5 + 0x8u));
    ctx->vfp.u[2] = rc_rd32((sp));
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    ctx->vfp.u[2] = rc_rd32((r4 + 0x38u));
    ctx->vfp.f[0] = (ctx->vfp.f[2] + ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[3] + ctx->vfp.f[1]);
    goto L_07D1F2;
L_07D1EE:;
    ctx->vfp.u[0]=0x0u; ctx->vfp.u[1]=0x0u;
L_07D1F2:;
    r0 = ctx->vfp.u[0];
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D1FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xDB22u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D206u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x4u);
    r1 = 0xFFFFFFFFu;
    r2 = sp;
    rc_wr32((sp), r1);
    r1 = 0x1010u;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r0 = _v; }
    lr = slide + 0x07D227u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 8u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    sp = (sp) + (0x4u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D230(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x18u);
    r4 = r0;
    r0 = 0xD87Au;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r5 = r2;
    r0 = (r0) + ((slide + 0x07D24Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x07D255u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xB228u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D260u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D3B0;
    { uint32_t _v = rc_rd8((r6 + 0x34u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D3B0;
    { uint32_t _v = rc_rd32((r6 + 0x20u)); r0 = _v; }
    if (r0 == 0u) goto L_07D29E;
    r1 = 0xD7D4u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D284u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07D289u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD588u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D294u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x20u)); r0 = _v; }
    lr = slide + 0x07D29Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x20u), r0);
L_07D29E:;
    { uint32_t _v = rc_rd32((r6 + 0x2Cu)); r0 = _v; }
    if (r0 == 0u) goto L_07D2A8;
    { uint32_t _v = rc_rd8((r6 + 0x34u)); r0 = _v; }
    if (r0 == 0u) goto L_07D2C2;
L_07D2A8:;
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    r1 = 0x1007u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    sp = (sp) + (0x18u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081700(ctx); return; }
L_07D2C2:;
    r0 = 0xDA5Au;
    r8 = 0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xB1B0u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D2DAu));
    r1 = (r1) + ((slide + 0x07D2DCu));
    r2 = (sp) + (0x14u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x14u), r8);
    rc_wr32((sp + 0x10u), r8);
    r10 = (r0) + (r1);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    r1 = 0x1016u;
    lr = slide + 0x07D2FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 8u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07D32C;
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    r4 = (sp) + (0x10u);
L_07D304:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r4;
    lr = slide + 0x07D30Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 14u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    if (rc_cond(cpsr, 12u)) goto L_07D304;
    r1 = 0x1007u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07D321u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 16u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x2Cu), r0);
    { uint32_t _v = rc_rd32((r10 + 0xCu)); r0 = _v; }
    rc_wr32((r6 + 0x38u), r0);
    goto L_07D3B0;
L_07D32C:;
    r0 = 0xD76Cu;
    ctx->vfp.f[32]=(float)0.5; ctx->vfp.f[33]=(float)0.5;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    ctx->vfp.u[0] = rc_rd32((r10 + 0xCu));
    ctx->vfp.u[2] = rc_rd32((r10 + 0x10u));
    r0 = (r0) + ((slide + 0x07D344u));
    ctx->vfp.f[34] = (ctx->vfp.f[2] - ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[3] - ctx->vfp.f[1]);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    ctx->vfp.f[32] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.f[16] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[17] = (ctx->vfp.f[1] + ctx->vfp.f[33]);
    lr = slide + 0x07D357u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r0;
    r0 = 0xD6E6u;
    ctx->vfp.f[0] = (ctx->vfp.f[16] - ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[17] - ctx->vfp.f[33]);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r9 = 0xD890u;
    r0 = (r0) + ((slide + 0x07D36Eu));
    r9 = (r9 & 0xFFFFu) | 0x00020000u;
    r12 = 0xD73Cu;
    r9 = (r9) + ((slide + 0x07D378u));
    r12 = (r12 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r12 = (r12) + ((slide + 0x07D380u));
    ctx->vfp.d[16] = (double)ctx->vfp.s[0];
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    { uint32_t _v = rc_rd32((r12)); r9 = _v; }
    rc_wr32((sp + 0xCu), r8);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r9);
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    rc_wr32((sp), r4);
    lr = slide + 0x07D39Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xD716u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D3AAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07D3AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x20u), r0);
L_07D3B0:;
    sp = (sp) + (0x18u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D3BC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD96Cu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D3C8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (r1 == 0u) goto L_07D402;
    r2 = 0xD950u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r2 = (r2) + ((slide + 0x07D3D8u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D402;
    r2 = 0xB0A4u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r2 = (r2) + ((slide + 0x07D3E8u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r1 = (r1) + (r2);
    { uint32_t _v = rc_rds8((r1 + 0x14u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07D3FE;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + 0x8u), r2);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_07D402;
L_07D3FE:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07D402:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D406(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD924u;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D414u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D418(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD914u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D424u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r2 = (r2) - (0x1u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r0 + r1), r2); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D430(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD8FCu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D43Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D448(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r1 = 0xD7DEu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xD358u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D462u));
    r2 = (r2) + ((slide + 0x07D464u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07D471u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0xD62Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D47Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D485u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D48A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0xD51Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D49Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D4A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD788u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xD30Au;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D4B8u));
    r1 = (r1) + ((slide + 0x07D4BAu));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07D4C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D4CA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD860u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x07D4DCu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    r0 = (r0) + (r1);
    rc_wr64((r0 + 0x4u), ctx->vfp.u64[16]);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D4E6(ArmCtx *ctx) {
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
    sp = (sp) - (0x20u);
    r4 = r0;
    r0 = 0xD4AEu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0) + ((slide + 0x07D50Eu));
    r6 = r3;
    r8 = r2;
    rc_wr32((sp + 0x18u), r5);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D51Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD5A2u;
    r3 = (sp) + (0x1Cu);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = r6;
    r0 = (r0) + ((slide + 0x07D52Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (sp) + (0x10u);
    rc_wr32((sp + 0x8u), r0);
    r0 = (sp) + (0x14u);
    rc_wr32((sp + 0x4u), r0);
    r0 = (sp) + (0x18u);
    rc_wr32((sp), r0);
    r0 = r4;
    lr = slide + 0x07D53Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D6B0;
    r0 = 0xAF3Cu;
    r1 = (r8) + (((r8) << 1u));
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D554u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r6 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r0 = (r0) - (0x1100u);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_07D572;
    r1 = 0xA3A2u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D56Eu));
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r8 = _v; }
    goto L_07D576;
L_07D572:;
    r8 = 0x2u;
L_07D576:;
    r0 = 0xD7B6u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    ctx->vfp.u[18] = rc_rd32((r6));
    r0 = (r0) + ((slide + 0x07D586u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[18], 0.0f);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    r4 = (r4) + (r0);
    if (rc_cond(cpsr, 13u)) goto L_07D612;
    r1 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r5 = _v; }
    ctx->vfp.u[16] = rc_rd32((r6 + 0x4u));
    rc_wr32((r4 + 0x1Cu), ctx->vfp.u[18]);
    lr = slide + 0x07D5A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 5u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    ctx->vfp.f[20] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[21] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    ctx->vfp.u[0] = r8;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    ctx->vfp.f[22] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[23] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    rc_wr32((sp), r3);
    ctx->vfp.f[32] = (ctx->vfp.f[18] * ctx->vfp.f[20]); ctx->vfp.f[33] = (ctx->vfp.f[19] * ctx->vfp.f[21]);
    ctx->vfp.f[32] = (ctx->vfp.f[22] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[23] * ctx->vfp.f[33]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r5 = ctx->vfp.u[0];
    r3 = r5;
    lr = slide + 0x07D5D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 2u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    lr = slide + 0x07D5E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 5u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.f[32] = (ctx->vfp.f[16] * ctx->vfp.f[20]); ctx->vfp.f[33] = (ctx->vfp.f[17] * ctx->vfp.f[21]);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r9 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[22] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[23] * ctx->vfp.f[33]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r2 = ctx->vfp.u[0];
    (void)rc_sub_f(&cpsr, r2, r10, 0u);
    r3 = r2;
    if (rc_cond(cpsr, 12u)) { r3 = r10; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = r10; }
    r2 = (r9) + (r5);
    r3 = rc_sub_f(&cpsr, r3, r5, 0u);
    goto L_07D664;
L_07D612:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r10 = _v; }
    r1 = r4;
    ctx->vfp.u[16] = rc_rd32((r6 + 0x4u));
    rc_wr32((r4 + 0x1Cu), r0);
    rc_wr32((r4 + 0x4u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07D62Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 5u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r10;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    ctx->vfp.u[0] = r8;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    rc_wr32((sp), r3);
    ctx->vfp.f[32] = (ctx->vfp.f[16] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[17] * ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r5 = ctx->vfp.u[0];
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    r3 = r5;
    if (rc_cond(cpsr, 12u)) { r3 = r11; }
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = r11; }
L_07D664:;
    lr = slide + 0x07D669u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 2u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    ctx->vfp.u[0] = r1;
    r1 = (r1) * (r8);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r4 + 0x8u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    rc_wr32((r4 + 0xCu), r2);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + 0x10u), r0);
    { uint32_t _v = rc_rd8((r6 + 0x8u)); r0 = _v; }
    rc_wr8((r4 + 0x14u), r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x07D693u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r4 + 0x18u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (r0 == 0u) goto L_07D6AE;
    lr = slide + 0x07D6ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x18u), r0);
L_07D6AE:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
L_07D6B0:;
    r4 = (sp) + (0x20u);
    r0 = r5;
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D6C4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD66Cu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D6D0u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    if (r2 == 0u) goto L_07D6EC;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    lr = slide + 0x07D6E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 3u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
    rc_wr32((r4 + 0x8u), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
L_07D6EC:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D6EE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D6F0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D6F2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r0 = 0xD3BEu;
    r6 = r3;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r3 = 0xD49Cu;
    r3 = (r3 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D712u));
    r3 = (r3) + ((slide + 0x07D714u));
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    r3 = (sp) + (0x14u);
    rc_wr32((sp), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x14u), r4);
    lr = slide + 0x07D725u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07D85C;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r5 = _v; }
    r2 = 0x4952u;
    r2 = (r2 & 0xFFFFu) | 0x46460000u;
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D7C6;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r1 = _v; }
    r2 = 0x4157u;
    r2 = (r2 & 0xFFFFu) | 0x45560000u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D7C8;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r12 = _v; }
    r9 = 0x0u;
    rc_wr32((sp + 0x8u), r6);
    (void)rc_sub_f(&cpsr, r0, 0xDu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07D7D8;
    r2 = 0x6D66u;
    r3 = 0x6164u;
    r4 = 0xCu; cpsr = rc_set_nz(cpsr, r4);
    r2 = (r2 & 0xFFFFu) | 0x20740000u;
    r3 = (r3 & 0xFFFFu) | 0x61740000u;
L_07D768:;
    { uint32_t _v = rc_rd32((r5 + r4)); r6 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    r6 = (r5) + (r4);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    if (r1 == 0u) goto L_07D794;
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r1, r3, 0u);
    r1 = 0x0u;
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    if (r1 == 0u) goto L_07D7AC;
    r1 = rc_add_f(&cpsr, r4, r6, 0u);
    r4 = (r1) + (0x8u);
L_07D78E:;
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07D768;
    goto L_07D7D8;
L_07D794:;
    r1 = (r4) + (0x8u);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r6 = _v; }
    r4 = rc_add_f(&cpsr, r5, r1, 0u);
    { uint32_t _v = rc_rd16((r4 + 0xEu)); r8 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x4u)); lr = _v; }
    { uint32_t _v = rc_rd16((r4 + 0x2u)); r10 = _v; }
    r4 = rc_add_f(&cpsr, r6, r1, 0u);
    goto L_07D78E;
L_07D7AC:;
    r9 = (r4) + (0x8u);
    rc_wr32((r12), r6);
    r4 = (r6) + (r9);
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07D768;
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x10u), lr);
    goto L_07D7E4;
L_07D7C6:;
    if (r5 == 0u) goto L_07D7D4;
L_07D7C8:;
    r0 = r5;
    lr = slide + 0x07D7CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x14u), r4);
    goto L_07D85C;
L_07D7D4:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_07D85C;
L_07D7D8:;
    { uint32_t _v = rc_rd32((r12)); r6 = _v; }
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x10u), lr);
L_07D7E4:;
    r11 = (r6) << 1u;
    r10 = (r5) + (r9);
    r0 = r11;
    lr = slide + 0x07D7F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = (r8) & 0xFFFFu;
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07D824;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r9 = r3;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    if (rc_cond(cpsr, 11u)) goto L_07D81E;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x8000u;
L_07D80C:;
    { uint32_t _v = rc_rd8((r10 + r0)); r2 = _v; }
    r2 = (r1) + (((r2) << 8u));
    rc_wr16((r4 + ((r0) << 1u)), r2);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, r6, 0u);
    if (rc_cond(cpsr, 11u)) goto L_07D80C;
L_07D81E:;
    rc_wr32((r9), r11);
    goto L_07D830;
L_07D824:;
    r0 = r4;
    r1 = r10;
    r2 = r6;
    lr = slide + 0x07D82Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
L_07D830:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    r1 = 0x1103u;
    rc_wr32((r0), r4);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r0 = (r0) & 0xFFFFu;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x1101u; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr32((r0), r1);
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r0 = _v; }
    rc_wr32((r0), r3);
    if (rc_cond(cpsr, 0u)) goto L_07D85A;
    r0 = r5;
    lr = slide + 0x07D857u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x14u), r0);
L_07D85A:;
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
L_07D85C:;
    r0 = r4;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D866(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r1 = 0xD3C4u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xCF3Au;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D880u));
    r2 = (r2) + ((slide + 0x07D882u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07D88Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0xD238u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D89Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D8A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D8A8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0xD100u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D8BCu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x07D8C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD36Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0xCEECu;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D8D6u));
    r1 = (r1) + ((slide + 0x07D8D8u));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x07D8E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D8E8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D8EA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0xD44Au;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D8F6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D8FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x40u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r4 = r0;
    r0 = 0xAB72u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r8 = 0xA9B0u;
    r8 = (r8 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D922u));
    r8 = (r8) + ((slide + 0x07D924u));
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r8)); r8 = _v; }
    r3 = r4;
    r10 = 0x0u;
    { uint32_t _v = rc_rd32((r8)); r8 = _v; }
    rc_wr32((sp + 0x3Cu), r8);
    lr = slide + 0x07D93Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 83u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x6C6Fu;
    r2 = (sp) + (0x4u);
    r0 = (r0 & 0xFFFFu) | 0x736F0000u;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x6174u;
    r0 = (r0 & 0xFFFFu) | 0x61630000u;
    lr = slide + 0x07D959u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 85u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07D95Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 84u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD3CEu;
    r11 = (sp) + (0x8u);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r1 = 0x9FA8u;
    r0 = (r0) + ((slide + 0x07D972u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07D978u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr8((r4 + r0), r10);
    r0 = (r1) + (0x20u);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); r1 = _a + 16u; }
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = 0xD3A8u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = (r11) + (0x20u);
    r0 = (r0) + ((slide + 0x07D99Cu));
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = r11;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); r1 = _a + 16u; }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0xD392u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07D9B6u));
    rc_wr32((r4 + r6), r10);
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + r5), r10);
    lr = slide + 0x07D9C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 22u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r11;
    rc_wr32((r4 + r5), r0);
    lr = slide + 0x07D9CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 18u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + r6), r0);
    lr = slide + 0x07D9D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 21u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r8, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x07D9EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07D9EE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07D9FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 21u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD33Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DA06u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x07DA0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 19u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD330u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DA18u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_08170C(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07DA22(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    lr = slide + 0x07DA2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 20u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07DA35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 21u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07DA3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 24u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07DA41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 84u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD2F2u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DA4Eu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr8((r4 + r0), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07DA52(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r0;
    r0 = 0x6C6Fu;
    r0 = (r0 & 0xFFFFu) | 0x736F0000u;
    r2 = sp;
    rc_wr32((sp), r0);
    r0 = 0x6174u;
    r0 = (r0 & 0xFFFFu) | 0x61630000u;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DA75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 85u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x07DA7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 84u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD2BEu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DA86u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    lr = slide + 0x07DA8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 21u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    lr = slide + 0x07DA93u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 23u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD2A0u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DAA0u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr8((r4 + r0), r1);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07DAA6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r0 = 0xCD40u;
    r5 = r2;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r2 = 0xD132u;
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DAC0u));
    r2 = (r2) + ((slide + 0x07DAC2u));
    r4 = r3;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x07DACBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xCCE6u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07DAD6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07DADBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0xCFC4u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DAE8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x07DAEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCEFAu;
    r2 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r3 = r4;
    r0 = (r0) + ((slide + 0x07DAFEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x07DB05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07DB10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x10u);
    r1 = 0xFu; cpsr = rc_set_nz(cpsr, r1);
    r4 = r0;
    lr = slide + 0x07DB23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x57u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DB2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019D86(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x59u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x260u;
    lr = slide + 0x07DB3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x5Au; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x267u;
    lr = slide + 0x07DB49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x29ACu;
    r8 = 0x0u;
    rc_wr32((r4 + r0), r8);
    r0 = r4;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x07DB61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058BDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xA778u;
    r10 = 0x1u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + ((slide + 0x07DB74u));
    { uint32_t _v = rc_rd32((r4 + 0xEC0u)); r5 = _v; }
    rc_wr32((sp + 0xCu), r10);
    r2 = 0x80000u;
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r10);
    r1 = (r6) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r8);
    lr = slide + 0x07DB97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r5) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_07DBC4;
    r1 = 0xF0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0xBEu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r6);
    lr = slide + 0x07DBB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x3u);
    goto L_07DC00;
L_07DBC4:;
    r5 = 0xF0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x78u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp), r5);
    rc_wr32((sp + 0x4u), r6);
    lr = slide + 0x07DBDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xFAu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r5);
    lr = slide + 0x07DBF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x7u);
L_07DC00:;
    rc_wr32((r0 + 0x8u), r1);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr8((r0 + 0x49u), r8);
    r0 = 0xCDD0u;
    r1 = 0x1264u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    rc_wr32((r4 + 0x1C8u), r5);
    r0 = (r0) + ((slide + 0x07DC1Cu));
    rc_wr32((r4 + r1), r5);
    r1 = 0x27CCu;
    rc_wr32((r4 + 0x1E0u), r5);
    rc_wr32((r4 + r1), r5);
    r1 = 0x37u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x170u), r1);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    lr = slide + 0x07DC35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u64[16] = rc_rd64(((slide + 0x07DC38u) + 0x28u));
    r1 = 0xCC38u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    r1 = (r1) + ((slide + 0x07DC48u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x07DC4Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1284u;
    rc_wr32((r4 + r0), r5);
    sp = (sp) + (0x10u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    { uint32_t _a = r7; rc_wr32(_a + 0u, r2); rc_wr32(_a + 4u, r3); rc_wr32(_a + 8u, r4); r7 = _a + 12u; }
    r1 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    rc_wr8((r0 + 0x7u), r7);
    r7 = rc_sub_f(&cpsr, r7, 0xACu, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07DC68(ArmCtx *ctx) {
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
    lr = slide + 0x07DC79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_059DF0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2210u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07E0CA;
    { uint32_t _v = rc_rd32((r4 + 0x1C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07DDC0;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07DE1A;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07E0CA;
    r0 = 0x27CCu;
    r11 = 0x0u;
    r0 = (r0) + (r4);
    rc_wr32((sp + 0x14u), r0);
    r0 = 0xA66Cu;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r10 = 0x0u;
    r0 = (r0) + ((slide + 0x07DCB8u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0xA628u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DCC4u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x10u), r0);
    r8 = (r0) + (0x20u);
L_07DCCA:;
    (void)rc_sub_f(&cpsr, r10, 0x6u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0xDBCu)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_07DD3E;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = rc_lsl_r((r5), (r10));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07DD3E;
    r0 = r4;
    r1 = 0x1Du; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DCEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xFFFFFFFFu;
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x07DCF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058BDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 &= 0xFFFFFC00u;
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r11);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    rc_wr32((r1), r10);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r8);
    rc_wr32((sp), r11);
    lr = slide + 0x07DD25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07DD2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C7B8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x1u);
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r11);
L_07DD3E:;
    r10 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07DCCA;
    { uint32_t _v = rc_rd32((r4 + 0xDD4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_07E0CA;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r8 = 0x0u;
    r10 = 0x1u;
    r2 = 0x80000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 &= 0xFFFFFC00u;
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r8);
    { uint32_t _v = rc_rd32((r4 + 0xEC0u)); r5 = _v; }
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r6 = _v; }
    r1 = (r6) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r8);
    lr = slide + 0x07DD91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r5) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_07DFA8;
    r1 = 0xF0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0xBEu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r6);
    lr = slide + 0x07DDB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x3u);
    goto L_07DFE4;
L_07DDC0:;
    r0 = 0xA558u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DDCCu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_07DE4C;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_07DFFC;
    { uint32_t _v = rc_rd32((r4 + 0xDD4u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (r0));
    if (rc_cond(cpsr, 0u)) goto L_07E0CA;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 &= 0xFFFF0000u;
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    r0 = r4;
    r1 = ~(0x3Bu);
    lr = slide + 0x07DE05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_059F66(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2954u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07E0DA;
    r0 = r4;
    r1 = 0xCu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DE19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6F6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07E0CA;
L_07DE1A:;
    r0 = 0x27CCu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07DF02;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07DF3C;
    r0 = 0xA4EEu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DE36u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_07E0CA;
    { uint32_t _v = rc_rd32((r4 + 0x1E0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07DF52;
    goto L_07DF28;
L_07DE4C:;
    r0 = r4;
    r1 = 0x1Du; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DE55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xA486u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r10 = 0x9D38u;
    r0 = (r0) + ((slide + 0x07DE66u));
    r10 = (r10 & 0xFFFFu) | 0x00020000u;
    r10 = (r10) + ((slide + 0x07DE6Cu));
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
L_07DE70:;
    { uint32_t _v = rc_rd32((r4 + 0xDBCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r1 = r5;
    if (rc_cond(cpsr, 0u)) { r1 = (r1) + (0x4u); }
    (void)rc_sub_f(&cpsr, r5, 0x4u, 0u);
    if (rc_cond(cpsr, 13u)) { r1 = r5; }
    rc_wr32((sp + 0xCu), r6);
    r1 = (r1) + (((r1) << 1u));
    rc_wr32((sp + 0x8u), r6);
    { uint32_t _v = rc_rd32((r10 + ((r1) << 2u))); r3 = _v; }
    r1 = (r10) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    rc_wr32((sp), r2);
    r2 = rc_lsl_r((r6), (r5));
    r1 = (r8) + (((r1) << 3u));
    rc_wr32((sp + 0x4u), r1);
    r1 = r5;
    lr = slide + 0x07DEADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07DE70;
    r0 = 0x1264u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r4 + r0), r5);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x80000u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r3 = 0xD2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0xCu), r1);
    rc_wr32((sp + 0x8u), r1);
    r1 = (r8) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x64u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x9u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DEDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x3FFu;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r5);
    r1 = 0x57u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x07DEF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019D86(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x57u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x25Eu;
    goto L_07E0B0;
L_07DF02:;
    r0 = 0x1264u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_07DF3C;
    r0 = 0xA40Eu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DF16u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_07E0CA;
    { uint32_t _v = rc_rd32((r4 + 0x1E0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_07DF52;
L_07DF28:;
    r0 = r4;
    r1 = 0x1Cu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DF31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1E0u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x1E0u), r0);
    goto L_07E0CA;
L_07DF3C:;
    r0 = 0xA3DCu;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + ((slide + 0x07DF48u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_07E0CA;
L_07DF52:;
    r0 = r4;
    r1 = 0x1Du; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07DF5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xFFFFFFFFu;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07DF67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058BDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xA374u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    rc_wr32((r4 + 0x1E0u), r5);
    r1 = (r1) + ((slide + 0x07DF78u));
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r3 = 0x64u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0xCu), r2);
    r1 = rc_add_f(&cpsr, r1, 0x78u, 0u);
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07DF95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x3FFu;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r5);
    goto L_07E0C0;
L_07DFA8:;
    r5 = 0xF0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x78u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp), r5);
    rc_wr32((sp + 0x4u), r6);
    lr = slide + 0x07DFC1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xFAu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r5);
    lr = slide + 0x07DFDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x7u);
L_07DFE4:;
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r8);
    r0 = r4;
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x07DFF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058BDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    goto L_07E0C4;
L_07DFFC:;
    r0 = r4;
    r1 = 0x1Du; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07E005u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xA2D6u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r10 = 0x9B88u;
    r0 = (r0) + ((slide + 0x07E016u));
    r10 = (r10 & 0xFFFFu) | 0x00020000u;
    r10 = (r10) + ((slide + 0x07E01Cu));
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
L_07E020:;
    { uint32_t _v = rc_rd32((r4 + 0xDBCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r1 = r5;
    if (rc_cond(cpsr, 0u)) { r1 = (r1) + (0x4u); }
    (void)rc_sub_f(&cpsr, r5, 0x4u, 0u);
    if (rc_cond(cpsr, 13u)) { r1 = r5; }
    rc_wr32((sp + 0xCu), r6);
    r1 = (r1) + (((r1) << 1u));
    rc_wr32((sp + 0x8u), r6);
    { uint32_t _v = rc_rd32((r10 + ((r1) << 2u))); r3 = _v; }
    r1 = (r10) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    rc_wr32((sp), r2);
    r2 = rc_lsl_r((r6), (r5));
    r1 = (r8) + (((r1) << 3u));
    rc_wr32((sp + 0x4u), r1);
    r1 = r5;
    lr = slide + 0x07E05Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07E020;
    r0 = 0x1264u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r2 = 0x80000u;
    r3 = 0xD2u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0xCu), r1);
    rc_wr32((sp + 0x8u), r1);
    r1 = (r8) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x64u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x9u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07E089u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x3FFu;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    r1 = 0x57u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x07E0A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019D86(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0x57u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x25Fu;
L_07E0B0:;
    lr = slide + 0x07E0B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xFFFFFFFFu;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07E0C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_058BDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07E0C0:;
    r0 = r4;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
L_07E0C4:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07E0CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C7B8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07E0CA:;
    r0 = r4;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00ABEE(ctx); return; }
L_07E0DA:;
    r0 = r4;
    r1 = 0xCu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07E0E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01BBBE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07E0EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6F6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07E0CA;
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07E0F0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x30u);
    r5 = r0;
    lr = slide + 0x07E101u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0563C0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    lr = slide + 0x07E109u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x07E131u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x1C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07E1DE;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07E278;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07E620;
    r0 = 0xA1D4u;
    r8 = 0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    r10 = 0x3F800000u;
    r0 = (r0) + ((slide + 0x07E158u));
    r1 = 0x5Au; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r8);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r10);
    r2 = (r0) + (0x658u);
    r0 = r5;
    rc_wr32((sp), r8);
    lr = slide + 0x07E173u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E179u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057560(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x97C6u;
    r0 = r5;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r2 = 0xFFFFFFFFu;
    r1 = (r1) + ((slide + 0x07E18Au));
    lr = slide + 0x07E18Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E193u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05769A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r5 + 0xEC0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_07E2C0;
    r0 = 0x2E50u;
    r4 = 0x45800000u;
    { uint32_t _v = rc_rd32((r5 + r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x1Cu)); r2 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r6 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0xC8u, 0u);
    rc_wr32((sp + 0x14u), r8);
    rc_wr32((sp + 0x10u), r4);
    r6 = rc_add_f(&cpsr, r6, 0xF5u, 0u);
    rc_wr32((sp + 0xCu), r4);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r6);
    lr = slide + 0x07E1DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r5;
    goto L_07E31C;
L_07E1DE:;
    r0 = 0xA13Cu;
    r4 = 0x1264u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r5 + r4)); r1 = _v; }
    r0 = (r0) + ((slide + 0x07E1F0u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (((r1) << 3u)) - (r1);
    rc_wr32((sp + 0x8u), r2);
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r2);
    r2 = (r0) + (0x658u);
    r0 = r5;
    r1 = 0x5Au; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x07E213u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = 0x64u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x07E21Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056572(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E221u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057560(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E227u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07E6A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x27CCu;
    r4 = (r4) + (r5);
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07E326;
    { uint32_t _v = rc_rd32((r5 + 0x1E0u)); r0 = _v; }
    r6 = 0x970Au;
    r6 = (r6 & 0xFFFFu) | 0x00020000u;
    r2 = 0xFFFFFFFFu;
    r6 = (r6) + ((slide + 0x07E246u));
    r0 = (r0) + (((r0) << 3u));
    r0 = (r6) + (((r0) << 1u));
    r1 = (r0) + (0x1C2u);
    r0 = r5;
    lr = slide + 0x07E257u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E25Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05769A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x1E0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    r0 = (r0) + (((r0) << 3u));
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r0 = (r6) + (((r0) << 1u));
    if (rc_cond(cpsr, 0u)) { r1 = (r0) + (0x48u); }
    if (rc_cond(cpsr, 1u)) { r1 = (r0) + (0x6Cu); }
    goto L_07E392;
L_07E278:;
    r0 = 0xA0A2u;
    r4 = 0x1264u;
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    { uint32_t _v = rc_rd32((r5 + r4)); r1 = _v; }
    r0 = (r0) + ((slide + 0x07E28Au));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r2);
    rc_wr32((sp + 0x4u), r0);
    r0 = (((r1) << 3u)) - (r1);
    rc_wr32((sp), r2);
    r1 = 0x5Au; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r6) + (((r0) << 1u));
    r2 = (r0) + (0x658u);
    r0 = r5;
    lr = slide + 0x07E2ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xB0u)); r0 = _v; }
    r11 = (r5) + (r4);
    { uint32_t _v = rc_rd32((r5 + 0xDBCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07E3A4;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    goto L_07E3B2;
L_07E2C0:;
    r10 = r5;
    r0 = 0x2E50u;
    r4 = 0x1Cu; cpsr = rc_set_nz(cpsr, r4);
    r5 = 0x82u; cpsr = rc_set_nz(cpsr, r5);
    r11 = 0x0u;
    r8 = 0x45800000u;
    r0 = (r0) + (r10);
    rc_wr32((sp + 0x1Cu), r0);
L_07E2D6:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + r4)); r2 = _v; }
    r1 = 0x888u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r9 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r6 = _v; }
    rc_wr32((sp + 0x10u), r8);
    rc_wr32((sp + 0xCu), r8);
    r6 = rc_add_f(&cpsr, r6, 0xF5u, 0u);
    rc_wr32((sp + 0x14u), r11);
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r3);
    r3 = (r5) + (r9);
    rc_wr32((sp), r6);
    lr = slide + 0x07E315u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_add_f(&cpsr, r4, 0x8u, 0u);
    r5 = rc_add_f(&cpsr, r5, 0x82u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x2Cu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_07E2D6;
L_07E31C:;
    r0 = r10;
    lr = slide + 0x07E323u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057D80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r10;
    goto L_07E620;
L_07E326:;
    { uint32_t _v = rc_rd32((r5 + 0xDBCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_07E642;
    { uint32_t _v = rc_rd32((r5 + 0x1E0u)); r0 = _v; }
    r1 = 0x98F4u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r0 = (r0) + (0x8u);
    r1 = (r1) + ((slide + 0x07E34Cu));
    r2 = 0xFFFFFFFFu;
    r0 = (r1) + (((r0) << 2u));
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0 + 0x9Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r0 + 0x34u)); r0 = _v; } }
    r1 = 0x95E6u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r0 = (r0) + (((r0) << 3u));
    r1 = (r1) + ((slide + 0x07E36Au));
    r1 = (r1) + (((r0) << 1u));
    r0 = r5;
    lr = slide + 0x07E373u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E379u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05769A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x1E0u)); r0 = _v; }
    r1 = 0x95C8u;
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07E388u));
    r0 = (r0) + (((r0) << 3u));
    r0 = (r1) + (((r0) << 1u));
    r1 = (r0) + (0x1E6u);
L_07E392:;
    r0 = r5;
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x07E39Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E3A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05769A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07E620;
L_07E3A4:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07E3ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07B8A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xB0u)); r0 = _v; }
    r1 = 0x7u; cpsr = rc_set_nz(cpsr, r1);
L_07E3B2:;
    r2 = 0x9u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x07E3B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07B8A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r1 = 0x3F800000u;
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x5Au; cpsr = rc_set_nz(cpsr, r1);
    r0 = (((r0) << 3u)) - (r0);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0x3F800000u;
    rc_wr32((sp), r4);
    r0 = (r6) + (((r0) << 1u));
    rc_wr32((sp + 0x1Cu), r6);
    r2 = (r0) + (0x674u);
    r0 = r5;
    lr = slide + 0x07E3E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r8 = 0x950u;
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
    r2 = (r0) + (((r0) << 3u));
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r6 = 0x45800000u;
    r3 = 0x50u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) + (((r2) << 3u));
    { uint32_t _v = rc_rd32((r1 + 0x960u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xDBCu)); r1 = _v; }
    rc_wr32((sp + 0x18u), r1);
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r10);
    r10 = 0xF0u;
    rc_wr32((sp), r10);
    lr = slide + 0x07E42Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r3 = 0x3F800000u;
    r0 = (r1) + (((r0) << 6u));
    { uint32_t _v = rc_rd32((r0 + 0x96Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x50u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r10);
    lr = slide + 0x07E461u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    r10 = (r5) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    r2 = (r2) << 4u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07E54A;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r2 = (r3) + (((r2) << 2u));
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2 + 0x978u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xC8u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0x168u;
    lr = slide + 0x07E4A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r8 = 0x950u;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
    r3 = 0x3F800000u;
    r0 = (r0) + (((r0) << 2u));
    r0 = (r1) + (((r0) << 4u));
    { uint32_t _v = rc_rd32((r0 + 0x990u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x115u;
    rc_wr32((sp), r3);
    r3 = 0x168u;
    lr = slide + 0x07E4E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r0 = (r1) + (((r0) << 6u));
    { uint32_t _v = rc_rd32((r0 + 0x980u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    r8 = 0xF0u;
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x122u;
    rc_wr32((sp), r8);
    lr = slide + 0x07E519u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    r1 = 0x950u;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r2 = (r3) + (((r2) << 6u));
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x988u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r8);
    goto L_07E5DA;
L_07E54A:;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r2 = (r3) + (((r2) << 2u));
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2 + 0x970u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0x168u;
    lr = slide + 0x07E571u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r8 = 0x950u;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
    r3 = 0x3F800000u;
    r0 = (r0) + (((r0) << 2u));
    r0 = (r1) + (((r0) << 4u));
    { uint32_t _v = rc_rd32((r0 + 0x990u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x115u;
    rc_wr32((sp), r3);
    r3 = 0x1AEu;
    lr = slide + 0x07E5B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r2 = (r3) + (((r2) << 6u));
    { uint32_t _v = rc_rd32((r0 + r8)); r1 = _v; }
    r3 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2 + 0x988u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r4);
    rc_wr32((sp + 0x4u), r3);
    r3 = 0xC8u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
L_07E5DA:;
    r3 = 0x1AEu;
    lr = slide + 0x07E5E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = ((slide + 0x07E5E4u) + 0xACu);
    r1 = (sp) + (0x20u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r2 = 0x21u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x80u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFFFFFu;
    lr = slide + 0x07E601u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x64u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0xDCu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x07E61Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E621u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_057D80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07E620:;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r1 = (r5) + (0x280u);
    lr = slide + 0x07E62Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    lr = slide + 0x07E635u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0199D2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x07E63Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_059E34(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x30u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07E642:;
    if (r2 == 0u) goto L_07E65A;
    r2 = 0x95EEu;
    r3 = 0x34u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r2 = (r2) + ((slide + 0x07E652u));
    r1 = (r1) * (r3) + (r2);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    goto L_07E670;
L_07E65A:;
    r2 = 0x95D8u;
    r3 = 0x34u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2 & 0xFFFFu) | 0x00020000u;
    r2 = (r2) + ((slide + 0x07E668u));
    r1 = (r1) * (r3) + (r2);
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x68u)); r0 = _v; }
L_07E670:;
    r1 = 0x92D0u;
    r0 = (r0) + (((r0) << 3u));
    r1 = (r1 & 0xFFFFu) | 0x00020000u;
    r1 = (r1) + ((slide + 0x07E680u));
    r1 = (r1) + (((r0) << 1u));
    goto L_07E392;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r4 = (r3) << 3u; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r4 = (r4) << 1u; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r5; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_07E6A0(ArmCtx *ctx) {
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
    r0 = 0x27CCu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x8u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_07EACC;
    switch (r1) { case 0u: goto L_07E6CE; case 1u: goto L_07E6CE; case 2u: goto L_07E76C; case 3u: goto L_07E810; case 4u: goto L_07E85E; case 5u: goto L_07E8B6; case 6u: goto L_07E90C; case 7u: goto L_07E95E; case 8u: goto L_07E9C0; default: break; }
L_07E6CE:;
    r5 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r1 = 0x1264u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r3 = _v; }
    r1 = 0x95Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r3 = 0x0u;
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r2 + 0xA7Cu)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r2 + 0xA80u)); r2 = _v; } }
    r6 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x5Au; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x07E717u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[36]=0x1Fu; ctx->vfp.u[37]=0x1Fu; ctx->vfp.u[38]=0x1Fu; ctx->vfp.u[39]=0x1Fu;
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    { uint32_t _d = (((r1) & 0xFFFFu) | (((r1) & 0xFFFFu) << 16u)); ctx->vfp.u[32]=_d; ctx->vfp.u[33]=_d; }
    r0 = ((slide + 0x07E72Cu)) + (0x444u);
    ctx->vfp.u[36] = (uint32_t)(-(int32_t)ctx->vfp.u[36]); ctx->vfp.u[37] = (uint32_t)(-(int32_t)ctx->vfp.u[37]); ctx->vfp.u[38] = (uint32_t)(-(int32_t)ctx->vfp.u[38]); ctx->vfp.u[39] = (uint32_t)(-(int32_t)ctx->vfp.u[39]);
    r3 = 0x2020u;
    { uint64_t _v = ctx->vfp.u64[16]; ctx->vfp.u[32]=(uint16_t)_v; ctx->vfp.u[33]=(uint16_t)(_v>>16); ctx->vfp.u[34]=(uint16_t)(_v>>32); ctx->vfp.u[35]=(uint16_t)(_v>>48); }
    ctx->vfp.u[32] = ctx->vfp.u[32] << 31u; ctx->vfp.u[33] = ctx->vfp.u[33] << 31u; ctx->vfp.u[34] = ctx->vfp.u[34] << 31u; ctx->vfp.u[35] = ctx->vfp.u[35] << 31u;
    { int32_t _sh = (int8_t)ctx->vfp.u[36]; int32_t _v = (int32_t)ctx->vfp.u[32]; ctx->vfp.u[32] = (_sh >= 0) ? ((_sh < 32) ? ((uint32_t)_v << _sh) : 0u) : ((-_sh < 32) ? (uint32_t)(_v >> (-_sh)) : ((_v < 0) ? 0xFFFFFFFFu : 0u)); } { int32_t _sh = (int8_t)ctx->vfp.u[37]; int32_t _v = (int32_t)ctx->vfp.u[33]; ctx->vfp.u[33] = (_sh >= 0) ? ((_sh < 32) ? ((uint32_t)_v << _sh) : 0u) : ((-_sh < 32) ? (uint32_t)(_v >> (-_sh)) : ((_v < 0) ? 0xFFFFFFFFu : 0u)); } { int32_t _sh = (int8_t)ctx->vfp.u[38]; int32_t _v = (int32_t)ctx->vfp.u[34]; ctx->vfp.u[34] = (_sh >= 0) ? ((_sh < 32) ? ((uint32_t)_v << _sh) : 0u) : ((-_sh < 32) ? (uint32_t)(_v >> (-_sh)) : ((_v < 0) ? 0xFFFFFFFFu : 0u)); } { int32_t _sh = (int8_t)ctx->vfp.u[39]; int32_t _v = (int32_t)ctx->vfp.u[35]; ctx->vfp.u[35] = (_sh >= 0) ? ((_sh < 32) ? ((uint32_t)_v << _sh) : 0u) : ((-_sh < 32) ? (uint32_t)(_v >> (-_sh)) : ((_v < 0) ? 0xFFFFFFFFu : 0u)); }
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x07E748u)) + (0x438u);
    { uint32_t _a = r0; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r0 = 0x1FF8u;
    ctx->vfp.u[32] = (ctx->vfp.u[32] & ctx->vfp.u[40]) | (~ctx->vfp.u[32] & ctx->vfp.u[36]); ctx->vfp.u[33] = (ctx->vfp.u[33] & ctx->vfp.u[41]) | (~ctx->vfp.u[33] & ctx->vfp.u[37]); ctx->vfp.u[34] = (ctx->vfp.u[34] & ctx->vfp.u[42]) | (~ctx->vfp.u[34] & ctx->vfp.u[38]); ctx->vfp.u[35] = (ctx->vfp.u[35] & ctx->vfp.u[43]) | (~ctx->vfp.u[35] & ctx->vfp.u[39]);
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E76Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07EACC;
L_07E76C:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07E774u)) + (0x3ECu);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E793u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1264u;
    r11 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r4 + r11)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r3 = (r1) + (((r1) << 3u));
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r5 = 0x45800000u;
    r2 = (r2) + (((r3) << 3u));
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r8 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2 + 0x960u)); r2 = _v; }
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0x6Eu;
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), r8);
    rc_wr32((sp), r10);
    lr = slide + 0x07E7DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1264u;
    { uint32_t _v = rc_rd32((r4 + r11)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r0 = (r1) + (((r0) << 6u));
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + 0x96Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), r8);
    rc_wr32((sp), r10);
    goto L_07E8B2;
L_07E810:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07E818u) + 0x338u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E835u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x9AE8u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00020000u;
    rc_wr32((sp + 0x8u), r1);
    r0 = (r0) + ((slide + 0x07E844u));
    r1 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x46u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r3 = 0xDCu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r1);
    r1 = 0x5Bu; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r0) + (0x2Au);
    r0 = r4;
    lr = slide + 0x07E85Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05807C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_07EACC;
L_07E85E:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07E864u) + 0x2DCu);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E883u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x95Cu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r2 + 0xA84u)); r2 = _v; }
    r6 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x5Au; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
L_07E8B2:;
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    goto L_07EAC8;
L_07E8B6:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07E8BCu) + 0x274u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E8DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1264u;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r3 = (r3) << 4u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0xDBCu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = (r2) + (((r3) << 2u));
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r2 + 0x978u)); r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r2 + 0x970u)); r2 = _v; } }
    goto L_07EAAE;
L_07E90C:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07E914u) + 0x21Cu);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E931u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r1 = 0x950u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r0 = 0x1264u;
    { uint32_t _v = rc_rd32((r4 + r0)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0xDBCu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07EAA2;
    r2 = (r2) + (((r3) << 6u));
    { uint32_t _v = rc_rd32((r2 + 0x980u)); r2 = _v; }
    goto L_07EAAE;
L_07E95E:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07E964u) + 0x1CCu);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07E983u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1264u;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r6 = 0x45800000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = (r2) + (((r2) << 2u));
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r2 = (r3) + (((r2) << 4u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x990u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x5Au; cpsr = rc_set_nz(cpsr, r3);
    goto L_07EAC4;
L_07E9C0:;
    r0 = 0x1264u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_07EAD4;
    { uint32_t _v = rc_rd32((r4 + 0x1E0u)); r0 = _v; }
    r2 = 0x7Du; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    r1 = (r0) + (((r0) << 2u));
    r0 = 0x1FFCu;
    r1 = (r2) + (((r1) << 4u));
    r2 = 0x1FF8u;
    if (rc_cond(cpsr, 0u)) { r1 = 0x11Du; }
    rc_wr32((r4 + r2), r1);
    r1 = 0x32u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r0 = 0x2004u;
    r1 = 0x46u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r0 = 0x2000u;
    rc_wr32((r4 + r0), r1);
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r1);
    r1 = rc_add_f(&cpsr, r4, r2, 0u);
    r2 = 0xFFFFu;
    lr = slide + 0x07EA15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r10 = 0x950u;
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r2 + 0x9C8u)); r2 = _v; }
    r3 = 0xA0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x45800000u;
    r11 = 0x3F800000u;
    r8 = 0x55u;
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r8);
    lr = slide + 0x07EA53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x9D0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r8);
    lr = slide + 0x07EA7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r3 = 0x140u;
    { uint32_t _v = rc_rd32((r0 + r10)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x9D8u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r8);
    goto L_07EAC8;
L_07EAA2:;
    r3 = (r3) + (((r3) << 2u));
    r2 = (r2) + (((r3) << 4u));
    { uint32_t _v = rc_rd32((r2 + 0x998u)); r2 = _v; }
L_07EAAE:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x45800000u;
    rc_wr32((sp + 0x14u), r3);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r3);
    r3 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x55u; cpsr = rc_set_nz(cpsr, r3);
L_07EAC4:;
    rc_wr32((sp), r3);
    r3 = 0xEBu; cpsr = rc_set_nz(cpsr, r3);
L_07EAC8:;
    lr = slide + 0x07EACDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E024(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_07EACC:;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_07EAD4:;
    r1 = 0x1FF8u;
    r0 = ((slide + 0x07EADCu) + 0x54u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r1) + (r4);
    r2 = 0x31u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2020u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    rc_wr32((sp), r2);
    r2 = 0xFFFFu;
    lr = slide + 0x07EAF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00F13C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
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
    r3 = 0x55u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0xEDu; cpsr = rc_set_nz(cpsr, r3);
    goto L_07EAC8;
    /* nop/trap */
    /* nop/trap */
    r0 = (r1) << 3u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = r6; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r6 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r6 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r1) << 3u; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = r5; cpsr = rc_set_nz(cpsr, r7);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r3);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r3) << 1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r2) << 3u; cpsr = rc_set_nz(cpsr, r7);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = r6; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = r6; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = (r3) << 2u; cpsr = rc_set_nz(cpsr, r7);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r6 = r3; cpsr = rc_set_nz(cpsr, r6);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r4) << 2u; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r4) << 2u; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r4) << 2u; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = r7; cpsr = rc_set_nz(cpsr, r7);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r4 = r7; cpsr = rc_set_nz(cpsr, r4);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = r6; cpsr = rc_set_nz(cpsr, r7);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r1) << 3u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r7) << 1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r6 = r3; cpsr = rc_set_nz(cpsr, r6);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}
