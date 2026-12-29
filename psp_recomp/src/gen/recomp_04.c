#include "recomp_helpers.h"
#include "recomp_decls.h"
#include <math.h>

void fn_029A42(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x029A55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x029A6Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x029A7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x029A8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029A94(ArmCtx *ctx) {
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
    r0 = 0x11000u;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x63Cu), r0);
    r3 = 0xBBu; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x3Cu), r0);
    r0 = 0x16u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x029ACDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029AD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029ADC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029ADC(ArmCtx *ctx) {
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
    lr = slide + 0x029AEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r1 = (r1) | (0x400u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x134u), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x16u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_029B74;
    r3 = (r2) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r3, 0x8u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r4 + 0x2A0u)); r3 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r3) & (0x1u)); }
    if (rc_cond(cpsr, 0u)) goto L_029B26;
    { uint32_t _v = rc_rd32((r4 + 0x138u)); r3 = _v; }
    r3 = (r3) | (0x4000u);
    rc_wr32((r4 + 0x138u), r3);
L_029B26:;
    r1 = (r1) | (0x20000000u);
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    r1 = (r1) | (0x200u);
    rc_wr32((r4 + 0x134u), r1);
    if (rc_cond(cpsr, 1u)) goto L_029B78;
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r1 = _v; }
    if (r1 != 0u) goto L_029B48;
    r1 = 0x7000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x638u), r1);
L_029B48:;
    (void)rc_sub_f(&cpsr, r0, 0x16u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_029B9E;
    r0 = 0x133u;
    rc_wr32((r4 + 0x494u), r0);
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_029B9E;
    { uint32_t _v = rc_rd32((r4 + 0x120u)); r0 = _v; }
    rc_wr32((r4 + 0x11Cu), r0);
    rc_wr32((r4 + 0x124u), r0);
    r0 = 0x134u;
    rc_wr32((r4 + 0x4D4u), r0);
    goto L_029B9E;
L_029B74:;
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_029B9E;
L_029B78:;
    (void)rc_sub_f(&cpsr, r0, 0x18u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0x63Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_029B98;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_029B98;
    r0 = 0xB000u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    goto L_029B9A;
L_029B98:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_029B9A:;
    rc_wr32((r4 + 0x638u), r0);
L_029B9E:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029BA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_029C1A;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    ctx->vfp.u[2] = r2;
    ctx->vfp.u[0] = r3;
    cpsr = rc_set_nz(cpsr, (r1) & (0x800u));
    if (rc_cond(cpsr, 1u)) goto L_029BFE;
    r2 = 0x1280u;
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_029C2A;
    r2 = 0x1284u;
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x31u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_029C2A;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x029BE4u) + 0xC4u));
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[35]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[35] + ctx->vfp.f[33]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 13u)) goto L_029C2A;
L_029BFE:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r2);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x298u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x63Cu)); r3 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r3, 0u);
    rc_wr32((r4 + 0x518u), r2);
    goto L_029C2A;
L_029C1A:;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x800u));
    if (rc_cond(cpsr, 1u)) { r2 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x638u), r2); }
L_029C2A:;
    cpsr = rc_set_nz(cpsr, (r1) & (0x400u));
    if (rc_cond(cpsr, 1u)) goto L_029C5A;
    { uint32_t _v = rc_rd8((r4 + 0x135u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_029C48;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x148u), r0);
    r0 = r5;
    lr = slide + 0x029C49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_029C48:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029C51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029C59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_029CA2;
L_029C5A:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    rc_wr32((r4 + 0x638u), r1);
    r3 = r4;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r2 = _v; }
    rc_wr32((r4 + 0x664u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r2 = _v; }
    r2 = (r2) & ~(0x20000000u);
    rc_wr32((r4 + 0x134u), r2);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x298u), r1); }
    r1 = 0xD4E0u;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r2 = 0x34u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x029C8Cu));
    r0 = (r0) * (r2) + (r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0 - 0x40u)); r2 = _v; }
    r0 = r5;
    lr = slide + 0x029C9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618E0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029CA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061198(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_029CA2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r7 + r3), r5);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029CAC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r4 = r1;
    r1 = (r4) + (0x638u);
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x3Cu)); r0 = _v; }
    rc_wr64((r1), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    r1 = (r1) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x029CE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x3Cu), r0);
    r0 = 0x18u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xBBu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x029D07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029D0Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029ADC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029D14(ArmCtx *ctx) {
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
    r3 = 0xBBu; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0xCu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x029D39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x029D41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029ADC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029D50(ArmCtx *ctx) {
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
    r8 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r5 = r2;
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD7u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x029D73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x029D7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x53u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r4) + (0x138u);
    r10 = 0x1u;
    r0 = r4;
    r1 = r6;
    rc_wr8((r4 + 0x138u), r10);
    lr = slide + 0x029D97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = 0x2Au; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    rc_wr32((r6 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x16Cu), r10);
    rc_wr32((r6 + 0x168u), r10);
    rc_wr32((r6 + 0x108u), r0);
    rc_wr32((r6 + 0x104u), r8);
    { uint32_t _v = rc_rd32((r6 + 0x66Cu)); r0 = _v; }
    r0 = (r0) | (0x2u);
    rc_wr32((r6 + 0x66Cu), r0);
    r0 = r4;
    lr = slide + 0x029DE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r6;
    lr = slide + 0x029DE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029DF2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x104u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r3 = _v; }
    rc_wr32((r1 + 0x514u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r3 = _v; }
    rc_wr32((r1 + 0x518u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    rc_wr32((r1 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2A8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_029E3A;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r2 = _v; }
    r2 = (r2) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x16u, 0u);
    r3 = (r2) + (0x1u);
    rc_wr32((r1 + 0x2C8u), r3);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_029E48;
L_029E3A:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x2A8u), r2);
    rc_wr32((r1 + 0x410u), r2);
    rc_wr32((r1 + 0x2C8u), r2);
L_029E48:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x029E51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029E58(ArmCtx *ctx) {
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
    r6 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD9u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x0u;
    lr = slide + 0x029E7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x029E85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r4) + (0xB4u);
    r3 = (r4) + (0x138u);
    r10 = 0x1u;
    r0 = r4;
    r1 = r5;
    rc_wr8((r4 + 0x138u), r10);
    lr = slide + 0x029E9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x2E4u)); r0 = _v; }
    rc_wr32((r5 + 0x2E0u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r0 = _v; }
    rc_wr32((r5 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r0 = _v; }
    rc_wr32((r5 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0x528u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x16Cu), r10);
    rc_wr32((r5 + 0x168u), r10);
    rc_wr32((r5 + 0x108u), r0);
    rc_wr32((r5 + 0x104u), r6);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    rc_wr32((r5 + 0x654u), r0);
    r0 = (r0) + (0xC00u);
    lr = slide + 0x029EF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x568u), r0);
    rc_wr32((r5 + 0x56Cu), r8);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x029F0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x029F1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r5 + 0x580u), r0);
    rc_wr32((r5 + 0x584u), r8);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x029F31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r5 + 0x588u), r0);
    r0 = r4;
    r1 = r5;
    lr = slide + 0x029F3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029F48(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x2A8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_029F74;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r2 = _v; }
    r2 = (r2) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x23u, 0u);
    r3 = (r2) + (0x1u);
    rc_wr32((r1 + 0x2C8u), r3);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_029F88;
L_029F74:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xDu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r1 + 0x2A8u), r2);
    rc_wr32((r1 + 0x410u), r2);
    rc_wr32((r1 + 0x38Cu), r3);
    rc_wr32((r1 + 0x2C8u), r2);
L_029F88:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x029F91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_029F98(ArmCtx *ctx) {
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
    r5 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xDBu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x0u;
    lr = slide + 0x029FBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x029FC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x37u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r4) + (0x138u);
    r10 = 0x1u;
    r0 = r4;
    r1 = r6;
    rc_wr8((r4 + 0x138u), r10);
    lr = slide + 0x029FE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r0 = _v; }
    rc_wr32((r6 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r0 = _v; }
    rc_wr32((r6 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x16Cu), r10);
    rc_wr32((r6 + 0x168u), r10);
    rc_wr32((r6 + 0x108u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r1 = (r0) - (0x4Au);
    r0 = (r0) + (0xBB6u);
    rc_wr32((r6 + 0x654u), r1);
    lr = slide + 0x02A033u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x568u), r0);
    rc_wr32((r6 + 0x56Cu), r8);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02A047u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02A057u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r6 + 0x580u), r0);
    rc_wr32((r6 + 0x584u), r8);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02A06Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r6 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r0 = _v; }
    r0 = (r0) + (((r1) << 3u));
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x570u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    r0 = (r0) + (((r1) << 3u));
    rc_wr32((r6 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    r1 = r6;
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    r0 = r4;
    lr = slide + 0x02A0B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A0BC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x2A8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02A0E8;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r2 = _v; }
    r2 = (r2) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    r3 = (r2) + (0x1u);
    rc_wr32((r1 + 0x2C8u), r3);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_02A0FC;
L_02A0E8:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r1 + 0x2A8u), r2);
    rc_wr32((r1 + 0x410u), r2);
    rc_wr32((r1 + 0x38Cu), r3);
    rc_wr32((r1 + 0x2C8u), r2);
L_02A0FC:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02A105u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A10C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    r6 = r3;
    r4 = r1;
    r10 = r0;
    r11 = 0x0u;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02A2C6;
    { uint32_t _v = rc_rd32((r10 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r2);
    r2 = 0xCFu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02A13Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r10;
    lr = slide + 0x02A143u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x59u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x5Au; }
    r2 = r10;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r10) + (0x138u);
    rc_wr32((sp + 0x4u), r6);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r10;
    r1 = r5;
    rc_wr8((r10 + 0x138u), r6);
    lr = slide + 0x02A165u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5000u;
    rc_wr32((r5 + 0x38Cu), r6);
    rc_wr32((r5 + 0x638u), r0);
    r8 = 0x1000u;
    rc_wr32((r5 + 0x684u), r11);
    rc_wr32((r5 + 0x18u), r4);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    rc_wr32((r5 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r8 = 0x800u; }
    r0 = (r0) + (r8);
    lr = slide + 0x02A1A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r1 = _v; }
    r0 = (r1) + (((r0) << 2u));
    rc_wr32((r5 + 0x514u), r0);
    rc_wr32((r5 + 0x518u), r11);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (r8);
    lr = slide + 0x02A1C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r1 = _v; }
    r0 = (r0) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    r0 = (r1) + (((r0) << 2u));
    rc_wr32((r5 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r1 = _v; }
    rc_wr32((r5 + 0x520u), r1);
    r8 = r6;
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r2 = _v; }
    rc_wr32((r5 + 0x524u), r2);
    rc_wr32((r5 + 0x528u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r0 = rc_sub_f(&cpsr, r0, r3, 0u);
    lr = slide + 0x02A1FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r0 = (0xC00u) - (r0);
    rc_wr32((r5 + 0x654u), r1);
    rc_wr32((r5 + 0x630u), r1);
    lr = slide + 0x02A20Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x568u), r0);
    rc_wr32((r5 + 0x56Cu), r11);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02A223u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02A233u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x580u), r0);
    rc_wr32((r5 + 0x584u), r11);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02A247u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x588u), r0);
    r1 = r5;
    { uint32_t _v = rc_rd32((r4 + 0x124u)); r0 = _v; }
    rc_wr32((r5 + 0x124u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x11Cu)); r0 = _v; }
    rc_wr32((r5 + 0x11Cu), r0);
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x16Cu), r0);
    rc_wr32((r5 + 0x168u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x388u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x108u), r0);
    r0 = 0x4000000u;
    rc_wr32((r5 + 0x640u), r0);
    r0 = 0x1CDu;
    rc_wr32((r5 + 0x494u), r0);
    r0 = 0x1CEu;
    rc_wr32((r5 + 0x498u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r5 + 0x49Cu), r0);
    rc_wr32((r5 + 0x4B4u), r0);
    rc_wr32((r5 + 0x4D4u), r0);
    r0 = 0x800u;
    r0 = (r0 & 0xFFFFu) | 0x00200000u;
    rc_wr32((r5 + 0x134u), r0);
    r0 = 0x30u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x138u), r11);
    rc_wr32((r5 + 0x284u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x288u), r11);
    rc_wr32((r5 + 0x30u), r8);
    rc_wr32((r5 + 0x148u), r0);
    r0 = r10;
    lr = slide + 0x02A2C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = r5;
L_02A2C6:;
    r0 = r11;
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A2D0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02A38A;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    r1 = rc_sub_f(&cpsr, r3, r2, 0u);
    lr = slide + 0x02A2FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r1 = _v; }
    r2 = 0xF800u;
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    r0 = (r0) + (r1);
    (void)rc_add_f(&cpsr, r0, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r2 = r0; }
    r2 = (r2) + (0xFFFu);
    r2 = rc_sub_f(&cpsr, r2, r0, 0u);
    r2 &= 0xFFFFF000u;
    r0 = (r0) + (r2);
    (void)rc_sub_f(&cpsr, r0, 0x800u, 0u);
    r2 = r0;
    if (rc_cond(cpsr, 10u)) { r2 = 0x800u; }
    r2 = ~(r2); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (r0);
    r2 = (r2) + (0x1000u);
    r2 &= 0xFFFFF000u;
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x8u; }
    (void)rc_add_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = ~(0x7u); }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A359u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r1 = r4;
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x284u), r0);
    r0 = r5;
    lr = slide + 0x02A377u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A37Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A387u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02A38A:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A38E(ArmCtx *ctx) {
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
    r5 = r1;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02A4FC;
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02A3AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r4;
    r1 &= 0x00000FFFu;
    lr = slide + 0x02A3BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    { uint32_t _v = rc_rd32((r4 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02A3C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xAAABu;
    r1 = (r1 & 0xFFFFu) | 0xAAAA0000u;
    { uint64_t _p = (uint64_t)(r0) * (uint64_t)(r1); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r1 = (r2) >> 2u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((r1) << 1u));
    r1 = (r0) - (((r1) << 1u));
    r0 = r4;
    lr = slide + 0x02A3E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = r0;
    { uint32_t _v = rc_rd32((r10 + 0x514u)); r0 = _v; }
    rc_wr32((r4 + 0xC9Cu), r0);
    r8 = 0x78000u;
    { uint32_t _v = rc_rd32((r10 + 0x51Cu)); r0 = _v; }
    r2 = (r4) + (0xC9Cu);
    rc_wr32((r4 + 0xCA4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCA0u), r8);
    r1 = r5;
    rc_wr32((sp + 0x4u), r0);
    r3 = 0x11u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r0);
    r0 = r4;
    rc_wr32((sp + 0xCu), r5);
    lr = slide + 0x02A411u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A504(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x02A429u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (0xC00u) - (r0);
    r0 = r5;
    lr = slide + 0x02A433u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xC9Cu)); r1 = _v; }
    r0 = (r0) + (((r0) << 2u));
    r0 = (r1) + (((r0) << 2u));
    rc_wr32((r4 + 0xC9Cu), r0);
    r0 = r5;
    lr = slide + 0x02A449u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xCA4u)); r1 = _v; }
    r0 = (r0) + (((r0) << 2u));
    r10 = r4;
    r0 = (r1) + (((r0) << 2u));
    rc_wr32((r4 + 0xCA4u), r0);
    rc_wr32((r4 + 0xCACu), r8);
    r0 = (r4) + (0xCA8u);
    r4 = 0x5u; cpsr = rc_set_nz(cpsr, r4);
    r8 = 0x1u;
    rc_wr32((sp + 0x8u), r0);
L_02A46A:;
    r0 = (r11) + (((r11) << 1u));
    rc_wr32((sp + 0x10u), r11);
    r1 = 0x12u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r10 + 0xC9Cu)); r5 = _v; }
    r11 = (r1) + (((r0) << 1u));
    r0 = r6;
    lr = slide + 0x02A483u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r11) + (r5);
    rc_wr32((r10 + 0xCA8u), r0);
    r0 = r6;
    { uint32_t _v = rc_rd32((r10 + 0xCA4u)); r5 = _v; }
    lr = slide + 0x02A495u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) * (r11) + (r5);
    rc_wr32((r10 + 0xCB0u), r0);
    { uint32_t _v = rc_rd32((r10 + 0xCA4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC9Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCA8u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    lr = slide + 0x02A4B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    r3 = r4;
    rc_wr32((sp + 0x4u), r8);
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x02A4C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A504(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = 0xAAABu;
    r1 = (r1 & 0xFFFFu) | 0x2AAA0000u;
    r6 = (r6) + (0x666u);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r8, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (r4) + (0x4u); }
    r8 = (r8) + (0x1u);
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r1) ) >> 32);
    r4 = rc_add_f(&cpsr, r4, 0x4u, 0u);
    r6 &= 0x00000FFFu;
    (void)rc_sub_f(&cpsr, r8, 0x7u, 0u);
    r1 = (r1) + (((r1) >> 31u));
    r1 = (r1) + (((r1) << 1u));
    r11 = (r0) - (((r1) << 1u));
    if (rc_cond(cpsr, 1u)) goto L_02A46A;
L_02A4FC:;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A504(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    r11 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r11 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r3);
    r5 = r2;
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xCEu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x4u), r4);
    r8 = 0x0u;
    lr = slide + 0x02A52Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r11;
    lr = slide + 0x02A537u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    r2 = r11;
    r3 = (r11) + (0x138u);
    r1 = r6;
    r0 = rc_add_f(&cpsr, r0, 0x51u, 0u);
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r11 + 0x138u), r0);
    r0 = r11;
    lr = slide + 0x02A553u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r10 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x684u), r0);
    r0 = 0x8000u;
    rc_wr32((r6 + 0x18u), r4);
    r4 = (r10) + (0xC00u);
    r0 = (r0 & 0xFFFFu) | 0xFFF80000u;
    rc_wr32((r6 + 0x654u), r10);
    rc_wr32((r6 + 0x55Cu), r8);
    rc_wr32((r6 + 0x560u), r0);
    r0 = r4;
    rc_wr32((r6 + 0x564u), r8);
    lr = slide + 0x02A581u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x568u), r0);
    r0 = r4;
    rc_wr32((r6 + 0x56Cu), r8);
    lr = slide + 0x02A58Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (r10) + (0x800u);
    rc_wr32((r6 + 0x570u), r0);
    r0 = r4;
    lr = slide + 0x02A59Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x580u), r0);
    r0 = r4;
    rc_wr32((r6 + 0x584u), r8);
    lr = slide + 0x02A5ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    rc_wr32((r6 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r6 + 0x598u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x5A0u), r0);
    rc_wr32((r6 + 0x59Cu), r8);
    { uint32_t _v = rc_rd32((r6 + 0x66Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r0 = (r0) | (0x6u);
    rc_wr32((r6 + 0x66Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x124u)); r0 = _v; }
    rc_wr32((r6 + 0x124u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x11Cu)); r0 = _v; }
    r1 = r6;
    rc_wr32((r6 + 0x11Cu), r0);
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x16Cu), r0);
    rc_wr32((r6 + 0x168u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x388u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x108u), r0);
    r0 = 0x4000000u;
    rc_wr32((r6 + 0x640u), r0);
    r0 = 0xECu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x494u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r6 + 0x498u), r0);
    rc_wr32((r6 + 0x4B4u), r0);
    rc_wr32((r6 + 0x4D4u), r0);
    r0 = 0x200000u;
    rc_wr32((r6 + 0x134u), r0);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x138u), r8);
    rc_wr32((r6 + 0x284u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x288u), r8);
    rc_wr32((r6 + 0x34u), r8);
    rc_wr32((r6 + 0x148u), r0);
    r0 = r11;
    lr = slide + 0x02A65Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A666(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    (void)rc_add_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02A67C;
    r6 = 0x2u; cpsr = rc_set_nz(cpsr, r6);
    goto L_02A6D2;
L_02A67C:;
    r1 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x284u), r1);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02A696;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r5;
    r1 = r4;
    rc_wr32((r4 + 0x410u), r6);
    lr = slide + 0x02A695u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02A6D2;
L_02A696:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    if (r0 != 0u) goto L_02A6A8;
    r0 = r5;
    r1 = 0x31u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x02A6A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
L_02A6A8:;
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A6B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0695C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A6C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A6C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A6D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_02A6D2:;
    r0 = r6;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A6D6(ArmCtx *ctx) {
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
    r8 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r5 = r2;
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02A6F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x02A701u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x49u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r4) + (0x138u);
    r10 = 0x1u;
    r0 = r4;
    r1 = r6;
    rc_wr8((r4 + 0x138u), r10);
    lr = slide + 0x02A71Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r2 = _v; }
    r1 = (r1) + (0x10000u);
    rc_wr32((r4 + 0xC9Cu), r0);
    rc_wr32((r4 + 0xCA0u), r1);
    rc_wr32((r4 + 0xCA4u), r2);
    rc_wr32((r6 + 0x514u), r0);
    rc_wr32((r6 + 0x518u), r1);
    r1 = r6;
    rc_wr32((r6 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r4 + 0xC9Cu)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCA0u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCA4u)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x16Cu), r10);
    rc_wr32((r6 + 0x168u), r10);
    rc_wr32((r6 + 0x108u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    rc_wr32((r6 + 0x654u), r0);
    rc_wr32((r6 + 0x104u), r8);
    { uint32_t _v = rc_rd32((r6 + 0x66Cu)); r0 = _v; }
    r0 = (r0) | (0x2u);
    rc_wr32((r6 + 0x66Cu), r0);
    r0 = r4;
    lr = slide + 0x02A785u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A790(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2A8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x19u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02A7B6;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x60u; cpsr = rc_set_nz(cpsr, r3);
    r2 = rc_lsl_r((r2), (r1)); cpsr = rc_set_nz(cpsr, r2);
    r3 = (r3 & 0xFFFFu) | 0x03000000u;
    cpsr = rc_set_nz(cpsr, (r2) & (r3));
    if (rc_cond(cpsr, 0u)) goto L_02A7B6;
L_02A7B2:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02A7B6:;
    r2 = 0x1D18u;
    { uint32_t _v = rc_rd8((r5 + r2)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_02A7B2;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r2 = _v; }
    rc_wr32((r4 + 0x514u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    r2 = (r2) + (0x10000u);
    rc_wr32((r4 + 0x518u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r2 = _v; }
    rc_wr32((r4 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x9u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02A89E;
    switch (r2) { case 0u: goto L_02A7F6; case 1u: goto L_02A85A; case 2u: goto L_02A802; case 3u: goto L_02A80C; case 4u: goto L_02A878; case 5u: goto L_02A87E; case 6u: goto L_02A81E; case 7u: goto L_02A824; case 8u: goto L_02A830; case 9u: goto L_02A83E; default: break; }
L_02A7F6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x410u), r0);
    rc_wr32((r4 + 0x2C8u), r0);
    goto L_02A89A;
L_02A802:;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2A8u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x2A8u)); r1 = _v; }
L_02A80C:;
    r1 = rc_sub_f(&cpsr, r1, 0x7u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_02A89E;
    { uint32_t _v = rc_rd32((r0 + 0x160u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x33u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02A89E;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A89A;
L_02A81E:;
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2A8u), r1);
L_02A824:;
    { uint32_t _v = rc_rd32((r0 + 0x160u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x65u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02A89E;
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A89A;
L_02A830:;
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x38u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = r5;
    lr = slide + 0x02A83Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02A83E:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x5Au, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02A89E;
    goto L_02A7B2;
L_02A85A:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x32u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02A89E;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A89A;
L_02A878:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02A87E:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x4Cu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02A89E;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
L_02A89A:;
    rc_wr32((r4 + 0x2A8u), r0);
L_02A89E:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02A8A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02A8AC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r10 = r3;
    r6 = r2;
    r8 = r1;
    r4 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02A93E;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02A8D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02A8DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5Bu; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r4) + (0x138u);
    r11 = 0x1u;
    r0 = r4;
    r1 = r5;
    rc_wr8((r4 + 0x138u), r11);
    lr = slide + 0x02A8FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    rc_wr32((r5 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r0 = _v; }
    rc_wr32((r5 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    rc_wr32((r5 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    rc_wr32((r5 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r0 = _v; }
    rc_wr32((r5 + 0x528u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x16Cu), r11);
    rc_wr32((r5 + 0x168u), r11);
    rc_wr32((r5 + 0x108u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    rc_wr32((r5 + 0x654u), r0);
    rc_wr32((r5 + 0x104u), r8);
    rc_wr32((r5 + 0x284u), r10);
    goto L_02AA8E;
L_02A93E:;
    r0 = (r10) - (0x2u);
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02A96A;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD2u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02A959u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02A961u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r10, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02A96E;
    r0 = 0x4Fu; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A990;
L_02A96A:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_02AA96;
L_02A96E:;
    r0 = (r10) - (0x3u);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02AA54;
    switch (r0) { case 0u: goto L_02A986; case 1u: goto L_02A98A; case 2u: goto L_02A98E; case 3u: goto L_02A982; case 4u: goto L_02A982; case 5u: goto L_02A97C; default: break; }
L_02A97C:;
    r5 = (r0) << 28u; cpsr = rc_set_nz(cpsr, r5);
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    r3 = r0; cpsr = rc_set_nz(cpsr, r3);
L_02A982:;
    r0 = 0x4Bu; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A990;
L_02A986:;
    r0 = 0x4Cu; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A990;
L_02A98A:;
    r0 = 0x4Du; cpsr = rc_set_nz(cpsr, r0);
    goto L_02A990;
L_02A98E:;
    r0 = 0x4Au; cpsr = rc_set_nz(cpsr, r0);
L_02A990:;
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
L_02A996:;
    r3 = (r4) + (0x138u);
    r11 = 0x1u;
    r0 = r4;
    r1 = r5;
    rc_wr8((r4 + 0x138u), r11);
    lr = slide + 0x02A9ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x2u, 0u);
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    rc_wr32((r5 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r1 = _v; }
    rc_wr32((r5 + 0x51Cu), r1);
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    rc_wr32((r5 + 0x520u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r1 = _v; }
    rc_wr32((r5 + 0x524u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r2 = _v; }
    rc_wr32((r5 + 0x528u), r2);
    r2 = 0x40u;
    rc_wr32((r5 + 0x16Cu), r11);
    rc_wr32((r5 + 0x168u), r11);
    rc_wr32((r5 + 0x108u), r2);
    r2 = 0x0u;
    rc_wr32((r5 + 0x104u), r8);
    rc_wr32((r5 + 0x288u), r2);
    rc_wr32((r5 + 0x28Cu), r10);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r2 = _v; }
    rc_wr32((r5 + 0x654u), r2);
    rc_wr32((r5 + 0x630u), r2);
    if (rc_cond(cpsr, 1u)) goto L_02AA08;
    r0 = 0x1Au; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x284u), r0);
    goto L_02AA8E;
L_02AA08:;
    r2 = (r10) - (0x3u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02AA5A;
    switch (r2) { case 0u: goto L_02AA1A; case 1u: goto L_02AA22; case 2u: goto L_02AA2A; case 3u: goto L_02AA32; case 4u: goto L_02AA46; case 5u: goto L_02AA14; default: break; }
L_02AA14:;
    r3 = (r0) << 28u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r1) >> 28u; cpsr = rc_set_nz(cpsr, r3);
    r1 = r3; cpsr = rc_set_nz(cpsr, r1);
L_02AA1A:;
    r0 = 0x28u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x284u), r0);
    goto L_02AA8E;
L_02AA22:;
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r5 + 0x284u), r2);
    goto L_02AA6A;
L_02AA2A:;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r5 + 0x284u), r2);
    goto L_02AA6A;
L_02AA32:;
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r5 + 0x284u), r2);
    { uint32_t _v = rc_rd32((r5 + 0x2A0u)); r2 = _v; }
    r2 = (r2) | (0x1u);
    rc_wr32((r5 + 0x2A0u), r2);
    goto L_02AA76;
L_02AA46:;
    r0 = 0x16u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x284u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x38Cu), r0);
    goto L_02AA8E;
L_02AA54:;
    r2 = (r4) + (0xB4u);
    goto L_02A996;
L_02AA5A:;
    r2 = (r10) - (0x4u);
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02AA8E;
    r2 = (r10) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02AA76;
L_02AA6A:;
    { uint32_t _v = rc_rd32((r5 + 0x66Cu)); r2 = _v; }
    r2 = (r2) | (0x2u);
    rc_wr32((r5 + 0x66Cu), r2);
L_02AA76:;
    r2 = 0x10000u;
    r0 = (r0) + (0x10000u);
    rc_wr32((r5 + 0x288u), r2);
    rc_wr32((r5 + 0x518u), r0);
    r0 = (r1) + (0x10000u);
    rc_wr32((r5 + 0x524u), r0);
L_02AA8E:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02AA97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02AA96:;
    r0 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02AAA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r0;
    r0 = 0x1D18u;
    { uint32_t _v = rc_rd8((r5 + r0)); r0 = _v; }
    r4 = r1;
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02AABE;
    r0 = 0x1CF4u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02AB4E;
L_02AABE:;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x654u), r0);
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02AAD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02AAE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02AAF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02AB0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r1 = _v; }
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    if (r0 == 0u) goto L_02AB46;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02AB52;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x28u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02AB4E;
    goto L_02AB66;
L_02AB46:;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1Eu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02AB66;
L_02AB4E:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02AB52:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x10000u;
    rc_wr32((r4 + 0x410u), r0);
    r0 = 0x20u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2C8u), r0);
L_02AB66:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02AB6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02AB88(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x1D18u;
    { uint32_t _v = rc_rd8((r4 + r0)); r0 = _v; }
    r5 = r1;
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02ABA6;
    r0 = 0x1CF4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02AC58;
L_02ABA6:;
    { uint32_t _v = rc_rd8((r5 + 0x2A0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02ABFA;
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02ABBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r5 + 0x568u), r0);
    rc_wr32((r5 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02ABD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02ABE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x580u), r0);
    rc_wr32((r5 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02ABF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x588u), r0);
L_02ABFA:;
    { uint32_t _v = rc_rd32((r5 + 0x104u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r0 = _v; }
    rc_wr32((r5 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r5 + 0x288u)); r2 = _v; }
    r0 = (r0) + (r2);
    rc_wr32((r5 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x2A8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02AC5C;
    { uint32_t _v = rc_rd32((r5 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r5 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x2C8u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r5 + 0x2C8u), r2);
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02AC6A;
    { uint32_t _v = rc_rd32((r5 + 0x28Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02AC58;
    r2 = (r1) + (0x514u);
    r0 = r4;
    r3 = 0x6u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02AC59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02AC58:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02AC5C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x2A8u), r0);
    rc_wr32((r5 + 0x410u), r0);
    rc_wr32((r5 + 0x2C8u), r0);
L_02AC6A:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02AC73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02AC76(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r4 = r0;
    r5 = r3;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r10 = r2;
    r8 = r1;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r5) + (0xD3u);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02AC9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x02ACA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r4;
    r0 = (r5) + (0x48u);
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r11 = 0x1u;
    r3 = (r2) + (0x84u);
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    rc_wr8((r2 + 0x84u), r11);
    if (rc_cond(cpsr, 1u)) goto L_02ACCE;
    r0 = 0x49u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xB4u), r0);
    r0 = 0x54u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xB8u), r0);
    rc_wr8((r4 + 0x139u), r11);
L_02ACCE:;
    r0 = r4;
    r1 = r6;
    lr = slide + 0x02ACD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr32((r4 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r1 = _v; }
    rc_wr32((r4 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r2 = _v; }
    rc_wr32((r4 + 0xCA4u), r2);
    rc_wr32((r6 + 0x514u), r0);
    rc_wr32((r6 + 0x518u), r1);
    rc_wr32((r6 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r4 + 0xC9Cu)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCA0u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCA4u)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    r0 = 0x40u;
    rc_wr32((r6 + 0x16Cu), r11);
    rc_wr32((r6 + 0x168u), r11);
    rc_wr32((r6 + 0x108u), r0);
    rc_wr32((r6 + 0x104u), r8);
    if (rc_cond(cpsr, 1u)) goto L_02AD36;
    { uint32_t _v = rc_rd32((r6 + 0x66Cu)); r0 = _v; }
    r0 = (r0) | (0x2u);
    rc_wr32((r6 + 0x66Cu), r0);
L_02AD36:;
    r0 = r4;
    r1 = r6;
    lr = slide + 0x02AD3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02AD48(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x104u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r9 = _v; }
    rc_wr32((r0 + 0xC9Cu), r9);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r3 = _v; }
    rc_wr32((r0 + 0xCA0u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    rc_wr32((r0 + 0xCA4u), r2);
    rc_wr32((r1 + 0x514u), r9);
    rc_wr32((r1 + 0x518u), r3);
    rc_wr32((r1 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2A8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02AD9C;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r2 = _v; }
    r2 = (r2) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    r3 = (r2) + (0x1u);
    rc_wr32((r1 + 0x2C8u), r3);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_02ADAA;
L_02AD9C:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x2A8u), r2);
    rc_wr32((r1 + 0x410u), r2);
    rc_wr32((r1 + 0x2C8u), r2);
L_02ADAA:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02ADB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02ADC0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r1;
    r8 = r0;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xD4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02AE98;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = 0xC00u;
    rc_wr32((r4 + 0x654u), r5);
    rc_wr32((r4 + 0x630u), r5);
    lr = slide + 0x02ADE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02ADF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02AE09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02AE1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ((slide + 0x02AE20u) + 0x250u);
    r6 = (r8) + (0x480u);
    rc_wr32((r4 + 0x588u), r0);
    r0 = 0x1000u;
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02AE30u) + 0x250u);
    rc_wr32((r4 + 0x574u), r5);
    rc_wr32((r4 + 0x578u), r0);
    r0 = r6;
    rc_wr32((r4 + 0x57Cu), r5);
    r5 = (r8) + (0x4C0u);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02AE48u) + 0x248u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02AE54u) + 0x20Cu);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r8) + (0x4A0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = (r8) + (0x4B0u);
    { uint32_t _a = r1; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    r0 = r5;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r1 = _v; }
    lr = slide + 0x02AE75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r5;
    lr = slide + 0x02AE7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A434(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    r1 = r6;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02AE8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r0 = _v; }
    r0 = (r0) + (0x200u);
    rc_wr32((r4 + 0x28Cu), r0);
    goto L_02AF3C;
L_02AE98:;
    r0 = 0x800u;
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r0 = 0x1400u;
    lr = slide + 0x02AEADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02AEC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02AED3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02AEE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ((slide + 0x02AEE8u) + 0x148u);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02AEF4u) + 0x14Cu);
    r0 = 0x1000u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02AF00u) + 0x150u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02AF08u) + 0x158u);
    { uint32_t _a = r1; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r1 = (r8) + (0x480u);
    rc_wr32((r4 + 0x574u), r5);
    rc_wr32((r4 + 0x578u), r0);
    r0 = r1;
    rc_wr32((r4 + 0x57Cu), r5);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r8) + (0x4A0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = (r8) + (0x4B0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    lr = slide + 0x02AF3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02AF3C:;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    if (r0 == 0u) goto L_02AF6E;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02AF8A;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x410u), r0);
    rc_wr32((r4 + 0x2C8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xD4u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = (r0) + (0x52000u); }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) + (0x20000u); }
    rc_wr32((r4 + 0x518u), r0);
    goto L_02B01A;
L_02AF6E:;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xD4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02AFB8;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x25u, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = 0x1u; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x2A8u), r1); }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r0);
    goto L_02B01A;
L_02AF8A:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r3 = 0xDu; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x47u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    r1 = (r2) * (r3) + (r1);
    rc_wr32((r4 + 0x51Cu), r1);
    if (rc_cond(cpsr, 13u)) goto L_02B012;
    goto L_02B00E;
L_02AFB8:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x14u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r2 = _v; }
    r3 = (((r3) << 3u)) - (r3);
    r2 = (r2) + (((r3) << 1u));
    rc_wr32((r4 + 0x51Cu), r2);
    if (rc_cond(cpsr, 1u)) goto L_02AFFE;
    r1 = 0xC000u;
    r1 = (r1 & 0xFFFFu) | 0xFFE50000u;
    rc_wr32((r4 + 0x51Cu), r1);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r1 = (r1) - (0x10000u);
    rc_wr32((r4 + 0x518u), r1);
L_02AFFE:;
    (void)rc_sub_f(&cpsr, r0, 0x33u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02B012;
    r2 = (r4) + (0x514u);
    r0 = r8;
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x02B00Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07732A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02B00E:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02B01C;
L_02B012:;
    r0 = r8;
    r1 = r4;
    lr = slide + 0x02B01Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02B01A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02B01C:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = (r0) & (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) & (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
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
    r0 = rc_add_f(&cpsr, r0, r0, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = rc_add_f(&cpsr, r0, r0, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r0), r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B0A0(ArmCtx *ctx) {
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
    r6 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD8u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x0u;
    lr = slide + 0x02B0C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02B0CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x52u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r4) + (0x138u);
    r10 = 0x1u;
    r0 = r4;
    r1 = r5;
    rc_wr8((r4 + 0x138u), r10);
    lr = slide + 0x02B0E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r2 = _v; }
    rc_wr32((r5 + 0x518u), r2);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r1 = _v; }
    rc_wr32((r5 + 0x51Cu), r1);
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r3 = _v; }
    rc_wr32((r5 + 0x520u), r3);
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r3 = _v; }
    rc_wr32((r5 + 0x524u), r3);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r3 = _v; }
    rc_wr32((r5 + 0x528u), r3);
    { uint32_t _v = rc_rd32((r6 + 0x108u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02B134;
    r2 = (r2) + (0x14000u);
    rc_wr32((r5 + 0x518u), r2);
    rc_wr32((r5 + 0x520u), r0);
    rc_wr32((r5 + 0x524u), r2);
    rc_wr32((r5 + 0x528u), r1);
L_02B134:;
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x16Cu), r10);
    rc_wr32((r5 + 0x168u), r10);
    rc_wr32((r5 + 0x108u), r0);
    rc_wr32((r5 + 0x104u), r6);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    rc_wr32((r5 + 0x654u), r0);
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02B157u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x568u), r0);
    rc_wr32((r5 + 0x56Cu), r8);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02B16Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B17Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r5 + 0x580u), r0);
    rc_wr32((r5 + 0x584u), r8);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B191u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r5 + 0x588u), r0);
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02B19Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B1A8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x2A8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02B1D4;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r2 = _v; }
    r2 = (r2) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r3 = (r2) + (0x1u);
    rc_wr32((r1 + 0x2C8u), r3);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_02B1E2;
L_02B1D4:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x2A8u), r2);
    rc_wr32((r1 + 0x410u), r2);
    rc_wr32((r1 + 0x2C8u), r2);
L_02B1E2:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02B1EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B1F2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r4 = r0;
    r10 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r5 = r3;
    r8 = r2;
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xD6u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r11 = 0x0u;
    lr = slide + 0x02B21Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r4;
    lr = slide + 0x02B223u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    r2 = r4;
    r3 = (r4) + (0x138u);
    r1 = r6;
    r0 = rc_add_f(&cpsr, r0, 0x85u, 0u);
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x138u), r0);
    r0 = r4;
    lr = slide + 0x02B23Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r2 = 0x12u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    rc_wr32((r6 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x684u), r0);
    rc_wr32((r6 + 0x18u), r10);
    rc_wr32((r6 + 0x16Cu), r0);
    rc_wr32((r6 + 0x168u), r0);
    rc_wr32((r6 + 0x108u), r2);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x654u)); r2 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r6 + 0x654u), r1);
    rc_wr32((r6 + 0x630u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x640u)); r2 = _v; }
    r2 = (r2) & ~(0x5000000u);
    r2 = (r2) | (0x4000000u);
    rc_wr32((r6 + 0x640u), r2);
    rc_wr32((r6 + 0x148u), r11);
    r2 = 0x1B8u;
    rc_wr32((r6 + 0x388u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r6 + 0x494u), r0);
    rc_wr32((r6 + 0x4B4u), r2);
    rc_wr32((r6 + 0x4B8u), r0);
    rc_wr32((r6 + 0x4D4u), r2);
    rc_wr32((r6 + 0x4D8u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x124u)); r0 = _v; }
    rc_wr32((r6 + 0x124u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x11Cu)); r0 = _v; }
    rc_wr32((r6 + 0x11Cu), r0);
    r0 = 0x800u;
    rc_wr32((r6 + 0x134u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x138u), r11);
    rc_wr32((r6 + 0x660u), r11);
    rc_wr32((r6 + 0x638u), r0);
    r0 = (r1) + (0xC00u);
    lr = slide + 0x02B2EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x568u), r0);
    rc_wr32((r6 + 0x56Cu), r11);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02B301u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B311u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x580u), r0);
    rc_wr32((r6 + 0x584u), r11);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B325u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x588u), r0);
    r1 = r6;
    rc_wr32((r6 + 0x30u), r8);
    { uint32_t _v = rc_rd32((r6 + 0x66Cu)); r0 = _v; }
    r0 = (r0) | (0x2u);
    rc_wr32((r6 + 0x66Cu), r0);
    r0 = r4;
    lr = slide + 0x02B341u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B34A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0xDu));
    if (rc_cond(cpsr, 1u)) goto L_02B37C;
    { uint32_t _v = rc_rd32((r4 + 0x168u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02B37C;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02B398;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x55u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02B3A4;
L_02B37C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x168u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2B0u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x2B0u), r1);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
L_02B390:;
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02B398:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x410u), r0);
    goto L_02B578;
L_02B3A4:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x28u, 0u);
    r1 = (r1) + (0x800u);
    rc_wr32((r4 + 0x410u), r1);
    if (rc_cond(cpsr, 10u)) goto L_02B53E;
    { uint32_t _v = rc_rd32((r4 + 0x30u)); r0 = _v; }
    r6 = (r5) + (0xC9Cu);
    r10 = 0x20u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = r6;
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r5 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r1 = _v; }
    r1 = (r1) + (0x1C000u);
    rc_wr32((r5 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r1 = r4;
    rc_wr32((r5 + 0xCA4u), r0);
    r0 = r5;
    rc_wr32((sp), r10);
    lr = slide + 0x02B3F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x4u), r0);
    r0 = r5;
    r1 = r4;
    r2 = r6;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r10);
    lr = slide + 0x02B403u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02B40Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r8);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02B423u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B433u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r8);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B449u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    lr = slide + 0x02B457u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_02B47A;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r3 = (uint32_t)((int32_t)(r1) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_add_f(&cpsr, r1, r2, 0u);
    r2 = rc_add_f(&cpsr, r3, ((uint32_t)((int32_t)(r2) >> 31u)), (cpsr & CPSR_C) ? 1u : 0u);
    r6 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r6);
    r2 = (r2) << 12u; cpsr = rc_set_nz(cpsr, r2);
    r8 = (r2) | (((r1) >> 20u));
    lr = slide + 0x02B479u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02B49A;
L_02B47A:;
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r3 = (uint32_t)((int32_t)(r1) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r2 = rc_sub_f(&cpsr, r3, ((uint32_t)((int32_t)(r2) >> 31u)), (cpsr & CPSR_C) ? 0u : 1u);
    r6 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r6);
    r2 = (r2) << 12u; cpsr = rc_set_nz(cpsr, r2);
    r8 = (r2) | (((r1) >> 20u));
    lr = slide + 0x02B49Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02B49A:;
    r2 = r0;
    r0 = r6;
    r3 = (uint32_t)((int32_t)(r2) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = r8;
    lr = slide + 0x02B4A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r8 = (r4) + (0x580u);
    { uint32_t _v = rc_rd32((r5 + 0xCA0u)); r2 = _v; }
    r10 = (r4) + (0x568u);
    r1 = (r1) + (0xC000u);
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    lr = slide + 0x02B4C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x400u;
    (void)rc_add_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = (0x0u) - (r0); }
    if (rc_cond(cpsr, 1u)) { (void)rc_add_f(&cpsr, r1, 0x400u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02B4D4;
    r1 = (0x1u) - (r0);
L_02B4D4:;
    { uint32_t _v = rc_rd32((r4 + 0x660u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02B4E6;
    r2 = rc_add_f(&cpsr, r2, 0x18u, 0u);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = r1; }
    goto L_02B4F0;
L_02B4E6:;
    if (rc_cond(cpsr, 10u)) goto L_02B4F4;
    r2 = rc_sub_f(&cpsr, r2, 0x18u, 0u);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 12u)) { r2 = r1; }
L_02B4F0:;
    rc_wr32((r4 + 0x660u), r2);
L_02B4F4:;
    r6 = (r5) + (0x500u);
    r1 = r8;
    r0 = r6;
    lr = slide + 0x02B501u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = r6;
    lr = slide + 0x02B509u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B515u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x584u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02B52Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = r10;
    r2 = r8;
    lr = slide + 0x02B53Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
L_02B53E:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x638u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r0 = (r2) * (r1) + (r0);
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r0 = (r2) * (r1) + (r0);
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    r0 = (r2) * (r1) + (r0);
    rc_wr32((r4 + 0x51Cu), r0);
L_02B578:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02B581u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02B589u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02B591u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02B390;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B594(ArmCtx *ctx) {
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
    r6 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xDAu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x0u;
    lr = slide + 0x02B5B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02B5C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x78u; cpsr = rc_set_nz(cpsr, r0);
    r2 = r4;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r4) + (0x138u);
    r10 = 0x1u;
    r0 = r4;
    r1 = r5;
    rc_wr8((r4 + 0x138u), r10);
    lr = slide + 0x02B5DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r0 = _v; }
    rc_wr32((r5 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r0 = _v; }
    rc_wr32((r5 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x518u)); r0 = _v; }
    rc_wr32((r5 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0x528u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x16Cu), r10);
    rc_wr32((r5 + 0x168u), r10);
    rc_wr32((r5 + 0x108u), r0);
    rc_wr32((r5 + 0x104u), r6);
    { uint32_t _v = rc_rd32((r6 + 0x654u)); r0 = _v; }
    rc_wr32((r5 + 0x654u), r0);
    r0 = (r0) + (0xBF8u);
    lr = slide + 0x02B62Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x568u), r0);
    rc_wr32((r5 + 0x56Cu), r8);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xBF8u);
    lr = slide + 0x02B643u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x7F8u);
    lr = slide + 0x02B653u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x580u), r0);
    rc_wr32((r5 + 0x584u), r8);
    { uint32_t _v = rc_rd32((r5 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x7F8u);
    lr = slide + 0x02B667u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x588u), r0);
    r0 = (r5) + (0x574u);
    r1 = (r5) + (0x568u);
    r2 = (r5) + (0x580u);
    lr = slide + 0x02B67Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x568u)); r1 = _v; }
    r2 = 0x224u;
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    r0 = (r1) * (r2) + (r0);
    rc_wr32((r5 + 0x514u), r0);
    rc_wr32((r5 + 0x518u), r8);
    { uint32_t _v = rc_rd32((r5 + 0x570u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r1 = _v; }
    r1 = (r3) * (r2) + (r1);
    rc_wr32((r5 + 0x51Cu), r1);
    rc_wr32((r5 + 0x520u), r0);
    r0 = r4;
    rc_wr32((r5 + 0x524u), r8);
    rc_wr32((r5 + 0x528u), r1);
    r1 = r5;
    lr = slide + 0x02B6B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061C68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B6C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x2A8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02B6E0;
    { uint32_t _v = rc_rd32((r1 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    r3 = (r2) + (0x1u);
    rc_wr32((r1 + 0x2C8u), r3);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_02B6EE;
L_02B6E0:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x2A8u), r2);
    rc_wr32((r1 + 0x410u), r2);
    rc_wr32((r1 + 0x2C8u), r2);
L_02B6EE:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02B6F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B6FE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r4 = r0;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r2 = 0xDCu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02B719u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02B721u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x16Cu), r0);
    rc_wr32((r5 + 0x168u), r0);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x108u), r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02B734(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r8 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r8 + 0x2A8u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02BAE8;
    switch (r0) { case 0u: goto L_02B756; case 1u: goto L_02B822; case 2u: goto L_02B75E; case 3u: goto L_02B802; default: break; }
L_02B756:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
    goto L_02BAE8;
L_02B75E:;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r4 = 0x336Cu;
    r4 = (r4 & 0xFFFFu) | 0x00040000u;
    { uint32_t _v = rc_rd32((r0 + r4)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02BADC;
    r1 = 0x1D18u;
    r10 = (r5) + (r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r11 = 0x0u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x10u), r1);
L_02B784:;
    r1 = r6;
    lr = slide + 0x02B78Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_079390(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02B78E;
L_02B78C:;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
L_02B78E:;
    if (r0 == 0u) goto L_02B7EA;
    { uint32_t _v = rc_rd32((r0 + 0x108u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02B78C;
    { uint32_t _v = rc_rd32((r0 + 0x168u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02B78C;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_02B78C;
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    r3 = 0xE890u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02B7C8;
    { uint32_t _v = rc_rd8((r10)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_02B7C8;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x10u), r0);
    goto L_02B7E4;
L_02B7C8:;
    rc_wr32((r0 + 0x168u), r11);
    r1 = (r1) | (0x2u);
    rc_wr32((r0 + 0x24u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x104u)); r0 = _v; }
    if (r0 == 0u) goto L_02B7E4;
    rc_wr32((r0 + 0x168u), r11);
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r1 = _v; }
    r1 = (r1) | (0x2u);
    rc_wr32((r0 + 0x24u), r1);
L_02B7E4:;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r4)); r6 = _v; }
L_02B7EA:;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r0 + r4)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02B784;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02BADC;
    goto L_02BAE8;
L_02B802:;
    r0 = 0x1D18u;
    { uint32_t _v = rc_rd8((r5 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_02BAE2;
    { uint32_t _v = rc_rd32((r8 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xF1u, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = 0x0u; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r8 + 0x2A8u), r1); }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    goto L_02BAE4;
L_02B822:;
    r0 = 0x1D18u;
    { uint32_t _v = rc_rd8((r5 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_02BADC;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x641u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02BAE8;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x02B84Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    r6 = (0xC00u) - (r0);
    rc_wr32((sp + 0x10u), r0);
    r0 = r6;
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    rc_wr32((r5 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r1 = _v; }
    rc_wr32((r5 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r1 = _v; }
    rc_wr32((r5 + 0xCA4u), r1);
    lr = slide + 0x02B875u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r1 = _v; }
    r0 = (r0) + (((r0) << 1u));
    r0 = (r1) + (((r0) << 3u));
    rc_wr32((r5 + 0xC9Cu), r0);
    r0 = r6;
    lr = slide + 0x02B88Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r1 = _v; }
    r0 = (r0) + (((r0) << 1u));
    r2 = 0x14000u;
    r6 = 0x11B8u;
    r0 = (r1) + (((r0) << 3u));
    rc_wr32((r5 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r1 = _v; }
    r11 = (r5) + (0xC90u);
    rc_wr32((r5 + 0xC6Cu), r1);
    r4 = (r5) + (0xC6Cu);
    rc_wr32((r5 + 0xC70u), r2);
    r10 = (r5) + (0xC84u);
    rc_wr32((r5 + 0xC74u), r0);
    r3 = r11;
    rc_wr32((r5 + 0xC78u), r1);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r2 = r10;
    rc_wr32((r5 + 0xC7Cu), r1);
    r1 = 0x203Cu;
    rc_wr32((r5 + 0xC80u), r0);
    r1 = (r1) + (r5);
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    rc_wr32((sp + 0xCu), r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = ~(0x1u);
    rc_wr32((sp), r1);
    r1 = r4;
    lr = slide + 0x02B8EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018134(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02B98A;
    r0 = rc_add_f(&cpsr, r5, r6, 0u);
    rc_wr32((sp + 0x8u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r5 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r1 = _v; }
    rc_wr32((r5 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r5 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r6 = (0x400u) - (r0);
    r0 = r6;
    lr = slide + 0x02B91Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r1 = _v; }
    r0 = (r0) + (((r0) << 1u));
    r0 = (r1) + (((r0) << 3u));
    rc_wr32((r5 + 0xC9Cu), r0);
    r0 = r6;
    lr = slide + 0x02B935u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r1 = _v; }
    r0 = (r0) + (((r0) << 1u));
    r2 = 0x14000u;
    r3 = r11;
    r0 = (r1) + (((r0) << 3u));
    rc_wr32((r5 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r1 = _v; }
    rc_wr32((r5 + 0xC6Cu), r1);
    rc_wr32((r5 + 0xC70u), r2);
    r2 = r10;
    rc_wr32((r5 + 0xC74u), r0);
    rc_wr32((r5 + 0xC78u), r1);
    r1 = 0xFC00u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r5 + 0xC7Cu), r1);
    rc_wr32((r5 + 0xC80u), r0);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = ~(0x1u);
    rc_wr32((sp), r1);
    r1 = r4;
    lr = slide + 0x02B985u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_018134(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02BAE8;
L_02B98A:;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r4 = 0x4u; cpsr = rc_set_nz(cpsr, r4);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xB0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r4);
    r10 = 0x3u;
    lr = slide + 0x02B9A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r5;
    lr = slide + 0x02B9A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x6Bu; cpsr = rc_set_nz(cpsr, r0);
    r2 = r5;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r0 = 0x6Cu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0xB8u), r0);
    r0 = 0x6Du; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0xBCu), r0);
    r0 = 0x101u;
    r3 = (r5) + (0x138u);
    rc_wr16((r5 + 0x138u), r0);
    r0 = r5;
    r1 = r6;
    lr = slide + 0x02B9D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC84u)); r0 = _v; }
    rc_wr32((r5 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0xC88u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xC8Cu)); r2 = _v; }
    rc_wr32((r5 + 0xCA4u), r2);
    r1 = (r1) + (0xA000u);
    rc_wr32((r5 + 0xCA0u), r1);
    rc_wr32((r6 + 0x514u), r0);
    rc_wr32((r6 + 0x518u), r1);
    rc_wr32((r6 + 0x51Cu), r2);
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    rc_wr32((r6 + 0x520u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xCA0u)); r0 = _v; }
    rc_wr32((r6 + 0x524u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r0 = _v; }
    rc_wr32((r6 + 0x528u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    rc_wr32((r6 + 0x544u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xCA0u)); r0 = _v; }
    rc_wr32((r6 + 0x548u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r0 = _v; }
    rc_wr32((r6 + 0x54Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02BA31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r5;
    r1 &= 0x00000FFFu;
    lr = slide + 0x02BA3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xC89Cu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0xC8A4u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((r6 + 0x654u), r0);
    rc_wr32((r6 + 0x630u), r0);
    r0 = 0xC8A6u;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r2 = (r2) + ((slide + 0x02BA60u));
    r0 = (r0) + ((slide + 0x02BA62u));
    r1 = (r1) + ((slide + 0x02BA64u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r0 = _v; }
    rc_wr32((r6 + 0x108u), r4);
    rc_wr32((r6 + 0x2D8u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x170u), r2);
    r2 = 0xBu; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r1 + 0x2Cu)); r1 = _v; }
    rc_wr32((r6 + 0x388u), r0);
    rc_wr32((r6 + 0x64Cu), r2);
    r2 = 0x928u;
    rc_wr32((r6 + 0x16Cu), r1);
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r6 + 0x168u), r1);
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10Cu)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r6 + 0x10Cu), r1);
    rc_wr32((r6 + 0x124u), r0);
    r0 = ~(0xFFu);
    rc_wr32((r6 + 0x11Cu), r10);
    rc_wr32((r6 + 0x4D4u), r0);
    r0 = ~(0xFEu);
    rc_wr32((r6 + 0x494u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x2E4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + r2)); r2 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x02BACDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011772(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x104u), r6);
    rc_wr32((r6 + 0x104u), r8);
    rc_wr32((r8 + 0x2A8u), r0);
    goto L_02BAE8;
L_02BADC:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8 + 0x2A8u), r0);
L_02BAE2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02BAE4:;
    rc_wr32((r8 + 0x2B4u), r0);
L_02BAE8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02BAF2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r0;
    r4 = r1;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02BC52;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02BC02;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02BC66;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x2ACu), r6);
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x520u)); r1 = _v; }
    rc_wr32((r4 + 0x520u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x524u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x528u)); r0 = _v; }
    rc_wr32((r4 + 0x528u), r0);
    r2 = (r2) + (0x1E000u);
    rc_wr32((r4 + 0x524u), r2);
    rc_wr32((r4 + 0x514u), r1);
    rc_wr32((r4 + 0x51Cu), r0);
    rc_wr32((r4 + 0x518u), r6);
    { uint32_t _v = rc_rd32((r5 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02BB51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r5;
    r1 &= 0x00000FFFu;
    lr = slide + 0x02BB5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02BB6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02BB81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02BB91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02BBA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02BBB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) & (0xFu);
    r0 = r5;
    lr = slide + 0x02BBBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_add_f(&cpsr, r0, 0x14u, 0u);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02BBCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x638u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r0 = (r2) * (r0) + (r1);
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02BBEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x638u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    r0 = (r2) * (r0) + (r1);
    rc_wr32((r4 + 0x51Cu), r0);
    rc_wr32((r4 + 0x638u), r6);
    rc_wr32((r4 + 0x2A8u), r6);
L_02BC02:;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02BC22;
    { uint32_t _v = rc_rd8((r4 + 0x2ADu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_02BC22;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = (r4) + (0x2B4u);
    goto L_02BC4A;
L_02BC22:;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r1 = _v; }
    r0 = (r4) + (0x2B4u);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02BC4A;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r1 = _v; }
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x2A8u), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x2B4u), r2);
    rc_wr32((r4 + 0x168u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x24u)); r1 = _v; }
    r1 = (r1) | (0x2u);
    rc_wr32((r4 + 0x24u), r1);
L_02BC4A:;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0), r1);
    goto L_02BC66;
L_02BC52:;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x2A8u), r1);
    r1 = 0xAFu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0xCu), r1);
    rc_wr32((r4 + 0x2B4u), r0);
    rc_wr32((r4 + 0x104u), r0);
L_02BC66:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02BC6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02BC72(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    r6 = r2;
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r1 = _v; }
    rc_wr32((r4 + 0x51Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x494u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02BCB4;
    r1 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((r0 + 0x494u), r1);
    r1 = (r0) + (0x498u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_02BCA4:;
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r3 = _v; }
    r3 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    rc_wr32((r1 + ((r2) << 2u)), r3);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02BCA4;
L_02BCB4:;
    { uint32_t _v = rc_rd32((r0 + 0x134u)); r1 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) | (0x2000u);
    rc_wr32((r0 + 0x134u), r1);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02BCCBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02BD08;
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r0);
    { uint32_t _v = rc_rd8((r4 + 0x135u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd8((r6 + 0x641u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { cpsr = rc_set_nz(cpsr, (r0) & (0x4u)); }
    if (rc_cond(cpsr, 0u)) goto L_02BCFC;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x148u), r0);
    r0 = r5;
    lr = slide + 0x02BCFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02BCFC:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02BD05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02BD08:;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x494u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02BD32;
    r1 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((r0 + 0x494u), r1);
    r1 = (r0) + (0x498u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_02BD22:;
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r3 = _v; }
    r3 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    rc_wr32((r1 + ((r2) << 2u)), r3);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02BD22;
L_02BD32:;
    { uint32_t _v = rc_rd32((r0 + 0x134u)); r1 = _v; }
    r1 = (r1) & ~(0x2000u);
    rc_wr32((r0 + 0x134u), r1);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02BD50(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r4 = r1;
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    r10 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    rc_wr32((r4 + 0x164u), r1);
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x494u), r1);
    r1 = 0xFFDFu;
    r1 = (r1 & 0xFFFFu) | 0xFBFF0000u;
    r5 = r2;
    r1 = (r1) & (r0); cpsr = rc_set_nz(cpsr, r1);
    r2 = (r1) | (0x4000000u);
    rc_wr32((r4 + 0x640u), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr8((r4 + 0x365u), r2);
    r2 = 0x1200u;
    { uint32_t _v = rc_rd32((r10 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02BDA4;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r2 = _v; }
    if (r2 == 0u) goto L_02BDA4;
    { uint32_t _v = rc_rd32((r2 + 0x168u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02BE34;
L_02BDA4:;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, 0xEu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02C7D8;
    switch (r2) { case 0u: goto L_02BDD2; case 1u: goto L_02BDD8; case 2u: goto L_02BE3A; case 3u: goto L_02BE44; case 4u: goto L_02BEC8; case 5u: goto L_02BEE4; case 6u: goto L_02C036; case 7u: goto L_02C108; case 8u: goto L_02C134; case 9u: goto L_02C174; case 10u: goto L_02C18C; case 11u: goto L_02C2EA; case 12u: goto L_02C304; case 13u: goto L_02C32E; case 14u: goto L_02C352; default: break; }
L_02BDD2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02BDD8:;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x12u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02BDFE;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x10u), r0);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0xCu), r0);
    r3 = 0x3u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r0);
    rc_wr32((sp + 0x4u), r1);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x02BDFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076AE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
L_02BDFE:;
    (void)rc_sub_f(&cpsr, r0, 0x18u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02C326;
    r0 = r10;
    r1 = 0x36u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x02BE0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x02BE19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076D90(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x7u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r10;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB3u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r5);
    lr = slide + 0x02BE29u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x2A8u), r5);
    rc_wr32((r4 + 0x2B4u), r6);
    goto L_02C7DA;
L_02BE34:;
    r6 = 0x2u; cpsr = rc_set_nz(cpsr, r6);
    goto L_02C7DA;
L_02BE3A:;
    r0 = 0xB3u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02BE44:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    rc_wr32((r10 + 0xC9Cu), r0);
    r0 = (r10) + (0xCA0u);
    rc_wr64((r0), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x02BE63u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r8 = (r10) + (0xC9Cu);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r2 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1); cpsr = rc_set_nz(cpsr, r1);
    r3 &= 0x00000FFFu;
    r3 = (r3) + (r0);
    r0 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r5 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    r0 = (r0) * (r0) + (r1);
    r1 = 0xF000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 12u)) { r5 = (r1) - (r3); }
    (void)rc_add_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (r5) + (0x1000u); }
    r1 = (r0) >> 8u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r1, 0x18u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02C378;
    r6 = (r4) + (0x28Cu);
    r11 = (r4) + (0x288u);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r5, 0xFFFFFFFFu, 0u);
    rc_wr32((r4 + 0x288u), r0);
    if (rc_cond(cpsr, 13u)) goto L_02C3C4;
    r3 = 0xFBB4u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r6), r3);
    goto L_02C5B8;
L_02BEC8:;
    r0 = 0xDu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02BEE4:;
    r0 = 0x80u; cpsr = rc_set_nz(cpsr, r0);
    r5 = (r5) + (0x514u);
    rc_wr32((r4 + 0x288u), r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r6);
    rc_wr32((sp), r0);
    r0 = r10;
    r1 = r4;
    r2 = r5;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02BF05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x284u), r0);
    r2 = r5;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x02BF21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02BF31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02BF45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02BF55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02BF69u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02C7DA;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02BF82:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r6);
    r1 = r4;
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = r10;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r6);
    lr = slide + 0x02BF9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_076AE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xD000u;
    rc_wr32((r0 + 0x52Cu), r6);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r0 + 0x530u), r6);
    rc_wr32((r0 + 0x534u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x580u)); r1 = _v; }
    rc_wr32((r10 + 0x480u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x574u)); r1 = _v; }
    rc_wr32((r10 + 0x490u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r1 = _v; }
    rc_wr32((r10 + 0x4A0u), r1);
    rc_wr32((r10 + 0x4B0u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x584u)); r1 = _v; }
    rc_wr32((r10 + 0x484u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x578u)); r1 = _v; }
    rc_wr32((r10 + 0x494u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    rc_wr32((r10 + 0x4A4u), r1);
    rc_wr32((r10 + 0x4B4u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x588u)); r1 = _v; }
    rc_wr32((r10 + 0x488u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x57Cu)); r1 = _v; }
    rc_wr32((r10 + 0x498u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    rc_wr32((r10 + 0x4A8u), r1);
    r1 = 0x1000u;
    rc_wr32((r10 + 0x4B8u), r6);
    rc_wr32((r10 + 0x48Cu), r6);
    rc_wr32((r10 + 0x49Cu), r6);
    rc_wr32((r10 + 0x4ACu), r6);
    rc_wr32((r10 + 0x4BCu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x52Cu)); r2 = _v; }
    rc_wr32((r10 + 0x4B0u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x530u)); r2 = _v; }
    rc_wr32((r10 + 0x4B4u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x534u)); r0 = _v; }
    rc_wr32((r10 + 0x4B8u), r0);
    rc_wr32((r10 + 0x4BCu), r1);
    goto L_02C7DA;
L_02C036:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr8((r4 + 0x365u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    lr = slide + 0x02C04Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x390u), r6);
    rc_wr32((r4 + 0x414u), r6);
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r1 = _v; }
    rc_wr32((r10 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r0 = _v; }
    r0 = (r0) + (0x10000u);
    rc_wr32((r10 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r0 = _v; }
    rc_wr32((r10 + 0xCA4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x02C081u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r0 = (0xC00u) - (r0);
    rc_wr32((r4 + 0x654u), r1);
    lr = slide + 0x02C08Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C0A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C0B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C0C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r8 = (r4) + (0x580u);
    r11 = (r4) + (0x568u);
    lr = slide + 0x02C0DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02C3CC;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xC9Cu)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r3 = (uint32_t)((int32_t)(r1) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_add_f(&cpsr, r1, r2, 0u);
    r2 = rc_add_f(&cpsr, r3, ((uint32_t)((int32_t)(r2) >> 31u)), (cpsr & CPSR_C) ? 1u : 0u);
    r6 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r6);
    r2 = (r2) << 12u; cpsr = rc_set_nz(cpsr, r2);
    r5 = (r2) | (((r1) >> 20u));
    lr = slide + 0x02C107u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02C3EC;
L_02C108:;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02C3A2;
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r2 = _v; }
    r3 = (r2) - (0xB7u);
    (void)rc_sub_f(&cpsr, r3, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02C128;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r3 = rc_lsl_r((r6), (r3));
    cpsr = rc_set_nz(cpsr, (r3) & (0x13u));
    if (rc_cond(cpsr, 1u)) goto L_02C130;
L_02C128:;
    r2 = rc_sub_f(&cpsr, r2, 0x4Du, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 2u)) goto L_02C3A2;
L_02C130:;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    goto L_02C3A4;
L_02C134:;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02C7D8;
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02C372;
L_02C174:;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) & ~(0x1u);
    rc_wr32((r4 + 0x134u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02C18C:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r0 = (r10) + (0xCA0u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r10 + 0xC9Cu), r6);
    rc_wr64((r0), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x02C1ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x60u; cpsr = rc_set_nz(cpsr, r0);
    r5 = (r10) + (0xC9Cu);
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x30u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r6);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    r2 = r5;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02C1C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x284u), r0);
    r2 = r5;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x02C1E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C1F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C209u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C219u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C22Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r1 = (r0) - (0x20000u);
    r0 = 0x30000u;
    lr = slide + 0x02C245u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r8 = (r4) + (0x580u);
    r5 = (r4) + (0x568u);
    r1 = 0x400u;
    (void)rc_add_f(&cpsr, r1, r0, 0u);
    rc_wr32((r4 + 0x660u), r2);
    if (rc_cond(cpsr, 1u)) { (void)rc_add_f(&cpsr, r2, 0x400u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02C268;
    r2 = (0x1u) - (r0);
    rc_wr32((r4 + 0x660u), r2);
L_02C268:;
    r6 = (r10) + (0x500u);
    r1 = r8;
    r0 = r6;
    lr = slide + 0x02C275u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r6;
    lr = slide + 0x02C27Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C289u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C29Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = r5;
    r2 = r8;
    lr = slide + 0x02C2AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_02C36A;
    goto L_02C7DA;
L_02C2EA:;
    rc_wr32((r4 + 0x640u), r1);
    cpsr = rc_set_nz(cpsr, (r0) & (0x400u));
    if (rc_cond(cpsr, 0u)) goto L_02C7D8;
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
L_02C2FE:;
    rc_wr32((r4 + 0x110u), r0);
    goto L_02C7D8;
L_02C304:;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x164u), r0);
    r0 = 0x133u;
    rc_wr32((r4 + 0x640u), r1);
    rc_wr32((r4 + 0x494u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x61u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02C326;
    r0 = 0xCu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_02C536;
L_02C326:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r0);
    goto L_02C7D8;
L_02C32E:;
    r0 = 0x13u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB2u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02C33Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = 0xDu; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) & ~(0x1u);
    rc_wr32((r4 + 0x134u), r0);
    rc_wr32((r4 + 0x2A8u), r1);
    goto L_02C356;
L_02C352:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_02C356:;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    r1 = (r1) + (0x1000u);
    rc_wr32((r4 + 0x518u), r1);
    if (rc_cond(cpsr, 0u)) goto L_02C7D8;
L_02C36A:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_02C372:;
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_02C7D8;
L_02C378:;
    r11 = (r4) + (0x288u);
    r0 = (r0) >> 6u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0xE0u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02C398;
    r0 = 0x60u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x288u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02C4D2;
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    goto L_02C4E8;
L_02C398:;
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x288u), r0);
    goto L_02C5B0;
L_02C3A2:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_02C3A4:;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x12u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02C4FC;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02C4FA;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02C4FC;
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02C53E;
    goto L_02C4FC;
L_02C3C4:;
    r3 = 0x44Cu;
    rc_wr32((r6), r3);
    goto L_02C5B8;
L_02C3CC:;
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCA4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r3 = (uint32_t)((int32_t)(r1) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r2 = rc_sub_f(&cpsr, r3, ((uint32_t)((int32_t)(r2) >> 31u)), (cpsr & CPSR_C) ? 0u : 1u);
    r6 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r6);
    r2 = (r2) << 12u; cpsr = rc_set_nz(cpsr, r2);
    r5 = (r2) | (((r1) >> 20u));
    lr = slide + 0x02C3EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02C3EC:;
    r2 = r0;
    r0 = r6;
    r3 = (uint32_t)((int32_t)(r2) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r1 = r5;
    lr = slide + 0x02C3F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 138u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0xCA0u)); r2 = _v; }
    r1 = (r1) + (0xC000u);
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    lr = slide + 0x02C40Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r1 = 0x400u;
    (void)rc_add_f(&cpsr, r1, r0, 0u);
    rc_wr32((r4 + 0x660u), r2);
    if (rc_cond(cpsr, 1u)) { (void)rc_add_f(&cpsr, r2, 0x400u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02C426;
    r2 = (0x1u) - (r0);
    rc_wr32((r4 + 0x660u), r2);
L_02C426:;
    r5 = (r10) + (0x500u);
    r1 = r8;
    r0 = r5;
    lr = slide + 0x02C433u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = r5;
    lr = slide + 0x02C43Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C447u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x584u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C45Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = r11;
    r2 = r8;
    lr = slide + 0x02C46Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    if (r0 == 0u) goto L_02C494;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r1 = _v; }
    r2 = (r1) - (0xB7u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02C488;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r2 = rc_lsl_r((r3), (r2));
    cpsr = rc_set_nz(cpsr, (r2) & (0x13u));
    if (rc_cond(cpsr, 1u)) goto L_02C52C;
L_02C488:;
    r1 = rc_sub_f(&cpsr, r1, 0x4Du, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_02C52C;
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02C52C;
L_02C494:;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02C7CE;
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02C7D8;
    { uint32_t _v = rc_rd8((r4 + 0x137u)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02C7DA;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x25u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x110u), r0);
    rc_wr32((r4 + 0x2B4u), r6);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = ~(0xBu);
    rc_wr32((r4 + 0x298u), r0);
    r0 = r10;
    lr = slide + 0x02C4D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02BF82;
L_02C4D2:;
    { uint32_t _v = rc_rd32((r10 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02C4DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) & (0x7Fu);
    r0 = r10;
    lr = slide + 0x02C4E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x290u), r0);
L_02C4E8:;
    (void)rc_sub_f(&cpsr, r5, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02C5AC;
    r1 = 0xFC80u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r3 = rc_sub_f(&cpsr, r1, r0, 0u);
    goto L_02C5B0;
L_02C4FA:;
    if (r2 == 0u) goto L_02C53E;
L_02C4FC:;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    r0 = (r0) + (((r1) << 1u));
    rc_wr32((r4 + 0x51Cu), r0);
L_02C52C:;
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x110u), r0);
L_02C536:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x2B4u), r6);
    goto L_02C7DA;
L_02C53E:;
    r1 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r1);
    cpsr = rc_set_nz(cpsr, (r0) & (0x2C00u));
    if (rc_cond(cpsr, 0u)) goto L_02C7E4;
    r1 = 0xA800u;
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x63Cu), r1);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02C56Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = ((slide + 0x02C570u) + 0x2F0u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x02C578u) + 0x2F8u);
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r0 = (r4) + (0x568u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r4) + (0x578u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r4 + 0x588u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x4000000u);
    rc_wr32((r4 + 0x640u), r0);
    goto L_02C7DA;
L_02C5AC:;
    r3 = (r0) + (0x380u);
L_02C5B0:;
    r6 = (r4) + (0x28Cu);
    rc_wr32((r4 + 0x28Cu), r3);
L_02C5B8:;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = r4;
    r2 = r8;
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x02C5CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x284u), r0);
    r2 = r8;
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6)); r3 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r10;
    lr = slide + 0x02C5E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C5F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C60Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C61Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C631u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    r8 = (r4) + (0x580u);
    r6 = (r4) + (0x568u);
    if (r0 == 0u) goto L_02C64A;
    { uint32_t _v = rc_rd32((r4 + 0x294u)); r0 = _v; }
    goto L_02C660;
L_02C64A:;
    { uint32_t _v = rc_rd32((r10 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02C653u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) & (0xFu);
    r0 = r10;
    lr = slide + 0x02C65Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x294u), r0);
L_02C660:;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r1 = (r1) - (0x18000u);
    r1 = (r1) - (((r0) << 12u));
    r0 = 0x30000u;
    lr = slide + 0x02C675u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r1 = 0x400u;
    (void)rc_add_f(&cpsr, r1, r0, 0u);
    rc_wr32((r4 + 0x660u), r2);
    if (rc_cond(cpsr, 1u)) { (void)rc_add_f(&cpsr, r2, 0x400u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02C690;
    r2 = (0x1u) - (r0);
    rc_wr32((r4 + 0x660u), r2);
L_02C690:;
    r5 = (r10) + (0x500u);
    r1 = r8;
    r0 = r5;
    lr = slide + 0x02C69Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r5;
    lr = slide + 0x02C6A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C6B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x584u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C6C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = r6;
    r2 = r8;
    lr = slide + 0x02C6D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r0 = _v; }
    r1 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x55Cu), r1);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r1 = _v; }
    r2 = (r1) << 2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x560u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r2 = _v; }
    r3 = (r2) << 2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x564u), r3);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r3 = _v; }
    r0 = (r3) + (((r0) << 2u));
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    r0 = (r0) + (((r2) << 2u));
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x23u, 0u);
    if (rc_cond(cpsr, 12u)) { r1 = 0x0u; }
    rc_wr32((r4 + 0x2B4u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    if (r0 == 0u) goto L_02C734;
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02C7D8;
L_02C734:;
    { uint32_t _v = rc_rd32((r10 + 0xA4u)); r0 = _v; }
    r6 = 0x336Cu;
    r6 = (r6 & 0xFFFFu) | 0x00040000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02C792;
L_02C74C:;
    r1 = r5;
    lr = slide + 0x02C753u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_079390(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02C756;
L_02C754:;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
L_02C756:;
    if (r0 == 0u) goto L_02C786;
    { uint32_t _v = rc_rd32((r0 + 0x108u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02C754;
    { uint32_t _v = rc_rd32((r0 + 0x168u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02C754;
    { uint32_t _v = rc_rd32((r0 + 0x2A8u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02C754;
    { uint32_t _v = rc_rd8((r0 + 0x24u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_02C754;
    { uint32_t _v = rc_rd32((r10 + 0xA4u)); r0 = _v; }
    r8 = 0x1u;
    { uint32_t _v = rc_rd32((r0 + r6)); r5 = _v; }
L_02C786:;
    { uint32_t _v = rc_rd32((r10 + 0xA4u)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r0 + r6)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02C74C;
L_02C792:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    cpsr = rc_set_nz(cpsr, (r8) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_02C7DA;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) & (0x1000000u); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 0u)) goto L_02C7DA;
    { uint32_t _v = rc_rd32((r10 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02C7ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r10;
    lr = slide + 0x02C7B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFFFEu;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1 & 0xFFFFu) | 0x3FFF0000u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 13u)) { r0 = 0x3u; }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r4 + 0x2A8u), r0); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r4 + 0x2B4u), r6); }
    goto L_02C7DA;
L_02C7CE:;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_02C856;
L_02C7D8:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_02C7DA:;
    r0 = r6;
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02C7E4:;
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r1 = _v; }
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x55Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x56Cu)); r2 = _v; }
    r2 = (r1) * (r2); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x560u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r3 = _v; }
    r3 = (r1) * (r3); cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_add_f(&cpsr, r1, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x18u, 0u);
    rc_wr32((r4 + 0x564u), r3);
    if (rc_cond(cpsr, 12u)) { r1 = 0x18u; }
    rc_wr32((r4 + 0x298u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 1u)));
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r0 = (r0) + (((uint32_t)((int32_t)(r2) >> 1u)));
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + (((uint32_t)((int32_t)(r3) >> 1u)));
    rc_wr32((r4 + 0x51Cu), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x365u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    lr = slide + 0x02C84Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x390u), r6);
    rc_wr32((r4 + 0x414u), r6);
    goto L_02C7DA;
L_02C856:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02C2FE;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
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
    r0 = (uint32_t)((int32_t)(r0) >> 31u); cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02C880(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x3Cu), r6);
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C8A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C8BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C8CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C8DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02C8F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2B4u), r6);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x5Fu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02C90Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02C915u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02C91A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02C91A(ArmCtx *ctx) {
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
    lr = slide + 0x02C929u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02C946;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xB3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02C941u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02C946:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02C94Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02C957u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02C95A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x3Cu), r6);
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C981u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02C995u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C9A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02C9B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02C9CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0xD000u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x2B4u), r6);
    rc_wr32((r4 + 0x63Cu), r0);
    r0 = 0x4000u;
    rc_wr32((r4 + 0x638u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x154u), r6);
    r3 = 0x63u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x02CA0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CA13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02CA18(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CA18(ArmCtx *ctx) {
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
    r1 = (r0) & ~(0x4000000u);
    rc_wr32((r4 + 0x640u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xFu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { r1 = (r1) | (0x200u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x134u), r1); }
    cpsr = rc_set_nz(cpsr, (r0) & (0x400u));
    if (rc_cond(cpsr, 0u)) goto L_02CA70;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02CA5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) & ~(0x1u);
    rc_wr32((r4 + 0x134u), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02CA70:;
    r0 = r5;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x02CA7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CA83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02CAA4;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02CAA4;
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x110u), r0);
    r0 = r5;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x02CAA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02CAA4:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CAADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CAB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CABA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x3Cu), r6);
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CAE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CAF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CB05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CB19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02CB2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x6800u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x2B4u), r6);
    rc_wr32((r4 + 0x63Cu), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r6);
    r3 = 0x63u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x154u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x02CB67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CB6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02CA18(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CB74(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x3Cu), r6);
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CB9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CBAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CBBFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CBD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02CBE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x11000u;
    rc_wr32((r4 + 0x2B4u), r6);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x63Cu), r0);
    r3 = 0x63u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x638u), r6);
    rc_wr32((r4 + 0x154u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x02CC1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CC25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02CA18(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CC2A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CC41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CC57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CC67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CC7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02CC8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = r5;
    rc_wr32((r4 + 0x2B4u), r6);
    lr = slide + 0x02CCA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x12Cu), r6);
    rc_wr32((r4 + 0x280u), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r6);
    r1 = r4;
    rc_wr32((r4 + 0x154u), r6);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x65u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02CCC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CCCBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02CCD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CCD0(ArmCtx *ctx) {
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
    lr = slide + 0x02CCDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x280u)); r0 = _v; }
    r1 = (r0) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02CD1A;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x550u)); r2 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x554u)); r2 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x558u)); r2 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r4 + 0x51Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x63Cu), r1);
L_02CD1A:;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02CD4E;
    { uint32_t _v = rc_rd32((r4 + 0x550u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r1 = (r1) + (((r2) << 1u));
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x554u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r1 = (r1) + (((r2) << 1u));
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x558u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    r1 = (r1) + (((r2) << 1u));
    rc_wr32((r4 + 0x51Cu), r1);
L_02CD4E:;
    { uint32_t _v = rc_rd8((r4 + 0x137u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_02CD70;
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x280u), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CD67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CD6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02CD78;
L_02CD70:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CD79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029D14(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02CD78:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CD7C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CD93u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CDA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CDB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CDCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02CDE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r4) + (0x514u);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = r5;
    rc_wr32((r4 + 0x2B4u), r6);
    r1 = 0x8u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x10Cu)); r3 = _v; }
    lr = slide + 0x02CDFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039D86(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x67u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02CE0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CE13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02CE18(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CE18(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r5 = r1;
    r4 = r0;
    lr = slide + 0x02CE27u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r5 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_02CE44;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02CE39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02CE41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02CE44:;
    { uint32_t _v = rc_rd32((r5 + 0x104u)); r0 = _v; }
    if (r0 == 0u) goto L_02CE68;
    { uint32_t _v = rc_rd32((r0 + 0x108u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02CE68;
    { uint32_t _v = rc_rd32((r5 + 0x2B0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2A0u)); r2 = _v; }
    r1 = (r2) & ~(r1);
    rc_wr32((r0 + 0x2A0u), r1);
    r1 = 0x3Cu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x2B0u), r1);
L_02CE68:;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02CE74;
    if (r0 != 0u) goto L_02CE7A;
L_02CE74:;
    r0 = r4;
    lr = slide + 0x02CE7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A8AE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02CE7A:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CE7E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x3Cu), r6);
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CEA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CEB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CEC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CEDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02CEF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x133u;
    rc_wr32((r4 + 0x2B4u), r6);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x494u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x69u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02CF13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CF1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02CF20(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CF20(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) | (0x20u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = r5;
    lr = slide + 0x02CF3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CF45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CF4Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02CF55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02CF58(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CF6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02CF85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CF95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02CFA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = (r4) + (0x574u);
    r1 = (r4) + (0x568u);
    r2 = (r4) + (0x580u);
    lr = slide + 0x02CFBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023F70(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x2B4u), r6);
    r3 = 0xB7u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x12Cu), r6);
    rc_wr32((r4 + 0x658u), r6);
    rc_wr32((r4 + 0x63Cu), r6);
    rc_wr32((r4 + 0x298u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) | (0x400u);
    rc_wr32((r4 + 0x134u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x11Cu)); r0 = _v; }
    rc_wr32((r4 + 0x120u), r0);
    rc_wr32((r4 + 0x11Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x4D4u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x4D4u), r0);
    r0 = 0x15u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x154u), r6);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x02D00Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D015u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02993A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D020(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x4u);
    r5 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r4 = r1;
    lr = slide + 0x02D039u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D041u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D046(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D046(ArmCtx *ctx) {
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
    lr = slide + 0x02D055u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D05Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D065u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D06Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D070(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xDu; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D087u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D08Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D092(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D092(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    lr = slide + 0x02D09Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x66Cu), r0);
    r0 = r5;
    lr = slide + 0x02D0ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A3C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) | (0x20u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x66Cu), r0); }
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D0C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D0C8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xFu; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D0DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = r5;
    lr = slide + 0x02D0F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D0F4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D0F4(ArmCtx *ctx) {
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
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    r2 = 0xF000u;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r1 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r0 + 0xA0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    r0 = (r2) + (((r0) << 12u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = (r1) + (0x800u); }
    r0 = r5;
    r1 = r4;
    rc_wr32((r4 + 0x410u), r2);
    lr = slide + 0x02D131u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A3C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D14E;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + 0x1FCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r2 = _v; }
    rc_wr32((sp), r3);
    r3 = 0x3F000000u;
    lr = slide + 0x02D14Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D174(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02D156;
L_02D14E:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D157u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02D156:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D15C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D173u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x25u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D192;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x02D18Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011164(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
L_02D192:;
    (void)rc_sub_f(&cpsr, r0, 0x39u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x298u), r0); }
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D1A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D1A8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D1A8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x39u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D206;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D1C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x31u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D1E4;
    r0 = 0x1358u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D206;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D1E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
L_02D1E4:;
    (void)rc_sub_f(&cpsr, r0, 0x3Du, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D206;
    { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r0 = _v; }
    r0 = (r0) & ~(0x10u);
    rc_wr32((r4 + 0x66Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    rc_wr32((r4 + 0x38Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x410u), r0);
L_02D206:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D20Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D217u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D21A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x5u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D231u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = r5;
    lr = slide + 0x02D243u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D246(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D246(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x20u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D440;
    r0 = 0x125Cu;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D440;
    r0 = 0x126Au;
    { uint32_t _v = rc_rd8((r5 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02D440;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x641u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02D40A;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, r2, r3, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r6 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = rc_sub_f(&cpsr, r1, r6, 0u);
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r2)) + (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r2, 0x51000000u, 0u);
    if (rc_cond(cpsr, 8u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r3 = r1; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D40A;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r2 = _v; }
    r3 = 0xF000u;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r1 = _v; }
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r2 + 0xA0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2)); r2 = _v; }
    r2 = (r3) + (((r2) << 12u));
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r1 = (r1) + (0x800u); }
    if (rc_cond(cpsr, 11u)) { rc_wr32((r4 + 0x410u), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D3EE;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), r4);
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0x0u;
    lr = slide + 0x02D307u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07904C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r5;
    lr = slide + 0x02D30Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1C0u;
    r2 = r5;
    r2 = (r2 + 0xB4u); rc_wr32(r2, r0);
    r3 = (r5) + (0x138u);
    r11 = 0x1u;
    r0 = r5;
    r1 = r6;
    rc_wr8((r5 + 0x138u), r11);
    lr = slide + 0x02D32Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1284u;
    r1 = 0x2FF4u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r8 = (r5) + (0x480u);
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = r8;
    lr = slide + 0x02D34Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    rc_wr32((r5 + 0xC9Cu), r0);
    r0 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((r5 + 0xCA0u), r10);
    r1 = r8;
    rc_wr32((r5 + 0xCA4u), r0);
    r0 = (r5) + (0xC9Cu);
    lr = slide + 0x02D36Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    rc_wr32((r6 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r2 = _v; }
    rc_wr32((r6 + 0x51Cu), r2);
    rc_wr32((r6 + 0x520u), r0);
    rc_wr32((r6 + 0x524u), r1);
    rc_wr32((r6 + 0x528u), r2);
    rc_wr32((r6 + 0x544u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x548u), r1);
    r1 = 0x8u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + 0x54Cu), r2);
    rc_wr32((r6 + 0x168u), r10);
    rc_wr32((r6 + 0x388u), r0);
    r0 = 0x13u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x108u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r6 + 0x64Cu), r0);
    rc_wr32((r6 + 0x2D8u), r1);
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + 0x124u), r1);
    rc_wr32((r6 + 0x11Cu), r1);
    r1 = 0x1BCu;
    rc_wr32((r6 + 0x4B4u), r0);
    rc_wr32((r6 + 0x4D4u), r1);
    r1 = r4;
    rc_wr32((r6 + 0x494u), r0);
    rc_wr32((r6 + 0x288u), r0);
    r0 = r5;
    rc_wr32((r4 + 0x104u), r6);
    rc_wr32((r6 + 0x284u), r11);
    lr = slide + 0x02D3E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A338(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
L_02D3EE:;
    { uint32_t _v = rc_rd32((r0 + 0x138u)); r2 = _v; }
    r2 = (r2) | (0x1u);
    rc_wr32((r0 + 0x138u), r2);
    rc_wr32((r0 + 0x34u), r1);
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r1 = _v; }
    rc_wr32((r0 + 0x284u), r1);
    goto L_02D440;
L_02D40A:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (r0) - (0x800u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x410u), r0); }
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    if (r0 == 0u) goto L_02D440;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x284u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x158u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02D43C;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    goto L_02D440;
L_02D43C:;
    rc_wr32((r4 + 0x104u), r1);
L_02D440:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D449u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D451u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D45A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x7u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D471u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r1 = r4;
    rc_wr32((r4 + 0x38Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    r0 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = r5;
    lr = slide + 0x02D489u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D4A4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r0 = (r0) & ~(0x8000000u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x640u), r0); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x298u), r6); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D4A4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02D4C4;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xA0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
L_02D4C4:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, ((r0) << 12u), 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; } }
    if (rc_cond(cpsr, 10u)) { r0 = (r0) << 12u; }
    if (rc_cond(cpsr, 11u)) { r0 = (r1) + (0x800u); }
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02D4E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02D4FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02D50Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02D523u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2Fu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D5A0;
    (void)rc_sub_f(&cpsr, r0, 0x13u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02D596;
    { uint32_t _v = rc_rd32((r4 + 0x158u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r9, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02D5B4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + 0x288u), r2);
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r3 = _v; }
    rc_wr32((r0 + 0x568u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r6 = _v; }
    r1 = (r6) + (0xF000u);
    rc_wr32((r0 + 0x56Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r12 = _v; }
    rc_wr32((r0 + 0x570u), r12);
    { uint32_t _v = rc_rd32((r2 + 0x568u)); r1 = _v; }
    r1 = (r3) - (((r1) << 6u));
    rc_wr32((r0 + 0x514u), r1);
    r1 = (r6) + (0x5000u);
    rc_wr32((r0 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r2 + 0x570u)); r1 = _v; }
    r1 = (r12) - (((r1) << 6u));
    rc_wr32((r0 + 0x51Cu), r1);
    r0 = (r9) - (0x1u);
    rc_wr32((r4 + 0x158u), r0);
L_02D596:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D59Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02D5A8;
L_02D5A0:;
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D5BA;
L_02D5A8:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D5B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02D5B4:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x288u), r1);
L_02D5BA:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D5BE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = r0;
    rc_wr32((r4 + 0x66Cu), r6);
    r0 = 0x11B8u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    lr = slide + 0x02D5D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0178FA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x9u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D5E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = 0x2Au; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x38Cu), r6);
    rc_wr32((r4 + 0x410u), r6);
    lr = slide + 0x02D5F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02D60E;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r2 = _v; }
    r3 = (r4) + (0x514u);
    r0 = r5;
    rc_wr32((sp), r3);
    lr = slide + 0x02D60Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039FAA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02D60E:;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x33u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D62C;
    { uint32_t _v = rc_rd32((r4 + 0x294u)); r0 = _v; }
    r1 = 0x1DBCu;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r1)); r2 = _v; }
    r0 = rc_lsl_r((r3), (r0));
    r0 = (r2) & ~(r0);
    rc_wr32((r5 + r1), r0);
L_02D62C:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D635u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D63A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D63A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x2E0u)); r3 = _v; }
    r2 = 0xF000u;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r9 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r3 + 0xA0u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd8((r3)); r3 = _v; }
    r2 = (r2) + (((r3) << 12u));
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02D672;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r2 = (r9) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    lr = slide + 0x02D66Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02D672:;
    { uint32_t _v = rc_rd32((r1 + 0x108u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x33u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D694;
    { uint32_t _v = rc_rd32((r1 + 0x294u)); r1 = _v; }
    r9 = 0x1DBCu;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r1 = rc_lsl_r((r2), (r1));
    r1 = (r3) & ~(r1);
    rc_wr32((r0 + r9), r1);
L_02D694:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D698(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xBu; cpsr = rc_set_nz(cpsr, r3);
    r4 = r1;
    r5 = r0;
    rc_wr32((sp), r6);
    lr = slide + 0x02D6AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x800u;
    rc_wr32((r4 + 0x38Cu), r6);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    r1 = r4;
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0x51Cu), r0);
    r0 = r5;
    lr = slide + 0x02D6D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D6DC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r2 = _v; }
    r2 = (r2) + (0x800u);
    rc_wr32((r1 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r0 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r3 = _v; }
    rc_wr32((r1 + 0x514u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    rc_wr32((r1 + 0x51Cu), r2);
    lr = slide + 0x02D705u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D708(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x14u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02D71Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = r5;
    lr = slide + 0x02D731u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D739u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D741u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D744(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    lr = slide + 0x02D751u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D759u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D761u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D764(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r5 = r0;
    r0 = 0x1284u;
    r4 = r1;
    r1 = 0x2FF4u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r6 = (r5) + (0x480u);
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = r6;
    lr = slide + 0x02D78Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r1 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    rc_wr32((r5 + 0xC9Cu), r0);
    r0 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((r5 + 0xCA0u), r8);
    r1 = r6;
    rc_wr32((r5 + 0xCA4u), r0);
    r0 = (r5) + (0xC9Cu);
    lr = slide + 0x02D7B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC9Cu)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x58Cu), r0);
    r2 = 0x16u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    r3 = r4;
    rc_wr32((r4 + 0x590u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xCA4u)); r0 = _v; }
    rc_wr32((r4 + 0x594u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x22u, 0u);
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x294u), r8); }
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    lr = slide + 0x02D7EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D7F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02D7FA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02D7FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x10u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    r1 = 0x126Au;
    { uint32_t _v = rc_rd8((r5 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r12 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x40u));
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r8 = _v; }
    if (rc_cond(cpsr, 1u)) { r1 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x38Cu), r1); }
    if (rc_cond(cpsr, 1u)) { r1 = 0x800u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x410u), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x22u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D95A;
    { uint32_t _v = rc_rd32((r5 + 0x1C8u)); r2 = _v; }
    r2 = (r2) | (0x2u);
    (void)rc_sub_f(&cpsr, r2, 0xFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D95A;
    r2 = 0x1E0Cu;
    { uint32_t _v = rc_rd32((r5 + r2)); lr = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, lr, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D866;
    (void)rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D898;
    goto L_02D9FC;
L_02D866:;
    r6 = 0x9FBEu;
    r6 = (r6 & 0xFFFFu) | 0x00060000u;
    r6 = (r6) + ((slide + 0x02D872u));
    { uint32_t _v = rc_rd32((r6 + ((r2) << 2u))); r6 = _v; }
    (void)rc_sub_f(&cpsr, lr, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D898;
    r6 = 0x1E10u;
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + r6)); r10 = _v; }
    r6 = (r3) | (((r2) << 3u));
    r3 = 0x9F6Eu;
    r3 = (r3 & 0xFFFFu) | 0x00060000u;
    r3 = (r3) + ((slide + 0x02D892u));
    { uint32_t _v = rc_rd32((r3 + r6)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r10, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D9FC;
L_02D898:;
    { uint32_t _v = rc_rd32((r4 + 0x294u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, lr, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D95A;
    r6 = (r2) + (((r2) << 1u));
    r10 = 0x0u;
    (void)rc_sub_f(&cpsr, lr, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) { r10 = 0x1u; }
    r3 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D902;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D902;
    r2 = 0xAA52u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r2 = (r2) + ((slide + 0x02D8CAu));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r2 = (r2) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x60u)); r6 = _v; }
    rc_wr32((sp + 0x4u), r6);
    { uint32_t _v = rc_rd32((r2 + 0x6Cu)); r6 = _v; }
    rc_wr32((sp + 0x8u), r6);
    { uint32_t _v = rc_rd32((r2 + 0x74u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x68u)); r10 = _v; }
    rc_wr32((sp + 0xCu), r6);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x64u)); r3 = _v; }
    rc_wr32((r4 + 0x514u), r6);
    r6 = (0x0u) - (r10);
    rc_wr32((r4 + 0x518u), r3);
    rc_wr32((r4 + 0x51Cu), r6);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x70u)); r2 = _v; }
    rc_wr32((r4 + 0x58Cu), r6);
    rc_wr32((r4 + 0x590u), r2);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    goto L_02D950;
L_02D902:;
    r2 = 0xAA0Au;
    r6 = (r3) | (0x1u);
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    r2 = (r2) + ((slide + 0x02D912u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r6) << 2u))); r6 = _v; }
    rc_wr32((sp + 0xCu), r6);
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r6 = _v; }
    r2 = (r2) + (((r3) << 2u));
    rc_wr32((sp), r6);
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r6 = _v; }
    rc_wr32((sp + 0x4u), r6);
    { uint32_t _v = rc_rd32((sp)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r3 = _v; }
    rc_wr32((r4 + 0x514u), r6);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r2 = _v; }
    rc_wr32((r4 + 0x518u), r6);
    r6 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    rc_wr32((r4 + 0x51Cu), r6);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((r4 + 0x58Cu), r6);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    rc_wr32((r4 + 0x590u), r6);
L_02D950:;
    r2 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    rc_wr32((r4 + 0x594u), r2);
    rc_wr32((r4 + 0x294u), lr);
L_02D95A:;
    { uint32_t _v = rc_rd8((r0 + 0x13Cu)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x1u));
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0 + 0x138u)); r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r2) & (0x10u)); }
    if (rc_cond(cpsr, 1u)) goto L_02D9AE;
    { uint32_t _v = rc_rd32((r0 + 0x168u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02D9AE;
    { uint32_t _v = rc_rd8((r0 + 0x641u)); r6 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02D9AE;
    r6 = (r9) - (r11);
    r12 = (r12) - (r8);
    r9 = 0x0u;
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r6); r6 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r6)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r12); r6 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    (void)rc_sub_f(&cpsr, r6, 0x51000000u, 0u);
    if (rc_cond(cpsr, 8u)) { r9 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r3 = r9; }
    if (r3 != 0u) goto L_02D9AE;
    { uint32_t _v = rc_rd32((r4 + 0x6B0u)); r3 = _v; }
    if (r3 == 0u) goto L_02DA06;
L_02D9AE:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A4u), r0);
L_02D9B4:;
    r1 = 0x1DB4u;
    { uint32_t _v = rc_rd32((r5 + r1)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_02D9F4;
    r3 = 0x1E14u;
    { uint32_t _v = rc_rd32((r5 + r3)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02D9D2;
    r0 = rc_add_f(&cpsr, r5, r3, 0u);
    r1 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0), r1);
    goto L_02D9F4;
L_02D9D2:;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x3Au, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D9F4;
    r1 = (r1) + (r5);
    r0 = (r0) & ~(0x8u);
    rc_wr32((r1), r0);
    r0 = 0x2120u;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r5 + r0), r1);
    r0 = 0x1E10u;
    rc_wr32((r5 + r0), r1);
L_02D9F4:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02D9FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02D9FC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x10u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02DA06:;
    r3 = 0x1268u;
    r3 = (r3) + (r5);
    { uint32_t _v = rc_rd8((r3 + 0x2u)); r3 = _v; }
    cpsr = rc_set_nz(cpsr, (r3) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_02DA2A;
    { uint32_t _v = rc_rd32((r5 + 0x1C8u)); r0 = _v; }
    r0 = (r0) | (0x2u);
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02D9B4;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02DA29u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A2BE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02D9B4;
L_02DA2A:;
    r2 = (r2) | (0x2u);
    rc_wr32((r0 + 0x138u), r2);
    rc_wr32((r0 + 0x34u), r4);
    (void)rc_sub_f(&cpsr, r1, 0x22u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D9B4;
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D9B4;
    r0 = 0x1284u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02D9B4;
    r0 = 0x1DB4u;
    { uint32_t _v = rc_rd32((r5 + r0)); r1 = _v; }
    r1 = (r1) | (0x8u);
    rc_wr32((r5 + r0), r1);
    r0 = 0x1E0Cu;
    { uint32_t _v = rc_rd32((r5 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02DA6C;
    r0 = 0x2120u;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + r0), r1);
    goto L_02D9B4;
L_02DA6C:;
    r1 = 0x9D82u;
    r0 = (r0) + (r5);
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r2 = _v; }
    r1 = (r1) + ((slide + 0x02DA7Eu));
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1 + ((r2) << 3u))); r6 = _v; }
    r2 = (r3) | (((r2) << 3u));
    rc_wr32((r0), r6);
    r0 = 0x1E10u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    rc_wr32((r5 + r0), r1);
    r0 = 0x1E14u;
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + r0), r1);
    goto L_02D9B4;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DA9A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1Au; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02DAB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = r5;
    lr = slide + 0x02DAC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02DAD2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r0 = _v; }
    r0 = (r0) & ~(0x10u);
    rc_wr32((r4 + 0x66Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DAD2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = r0;
    rc_wr32((r4 + 0x66Cu), r6);
    lr = slide + 0x02DAE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02DB32;
    { uint32_t _v = rc_rd32((r5 + 0xC64u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r3 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r3)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r3 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    (void)rc_sub_f(&cpsr, r1, 0x19u, 0u);
    if (rc_cond(cpsr, 8u)) { r6 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x1u; }
    (void)rc_sub_f(&cpsr, r1, 0x19u, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = r6; }
    if (r3 != 0u) goto L_02DB42;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02DB31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02DB98;
L_02DB32:;
    r0 = 0x11B8u;
    r1 = r4;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    lr = slide + 0x02DB3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0178FA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02DB42:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02DB4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x10000000u, 0u);
    r1 = 0x0u;
    if (rc_cond(cpsr, 8u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x27u, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r0 = r1; }
    if (r0 != 0u) goto L_02DB90;
    { uint32_t _v = rc_rd32((r4 + 0x66Cu)); r0 = _v; }
    r0 = (r0) | (0x20u);
    rc_wr32((r4 + 0x66Cu), r0);
L_02DB90:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02DB99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02DB98:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DB9C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x18u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02DBB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    rc_wr32((r4 + 0x2E0u), r0);
    r0 = r5;
    lr = slide + 0x02DBCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02DBD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DBD0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x2E0u)); r3 = _v; }
    r2 = 0xF000u;
    { uint32_t _v = rc_rd32((r1 + 0x410u)); r9 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r3 + 0xA0u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd8((r3)); r3 = _v; }
    r2 = (r2) + (((r3) << 12u));
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = (r9) + (0x800u); }
    if (rc_cond(cpsr, 11u)) { rc_wr32((r1 + 0x410u), r2); }
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02DC01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DC04(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    rc_wr32((sp + 0x4u), r0);
    r6 = r1;
    { uint32_t _v = rc_rd32((r0 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x3Bu; cpsr = rc_set_nz(cpsr, r2);
    r3 = r6;
    lr = slide + 0x02DC21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x290u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x28Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02DC8C;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r8 = 0x9966u;
    r8 = (r8 & 0xFFFFu) | 0x00060000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r4 = (r1) + (0xC9Cu);
    r8 = (r8) + ((slide + 0x02DC42u));
    r10 = 0x0u;
L_02DC44:;
    r1 = 0x34u; cpsr = rc_set_nz(cpsr, r1);
    r11 = (r6) + (r5);
    r0 = (r0) * (r1) + (r8);
    r3 = r4;
    r0 = (r0) + (((r5) << 2u));
    ctx->vfp.u64[16] = rc_rd64((r0 + 0x4u));
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    rc_wr64((r4), ctx->vfp.u64[16]);
    rc_wr32((r0 + 0xCA4u), r2);
    { uint32_t _v = rc_rd32((r11 + 0x2E0u)); r2 = _v; }
    rc_wr32((sp), r1);
    r1 = r6;
    lr = slide + 0x02DC73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02DCA0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xA4u), r0);
    r1 = 0x34u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r6 + 0x28Cu)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x4u, 0u);
    r10 = (r10) + (0x1u);
    r1 = (r0) * (r1); cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r8 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r10, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02DC44;
L_02DC8C:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    r1 = r6;
    lr = slide + 0x02DC95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02DDF0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DCA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r4 = r0;
    r8 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    r11 = r3;
    r10 = r2;
    rc_wr32((sp), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x3Fu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02DCC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02DCCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r4) + (0xB4u);
    r3 = (r4) + (0x138u);
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02DCDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x2E0u), r10);
    r10 = 0x1u;
    rc_wr8((r5 + 0x364u), r10);
    r0 = 0x1284u;
    rc_wr32((r5 + 0x104u), r8);
    r1 = 0x2FF4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r6 = (r4) + (0x480u);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = r6;
    lr = slide + 0x02DD0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x8u)); r1 = _v; }
    rc_wr32((r4 + 0xCA8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCACu), r0);
    r0 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((r4 + 0xCB0u), r0);
    r0 = (r4) + (0xCA8u);
    r1 = r6;
    lr = slide + 0x02DD2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xCA8u)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r1 = _v; }
    r1 = (r1) + (0x800u);
    rc_wr32((r5 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r4 + 0xCB0u)); r2 = _v; }
    rc_wr32((r5 + 0x51Cu), r2);
    rc_wr32((r5 + 0x520u), r0);
    rc_wr32((r5 + 0x524u), r1);
    rc_wr32((r5 + 0x528u), r2);
    rc_wr32((r5 + 0x544u), r2);
    rc_wr32((r5 + 0x58Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x590u), r1);
    r1 = 0x8u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0x594u), r2);
    rc_wr32((r5 + 0x630u), r0);
    rc_wr32((r5 + 0x654u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x168u), r10);
    rc_wr32((r5 + 0x388u), r0);
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x108u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r5 + 0x64Cu), r0);
    rc_wr32((r5 + 0x2D8u), r1);
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0x124u), r1);
    rc_wr32((r5 + 0x11Cu), r1);
    r1 = 0x1BCu;
    rc_wr32((r5 + 0x4B4u), r0);
    rc_wr32((r5 + 0x4D4u), r1);
    r1 = r5;
    rc_wr32((r5 + 0x494u), r0);
    r0 = r4;
    rc_wr32((r5 + 0x38Cu), r6);
    rc_wr32((r5 + 0x410u), r6);
    lr = slide + 0x02DDB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = ((slide + 0x02DDBCu) + 0x24u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    rc_wr32((r5 + 0x284u), r0);
    r0 = (r5) + (0x288u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = r5;
    rc_wr32((r5 + 0x2C8u), r6);
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r7 = r1; cpsr = rc_set_nz(cpsr, r7);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DDF0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    if (r0 != 0u) goto L_02DE18;
    r0 = 0x1358u;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (r0));
    if (rc_cond(cpsr, 1u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x290u), r0); }
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
L_02DE18:;
    r1 = 0x1284u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    r1 = (r1) | (0x2u);
    (void)rc_sub_f(&cpsr, r1, 0x6u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02DE86;
    r1 = 0x1280u;
    { uint32_t _v = rc_rd32((r5 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02DE86;
    r0 = 0x1358u;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (r0));
    if (rc_cond(cpsr, 1u)) goto L_02DE86;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x290u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02DE86;
    r11 = 0x9746u;
    r8 = (r4) + (0xA4u);
    r11 = (r11 & 0xFFFFu) | 0x00060000u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r11 = (r11) + ((slide + 0x02DE62u));
    r10 = 0x34u;
L_02DE64:;
    { uint32_t _v = rc_rd32((r8 + ((r6) << 2u))); r3 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r2 = 0x3Fu; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x02DE75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r0 = (r0) * (r10);
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02DE64;
L_02DE86:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DE8E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r3 = 0xF000u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    r1 = (r0) | (0x8000000u);
    rc_wr32((r4 + 0x640u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xA0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    r1 = (r3) + (((r1) << 12u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) { r3 = (r2) + (0x800u); }
    rc_wr32((r4 + 0x410u), r3);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (r0) & ~(0x8000000u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x640u), r0); }
    if (rc_cond(cpsr, 10u)) { r0 = (r1) - (0x1u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x2C8u), r0); }
    r1 = r4;
    r0 = r5;
    lr = slide + 0x02DEEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02DEF3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DEF6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r2 = 0xF000u;
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    r0 = (r0) | (0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xA0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    r0 = (r2) + (((r0) << 12u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = (r1) + (0x800u); }
    rc_wr32((r4 + 0x410u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x568u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x288u), r0);
    if (rc_cond(cpsr, 1u)) goto L_02DF76;
    r0 = 0x1Eu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x288u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x654u), r0);
    r0 = r5;
    lr = slide + 0x02DF77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02DF76:;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; } }
    if (rc_cond(cpsr, 10u)) { r1 = (r1) & ~(0x8000000u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x640u), r1); }
    if (rc_cond(cpsr, 10u)) { r0 = (r0) - (0x1u); }
    r1 = r4;
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x2C8u), r0); }
    r0 = r5;
    lr = slide + 0x02DF9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02DFA3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02DFA6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r6 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r1 = _v; }
    r5 = 0xF000u;
    r5 = (r5 & 0xFFFFu) | 0xFFFF0000u;
    r0 = (r1) | (0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xA0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2)); r2 = _v; }
    r2 = (r5) + (((r2) << 12u));
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (r3) + (0x800u); }
    rc_wr32((r4 + 0x410u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r2 = _v; }
    r3 = 0x9822u;
    r3 = (r3 & 0xFFFFu) | 0x00060000u;
    r5 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r4 + 0x28Cu), r5);
    { uint32_t _v = rc_rd32((r4 + 0x294u)); r2 = _v; }
    r3 = (r3) + ((slide + 0x02DFFEu));
    { uint32_t _v = rc_rds8((r3 + r2)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r5, ((r3) << 1u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E026;
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    r3 = (r3) ^ (0x1u);
    rc_wr32((r4 + 0x290u), r3);
    r3 = (r2) + (0x1u);
    rc_wr32((r4 + 0x294u), r3);
    if (rc_cond(cpsr, 10u)) { r2 = 0x0u; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x28Cu), r2); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x294u), r2); }
L_02E026:;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (r1) & ~(0x8000000u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x640u), r0); }
    if (rc_cond(cpsr, 10u)) { r1 = (r2) - (0x1u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x2C8u), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r1 = _v; }
    if (r1 == 0u) goto L_02E04C;
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    goto L_02E05C;
L_02E04C:;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x02E055u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_060418(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x02E05Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02E05C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E060(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r3 = r1;
    { uint32_t _v = rc_rd32((r3 + 0x640u)); r1 = _v; }
    r1 = (r1) & ~(0x8000000u);
    rc_wr32((r3 + 0x640u), r1);
    { uint32_t _v = rc_rd32((r3 + 0x104u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x290u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E096;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r3 + 0x2C8u), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r3 + 0x284u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xA4u)); r0 = _v; }
    lr = slide + 0x02E093u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
L_02E096:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E09A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r6 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r6 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x41u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02E0B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r0 = (r4) + (0x1F0u);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x1E0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x1D0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x1C0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x1B0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x1A0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x190u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x180u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r1 = _v; }
    r0 = 0x950Au;
    r0 = (r0 & 0xFFFFu) | 0x00060000u;
    r0 = (r0) + ((slide + 0x02E106u));
    r2 = (r1) + (((r1) << 5u));
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r1 = _v; }
    r2 = (r0) + (((r2) << 2u));
    r3 = (r3) | (((r1) << 2u));
    { uint32_t _v = rc_rd32((r2 + ((r3) << 2u))); r5 = _v; }
    rc_wr32((r4 + 0x288u), r5);
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E15E;
    r2 = (r2) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r2 = _v; }
    rc_wr32((r4 + 0x180u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x2u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E15E;
    r0 = (r0) + (((r1) << 4u));
    r1 = (r4) + (0x184u);
    r0 = rc_add_f(&cpsr, r0, 0xCu, 0u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_02E13E:;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r3 = _v; }
    r3 = (r3) + (((r3) << 5u));
    r3 = (r0) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r3 + ((r2) << 2u))); r3 = _v; }
    rc_wr32((r1 + ((r2) << 2u)), r3);
    r3 = rc_add_f(&cpsr, r2, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r5 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, r5, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E13E;
L_02E15E:;
    r0 = 0xFFFFFFFFu;
    r1 = r4;
    rc_wr32((r4 + 0x290u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x294u), r0);
    rc_wr32((r4 + 0x2A4u), r0);
    r0 = r6;
    lr = slide + 0x02E179u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E17C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E17C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    { uint32_t _v = rc_rd32((r1 + 0x290u)); lr = _v; }
    (void)rc_sub_f(&cpsr, lr, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02E1D6;
    { uint32_t _v = rc_rd32((r1 + 0x298u)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1 + 0x298u), r3);
    (void)rc_sub_f(&cpsr, r2, 0x13u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E282;
    { uint32_t _v = rc_rd32((r1 + 0x280u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x294u)); r2 = _v; }
    r3 = (r1) + (((r3) << 2u));
    { uint32_t _v = rc_rd32((r3 + 0x180u)); r3 = _v; }
    r6 = 0x9560u;
    r6 = (r6 & 0xFFFFu) | 0x00060000u;
    r6 = (r6) + ((slide + 0x02E1B8u));
    r3 = (r3) + (((r3) << 3u));
    r3 = (r6) + (((r3) << 2u));
    r3 = (r3) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02E244;
    rc_wr32((r1 + 0x2A4u), r3);
    r0 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r1 + 0x294u), r0);
    goto L_02E260;
L_02E1D6:;
    { uint32_t _v = rc_rd32((r1 + 0x288u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E282;
    r8 = 0x951Au;
    r2 = 0x1B3Cu;
    r8 = (r8 & 0xFFFFu) | 0x00060000u;
    r9 = (r0) + (r2);
    r2 = 0x1358u;
    r12 = (r0) + (r2);
    r2 = (r1) + (0x180u);
    r8 = (r8) + ((slide + 0x02E1FEu));
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02E1FE:;
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r5, 0x5u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_02E21C;
    r4 = (r5) + (((r5) << 3u));
    { uint32_t _v = rc_rd32((r12)); r6 = _v; }
    r4 = (r8) + (((r4) << 2u));
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r4 = _v; }
    cpsr = rc_set_nz(cpsr, (r4) & (r6));
    if (rc_cond(cpsr, 1u)) goto L_02E268;
L_02E21C:;
    (void)rc_sub_f(&cpsr, lr, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E23C;
    (void)rc_sub_f(&cpsr, r5, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r5, 0x2u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02E23C;
    r5 = (r5) + (((r5) << 3u));
    { uint32_t _v = rc_rd32((r9)); r4 = _v; }
    r5 = (r8) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02E26C;
L_02E23C:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E1FE;
    goto L_02E282;
L_02E244:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    (void)rc_sub_f(&cpsr, lr, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r2 = 0x1358u; }
    if (rc_cond(cpsr, 0u)) { r3 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + r2), r3); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr64((r1 + 0x290u), ctx->vfp.u64[16]);
    rc_wr32((r1 + 0x2A4u), r0);
L_02E260:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1 + 0x298u), r0);
    goto L_02E282;
L_02E268:;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    goto L_02E26E;
L_02E26C:;
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
L_02E26E:;
    rc_wr32((r1 + 0x290u), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x294u), r2);
    r2 = 0x14u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1 + 0x298u), r2);
    rc_wr32((r1 + 0x280u), r0);
L_02E282:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E28A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x2Cu)); r0 = _v; }
    if (r0 == 0u) goto L_02E2B2;
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_add_f(&cpsr, r1, 0x14u, 0u);
L_02E2A8:;
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr8(r1, r3); r1 += 0x24u;
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E2A8;
L_02E2B2:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02E2BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E2F6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_02E2E6;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x38Cu), r0);
    r2 = 0x43u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x410u), r0);
    r3 = r4;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    lr = slide + 0x02E2D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r0 = r5;
    r1 = r4;
    rc_wr64((r4 + 0x28Cu), ctx->vfp.u64[16]);
    lr = slide + 0x02E2E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E33C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02E2F2;
L_02E2E6:;
    r0 = r5;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x44u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02E2F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618E0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02E2F2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E2F6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E316;
    r2 = 0x125Cu;
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02E338;
    if (r2 != 0u) goto L_02E316;
    r2 = 0x126Au;
    { uint32_t _v = rc_rd8((r0 + r2)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 0u)) goto L_02E338;
L_02E316:;
    { uint32_t _v = rc_rd32((r1 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x290u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E338;
    { uint32_t _v = rc_rd32((r1 + 0x288u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2A4u)); r2 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_lsl_r((r0), (r1));
    cpsr = rc_set_nz(cpsr, (r1) & (r2));
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    goto L_02E33A;
L_02E338:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02E33A:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E33C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x364u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x77u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E36A;
    (void)rc_sub_f(&cpsr, r0, 0x13u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E37A;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r1 = _v; }
    r1 = (r1) + (0x800u);
    rc_wr32((r4 + 0x410u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0xAu, 0u);
    goto L_02E388;
L_02E36A:;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x44u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02E379u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02E392;
L_02E37A:;
    (void)rc_sub_f(&cpsr, r0, 0x17u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E3BA;
    r1 = 0xA000u;
    rc_wr32((r4 + 0x410u), r1);
    r1 = 0x64u; cpsr = rc_set_nz(cpsr, r1);
L_02E388:;
    rc_wr32((r4 + 0x290u), r1);
L_02E38C:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x28Cu), r0);
L_02E392:;
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    r1 = r4;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x02E39Cu) + 0x60u));
    ctx->vfp.u[2] = r0;
    r0 = (r4) + (0x6ACu);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.s[0] = (ctx->vfp.s[2] / ctx->vfp.s[0]);
    rc_wr32((r0), ctx->vfp.u[0]);
    r0 = r5;
    lr = slide + 0x02E3B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02E3BA:;
    (void)rc_sub_f(&cpsr, r0, 0x57u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E3C8;
    r1 = 0xB000u;
    rc_wr32((r4 + 0x410u), r1);
    goto L_02E38C;
L_02E3C8:;
    (void)rc_sub_f(&cpsr, r0, 0x5Du, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E3D6;
    r1 = 0xC000u;
    rc_wr32((r4 + 0x410u), r1);
    goto L_02E38C;
L_02E3D6:;
    (void)rc_sub_f(&cpsr, r0, 0x5Fu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E3E4;
    r1 = 0xD000u;
    rc_wr32((r4 + 0x410u), r1);
    goto L_02E38C;
L_02E3E4:;
    (void)rc_sub_f(&cpsr, r0, 0x6Du, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02E3F2;
    r1 = 0xE000u;
    rc_wr32((r4 + 0x410u), r1);
    goto L_02E38C;
L_02E3F2:;
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x14u, 0u);
    goto L_02E388;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_add_f(&cpsr, r0, r1, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E400(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = r0;
    rc_wr8((r4 + 0x364u), r6);
    lr = slide + 0x02E413u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E2F6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E43C;
    rc_wr32((r4 + 0x38Cu), r6);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x410u), r6);
    r2 = 0x43u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r3 = r4;
    lr = slide + 0x02E42Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    rc_wr32((r4 + 0x28Cu), r6);
    rc_wr32((r4 + 0x6ACu), r6);
    lr = slide + 0x02E43Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E33C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02E43C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E440(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x40u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r5 = r0;
    r0 = 0x9E6Eu;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r8 = r1;
    r0 = (r0) + ((slide + 0x02E466u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x3Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02E473u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = r5;
    lr = slide + 0x02E47Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = (sp) + (0x10u);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r10 = r0;
    r0 = 0x9356u;
    r1 = r11;
    r0 = (r0 & 0xFFFFu) | 0x00060000u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r1 = _a + 16u; }
    r2 = 0x2000u;
    r0 = (r0) + ((slide + 0x02E49Au));
    r6 = (r10) & (0x3u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r2 = (r2 & 0xFFFFu) | 0xFFF40000u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r3 = r8;
    rc_wr32((sp + 0x30u), r4);
    rc_wr32((sp + 0x1Cu), r2);
    rc_wr32((r1), r2);
    r1 = 0xBE000u;
    rc_wr32((sp + 0x28u), r1);
    r2 = 0x46u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x34u), r1);
    r1 = 0x2204u;
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r0 = _v; }
    rc_wr32((r5 + r1), r0);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    lr = slide + 0x02E4CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02E4D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x568u), r0);
    rc_wr32((r8 + 0x56Cu), r4);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02E4EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02E4FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x580u), r0);
    rc_wr32((r8 + 0x584u), r4);
    { uint32_t _v = rc_rd32((r8 + 0x654u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02E511u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x588u), r0);
    r0 = 0x800u;
    r0 = (r0) + (((r6) << 10u));
    rc_wr32((r8 + 0x38Cu), r4);
    rc_wr32((r8 + 0x410u), r4);
    r4 = (r10) & (0x1u);
    r10 = (r11) | (0x4u);
    r6 = (r5) + (0xC9Cu);
    r11 = 0x0u;
    rc_wr32((sp + 0xCu), r0);
L_02E536:;
    (void)rc_sub_f(&cpsr, r11, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r11, 0x1u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02E544;
    if (r4 != 0u) goto L_02E57A;
L_02E544:;
    if (r4 != 0u) goto L_02E54E;
    r0 = (r11) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02E57A;
L_02E54E:;
    { uint32_t _v = rc_rd32((r10 - 0x4u)); r1 = _v; }
    r3 = r6;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    rc_wr32((r5 + 0xC9Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + 0xCA0u), r1);
    r1 = r8;
    rc_wr32((r5 + 0xCA4u), r0);
    r0 = (r8) + (((r11) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x2E4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x02E57Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E62A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02E57A:;
    r11 = (r11) + (0x1u);
    r10 = (r10) + (0x8u);
    (void)rc_sub_f(&cpsr, r11, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E536;
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u;
    r0 = 0x220Cu;
    r10 = (r5) + (r0);
    r4 = 0x800u;
    r11 = 0x0u;
L_02E59C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r11, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02E5BE;
    (void)rc_sub_f(&cpsr, r11, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E5C8;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x2u; }
    goto L_02E5C8;
L_02E5BE:;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x3u; }
L_02E5C8:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr64((r6), ctx->vfp.u64[8]);
    rc_wr32((r5 + 0xCA4u), r1);
    r1 = (r8) + (((r11) << 2u));
    r3 = r6;
    { uint32_t _v = rc_rd32((r1 + 0x2F8u)); r2 = _v; }
    r1 = r8;
    rc_wr32((sp + 0x4u), r0);
    r0 = r5;
    rc_wr32((sp), r4);
    lr = slide + 0x02E5E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02E6E4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = (r11) + (0x1u);
    r4 = (r4) - (0x555u);
    (void)rc_sub_f(&cpsr, r11, 0x3u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E59C;
    r0 = r5;
    r1 = r8;
    lr = slide + 0x02E5FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    r1 = 0x9CC8u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x02E60Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x20u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x02E62Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E62A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r4 = r0;
    r8 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    r6 = r3;
    r10 = r2;
    rc_wr32((sp), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x47u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r11 = 0x0u;
    lr = slide + 0x02E653u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02E65Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r4) + (0xB4u);
    r3 = (r4) + (0x138u);
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02E66Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x2E0u), r10);
    rc_wr8((r5 + 0x364u), r0);
    rc_wr32((r5 + 0x104u), r8);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    rc_wr32((r5 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    r1 = (r1) + (0x800u);
    rc_wr32((r5 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r2 = _v; }
    r2 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    rc_wr32((r5 + 0x51Cu), r2);
    rc_wr32((r5 + 0x520u), r0);
    r0 = (r3) + (0x800u);
    rc_wr32((r5 + 0x524u), r1);
    r1 = r5;
    rc_wr32((r5 + 0x528u), r2);
    rc_wr32((r5 + 0x544u), r2);
    rc_wr32((r5 + 0x630u), r3);
    rc_wr32((r5 + 0x654u), r0);
    r0 = 0x37u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x108u), r0);
    rc_wr32((r5 + 0x38Cu), r11);
    rc_wr32((r5 + 0x410u), r11);
    { uint32_t _v = rc_rd32((r5 + 0x66Cu)); r0 = _v; }
    r0 = (r0) & ~(0x10u);
    rc_wr32((r5 + 0x66Cu), r0);
    r0 = r4;
    lr = slide + 0x02E6D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x2E0u)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x02E6DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011164(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E6E4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r4 = r0;
    r8 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    r6 = r3;
    r10 = r2;
    rc_wr32((sp), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x48u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r11 = 0x0u;
    lr = slide + 0x02E70Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = r4;
    lr = slide + 0x02E715u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r4) + (0xB4u);
    r3 = (r4) + (0x138u);
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02E725u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x2E0u), r10);
    rc_wr8((r5 + 0x364u), r0);
    rc_wr32((r5 + 0x104u), r8);
    { uint32_t _v = rc_rd32((r6)); r1 = _v; }
    rc_wr32((r5 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r0 = _v; }
    r2 = (r0) + (0x800u);
    rc_wr32((r5 + 0x518u), r2);
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    r3 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    rc_wr32((r5 + 0x51Cu), r3);
    rc_wr32((r5 + 0x520u), r1);
    r1 = 0x37u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    rc_wr32((r5 + 0x524u), r2);
    rc_wr32((r5 + 0x528u), r3);
    rc_wr32((r5 + 0x544u), r3);
    rc_wr32((r5 + 0x630u), r6);
    rc_wr32((r5 + 0x654u), r6);
    rc_wr32((r5 + 0x108u), r1);
    rc_wr32((r5 + 0x38Cu), r11);
    rc_wr32((r5 + 0x284u), r0);
    if (rc_cond(cpsr, 8u)) goto L_02E7AE;
    switch (r0) { case 0u: goto L_02E780; case 1u: goto L_02E788; case 2u: goto L_02E794; case 3u: goto L_02E7A0; default: break; }
L_02E780:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x410u), r0);
    goto L_02E7AE;
L_02E788:;
    r0 = 0x1000u;
    rc_wr32((r5 + 0x410u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02E7AA;
L_02E794:;
    r0 = 0x7000u;
    rc_wr32((r5 + 0x410u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02E7AA;
L_02E7A0:;
    r0 = 0xD000u;
    rc_wr32((r5 + 0x410u), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
L_02E7AA:;
    rc_wr32((r5 + 0x2A4u), r0);
L_02E7AE:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02E7B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E7C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02E7C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E7CC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    lr = slide + 0x02E7D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E7D8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E864;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x641u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02E864;
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r1 = _v; }
    r2 = (r12) - (r2);
    { uint32_t _v = rc_rd32((r4 + 0x568u)); lr = _v; }
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    r3 = ~(0xAu);
    { uint32_t _v = rc_rd32((r4 + 0x570u)); r9 = _v; }
    r2 = (lr) * (r3) + (r2);
    r1 = (r9) * (r3) + (r1);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r2)) + (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r2, 0xC4000000u, 0u);
    if (rc_cond(cpsr, 8u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r3 = r1; }
    if (r3 != 0u) goto L_02E864;
    r1 = 0x9ADAu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r5 + 0x78u)); r2 = _v; }
    r1 = (r1) + ((slide + 0x02E84Au));
    r2 = (r2) | (0x2000000u);
    rc_wr32((r5 + 0x78u), r2);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02E864;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02E861u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A338(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
L_02E864:;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02E8AC;
    switch (r0) { case 0u: goto L_02E870; case 1u: goto L_02E874; case 2u: goto L_02E884; case 3u: goto L_02E894; default: break; }
L_02E870:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02E8A8;
L_02E874:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x6000u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E89E;
    r0 = 0x1000u;
    goto L_02E8A8;
L_02E884:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xC000u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E89E;
    r0 = 0x7000u;
    goto L_02E8A8;
L_02E894:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x12000u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02E8A4;
L_02E89E:;
    r0 = (r0) + (0x800u);
    goto L_02E8A8;
L_02E8A4:;
    r0 = 0xD000u;
L_02E8A8:;
    rc_wr32((r4 + 0x410u), r0);
L_02E8AC:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02E8B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E8B8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    { uint32_t _v = rc_rd32((r0 + 0xA4u)); r0 = _v; }
    r4 = r1;
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x50u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02E8CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x284u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E8D8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x1358u;
    r5 = r1;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E90C;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02E986;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
L_02E8F8:;
    r3 = rc_lsl_r((r2), (r0));
    cpsr = rc_set_nz(cpsr, (r1) & (r3));
    if (rc_cond(cpsr, 1u)) goto L_02E92A;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0xCu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E8F8;
    r0 = 0xFFFFFFFFu;
    goto L_02E92E;
L_02E90C:;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02E99A;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r5 + 0x284u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r5 + 0x364u), r0);
    r0 = 0x11B8u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x02E929u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0178D0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02E99A;
L_02E92A:;
    rc_wr32((r5 + 0x284u), r0);
L_02E92E:;
    r1 = 0x99E6u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x02E93Au));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r5 + 0x364u), r1);
    r1 = r5;
    { uint32_t _v = rc_rd32((r6 + ((r0) << 3u))); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r5 + 0x630u), r0);
    r0 = r4;
    lr = slide + 0x02E955u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x630u)); r2 = _v; }
    r1 = (r5) + (0x514u);
    { uint32_t _v = rc_rd32((r5 + 0x2E0u)); r0 = _v; }
    lr = slide + 0x02E965u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011736(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x11B8u;
    r1 = r5;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x02E971u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01792E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r0 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r1 = 0x2124u;
    { uint32_t _v = rc_rd32((r4 + r1)); r3 = _v; }
    r0 = (r2) | (((r0) << 3u));
    { uint32_t _v = rc_rd32((r6 + r0)); r0 = _v; }
    r0 = (r0) | (r3); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + r1), r0);
L_02E986:;
    r0 = 0x1DB5u;
    { uint32_t _v = rc_rd8((r4 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_02E99A;
    r0 = 0x2124u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
L_02E99A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E99E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x1C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xCu, 0u);
    r0 = 0x0u;
    if (rc_cond(cpsr, 12u)) { r0 = 0x1u; }
    rc_wr8((r1 + 0x364u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02E9C0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + 0xC5Cu)); r0 = _v; }
    r9 = (r5) + (0x4B0u);
    r2 = (r5) + (0x4A0u);
    r3 = (r5) + (0x490u);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r4 + 0x514u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r1 = _v; }
    rc_wr32((r4 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0x51Cu), r0);
    r0 = 0x1280u;
    { uint32_t _v = rc_rd32((r5 + r0)); r1 = _v; }
    r0 = (r5) + (0x480u);
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02EA0E;
    r1 = ((slide + 0x02EA00u) + 0xE0u);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EA08u) + 0xE8u);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EA0Cu) + 0xF4u);
    goto L_02EA1C;
L_02EA0E:;
    r1 = ((slide + 0x02EA10u) + 0x90u);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EA18u) + 0x98u);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EA1Cu) + 0xA4u);
L_02EA1C:;
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EA24u) + 0xACu);
    { uint32_t _a = r1; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r1 = (r5) + (0x240u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    { uint32_t _a = r9; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    lr = slide + 0x02EA3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A434(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x480u)); r0 = _v; }
    r1 = r4;
    rc_wr32((r4 + 0x580u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x484u)); r0 = _v; }
    rc_wr32((r4 + 0x584u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x488u)); r0 = _v; }
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x490u)); r0 = _v; }
    rc_wr32((r4 + 0x574u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x494u)); r0 = _v; }
    rc_wr32((r4 + 0x578u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x498u)); r0 = _v; }
    rc_wr32((r4 + 0x57Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4A0u)); r0 = _v; }
    rc_wr32((r4 + 0x568u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4A4u)); r0 = _v; }
    rc_wr32((r4 + 0x56Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x4A8u)); r0 = _v; }
    rc_wr32((r4 + 0x570u), r0);
    r0 = r5;
    lr = slide + 0x02EA8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    rc_wr16((r0), r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r0), r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r0 + r0), r0);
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
    goto L_02EAE4;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
L_02EAE4:;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    goto L_02EAF8;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
L_02EAF8:;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    goto L_02EB0C;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
L_02EB0C:;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02EB10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r8 = 0x0u;
    (void)rc_sub_f(&cpsr, r0, 0xB000u, 0u);
    if (rc_cond(cpsr, 11u)) { r1 = (r0) + (0x800u); }
    rc_wr32((r4 + 0x410u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EB41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r8);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EB55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02EB65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r8);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02EB79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r6 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02EB8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x580u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r6 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02EBA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    rc_wr32((r4 + 0x578u), r0);
    { uint32_t _v = rc_rd8((r5 + 0x79u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_02EBD2;
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r0 = _v; }
    r1 = 0x1D4Cu;
    r0 = (r5) + (((r0) << 2u));
    rc_wr32((r0 + r1), r8);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02EC04;
L_02EBD2:;
    r0 = 0x1D44u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02EBFA;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x410u), r0);
    r2 = 0x2Eu; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    r3 = r4;
    rc_wr32((r4 + 0x2E0u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    lr = slide + 0x02EBFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02EBFA:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02EC03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02EC04:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02EC0A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r1;
    r4 = r0;
    { uint32_t _v = rc_rd32((r5 + 0x2E0u)); r1 = _v; }
    r2 = 0xE000u;
    { uint32_t _v = rc_rd32((r5 + 0x410u)); r0 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r1 + 0xA0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    r1 = (r2) + (((r1) << 12u));
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02EC40;
    r0 = 0x1D44u;
    r1 = ~(0x1u);
    rc_wr32((r4 + r0), r1);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02EC40:;
    r0 = (r0) + (0x800u);
    rc_wr32((r5 + 0x410u), r0);
    r0 &= 0xFFFFF000u;
    (void)rc_sub_f(&cpsr, r0, 0xC000u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02EC64;
    r0 = 0x1D48u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r5, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r4; }
    if (rc_cond(cpsr, 0u)) { r1 = 0x20u; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x02EC65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_02EC64:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x02EC6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02EC70(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r0, 0xB000u, 0u);
    if (rc_cond(cpsr, 11u)) { r1 = (r0) + (0x800u); }
    rc_wr32((r4 + 0x410u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EC9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02ECAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02ECBFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02ECD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r6 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02ECE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x580u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r6 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02ECFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x588u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    rc_wr32((r4 + 0x578u), r0);
    r0 = 0x1358u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (r0));
    if (rc_cond(cpsr, 0u)) goto L_02ED58;
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r0 = _v; }
    r1 = 0x1D7Cu;
    r2 = 0xFFFFFFFFu;
    r0 = (r5) + (((r0) << 2u));
    rc_wr32((r0 + r1), r2);
    { uint32_t _v = rc_rd32((r4 + 0x34u)); r0 = _v; }
    if (r0 == 0u) goto L_02ED64;
    r0 = 0x1D48u;
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + r0), r4);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    rc_wr32((r4 + 0x2E0u), r0);
    r0 = r5;
    lr = slide + 0x02ED4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C7B8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x30u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02ED59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02ED58:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02ED61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02ED64:;
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r0 = _v; }
    r1 = 0x1D6Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r5) + (((r0) << 2u));
    rc_wr32((r0 + r1), r2);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02ED78(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    r2 = 0xF000u;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r1 + 0xA0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    r1 = (r2) + (((r1) << 12u));
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02EDD0;
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    r0 &= 0xFFFFF000u;
    (void)rc_sub_f(&cpsr, r0, 0xC000u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02EDC4;
    r0 = 0x1D48u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r5; }
    if (rc_cond(cpsr, 0u)) { r1 = 0x20u; }
    if (rc_cond(cpsr, 0u)) { lr = slide + 0x02EDC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B668(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_02EDC4:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02EDCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02EDD0:;
    r0 = 0x1D44u;
    r1 = ~(0x1u);
    rc_wr32((r5 + r0), r1);
    r1 = 0x1D7Cu;
    r2 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r0 = _v; }
    r0 = (r5) + (((r0) << 2u));
    rc_wr32((r0 + r1), r2);
    r1 = 0x1D6Cu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x298u)); r0 = _v; }
    r0 = (r5) + (((r0) << 2u));
    rc_wr32((r0 + r1), r2);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02EE00(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02EE90;
    r6 = 0x2u; cpsr = rc_set_nz(cpsr, r6);
    switch (r0) { case 0u: goto L_02EE6A; case 1u: goto L_02EE80; case 2u: goto L_02EE34; case 3u: goto L_02EE56; case 4u: goto L_02EE1E; case 5u: goto L_02EE1E; case 6u: goto L_02EEE2; case 7u: goto L_02EE16; default: break; }
L_02EE16:;
    r5 = rc_add_f(&cpsr, r5, 0x2Au, 0u);
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r4 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r4);
    r6 = (r4) << 1u; cpsr = rc_set_nz(cpsr, r6);
L_02EE1E:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    (void)rc_sub_f(&cpsr, r0, 0x14000u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = 0x0u; }
    rc_wr32((r4 + 0x410u), r0);
    goto L_02EE90;
L_02EE34:;
    { uint32_t _v = rc_rd32((r4 + 0x410u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x410u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x15000u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02EE90;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    r1 = ~(0x1u);
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x1D44u;
    rc_wr32((r5 + r0), r1);
L_02EE56:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x38Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x288u), r0);
    goto L_02EE90;
L_02EE6A:;
    r0 = 0x1D44u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x288u), r0); }
    goto L_02EEE2;
L_02EE80:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x38Cu), r0);
    rc_wr32((r4 + 0x410u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x288u), r0);
L_02EE90:;
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EE9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r4 + 0x568u), r0);
    rc_wr32((r4 + 0x56Cu), r6);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EEB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x570u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02EEC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x580u), r0);
    rc_wr32((r4 + 0x584u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0x800u);
    lr = slide + 0x02EED7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x588u), r0);
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02EEE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02EEE2:;
    r0 = r6;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02EEE6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    (void)rc_add_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02EF32;
    (void)rc_add_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_add_f(&cpsr, r0, 0xEu, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_02EF60;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x02EF0Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03FD40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1DB4u;
    r6 = rc_add_f(&cpsr, r5, r1, 0u);
    (void)rc_add_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02EF22;
    { uint32_t _v = rc_rd8((r6)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02EF60;
L_02EF22:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02EF2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A338(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r0 = (r0) & ~(0x4u);
    goto L_02EF5E;
L_02EF32:;
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x02EF3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03FD40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1DB4u;
    r6 = rc_add_f(&cpsr, r5, r1, 0u);
    (void)rc_add_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02EF50;
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02EF60;
L_02EF50:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02EF59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A338(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
L_02EF5E:;
    rc_wr32((r6), r0);
L_02EF60:;
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    if (r0 == 0u) goto L_02EF6E;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02EF6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02EF6E:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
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

void fn_02EF80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EF95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (((r0) << 3u)) - (r0);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x55Cu), r0);
    r0 = 0x4800u;
    rc_wr32((r4 + 0x560u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02EFB3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ((slide + 0x02EFB4u) + 0x7Cu);
    r0 = (((r0) << 3u)) - (r0);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EFC0u) + 0x80u);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EFC8u) + 0x88u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = ((slide + 0x02EFD0u) + 0x90u);
    { uint32_t _a = r1; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r1 = (r5) + (0x480u);
    rc_wr32((r4 + 0x564u), r0);
    r0 = r1;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r5) + (0x4A0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r5) + (0x4B0u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    lr = slide + 0x02EFFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x7u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    r0 = (r0) + (0x5000u);
    rc_wr32((r4 + 0x518u), r0);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    lr = slide + 0x02F019u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02F021u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_065DEA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = rc_add_f(&cpsr, r0, 0x0u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = rc_add_f(&cpsr, r0, 0x0u, 0u);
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
    r0 = rc_add_f(&cpsr, r0, 0x0u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02F070(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x10u);
    r5 = r0;
    r0 = 0x1DACu;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    rc_wr32((r1 + 0x2A4u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r0 = _v; }
    rc_wr32((sp + 0xCu), r1);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F15C;
    r0 = 0x2FF4u;
    r11 = (r5) + (0x480u);
    r0 = (r0) + (r5);
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x1284u;
    r8 = 0xE3u;
    r0 = (r0) + (r5);
    rc_wr32((sp + 0x4u), r0);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r10 = (r0) + (0x38Cu);
    r0 = (r5) + (0xCA8u);
    rc_wr32((sp), r0);
L_02F0B4:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = r11;
    lr = slide + 0x02F0CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFE74u;
    { uint32_t _v = rc_rd32((r10 + 0x128u)); r1 = _v; }
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    rc_wr32((r5 + 0xCA8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0xCACu), r0);
    r0 = rc_sub_f(&cpsr, 0x0u, r1, 0u);
    rc_wr32((r5 + 0xCB0u), r0);
    r1 = r11;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    lr = slide + 0x02F0F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A1C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0xC58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCA8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x108u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r6 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    { uint32_t _v = rc_rd32((r5 + 0xCB0u)); r9 = _v; }
    r6 = rc_sub_f(&cpsr, r4, r6, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r5 + 0xC9Cu), r1);
    r0 = (r9) - (r0);
    rc_wr32((r5 + 0xCA0u), r6);
    { int64_t _p = ((int64_t)(((uint64_t)r2 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r6); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r5 + 0xCA4u), r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { int64_t _p = ((int64_t)(((uint64_t)r2 << 32) | r3)) + (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r0); r3 = (uint32_t)_p; r2 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r2) << 20u));
    rc_wr32((r10), r0);
    r0 = 0xFD18u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r10 + r0), r1);
    r0 = (r8) - (0xE2u);
    r10 = (r10) + (0x4u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r8 = (r8) + (0x1u);
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F0B4;
L_02F15C:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r2 = 0x54u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02F16Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02F175u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02F17E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x10u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02F17E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r2 = 0x1DACu;
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x2A4u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r1);
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02F1A6;
    r2 = rc_sub_f(&cpsr, r2, r0, 0u);
    rc_wr32((r1 + 0x28Cu), r2);
    rc_wr32((r1 + 0x2A4u), r0);
    goto L_02F1AA;
L_02F1A6:;
    { uint32_t _v = rc_rd32((r1 + 0x28Cu)); r2 = _v; }
L_02F1AA:;
    r12 = (r1) + (0x28Cu);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F2B4;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r5 = (r1) + (0x38Cu);
    { uint32_t _v = rc_rd32((r1 + 0x290u)); r0 = _v; }
    r8 = 0x0u;
    r3 = (r3) + (0xC9Cu);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_02F1CA:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F298;
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r9 = _v; }
    r10 = 0x0u;
    rc_wr32((sp + 0x8u), r3);
L_02F1D8:;
    (void)rc_sub_f(&cpsr, r9, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r12)); r2 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r2, r8, 0u); }
    if (rc_cond(cpsr, 13u)) goto L_02F28A;
    r11 = (r1) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((r11 + 0x38Cu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F28A;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02F212;
L_02F1FA:;
    (void)rc_sub_f(&cpsr, r10, r4, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02F20C;
    { uint32_t _v = rc_rd32((r5 + ((r4) << 2u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F20C;
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 12u)) { r6 = (r6) + (0x1u); }
L_02F20C:;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F1FA;
L_02F212:;
    r4 = r12;
    r1 = (r2) - (r8);
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02F286;
    r0 = (r11) + (0x38Cu);
    r6 = 0xFFFFFFFFu;
    rc_wr32((r0), r6);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x4B4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x494u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x200u)); r2 = _v; }
    rc_wr32((r0 + 0xC9Cu), r2);
    rc_wr32((r0 + 0xCA0u), r1);
    rc_wr32((r0 + 0xCA4u), r3);
    { uint32_t _v = rc_rd32((r11 + 0x410u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x4D4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x180u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r2);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    rc_wr32((sp), r6);
    lr = slide + 0x02F257u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078730(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r8 = (r8) + (0x1u);
    { uint32_t _v = rc_rd32((r1 + 0x294u)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + 0x10Cu), r2);
    rc_wr32((r11 + 0xA4u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x294u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r1 + 0x294u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r0 = _v; }
    r9 = (r0) - (0x1u);
    rc_wr32((r1 + 0x284u), r9);
    { uint32_t _v = rc_rd32((r1 + 0x290u)); r0 = _v; }
    goto L_02F288;
L_02F286:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
L_02F288:;
    r12 = r4;
L_02F28A:;
    r10 = (r10) + (0x1u);
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F1D8;
    { uint32_t _v = rc_rd32((r12)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r3 = _v; }
L_02F298:;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F1CA;
    r0 = (r2) - (r8);
    rc_wr32((r1 + 0x28Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = 0x2u; }
    goto L_02F2B6;
L_02F2B4:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02F2B6:;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02F2BE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r0 = 0x1DACu;
    r4 = r1;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    rc_wr32((r4 + 0x2A4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02F2F4;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_02F2DE:;
    r3 = (r4) + (((r2) << 2u));
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r3 + 0x38Cu), r1);
    rc_wr32((r3 + 0xA4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F2DE;
L_02F2F4:;
    { uint32_t _v = rc_rd32((r5 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x56u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x02F303u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02F30Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02F30E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02F30E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x18u);
    r2 = 0x1DACu;
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x2A4u)); r2 = _v; }
    rc_wr32((sp + 0x14u), r1);
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02F336;
    r2 = rc_sub_f(&cpsr, r2, r0, 0u);
    rc_wr32((r1 + 0x28Cu), r2);
    rc_wr32((r1 + 0x2A4u), r0);
    goto L_02F33A;
L_02F336:;
    { uint32_t _v = rc_rd32((r1 + 0x28Cu)); r2 = _v; }
L_02F33A:;
    r12 = (r1) + (0x28Cu);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F45C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r8 = (r1) + (0x38Cu);
    { uint32_t _v = rc_rd32((r1 + 0x290u)); r0 = _v; }
    lr = 0x0u;
    r3 = (r3) + (0xC9Cu);
    rc_wr32((sp + 0xCu), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_02F35A:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F43E;
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r9 = _v; }
    r11 = 0x0u;
    rc_wr32((sp + 0x8u), r3);
L_02F368:;
    (void)rc_sub_f(&cpsr, r9, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r12)); r2 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r2, lr, 0u); }
    if (rc_cond(cpsr, 13u)) goto L_02F430;
    r10 = (r1) + (((r11) << 2u));
    { uint32_t _v = rc_rd32((r10 + 0x38Cu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F430;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02F3A2;
L_02F38A:;
    (void)rc_sub_f(&cpsr, r11, r4, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02F39C;
    { uint32_t _v = rc_rd32((r8 + ((r4) << 2u))); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F39C;
    (void)rc_sub_f(&cpsr, r3, r5, 0u);
    if (rc_cond(cpsr, 12u)) { r6 = (r6) + (0x1u); }
L_02F39C:;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F38A;
L_02F3A2:;
    r4 = r12;
    r2 = (r2) - (lr);
    (void)rc_sub_f(&cpsr, r6, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02F42C;
    r0 = (r10) + (0x38Cu);
    r5 = 0xFFFFFFFFu;
    r1 = 0x2AA0u;
    r2 = 0x2A40u;
    rc_wr32((r0), r5);
    r3 = 0x29E0u;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r6 = (r0) + (((r11) << 2u));
    { uint32_t _v = rc_rd32((r6 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + r3)); r3 = _v; }
    rc_wr32((r0 + 0xC9Cu), r3);
    rc_wr32((r0 + 0xCA0u), r2);
    r2 = 0x29B0u;
    rc_wr32((r0 + 0xCA4u), r1);
    r1 = 0x2B00u;
    { uint32_t _v = rc_rd32((r6 + r1)); r3 = _v; }
    r1 = (r0) + (((r11) << 1u));
    { uint32_t _v = rc_rds16((r1 + r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x410u)); r2 = _v; }
    rc_wr32((sp + 0x4u), r2);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    rc_wr32((sp), r5);
    r5 = lr;
    lr = slide + 0x02F3FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078730(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    lr = r5;
    lr = (lr) + (0x1u);
    { uint32_t _v = rc_rd32((r1 + 0x294u)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r0 + 0x10Cu), r2);
    rc_wr32((r10 + 0xA4u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x294u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r1 + 0x294u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r0 = _v; }
    r9 = (r0) - (0x1u);
    rc_wr32((r1 + 0x284u), r9);
    { uint32_t _v = rc_rd32((r1 + 0x290u)); r0 = _v; }
    goto L_02F42E;
L_02F42C:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
L_02F42E:;
    r12 = r4;
L_02F430:;
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F368;
    { uint32_t _v = rc_rd32((r12)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r3 = _v; }
L_02F43E:;
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F35A;
    r0 = (r2) - (lr);
    rc_wr32((r1 + 0x28Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x284u)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = 0x2u; }
    goto L_02F45E;
L_02F45C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02F45E:;
    sp = (sp) + (0x18u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02F468(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r6 = r1;
    r5 = r2;
    { uint32_t _v = rc_rd32((r6 + 0x648u)); r1 = _v; }
    r8 = r0;
    { uint32_t _v = rc_rd32((r5 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x17u, 0u);
    if (rc_cond(cpsr, 13u)) { r2 = (r1) + (0x1u); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r6 + 0x648u), r2); }
    if (rc_cond(cpsr, 13u)) { r1 = (r6) + (((r1) << 2u)); }
    if (rc_cond(cpsr, 13u)) { rc_wr32((r1 + 0x44u), r5); }
    { uint32_t _v = rc_rd32((r6 + 0x18u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r1 = r2;
    if (rc_cond(cpsr, 0u)) { r1 = r6; }
    { uint32_t _v = rc_rd32((r1 + 0x108u)); r1 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r6 + 0x137u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd8((r2 + 0x137u)); r2 = _v; } }
    cpsr = rc_set_nz(cpsr, (r2) & (0x40u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r5 + 0x15Cu)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { r2 = (r2) + (0x3E8u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r5 + 0x15Cu), r2); }
    r2 = 0xCu; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r5 + 0x158u), r2);
    r2 = (r0) - (0x1Eu);
    (void)rc_sub_f(&cpsr, r2, 0x15u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02F4FE;
    switch (r2) { case 0u: goto L_02F5F6; case 1u: goto L_02F5F6; case 2u: goto L_02F78C; case 3u: goto L_02F78C; case 4u: goto L_02F78C; case 5u: goto L_02F4F8; case 6u: goto L_02F532; case 7u: goto L_02F78C; case 8u: goto L_02F78C; case 9u: goto L_02F78C; case 10u: goto L_02F5F6; case 11u: goto L_02F78C; case 12u: goto L_02F78C; case 13u: goto L_02F78C; case 14u: goto L_02F53E; case 15u: goto L_02F5AC; case 16u: goto L_02F78C; case 17u: goto L_02F78C; case 18u: goto L_02F5E6; case 19u: goto L_02F78C; case 20u: goto L_02F78C; case 21u: goto L_02F60E; default: break; }
L_02F4F8:;
    (void)rc_sub_f(&cpsr, r1, 0x15u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02F5F6;
    goto L_02F78C;
L_02F4FE:;
    (void)rc_sub_f(&cpsr, r0, 0x38u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02F78C;
    { uint32_t _v = rc_rd32((r6 + 0x388u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02F78C;
    r1 = 0x1358u;
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r0 = _v; }
    r4 = (r8) + (r1);
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r1 = rc_lsl_r((r1), (r0)); cpsr = rc_set_nz(cpsr, r1);
    cpsr = rc_set_nz(cpsr, (r1) & (r2));
    if (rc_cond(cpsr, 0u)) goto L_02F642;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r5 + 0x2A4u), r1);
    goto L_02F64E;
L_02F532:;
    { uint32_t _v = rc_rd8((r6 + 0x643u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_02F5F6;
    goto L_02F78C;
L_02F53E:;
    { uint32_t _v = rc_rd32((r6 + 0x148u)); r0 = _v; }
    if (r0 != 0u) goto L_02F554;
    { uint32_t _v = rc_rd32((r5 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2A8u)); r0 = _v; }
    if (r0 != 0u) goto L_02F554;
    r0 = r8;
    r1 = r5;
    lr = slide + 0x02F555u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A338(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_02F554:;
    { uint32_t _v = rc_rd8((r6 + 0x137u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x40u));
    if (rc_cond(cpsr, 0u)) goto L_02F78C;
    { uint32_t _v = rc_rd32((r5 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x294u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F78C;
    { uint32_t _v = rc_rd32((r0 + 0x28Cu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02F78C;
    { uint32_t _v = rc_rd32((r5 + 0x410u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02F78C;
    r2 = 0xCu; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r0) + (((r1) << 2u));
    rc_wr32((r5 + 0x158u), r2);
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x180u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02F794;
    r1 = 0x1000u;
    rc_wr32((r5 + 0x410u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x294u)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x294u), r1);
    goto L_02F78C;
L_02F5AC:;
    { uint32_t _v = rc_rd8((r6 + 0x137u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x40u));
    if (rc_cond(cpsr, 0u)) goto L_02F78C;
    r0 = 0x125Cu;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02F5D2;
    r0 = 0x126Au;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_02F664;
L_02F5D2:;
    r0 = 0x1DB4u;
    r1 = 0x405u;
    { uint32_t _v = rc_rd16((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) goto L_02F78C;
    goto L_02F74E;
L_02F5E6:;
    { uint32_t _v = rc_rd32((r5 + 0x2A4u)); r0 = _v; }
    r1 = 0x2320u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r8) + (((r0) << 2u));
    rc_wr32((r0 + r1), r2);
L_02F5F6:;
    { uint32_t _v = rc_rd32((r8 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0792F8(ctx); return; }
L_02F60E:;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02F78C;
    { uint32_t _v = rc_rd32((r6 + 0x388u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02F78C;
    r0 = 0x125Cu;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02F73E;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02F74E;
    r0 = 0x126Au;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_02F5F6;
    goto L_02F74E;
L_02F642:;
    r0 = r8;
    r1 = r5;
    lr = slide + 0x02F64Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A2BE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r0 = _v; }
L_02F64E:;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02F780;
    switch (r0) { case 0u: goto L_02F65C; case 1u: goto L_02F760; case 2u: goto L_02F76A; case 3u: goto L_02F774; default: break; }
L_02F65C:;
    r1 = 0x2124u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    goto L_02F77C;
L_02F664:;
    { uint32_t _v = rc_rd32((r5 + 0x284u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02F78C;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = 0x400u;
    rc_wr32((r5 + 0x284u), r0);
    r10 = 0x13u;
    { uint32_t _v = rc_rd32((r5 + 0x104u)); r1 = _v; }
    r11 = 0x6u;
    rc_wr32((r1 + 0x284u), r0);
    r0 = 0x5000u;
    rc_wr32((r1 + 0x410u), r0);
L_02F690:;
    { uint32_t _v = rc_rd32((r8 + 0xA4u)); r0 = _v; }
    r1 = 0x5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x2Au; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02F6A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    { uint32_t _v = rc_rd32((r5 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r6 + 0x58Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r1 = _v; }
    rc_wr32((r6 + 0x590u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r1 = _v; }
    rc_wr32((r6 + 0x594u), r1);
    r1 = r6;
    rc_wr32((r6 + 0x104u), r0);
    { uint32_t _v = rc_rd32((r0 + 0x630u)); r0 = _v; }
    r0 = (r0) + (r4);
    rc_wr32((r6 + 0x654u), r0);
    r0 = r8;
    lr = slide + 0x02F6D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_029A42(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x568u)); r0 = _v; }
    r4 = (r4) + (0x800u);
    { uint32_t _v = rc_rd32((r6 + 0x58Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x1400u, 0u);
    r0 = (r0) * (r10) + (r1);
    rc_wr32((r6 + 0x514u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x104u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r1 = _v; }
    rc_wr32((r6 + 0x518u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x570u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x594u)); r3 = _v; }
    r2 = (r2) * (r10) + (r3);
    rc_wr32((r6 + 0x51Cu), r2);
    rc_wr32((r6 + 0x520u), r0);
    rc_wr32((r6 + 0x524u), r1);
    rc_wr32((r6 + 0x528u), r2);
    rc_wr32((r6 + 0x544u), r0);
    r0 = 0x1Du;
    rc_wr32((r6 + 0x548u), r1);
    rc_wr32((r6 + 0x54Cu), r2);
    rc_wr32((r6 + 0x108u), r0);
    r0 = 0x0u;
    rc_wr32((r6 + 0x388u), r11);
    rc_wr32((r6 + 0x124u), r11);
    rc_wr32((r6 + 0x284u), r0);
    if (rc_cond(cpsr, 1u)) goto L_02F690;
    goto L_02F78C;
L_02F73E:;
    r0 = 0x126Au;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_02F5F6;
L_02F74E:;
    r0 = r8;
    r1 = r5;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03A338(ctx); return; }
L_02F760:;
    r1 = 0x2124u;
    r2 = 0x200u;
    goto L_02F77C;
L_02F76A:;
    r1 = 0x2124u;
    r2 = 0x100u;
    goto L_02F77C;
L_02F774:;
    r1 = 0x2124u;
    r2 = 0x400u;
L_02F77C:;
    rc_wr32((r8 + r1), r2);
L_02F780:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4)); r2 = _v; }
    r0 = rc_lsl_r((r1), (r0));
    r0 = (r0) | (r2); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_02F78C:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02F794:;
    r1 = 0x2000u;
    rc_wr32((r5 + 0x410u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x2A8u), r1);
    r1 = 0x1358u;
    { uint32_t _v = rc_rd32((r8 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x288u)); r0 = _v; }
    r0 = (r2) & ~(r0);
    rc_wr32((r8 + r1), r0);
    goto L_02F78C;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02F7B8(ArmCtx *ctx) {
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
    r4 = r1;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r6 = r2;
    rc_wr32((r4 + 0x164u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x104u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x288u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x870u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02F83C;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x6u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02F83C;
    r10 = (r4) + (0x2A8u);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0xB1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
    goto L_02F8A0;
L_02F7F4:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) | (0x2800u);
    rc_wr32((r4 + 0x134u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x290u)); r0 = _v; }
    r0 = (r0) + (0x1000u);
    rc_wr32((r4 + 0x290u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r4 + 0x518u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x78000u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_02FAD6;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x168u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x10Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0xA4u)); r0 = _v; }
    r1 = (r11) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0xC00u)); r1 = _v; }
    lr = slide + 0x02F839u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07936E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    goto L_02FB0E;
L_02F83C:;
    { uint32_t _v = rc_rd32((r4 + 0x168u)); r1 = _v; }
    r3 = 0x2710u;
    { uint32_t _v = rc_rd32((r0 + 0x284u)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r1 = (r1) + (r2);
    rc_wr32((r0 + 0x284u), r1);
    rc_wr32((r4 + 0x168u), r3);
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xB1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FB0C;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02FADA;
    r1 = ((slide + 0x02F86Cu)) + (0xAu);
    r10 = (r4) + (0x2A8u);
    r1 = (r1) + (((r0) << 2u));
    { uint32_t _ti = ((r1) - (slide + 0x02F876u)) >> 2; switch (_ti) { case 0u: goto L_02F8CA; case 1u: goto L_02F906; case 2u: goto L_02F91C; case 3u: goto L_02F92E; case 4u: goto L_02F9D6; case 5u: goto L_02F9E8; case 6u: goto L_02FA2E; case 7u: goto L_02FA60; case 8u: goto L_02F8A0; case 9u: goto L_02F89E; default: break; } }
    goto L_02F8CA;
    goto L_02F906;
    goto L_02F91C;
    goto L_02F92E;
    goto L_02F9D6;
    goto L_02F9E8;
    goto L_02FA2E;
    goto L_02FA60;
    goto L_02F8A0;
    goto L_02F89E;
L_02F89E:;
    goto L_02F7F4;
L_02F8A0:;
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x110u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x138u)); r0 = _v; }
    r0 = (r0) | (0x20u);
    rc_wr32((r4 + 0x138u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    goto L_02F7F4;
L_02F8CA:;
    { uint32_t _v = rc_rd32((r4 + 0x138u)); r0 = _v; }
    r0 = (r0) | (0x20u);
    rc_wr32((r4 + 0x138u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r4 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x02F8FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x654u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02F906:;
    r0 = (r4) + (0x640u);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x400u));
    if (rc_cond(cpsr, 0u)) goto L_02FAD6;
    r1 = (r1) | (0x8000000u);
    rc_wr32((r0), r1);
    goto L_02FA26;
L_02F91C:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0xA00u;
    rc_wr32((r4 + 0x638u), r0);
L_02F92E:;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x02F947u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r3 = _v; }
    r8 = (r6) + (0x514u);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r5 = _v; }
    r3 &= 0x00000FFFu;
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r9 = _v; }
    r3 = (r3) + (r0);
    r0 = rc_sub_f(&cpsr, r1, r5, 0u);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r2 = _v; }
    r1 = 0xF000u;
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r5 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    r2 = (r9) - (r2);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    r0 = (r2) * (r2) + (r0);
    if (rc_cond(cpsr, 12u)) { r5 = (r1) - (r3); }
    (void)rc_add_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (r5) + (0x1000u); }
    (void)rc_sub_f(&cpsr, r0, 0x640u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02FA92;
    { uint32_t _v = rc_rd32((r11 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02F99Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xAAABu;
    r1 = (r1 & 0xFFFFu) | 0xAAAA0000u;
    { uint64_t _p = (uint64_t)(r0) * (uint64_t)(r1); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r1 = (r2) >> 1u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((r1) << 1u));
    r1 = rc_sub_f(&cpsr, r0, r1, 0u);
    r0 = r11;
    lr = slide + 0x02F9B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; } }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) & (0x1000000u); }
    if (rc_cond(cpsr, 0u)) goto L_02FB1E;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02FB16;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FAD6;
    goto L_02FAE0;
L_02F9D6:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x1800u;
    rc_wr32((r4 + 0x638u), r0);
L_02F9E8:;
    r0 = 0x100u;
    r2 = (r6) + (0x514u);
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r0);
    r0 = 0x80u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r1 = r4;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02FA09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x284u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x638u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x200u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = 0x0u; }
    rc_wr32((r4 + 0x638u), r0);
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02FAD6;
L_02FA26:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10), r0);
    goto L_02FAE6;
L_02FA2E:;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x110u), r0);
    r0 = 0x3800u;
    rc_wr32((r4 + 0x638u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x02FA5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x630u), r0);
L_02FA60:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r0 = (r4) + (0x638u);
    r2 = (r1) | (0x400u);
    rc_wr32((r4 + 0x134u), r2);
    { uint32_t _v = rc_rd32((r4 + 0x638u)); r2 = _v; }
    r2 = rc_sub_f(&cpsr, r2, 0x400u, 0u);
    if (rc_cond(cpsr, 11u)) { r2 = 0x0u; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    rc_wr32((r4 + 0x638u), r2);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r10), r1); }
    if (rc_cond(cpsr, 1u)) { r1 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r0), r1); }
    goto L_02FAD6;
L_02FA92:;
    (void)rc_sub_f(&cpsr, r0, 0xE10u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02FAB6;
    { uint32_t _v = rc_rd32((r11 + 0xA8u)); r0 = _v; }
    lr = slide + 0x02FAA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) & (0x1u);
    r0 = r11;
    lr = slide + 0x02FAABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_02FAB6;
    { uint32_t _v = rc_rd8((r4 + 0x137u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_02FAE0;
L_02FAB6:;
    r0 = 0x40u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r0);
    r0 = 0x20u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = r8;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_02FACE:;
    lr = slide + 0x02FAD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x284u), r0);
L_02FAD6:;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
L_02FADA:;
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02FB0C;
    goto L_02FAE6;
L_02FAE0:;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10), r0);
L_02FAE6:;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    r2 = (r6) + (0x514u);
    { uint32_t _v = rc_rd32((r4 + 0x284u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r1 = r4;
    lr = slide + 0x02FB05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
L_02FB0C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_02FB0E:;
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_02FB16:;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10), r0);
    goto L_02FB0C;
L_02FB1E:;
    r0 = 0x60u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x800u;
    r0 = (r0) & (((r5) >> 20u));
    r2 = r8;
    r3 = (r0) - (0x400u);
    r0 = 0x30u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r3);
    rc_wr32((sp), r0);
    r0 = r11;
    goto L_02FACE;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02FB40(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x9Du; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02FB5Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FB67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02FB6C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02FB6C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x02FB7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FB85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = 0xB1u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0xCu), r0); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x2A8u), r6); }
    r0 = r5;
    lr = slide + 0x02FB9Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FBA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02FBAA(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x9Du; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02FBC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FBD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02FB6C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02FBD6(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x9Fu; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x02FBF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FBFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02FC02(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02FC02(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r1;
    r5 = r0;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x02FC13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FC1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { r0 = 0xB1u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0xCu), r0); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x2A8u), r6); }
    r0 = r5;
    lr = slide + 0x02FC35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x02FC3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_02FC40(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    rc_wr32((sp + 0xCu), r2);
    r4 = r1;
    r1 = 0x86A8u;
    r11 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r0 = _v; }
    r1 = (r1) + ((slide + 0x02FC60u));
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x164u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r1 = _v; }
    rc_wr32((r4 + 0x2D8u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r2 = _v; }
    r2 = (r2) & ~(0x5u);
    rc_wr32((r4 + 0x2A0u), r2);
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r3 = _v; }
    r6 = (r3) - (0xB7u);
    (void)rc_sub_f(&cpsr, r6, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_02FC98;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r6 = rc_lsl_r((r5), (r6));
    cpsr = rc_set_nz(cpsr, (r6) & (0x13u));
    if (rc_cond(cpsr, 1u)) goto L_02FC9E;
L_02FC98:;
    r3 = rc_sub_f(&cpsr, r3, 0x73u, 0u);
    (void)rc_sub_f(&cpsr, r3, 0x3u, 0u);
    if (rc_cond(cpsr, 2u)) goto L_02FCA6;
L_02FC9E:;
    r2 = (r2) | (0x1u);
    rc_wr32((r4 + 0x2A0u), r2);
L_02FCA6:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    rc_wr16((r4 + 0x366u), r2);
    if (rc_cond(cpsr, 0u)) goto L_02FCEA;
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FD7E;
    { uint32_t _v = rc_rd32((r4 + 0x160u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x65u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02FD7E;
    { uint32_t _v = rc_rd32((r4 + 0x2ACu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02FD6C;
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FD7E;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xF0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FCE2;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x8u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 2u)) { r1 = 0x7u; }
    if (rc_cond(cpsr, 2u)) { rc_wr32((r4 + 0x2A8u), r1); }
L_02FCE2:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
    goto L_02FD7E;
L_02FCEA:;
    r0 = (r1) & ~(0xDu);
    r1 = r4;
    r0 = (r0) | (0x4u);
    rc_wr32((r4 + 0x2D8u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x164u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2B4u), r0);
    r0 = r11;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r5 = _v; }
    lr = slide + 0x02FD15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024362(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x63u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FD26;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FD30;
    (void)rc_sub_f(&cpsr, r1, 0xC1u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02FD34;
    goto L_02FD7E;
L_02FD26:;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FD4E;
    (void)rc_sub_f(&cpsr, r1, 0xC1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02FD7E;
    goto L_02FD52;
L_02FD30:;
    (void)rc_sub_f(&cpsr, r1, 0x79u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02FD7E;
L_02FD34:;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r4 + 0x2D8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r0 = _v; }
    r0 = (r0) | (0x1u);
    rc_wr32((r4 + 0x2A0u), r0);
    goto L_02FD7E;
L_02FD4E:;
    (void)rc_sub_f(&cpsr, r1, 0x79u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02FD7E;
L_02FD52:;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r4 + 0x2D8u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x108u), r0);
    goto L_02FD7E;
L_02FD6C:;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    if (r0 != 0u) goto L_02FD7E;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2C8u), r0);
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_02FD7E:;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    r1 = (r4) + (0x514u);
    rc_wr32((sp + 0x10u), r1);
    r1 = ~(0x78000u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 12u)) goto L_02FEDE;
    r0 = 0x18u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_02FF2A;
L_02FD9A:;
    r0 = ((slide + 0x02FD9Cu)) + (0xEB4u);
    r1 = ((slide + 0x02FDA0u)) + (0xED0u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x02FDA8u)) + (0xEB8u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r0 = _v; }
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = (r11) + (0x500u);
    r0 = (r0) | (0x5u);
    rc_wr32((r4 + 0x2A0u), r0);
    r0 = r1;
    rc_wr32((r4 + 0x160u), r6);
    rc_wr32((r4 + 0x164u), r6);
    rc_wr32((r11 + 0x530u), r6);
    rc_wr32((r11 + 0x534u), r5);
    rc_wr32((r11 + 0x538u), r6);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r11) + (0x520u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = 0x1000u;
    rc_wr32((r11 + 0x53Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    lr = slide + 0x02FDFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2A4u)); r0 = _v; }
    r1 = (r0) + (0x6000u);
    rc_wr32((r4 + 0x2A4u), r1);
    r1 = 0xA001u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_02FE2A;
    rc_wr32((r4 + 0x2A4u), r6);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r4 + 0x2D8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x108u), r0);
L_02FE2A:;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x2Cu, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = 0x7u; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x2A8u), r1); }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r4 + 0x2C8u), r0);
L_02FE3E:;
    r8 = 0x0u;
L_02FE42:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_02FE44:;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
L_02FE48:;
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030016;
    r0 = (r4) + (0x298u);
    r1 = (r4) + (0x294u);
    r10 = (r4) + (0x51Cu);
    r2 = (r4) + (0x290u);
L_02FE5E:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    r2 = rc_sub_f(&cpsr, r6, r2, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) * (r1) + (r2);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0300C2;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_0300C2;
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02FE99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r6);
    rc_wr32((r11 + 0xC9Cu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r6 = _v; }
    r0 = (r0) + (0xC00u);
    lr = slide + 0x02FEB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r6);
    rc_wr32((r11 + 0xCA4u), r0);
    r0 = 0x100u;
    r8 = 0x1u;
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x800u;
    rc_wr32((r4 + 0x28Cu), r0);
    r0 = 0x3000u;
    rc_wr32((r4 + 0x638u), r0);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    goto L_030018;
L_02FEDE:;
    { uint32_t _v = rc_rd32((r4 + 0x2A8u)); r0 = _v; }
    r8 = 0x0u;
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x1Au, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0308A2;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    switch (r1) { case 0u: goto L_02FFF6; case 1u: goto L_0300F2; case 2u: goto L_030106; case 3u: goto L_03019C; case 4u: goto L_0301D2; case 5u: goto L_02FFF4; case 6u: goto L_030208; case 7u: goto L_030244; case 8u: goto L_030324; case 9u: goto L_030348; case 10u: goto L_030398; case 11u: goto L_0303DC; case 12u: goto L_030400; case 13u: goto L_030416; case 14u: goto L_0304AA; case 15u: goto L_0304E2; case 16u: goto L_02FFF4; case 17u: goto L_03050E; case 18u: goto L_030538; case 19u: goto L_030688; case 20u: goto L_030694; case 21u: goto L_0306BA; case 22u: goto L_02FFF4; case 23u: goto L_0306CC; case 24u: goto L_0306EA; case 25u: goto L_02FF2A; case 26u: goto L_030724; default: break; }
L_02FF2A:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x3u;
    lr = slide + 0x02FF3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    lr = slide + 0x02FF59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r11;
    r1 = r4;
    r3 = 0x7u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr64((r2), ctx->vfp.u64[16]);
    rc_wr32((r4 + 0x51Cu), r6);
    lr = slide + 0x02FF7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x4000u;
    rc_wr32((r4 + 0x638u), r6);
    r5 = (r5 & 0xFFFFu) | 0xFFFD0000u;
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2A4u), r5);
    r2 = 0x40u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r11 + 0xC5Cu)); r0 = _v; }
    rc_wr32((r0 + 0x34u), r4);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x124u), r8);
    rc_wr32((r4 + 0x11Cu), r8);
    rc_wr32((r4 + 0x4B0u), r0);
    rc_wr32((r4 + 0x4ACu), r0);
    rc_wr32((r4 + 0x4A8u), r0);
    rc_wr32((r4 + 0x4A4u), r0);
    rc_wr32((r4 + 0x4A0u), r0);
    rc_wr32((r4 + 0x49Cu), r0);
    rc_wr32((r4 + 0x498u), r0);
    rc_wr32((r4 + 0x494u), r0);
    r0 = (r4) + (0x4D4u);
    lr = slide + 0x02FFCBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x138u;
    rc_wr32((r4 + 0x4D4u), r0);
    r0 = 0x137u;
    rc_wr32((r4 + 0x494u), r0);
    r0 = 0x18u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x365u), r6);
    rc_wr8((r4 + 0x366u), r6);
    rc_wr8((r4 + 0x367u), r6);
    rc_wr32((r4 + 0x2C8u), r0);
    r0 = 0x19u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_02FD9A;
L_02FFF4:;
    goto L_02FE48;
L_02FFF6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030007u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x365u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_030B9A;
L_030016:;
    r6 = r5;
L_030018:;
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0300BA;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r8 = (r4) + (0x134u);
L_030024:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000000u));
    if (rc_cond(cpsr, 0u)) goto L_030056;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    rc_wr32((r11 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r1 = _v; }
    rc_wr32((r11 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r1 = _v; }
    rc_wr32((r11 + 0xCA4u), r1);
    r1 = 0x100u;
    rc_wr32((r4 + 0x288u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x28Cu), r1);
L_030056:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 0u)) goto L_030072;
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    r1 = r4;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x5u, 0u);
    if (rc_cond(cpsr, 1u)) { r3 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { r3 = 0x0u; }
    r0 = r11;
    lr = slide + 0x030073u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A10C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_030072:;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8000000u));
    if (rc_cond(cpsr, 0u)) goto L_03008C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030089u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_03008C:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    if (rc_cond(cpsr, 0u)) goto L_0300AC;
    { uint32_t _v = rc_rd32((r11 + 0xA8u)); r0 = _v; }
    lr = slide + 0x03009Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) & (0x1u);
    r0 = r11;
    lr = slide + 0x0300A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_0300AC;
    r0 = 0xEu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_0300AC:;
    { uint32_t _v = rc_rd8((r8)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_0300D8;
    r8 = 0x1u;
L_0300BA:;
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0300E8;
    goto L_030B20;
L_0300C2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x2A8u), r0);
    if (rc_cond(cpsr, 0u)) goto L_030B60;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    goto L_030B20;
L_0300D8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r8 = 0x1u;
    rc_wr32((r4 + 0x2A8u), r0);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030B20;
L_0300E8:;
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030B68;
    goto L_030B58;
L_0300F2:;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r11;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r5);
    lr = slide + 0x030103u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x2A8u), r5);
L_030106:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    rc_wr32((r11 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r0 = _v; }
    rc_wr32((r11 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r0 = _v; }
    rc_wr32((r11 + 0xCA4u), r0);
    r0 = 0x100u;
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r0);
    { uint32_t _v = rc_rd8((r4 + 0x137u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_030194;
    { uint32_t _v = rc_rd32((r11 + 0xA8u)); r0 = _v; }
    lr = slide + 0x030141u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) & (0x1u);
    r0 = r11;
    lr = slide + 0x03014Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_030194;
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r3 = _v; }
    r0 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r0 = (r0) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) * (r1) + (r0);
    r0 = (r0) >> 4u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0xE0u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_030A26;
    r0 = r11;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x03017Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024362(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    { uint32_t _v = rc_rd32((r11 + 0xA8u)); r0 = _v; }
    lr = slide + 0x030187u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030AEC;
    r1 = (r0) & (0x1u);
    goto L_030B00;
L_030194:;
    r8 = 0x1u;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    goto L_02FE44;
L_03019C:;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r10 = (r4) + (0x51Cu);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r6 = _v; }
    r2 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r3 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) * (r3) + (r2);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r2 = _v; }
    r3 = (r3) >> 4u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r3, 0xE0u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0308A8;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    lr = slide + 0x0301CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    goto L_030A80;
L_0301D2:;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    r10 = (r4) + (0x51Cu);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r6 = _v; }
    r2 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r3 = (uint32_t)((int32_t)(r0) >> 12u); cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) * (r3) + (r2);
    { uint32_t _v = rc_rd32((r6 + 0x51Cu)); r2 = _v; }
    r3 = (r3) >> 4u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r3, 0xE0u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0308E6;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    lr = slide + 0x030203u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    goto L_030AA4;
L_030208:;
    r0 = r11;
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xB5u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x030215u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618E0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030221u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x6u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2C8u), r0);
    r8 = (r4) + (0x2C8u);
    rc_wr32((r4 + 0x2A8u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r1 = _v; }
    r1 = (r1) | (0x5u);
    rc_wr32((r4 + 0x2A0u), r1);
    goto L_03098C;
L_030244:;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    r1 = (r1) | (0x5u);
    rc_wr32((r4 + 0x2A0u), r1);
    if (rc_cond(cpsr, 1u)) goto L_030270;
    r0 = r11;
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xAFu; cpsr = rc_set_nz(cpsr, r2);
    r3 = r4;
    lr = slide + 0x030265u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618E0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11 + 0xC5Cu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x34u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
L_030270:;
    r8 = (r4) + (0x2C8u);
    (void)rc_sub_f(&cpsr, r0, 0x18u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030316;
    { uint32_t _v = rc_rd32((r11 + 0xA8u)); r0 = _v; }
    lr = slide + 0x030281u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01D4D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xAAABu;
    r1 = (r1 & 0xFFFFu) | 0xAAAA0000u;
    { uint64_t _p = (uint64_t)(r0) * (uint64_t)(r1); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r1 = (r2) >> 1u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((r1) << 1u));
    r1 = rc_sub_f(&cpsr, r0, r1, 0u);
    r0 = r11;
    lr = slide + 0x03029Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x555u;
    r0 = (r1) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r5 = (r0) + (0x555u);
    r0 = r5;
    lr = slide + 0x0302ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A748(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x5Au; cpsr = rc_set_nz(cpsr, r6);
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x514u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x518u), r0);
    r0 = r5;
    lr = slide + 0x0302BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A700(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    rc_wr32((r4 + 0x51Cu), r0);
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    lr = slide + 0x0302DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r0 = 0x4000u;
    r0 = (r0 & 0xFFFFu) | 0xFFFD0000u;
    r1 = r4;
    rc_wr32((r4 + 0x2A4u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r11 + 0xC5Cu)); r0 = _v; }
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + 0x34u), r4);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    lr = slide + 0x030307u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x7u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030313u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
L_030316:;
    (void)rc_sub_f(&cpsr, r0, 0x2Cu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030924;
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_030928;
L_030324:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = r11;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r5);
    lr = slide + 0x030335u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x638u), r5);
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr32((r4 + 0x134u), r5);
    rc_wr32((r4 + 0x13Cu), r5);
    goto L_03034C;
L_030348:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r5 = _v; }
L_03034C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r6 = (r5) & (0x1000000u);
    rc_wr32((r4 + 0x164u), r0);
    cpsr = rc_set_nz(cpsr, (r5) & (0x2000000u));
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r0 = _v; }
    r0 = (r0) | (0x1u);
    rc_wr32((r4 + 0x2A0u), r0);
    if (rc_cond(cpsr, 0u)) goto L_030376;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    lr = slide + 0x030373u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A6D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r5 = _v; }
L_030376:;
    r8 = r6;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r8 = 0x1u; }
    cpsr = rc_set_nz(cpsr, (r5) & (0x4000000u));
    if (rc_cond(cpsr, 0u)) goto L_02FE42;
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    rc_wr32((r4 + 0x2A8u), r0);
    if (rc_cond(cpsr, 1u)) goto L_030B6E;
    goto L_030B9A;
L_030398:;
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0303A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x4D4u)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    rc_wr32((r4 + 0x4D4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x494u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x2u, 0u);
    rc_wr32((r4 + 0x494u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x160u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r0 = (r0) & ~(0x1u);
    rc_wr32((r4 + 0x134u), r0);
    rc_wr8((r4 + 0x365u), r1);
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2A8u), r1);
    goto L_0303E0;
L_0303DC:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_0303E0:;
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    r1 = (r1) | (0x1u);
    rc_wr32((r4 + 0x2A0u), r1);
    rc_wr32((r4 + 0x164u), r5);
    if (rc_cond(cpsr, 1u)) goto L_03072C;
    r8 = 0x1u;
    goto L_02FE44;
L_030400:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030411u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_030416:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    if (rc_cond(cpsr, 0u)) goto L_03044E;
    { uint32_t _v = rc_rd32((r2 + 0x514u)); r1 = _v; }
    rc_wr32((r11 + 0xC9Cu), r1);
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r1 = _v; }
    rc_wr32((r11 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r2 + 0x51Cu)); r1 = _v; }
    rc_wr32((r11 + 0xCA4u), r1);
    r1 = 0x100u;
    rc_wr32((r4 + 0x288u), r1);
    rc_wr32((r4 + 0x28Cu), r8);
    r8 = 0x1u;
L_03044E:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 0u)) goto L_030460;
    r0 = r11;
    r1 = r4;
    lr = slide + 0x03045Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A38E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_030460:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000000u));
    if (rc_cond(cpsr, 0u)) goto L_030476;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030473u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_030476:;
    r5 = r8;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02FE44;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r0 = _v; }
    rc_wr32((r11 + 0xC9Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r0 = _v; }
    rc_wr32((r11 + 0xCA0u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r0 = _v; }
    rc_wr32((r11 + 0xCA4u), r0);
    r0 = 0x100u;
    rc_wr32((r4 + 0x288u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28Cu), r0);
    goto L_030B16;
L_0304AA:;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0304BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x0304C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = 0xFu; cpsr = rc_set_nz(cpsr, r1);
    r8 = (r4) + (0x134u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0) & ~(0x3000000u);
    rc_wr32((r4 + 0x134u), r0);
    rc_wr32((r4 + 0x2A8u), r1);
    goto L_030024;
L_0304E2:;
    r0 = 0xDu; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0304F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = 0xFu; cpsr = rc_set_nz(cpsr, r1);
    r8 = (r4) + (0x134u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r0 = (r0) & ~(0x3000000u);
    rc_wr32((r4 + 0x134u), r0);
    rc_wr32((r4 + 0x2A8u), r1);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_030024;
L_03050E:;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x03051Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x2C8u), r1);
    rc_wr32((r4 + 0x2CCu), r0);
    rc_wr32((r4 + 0x2D0u), r0);
    r0 = 0x11u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
L_030538:;
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r0 = _v; }
    r8 = 0x0u;
    r0 = (r0) | (0x1u);
    rc_wr32((r4 + 0x2A0u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x366u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x110u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_03075C;
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_030564;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FE44;
L_030564:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 0u)) goto L_030618;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x3u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x3u;
    lr = slide + 0x03057Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xAFu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    lr = slide + 0x030593u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r11;
    lr = slide + 0x03059Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r11) + (0xB4u);
    r3 = (r11) + (0x138u);
    r0 = r11;
    r1 = r6;
    lr = slide + 0x0305ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    rc_wr32((r6 + 0x514u), r0);
    rc_wr32((r6 + 0x518u), r5);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    rc_wr32((r6 + 0x51Cu), r1);
    rc_wr32((r6 + 0x544u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x548u), r5);
    rc_wr32((r6 + 0x54Cu), r1);
    rc_wr32((r6 + 0x16Cu), r0);
    rc_wr32((r6 + 0x168u), r0);
    r0 = 0x1Bu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x108u), r0);
    rc_wr32((r6 + 0x388u), r8);
    rc_wr32((r6 + 0x64Cu), r0);
    r0 = 0x141u;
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
    r0 = 0x34u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x2B4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_030618:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r5 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000000u));
    if (rc_cond(cpsr, 0u)) goto L_030630;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r0 = r11;
    r1 = r4;
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x03062Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_030630:;
    { uint32_t _v = rc_rd32((r5 + 0x514u)); r1 = _v; }
    r8 = 0x0u;
    rc_wr32((r11 + 0xC9Cu), r1);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    { uint32_t _v = rc_rd32((r5 + 0x518u)); r1 = _v; }
    rc_wr32((r11 + 0xCA0u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x51Cu)); r1 = _v; }
    r5 = 0x1u;
    rc_wr32((r11 + 0xCA4u), r1);
    r1 = 0x100u;
    rc_wr32((r4 + 0x288u), r1);
    rc_wr32((r4 + 0x28Cu), r8);
    if (rc_cond(cpsr, 0u)) goto L_02FE44;
    r0 = (r0) & ~(0x1000000u);
    rc_wr32((r4 + 0x2CCu), r8);
    rc_wr32((r4 + 0x2D0u), r5);
    r1 = r4;
    rc_wr32((r4 + 0x134u), r0);
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030685u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02FE44;
L_030688:;
    r0 = 0x13u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x365u), r0);
L_030694:;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_02FE3E;
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0306B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_02FE3E;
L_0306BA:;
    r0 = 0x15u; cpsr = rc_set_nz(cpsr, r0);
    r8 = 0x0u;
    rc_wr32((r4 + 0x2A8u), r0);
    rc_wr8((r4 + 0x365u), r8);
    goto L_02FE42;
L_0306CC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r5 = (r4) + (0x2B8u);
    rc_wr32((r4 + 0x2B8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r1 = _v; }
    r1 = (r1) | (0x2u);
    rc_wr32((r4 + 0x2A0u), r1);
    r1 = 0x17u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x2A8u), r1);
    goto L_03071C;
L_0306EA:;
    { uint32_t _v = rc_rd32((r4 + 0x2B8u)); r0 = _v; }
    r5 = (r4) + (0x2B8u);
    (void)rc_sub_f(&cpsr, r0, 0xCu, 0u);
    if (rc_cond(cpsr, 11u)) goto L_03071C;
    { uint32_t _v = rc_rd32((r4 + 0x2A0u)); r0 = _v; }
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) & ~(0x2u);
    rc_wr32((r4 + 0x2A0u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    lr = slide + 0x030713u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B8u)); r0 = _v; }
L_03071C:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r5), r0);
    goto L_02FE3E;
L_030724:;
    { uint32_t _v = rc_rd32((r4 + 0x2A4u)); r5 = _v; }
    goto L_02FD9A;
L_03072C:;
    { uint32_t _v = rc_rd32((r4 + 0x16Cu)); r1 = _v; }
    r2 = 0x6667u;
    r2 = (r2 & 0xFFFFu) | 0x66660000u;
    { uint32_t _v = rc_rd32((r4 + 0x168u)); r0 = _v; }
    r1 = (uint32_t)((uint64_t)((int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r2) ) >> 32);
    r2 = (uint32_t)((int32_t)(r1) >> 2u); cpsr = rc_set_nz(cpsr, r2);
    r1 = (r2) + (((r1) >> 31u));
    r1 = (r1) + (((r1) << 1u));
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r4 + 0x2ACu), r0); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_030B6E;
L_03075C:;
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_030996;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r0, 0x18u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_02FE44;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    if (rc_cond(cpsr, 1u)) { rc_wr8((r4 + 0x367u), r1); }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000000u));
    if (rc_cond(cpsr, 0u)) goto L_030860;
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030860;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    r1 = r4;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r3 = 0x3u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + (0x800u);
    rc_wr32((r4 + 0x654u), r0);
    rc_wr32((r4 + 0x630u), r0);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2C8u), r0);
    r0 = r11;
    r5 = 0x3u; cpsr = rc_set_nz(cpsr, r5);
    lr = slide + 0x0307ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02A8AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11 + 0xA4u)); r0 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xAFu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r8 = 0x0u;
    lr = slide + 0x0307C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07902E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r11;
    lr = slide + 0x0307CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CA4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (r11) + (0xB4u);
    r3 = (r11) + (0x138u);
    r0 = r11;
    r1 = r6;
    lr = slide + 0x0307DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r6 + 0x514u), r0);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r6 + 0x518u), r8);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r1 = _v; }
    rc_wr32((r6 + 0x51Cu), r1);
    rc_wr32((r6 + 0x544u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x548u), r8);
    rc_wr32((r6 + 0x54Cu), r1);
    r1 = r4;
    rc_wr32((r6 + 0x16Cu), r0);
    rc_wr32((r6 + 0x168u), r0);
    r0 = 0x1Bu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x108u), r0);
    rc_wr32((r6 + 0x388u), r5);
    rc_wr32((r6 + 0x64Cu), r0);
    r0 = 0x141u;
    rc_wr32((r6 + 0x124u), r5);
    rc_wr32((r6 + 0x11Cu), r5);
    rc_wr32((r6 + 0x494u), r0);
    rc_wr32((r6 + 0x104u), r4);
    { uint32_t _v = rc_rd32((r6 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r6 + 0x640u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r6 + 0x654u), r0);
    rc_wr32((r6 + 0x630u), r0);
    r0 = 0x22u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x2B4u), r0);
    r0 = r11;
    rc_wr32((sp), r5);
    lr = slide + 0x030853u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x19u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2CCu), r0);
    rc_wr32((r4 + 0x2D0u), r8);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
L_030860:;
    r8 = 0x0u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_02FE44;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r1 = _v; }
    r0 = (r0) & ~(0x1u);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) + (0x800u);
    rc_wr32((r4 + 0x654u), r1);
    rc_wr32((r4 + 0x630u), r1);
    r1 = r4;
    rc_wr32((r4 + 0x134u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    lr = slide + 0x030897u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x16u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x366u), r8);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_030B9A;
L_0308A2:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_02FE48;
L_0308A8:;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    lr = slide + 0x0308B5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x0308C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r1 = _v; }
    r1 &= 0x00000FFFu;
    r0 = (r0) + (r1);
    r5 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_030A2A;
    r1 = 0xF000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r5 = rc_sub_f(&cpsr, r1, r0, 0u);
    goto L_030A34;
L_0308E6:;
    { uint32_t _v = rc_rd32((r6 + 0x514u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    lr = slide + 0x0308F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x030905u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x630u)); r1 = _v; }
    r1 &= 0x00000FFFu;
    r0 = (r0) + (r1);
    r5 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_030A50;
    r1 = 0xF000u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r5 = rc_sub_f(&cpsr, r1, r0, 0u);
    goto L_030A5A;
L_030924:;
    (void)rc_sub_f(&cpsr, r0, 0x18u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_03098C;
L_030928:;
    r0 = ((slide + 0x03092Cu) + 0x324u);
    { uint32_t _v = rc_rd32((r4 + 0x2A4u)); r1 = _v; }
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x030934u) + 0x32Cu);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r0 = ((slide + 0x030940u) + 0x330u);
    { uint32_t _a = r0; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0x530u), r0);
    rc_wr32((r11 + 0x534u), r1);
    r1 = (r11) + (0x500u);
    rc_wr32((r11 + 0x538u), r0);
    r0 = r1;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r11) + (0x520u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = 0x1000u;
    rc_wr32((r11 + 0x53Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    lr = slide + 0x030975u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011002(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2A4u)); r0 = _v; }
    r1 = (r0) + (0x6000u);
    (void)rc_add_f(&cpsr, r0, 0x6000u, 0u);
    if (rc_cond(cpsr, 12u)) { r1 = 0x0u; }
    rc_wr32((r4 + 0x2A4u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x2C8u)); r0 = _v; }
L_03098C:;
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((r8), r0);
    goto L_02FE3E;
L_030996:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000000u));
    if (rc_cond(cpsr, 0u)) { r1 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { rc_wr8((r4 + 0x367u), r1); }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000000u));
    if (rc_cond(cpsr, 1u)) { r1 = 0x13Bu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x4D8u), r1); }
    if (rc_cond(cpsr, 1u)) { r1 = 0x13Cu; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x4DCu), r1); }
    { uint32_t _v = rc_rd32((r4 + 0x2CCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xBu, 0u);
    if (rc_cond(cpsr, 10u)) { r1 = 0xAu; }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x2CCu), r1); }
    r1 = (r0) & (0x1000000u); cpsr = rc_set_nz(cpsr, r1);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x2D8u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { r2 = (r2) & ~(0x1u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x2D8u), r2); }
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x800u));
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_030C28;
    r0 = (r0) & ~(0x1000000u);
    rc_wr32((r4 + 0x134u), r0);
    r0 = 0xFFFFFFFFu;
    r1 = r4;
    rc_wr32((r4 + 0x4D8u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x4DCu), r0);
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2CCu), r0);
    r0 = 0x18u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030A17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r0 = _v; }
    rc_wr32((r4 + 0x2D8u), r0);
    goto L_02FE3E;
L_030A26:;
    r0 = 0xDu; cpsr = rc_set_nz(cpsr, r0);
    goto L_030B16;
L_030A2A:;
    (void)rc_add_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (0x1000u) - (r0); }
L_030A34:;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x030A41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x630u), r1);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_030A76;
    r0 = (0x280u) - (r0);
    goto L_030A80;
L_030A50:;
    (void)rc_add_f(&cpsr, r5, 0x800u, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (0x1000u) - (r0); }
L_030A5A:;
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    lr = slide + 0x030A67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A2BC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r4 + 0x630u), r1);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_030A9A;
    r0 = (0x280u) - (r0);
    goto L_030AA4;
L_030A76:;
    r1 = 0xFD80u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
L_030A80:;
    rc_wr32((r4 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    rc_wr32((r4 + 0x290u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0x294u), r0);
    r0 = 0x384u;
    goto L_030ABC;
L_030A9A:;
    r1 = 0xFD80u;
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
L_030AA4:;
    rc_wr32((r4 + 0x630u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x514u)); r0 = _v; }
    rc_wr32((r4 + 0x290u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x51Cu)); r0 = _v; }
    rc_wr32((r4 + 0x294u), r0);
    r0 = 0x1081u;
L_030ABC:;
    rc_wr32((r4 + 0x298u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    r1 = r4;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030AD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r4) + (0x294u);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = (r4) + (0x298u);
    r2 = (r4) + (0x290u);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r8 = 0x0u;
    goto L_02FE5E;
L_030AEC:;
    r1 = 0xAAABu;
    r1 = (r1 & 0xFFFFu) | 0xAAAA0000u;
    { uint64_t _p = (uint64_t)(r0) * (uint64_t)(r1); r1 = (uint32_t)_p; r2 = (uint32_t)(_p >> 32); }
    r1 = (r2) >> 1u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((r1) << 1u));
    r1 = rc_sub_f(&cpsr, r0, r1, 0u);
L_030B00:;
    r0 = r11;
    lr = slide + 0x030B07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_023FD4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_030B14;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x2u; }
    if (rc_cond(cpsr, 1u)) { r0 = 0x3u; }
    goto L_030B16;
L_030B14:;
    r0 = 0xBu; cpsr = rc_set_nz(cpsr, r0);
L_030B16:;
    rc_wr32((r4 + 0x2A8u), r0);
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r8 = 0x1u;
L_030B20:;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r0 = _v; }
    r6 = (r11) + (0xC9Cu);
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r3 = _v; }
    r1 = r4;
    r2 = r6;
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r11;
    lr = slide + 0x030B3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024250(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x284u), r0);
    r2 = r6;
    { uint32_t _v = rc_rd32((r4 + 0x288u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x28Cu)); r3 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r11;
    lr = slide + 0x030B57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0242C6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r5 == 0u) goto L_030B68;
L_030B58:;
    { uint32_t _v = rc_rd32((r4 + 0x654u)); r0 = _v; }
    rc_wr32((r4 + 0x630u), r0);
L_030B60:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_030B9A;
    goto L_030B6E;
L_030B68:;
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030B9A;
L_030B6E:;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x22000u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_030B88;
    r0 = (r0) - (0x2000u);
    (void)rc_sub_f(&cpsr, r0, 0x22000u, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = 0x22000u; }
    goto L_030B96;
L_030B88:;
    r0 = (r0) + (0x2000u);
    (void)rc_sub_f(&cpsr, r0, 0x22000u, 0u);
    if (rc_cond(cpsr, 12u)) { r0 = 0x22000u; }
L_030B96:;
    rc_wr32((r4 + 0x518u), r0);
L_030B9A:;
    { uint32_t _v = rc_rd8((r4 + 0x365u)); r0 = _v; }
    if (r0 == 0u) goto L_030BB8;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x2E4u)); r0 = _v; }
    lr = slide + 0x030BAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x390u), r0);
    rc_wr32((r4 + 0x414u), r0);
L_030BB8:;
    { uint32_t _v = rc_rd16((r4 + 0x366u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_030BF0;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    r2 = 0x1Bu; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x2E8u)); r0 = _v; }
    lr = slide + 0x030BD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2D0u)); r0 = _v; }
    rc_wr32((r4 + 0x394u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2CCu)); r0 = _v; }
    r1 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r1);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x418u), r1);
    rc_wr32((r4 + 0x2CCu), r0);
    { uint32_t _v = rc_rd8((r4 + 0x367u)); r0 = _v; }
    goto L_030BF2;
L_030BF0:;
    r0 = (r0) >> 8u; cpsr = rc_set_nz(cpsr, r0);
L_030BF2:;
    if (r0 == 0u) goto L_030C18;
    { uint32_t _v = rc_rd32((r4 + 0x2E0u)); r1 = _v; }
    r2 = 0x1Bu; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x2ECu)); r0 = _v; }
    lr = slide + 0x030C03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010FDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x398u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x2B0u)); r0 = _v; }
    r1 = (r0) << 12u; cpsr = rc_set_nz(cpsr, r1);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x41Cu), r1);
    goto L_030C1A;
L_030C18:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_030C1A:;
    rc_wr32((r4 + 0x2B0u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_030C28:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r8 = 0x0u;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x518u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 10u)) goto L_02FE42;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_02FE44;
    r0 = (r0) + (0x7000u);
    rc_wr32((r4 + 0x518u), r0);
    goto L_02FE3E;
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

void fn_030C80(ArmCtx *ctx) {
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
    r1 = r4;
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    r3 = 0x6Cu; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x9u; }
    if (rc_cond(cpsr, 0u)) { r0 = 0x8u; }
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x030CB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030CB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_030CBE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030CBE(ArmCtx *ctx) {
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
    lr = slide + 0x030CCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x2A0u)); r0 = _v; }
    r1 = r4;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x138u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x4000u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x138u), r0); }
    r0 = r5;
    lr = slide + 0x030CEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_030D46;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030D06;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    goto L_030D46;
L_030D06:;
    r0 = 0x14u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x030D17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_024362(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x2B4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030D24;
    (void)rc_sub_f(&cpsr, r1, 0x61u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_030D36;
    goto L_030D28;
L_030D24:;
    (void)rc_sub_f(&cpsr, r1, 0x3Du, 0u);
    if (rc_cond(cpsr, 11u)) goto L_030D36;
L_030D28:;
    r0 = 0x7u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x108u), r0);
    goto L_030D46;
L_030D36:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB1u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030D47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_030D46:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030D4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030D57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030D5C(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr8((r4 + 0x365u), r0);
    r3 = 0x6Eu; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x030D91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030D99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_030D9E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030D9E(ArmCtx *ctx) {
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
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_030DEC;
    r0 = r5;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x030DBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + 0x2A0u)); r0 = _v; }
    r1 = r4;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x138u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x4000u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x138u), r0); }
    r0 = r5;
    lr = slide + 0x030DDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030DE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030DEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_030E10;
L_030DEC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x17u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x77u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030E09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030E11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_031180(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_030E10:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030E16(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x17u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x77u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030E3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030E43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_031180(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030E48(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr8((r4 + 0x365u), r0);
    r3 = 0x70u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x6800u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + 0x63Cu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x640u)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    rc_wr32((r4 + 0x640u), r0);
    r0 = 0xAu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x030E89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030E91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_030E96(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030E96(ArmCtx *ctx) {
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
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_030EF0;
    r0 = r5;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x030EB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    r1 = r4;
    r0 = (r0) | (0x400u);
    rc_wr32((r4 + 0x134u), r0);
    { uint32_t _v = rc_rd8((r4 + 0x2A0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x138u)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { r0 = (r0) | (0x4000u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x138u), r0); }
    r0 = r5;
    lr = slide + 0x030EDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030EE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030EEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_030F14;
L_030EF0:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x17u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x77u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030F0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030F15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_031180(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_030F14:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030F1A(ArmCtx *ctx) {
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
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r3 = 0x72u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x030F3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030F47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_030F4C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_030F4C(ArmCtx *ctx) {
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
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030F68;
    { uint32_t _v = rc_rd8((r4 + 0x641u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_030FF6;
L_030F68:;
    r0 = r5;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x030F73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618F8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_030FA0;
    { uint32_t _v = rc_rd32((r4 + 0x154u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_030FA0;
    r2 = 0xF000u;
    { uint32_t _v = rc_rd32((r4 + 0x518u)); r3 = _v; }
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    r1 = (r2) + (((r1) << 12u));
    r1 = (r3) + (((uint32_t)((int32_t)(r1) >> 3u)));
    rc_wr32((r4 + 0x518u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x63Cu), r1);
L_030FA0:;
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r2 = (r1) | (0x400u);
    rc_wr32((r4 + 0x134u), r2);
    { uint32_t _v = rc_rd8((r4 + 0x2A0u)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x1u));
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r4 + 0x138u)); r2 = _v; } }
    if (rc_cond(cpsr, 1u)) { r2 = (r2) | (0x4000u); }
    if (rc_cond(cpsr, 1u)) { rc_wr32((r4 + 0x138u), r2); }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = (r1) | (0xC00u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x134u), r0); }
    r0 = r5;
    r1 = r4;
    lr = slide + 0x030FD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0697A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x108u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_031032;
    { uint32_t _v = rc_rd8((r4 + 0x134u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_031032;
    { uint32_t _v = rc_rd8((r4 + 0x2A0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_03101C;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_03102E;
L_030FF6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((r4 + 0x638u), r0);
    r0 = 0x63u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x2A8u), r0);
    r0 = 0x17u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x77u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x031013u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x03101Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_031180(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_031042;
L_03101C:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB5u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x03102Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x17u; cpsr = rc_set_nz(cpsr, r0);
L_03102E:;
    rc_wr32((r4 + 0x2A8u), r0);
L_031032:;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x03103Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0604D6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x031043u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_06046A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_031042:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_031048(ArmCtx *ctx) {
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
    r1 = 0x63u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x12Cu), r0);
    rc_wr32((r4 + 0x658u), r0);
    rc_wr32((r4 + 0x638u), r0);
    rc_wr32((r4 + 0x2A8u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r1 = _v; }
    r1 = (r1) | (0x400u);
    rc_wr32((r4 + 0x134u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x11Cu)); r1 = _v; }
    rc_wr32((r4 + 0x120u), r1);
    rc_wr32((r4 + 0x11Cu), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x4D8u), r0);
    rc_wr32((r4 + 0x4DCu), r0);
    r0 = ~(0x1Fu);
L_03108E:;
    r1 = rc_add_f(&cpsr, r4, r0, 0u);
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    { uint32_t _v = rc_rd32((r1 + 0x4B4u)); r2 = _v; }
    r2 = (0x0u) - (r2);
    rc_wr32((r1 + 0x4B4u), r2);
    if (rc_cond(cpsr, 1u)) goto L_03108E;
    r0 = (r4) + (0x4D4u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_0310A6:;
    r2 = rc_add_f(&cpsr, r0, r1, 0u);
    r1 = rc_add_f(&cpsr, r1, 0x10u, 0u);
    { uint32_t _a = r2; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    (void)rc_sub_f(&cpsr, r1, 0x40u, 0u);
    ctx->vfp.u[32] = (uint32_t)(-(int32_t)ctx->vfp.u[32]); ctx->vfp.u[33] = (uint32_t)(-(int32_t)ctx->vfp.u[33]); ctx->vfp.u[34] = (uint32_t)(-(int32_t)ctx->vfp.u[34]); ctx->vfp.u[35] = (uint32_t)(-(int32_t)ctx->vfp.u[35]);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    if (rc_cond(cpsr, 1u)) goto L_0310A6;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = r4;
    rc_wr8((r4 + 0x365u), r0);
    r0 = 0x15u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0xB7u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0310D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0618B2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    r1 = r4;
    lr = slide + 0x0310D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_02993A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}
