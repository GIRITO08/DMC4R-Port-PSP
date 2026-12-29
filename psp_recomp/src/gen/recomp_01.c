#include "recomp_helpers.h"
#include "recomp_decls.h"
#include <math.h>

void fn_00F8EA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r1 = 0xDE1u;
    r8 = r0;
    lr = slide + 0x00F8FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r8;
    r1 = 0x8078u;
    lr = slide + 0x00F907u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r8;
    r1 = 0x8076u;
    lr = slide + 0x00F911u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r8;
    r1 = 0x8074u;
    lr = slide + 0x00F91Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r8;
    r1 = 0xBC0u;
    lr = slide + 0x00F925u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r8;
    r1 = 0xBE2u;
    lr = slide + 0x00F92Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    r3 = 0x3F800000u;
    lr = slide + 0x00F943u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x7F0u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00F9C6;
    r1 = 0x66Cu;
    r4 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r5 = (r8) + (r1);
    r6 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r6);
L_00F962:;
    r11 = (r5) + (r6);
    { uint32_t _v = rc_rd32((r11 + 0x100u)); r10 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00F9BE;
    r0 = 0xFE80u;
    r1 = 0x1406u;
    r0 = (r0 & 0xFFFFu) | 0xFFFF0000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r11 + r0)); r3 = _v; }
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F989u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = ~(0xFFu);
    r1 = 0x1406u;
    { uint32_t _v = rc_rd32((r11 + r0)); r3 = _v; }
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00F99Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    r0 = r8;
    lr = slide + 0x00F9ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r10) + (((r10) << 1u));
    { uint32_t _v = rc_rd32((r11 - 0x80u)); r3 = _v; }
    r2 = 0x1403u;
    r1 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F9BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 46u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00F9BE:;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00F962;
L_00F9C6:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00F9CC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4Cu);
    r8 = r1;
    r1 = 0x88EEu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r10 = r0;
    r1 = (r1) + ((slide + 0x00F9E6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x48u), r1);
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r8 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r0, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00FC30;
    r0 = r10;
    r1 = 0xDE1u;
    rc_wr32((sp), r2);
    rc_wr32((sp + 0x4u), r3);
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r11 = _v; }
    lr = slide + 0x00FA11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0x8078u;
    lr = slide + 0x00FA1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0x8076u;
    lr = slide + 0x00FA25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0x8074u;
    lr = slide + 0x00FA2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.f[2]=(float)1.0; ctx->vfp.f[3]=(float)1.0;
    ctx->vfp.u[0] = rc_rd32((r10));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00FA68;
    ctx->vfp.u[2] = r5;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = r11;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r5 = ctx->vfp.u[0];
    r11 = ctx->vfp.u[2];
L_00FA68:;
    r0 = 0x1A8Cu;
    r1 = 0xBC0u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r10 + r0)); r4 = _v; }
    r0 = 0x1A90u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r10 + r0)); r6 = _v; }
    r0 = r10;
    lr = slide + 0x00FA8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r0 = _v; }
    r5 = (r5) + (r6);
    r11 = (r11) + (r4);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00FAA8;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_00FAC6;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00FAA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00FAD8;
L_00FAA8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00FAAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00FAB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    r1 = 0x303u;
    lr = slide + 0x00FAC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00FAD8;
L_00FAC6:;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00FAD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00FAD9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00FAD8:;
    { uint32_t _v = rc_rd32((r8)); r6 = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r4 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r11;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    ctx->vfp.u[4] = r6;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    ctx->vfp.u[2] = r4;
    r0 = (sp) + (0x28u);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r2 = (sp) + (0x8u);
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    r1 = rc_add_f(&cpsr, r1, 0x4u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x4u, 0u);
    r3 = rc_add_f(&cpsr, r3, 0x4u, 0u);
    ctx->vfp.u[0] = rc_rd32((r10));
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00FB16:;
    { uint32_t _v = rc_rd32((r1 - 0x4u)); r5 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x8u, 0u);
    ctx->vfp.u[6] = r5;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.f[6] = (ctx->vfp.f[34] + ctx->vfp.f[36]); ctx->vfp.f[7] = (ctx->vfp.f[35] + ctx->vfp.f[37]);
    rc_wr32((r0 - 0x4u), ctx->vfp.u[6]);
    { uint32_t _v = rc_rd32((r1)); r5 = _v; }
    r1 = (r1) + (0x8u);
    ctx->vfp.u[6] = r5;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.f[6] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[7] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    rc_wr32((r0), ctx->vfp.u[6]);
    r0 = (r0) + (0x8u);
    { uint32_t _v = rc_rd32((r3 - 0x4u)); r5 = _v; }
    ctx->vfp.u[6] = r5;
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.s[6] = (ctx->vfp.s[6] / ctx->vfp.s[4]);
    rc_wr32((r2 - 0x4u), ctx->vfp.u[6]);
    { uint32_t _v = rc_rd32((r3)); r5 = _v; }
    r3 = (r3) + (0x8u);
    ctx->vfp.u[6] = r5;
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.s[6] = (ctx->vfp.s[6] / ctx->vfp.s[2]);
    rc_wr32((r2), ctx->vfp.u[6]);
    r2 = (r2) + (0x8u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 11u)) goto L_00FB16;
    r3 = (sp) + (0x28u);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00FB93u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (sp) + (0x8u);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00FBA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x00FBA4u) + 0xA0u));
    r2 = r0;
    r0 = ((r2) >> 16u) & 0xFFu;
    r1 = ((r2) >> 8u) & 0xFFu;
    ctx->vfp.u[2] = r1;
    r1 = (r2) >> 24u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    r0 = (r2) & 0xFFu;
    ctx->vfp.f[34] = (float)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r1;
    ctx->vfp.f[36] = (float)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[38] = (float)ctx->vfp.u[2]; ctx->vfp.f[39] = (float)ctx->vfp.u[3];
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.f[2] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.f[6] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[7] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[0] = (ctx->vfp.f[38] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[39] * ctx->vfp.f[1]);
    r1 = ctx->vfp.u[4];
    r0 = ctx->vfp.u[2];
    r2 = ctx->vfp.u[6];
    r3 = ctx->vfp.u[0];
    lr = slide + 0x00FBF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1700u;
    lr = slide + 0x00FC01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 68u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x00FC05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 64u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xCu)); r2 = _v; }
    r0 = r10;
    r1 = 0xDE1u;
    lr = slide + 0x00FC13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00FC1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00FC23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x86A6u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00FC2Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
L_00FC30:;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x4Cu); }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x00FC43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    /* nop/trap */
    rc_wr32((sp + 0x90u), r7);
    r3 = rc_sub_f(&cpsr, r3, 0x7Fu, 0u);
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00FC4A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    lr = slide + 0x00FC59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D822(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = 0x988u;
    r0 = r4;
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + r6)); r1 = _v; }
    lr = slide + 0x00FC69u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    if (r0 == 0u) goto L_00FC7C;
    r6 = (r6) + (r4);
    lr = slide + 0x00FC75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DE8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    lr = slide + 0x00FC7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6), r5);
L_00FC7C:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x00FC85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019D86(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x65u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00FC7C;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_00FC8C:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x00FC95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019DCE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xD1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00FC8C;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_00FC9C:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x00FCA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019DF8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xA9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00FC9C;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x1C9u;
L_00FCB0:;
    r0 = r4;
    r1 = r5;
    lr = slide + 0x00FCB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019D58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00FCB0;
    r0 = 0x1698u;
    r8 = 0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r5 = rc_add_f(&cpsr, r4, r0, 0u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00FCCE:;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_00FCE6;
    lr = slide + 0x00FCD9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_017870(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_00FCE6;
    lr = slide + 0x00FCE3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + ((r6) << 2u)), r8);
L_00FCE6:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x12u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00FCCE;
    r0 = (r4) + (0x400000u);
    r8 = 0x0u;
    r5 = (r0) + (0x16E0u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00FCFA:;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_00FD12;
    lr = slide + 0x00FD05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016A80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    if (r0 == 0u) goto L_00FD12;
    lr = slide + 0x00FD0Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + ((r6) << 2u)), r8);
L_00FD12:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x18u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00FCFA;
    r0 = r4;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D822(ctx); return; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00FD28(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r2 = 0xBF1u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00FD7E;
    (void)rc_sub_f(&cpsr, r1, 0xB90u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_00FDC4;
    (void)rc_sub_f(&cpsr, r1, 0xB60u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_00FE44;
    r2 = 0xB44u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00FF48;
    (void)rc_sub_f(&cpsr, r1, 0xB50u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x495u; }
    if (rc_cond(cpsr, 0u)) { r1 = (r1 & 0xFFFFu) | 0x00400000u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r1) & (0x1u)); }
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB50u;
    lr = slide + 0x00FD77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x100u);
    goto L_010000;
L_00FD7E:;
    r2 = 0x8073u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00FDFC;
    r2 = 0x8074u;
    r2 = rc_sub_f(&cpsr, r1, r2, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_00FEA4;
    switch (r2) { case 0u: goto L_00FDA0; case 1u: goto L_00FED8; case 2u: goto L_00FEFC; case 3u: goto L_010002; case 4u: goto L_00FF72; default: break; }
L_00FDA0:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8074u;
    lr = slide + 0x00FDBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 48u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x10u);
    goto L_010000;
L_00FDC4:;
    (void)rc_sub_f(&cpsr, r1, 0xBD0u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_00FE74;
    (void)rc_sub_f(&cpsr, r1, 0xB90u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00FF96;
    (void)rc_sub_f(&cpsr, r1, 0xBC0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x494u; }
    if (rc_cond(cpsr, 0u)) { r1 = (r1 & 0xFFFFu) | 0x00400000u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r2) & (0x2u)); }
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xBC0u;
    lr = slide + 0x00FDF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x2u);
    goto L_010000;
L_00FDFC:;
    r2 = 0xBF2u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00FFA2;
    r2 = 0xC11u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00FF1E;
    r2 = 0xDE1u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x495u; }
    if (rc_cond(cpsr, 0u)) { r1 = (r1 & 0xFFFFu) | 0x00400000u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r1) & (0x4u)); }
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xDE1u;
    lr = slide + 0x00FE3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x400u);
    goto L_010000;
L_00FE44:;
    if (rc_cond(cpsr, 0u)) goto L_00FFAE;
    r2 = 0xB71u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x494u; }
    if (rc_cond(cpsr, 0u)) { r1 = (r1 & 0xFFFFu) | 0x00400000u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r2) & (0x1u)); }
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB71u;
    lr = slide + 0x00FE6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x1u);
    goto L_010000;
L_00FE74:;
    if (rc_cond(cpsr, 0u)) goto L_00FFD8;
    r2 = 0xBE2u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x494u; }
    if (rc_cond(cpsr, 0u)) { r1 = (r1 & 0xFFFFu) | 0x00400000u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r2) & (0x4u)); }
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xBE2u;
    lr = slide + 0x00FE9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x4u);
    goto L_010000;
L_00FEA4:;
    r2 = 0x809Eu;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x495u; }
    if (rc_cond(cpsr, 0u)) { r1 = (r1 & 0xFFFFu) | 0x00400000u; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r1) & (0x20u)); }
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x809Eu;
    lr = slide + 0x00FED1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x2000u);
    goto L_010000;
L_00FED8:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8075u;
    lr = slide + 0x00FEF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 48u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x20u);
    goto L_010000;
L_00FEFC:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x80u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8076u;
    lr = slide + 0x00FF17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 48u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x80u);
    goto L_010000;
L_00FF1E:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x80u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xC11u;
    lr = slide + 0x00FF41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x8000u);
    goto L_010000;
L_00FF48:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB44u;
    lr = slide + 0x00FF6Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x4000u);
    goto L_010000;
L_00FF72:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x40u));
    if (rc_cond(cpsr, 1u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8078u;
    lr = slide + 0x00FF8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 48u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x40u);
    goto L_010000;
L_00FF96:;
    r0 = 0xB90u;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081640(ctx); return; }
L_00FFA2:;
    r0 = 0xBF2u;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081640(ctx); return; }
L_00FFAE:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB60u;
    lr = slide + 0x00FFD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x200u);
    goto L_010000;
L_00FFD8:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_010002;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xBD0u;
    lr = slide + 0x00FFFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x800u);
L_010000:;
    rc_wr32((r4), r0);
L_010002:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010004(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r2 = 0xBF1u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01005C;
    (void)rc_sub_f(&cpsr, r1, 0xB90u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_0100A2;
    (void)rc_sub_f(&cpsr, r1, 0xB60u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_010126;
    r2 = 0xB44u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0101C0;
    (void)rc_sub_f(&cpsr, r1, 0xB50u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0102EA;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB50u;
    lr = slide + 0x010055u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x100u);
    goto L_0102E8;
L_01005C:;
    r2 = 0x8073u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_0100DC;
    r2 = 0x8074u;
    r2 = rc_sub_f(&cpsr, r1, r2, 0u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01018A;
    switch (r2) { case 0u: goto L_01007E; case 1u: goto L_0101EC; case 2u: goto L_01020E; case 3u: goto L_0102EA; case 4u: goto L_010230; default: break; }
L_01007E:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x10u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8074u;
    lr = slide + 0x01009Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x10u);
    goto L_0102E8;
L_0100A2:;
    (void)rc_sub_f(&cpsr, r1, 0xBD0u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_010158;
    (void)rc_sub_f(&cpsr, r1, 0xB90u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_010254;
    (void)rc_sub_f(&cpsr, r1, 0xBC0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x2u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xBC0u;
    lr = slide + 0x0100D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x2u);
    goto L_0102E8;
L_0100DC:;
    r2 = 0xBF2u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_010260;
    r2 = 0xC11u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01026C;
    r2 = 0xDE1u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0102EA;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xDE1u;
    lr = slide + 0x01011Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x400u);
    goto L_0102E8;
L_010126:;
    if (rc_cond(cpsr, 0u)) goto L_010296;
    r2 = 0xB71u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB71u;
    lr = slide + 0x010151u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x1u);
    goto L_0102E8;
L_010158:;
    if (rc_cond(cpsr, 0u)) goto L_0102C0;
    r2 = 0xBE2u;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x4u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xBE2u;
    lr = slide + 0x010183u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x4u);
    goto L_0102E8;
L_01018A:;
    r2 = 0x809Eu;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0102EA;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x20u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x809Eu;
    lr = slide + 0x0101B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x2000u);
    goto L_0102E8;
L_0101C0:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x40u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB44u;
    lr = slide + 0x0101E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x4000u);
    goto L_0102E8;
L_0101EC:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x20u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8075u;
    lr = slide + 0x010207u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x20u);
    goto L_0102E8;
L_01020E:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x80u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8076u;
    lr = slide + 0x010229u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x80u);
    goto L_0102E8;
L_010230:;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x40u));
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0x8078u;
    lr = slide + 0x01024Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x40u);
    goto L_0102E8;
L_010254:;
    r0 = 0xB90u;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_08164C(ctx); return; }
L_010260:;
    r0 = 0xBF2u;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_08164C(ctx); return; }
L_01026C:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x80u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xC11u;
    lr = slide + 0x01028Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x8000u);
    goto L_0102E8;
L_010296:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB60u;
    lr = slide + 0x0102B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x200u);
    goto L_0102E8;
L_0102C0:;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_0102EA;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xBD0u;
    lr = slide + 0x0102E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x800u);
L_0102E8:;
    rc_wr32((r4), r0);
L_0102EA:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0102EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = (sp) - (0x10u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    sp = (sp) - (0x10u);
    r3 = 0x490u;
    r9 = 0x1A90u;
    r2 = 0x1A8Cu;
    r5 = 0x494u;
    r4 = r0;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r9 = (r9 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r4 + r3), r0);
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u; ctx->vfp.u[18]=0x0u; ctx->vfp.u[19]=0x0u;
    r3 = 0x3F800000u;
    rc_wr32((r4 + r5), r0);
    rc_wr32((r4), r3);
    rc_wr32((r4 + 0x4u), r1);
    rc_wr32((r4 + r2), r0);
    rc_wr32((r4 + r9), r0);
    r0 = (r4) + (0x14u);
    rc_wr32((r4 + 0x10u), r3);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = (r4) + (0x28u);
    rc_wr32((r4 + 0x24u), r3);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = (r4) + (0x3Cu);
    rc_wr32((r4 + 0x38u), r3);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x1D01u;
    rc_wr32((r4 + 0x4Cu), r3);
    lr = slide + 0x010363u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 74u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xC50u;
    r1 = 0x1102u;
    lr = slide + 0x01036Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 58u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r4 + r5)); r0 = _v; }
    r5 = (r5) + (r4);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_010388;
    r0 = 0xB71u;
    lr = slide + 0x010381u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) | (0x1u);
    rc_wr32((r5), r0);
L_010388:;
    r0 = 0xBD0u;
    lr = slide + 0x010391u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x809Du;
    lr = slide + 0x010399u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x809Eu;
    lr = slide + 0x0103A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xDE1u;
    lr = slide + 0x0103A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xB50u;
    lr = slide + 0x0103B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xB60u;
    lr = slide + 0x0103B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x203u;
    lr = slide + 0x0103C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 41u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xC54u;
    r1 = 0x1100u;
    lr = slide + 0x0103CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 58u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xC52u;
    r1 = 0x1100u;
    lr = slide + 0x0103D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 58u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xC51u;
    r1 = 0x1100u;
    lr = slide + 0x0103E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 58u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r5)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_0103FC;
    r0 = 0xBC0u;
    lr = slide + 0x0103F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) | (0x2u);
    rc_wr32((r5), r0);
L_0103FC:;
    r1 = 0xCCCDu;
    r0 = 0x204u;
    r1 = (r1 & 0xFFFFu) | 0x3E4C0000u;
    lr = slide + 0x01040Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 25u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_010424;
    r0 = 0xB44u;
    lr = slide + 0x01041Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) | (0x4000u);
    rc_wr32((r5), r0);
L_010424:;
    r0 = 0x405u;
    lr = slide + 0x01042Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 37u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD05u;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x010437u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 70u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCF5u;
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x010441u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 70u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8074u;
    lr = slide + 0x010449u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8075u;
    lr = slide + 0x010451u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8078u;
    lr = slide + 0x010459u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x8076u;
    lr = slide + 0x010461u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 44u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r4) + (0x400000u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1) + (0x660u);
    rc_wr32((r4 + 0x8u), r0);
L_01046C:;
    r2 = rc_add_f(&cpsr, r1, r0, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x10u, 0u);
    r3 = (r2) - (0x100u);
    (void)rc_add_f(&cpsr, r0, 0x80u, 0u);
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r3 = (r2) - (0x80u);
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r2 = (r2) + (0x80u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    if (rc_cond(cpsr, 1u)) goto L_01046C;
    r0 = 0x7F4u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r2 = 0x194u;
    r0 = (r0) + (r4);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    lr = slide + 0x0104A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x98Cu;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r2 = 0xDBCu;
    r0 = (r0) + (r4);
    lr = slide + 0x0104BDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x18B8u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r0 = (r0) + (r4);
L_0104C6:;
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    r5 = rc_sub_f(&cpsr, r5, 0x10u, 0u);
    r2 = (r1) - (0x100u);
    (void)rc_add_f(&cpsr, r5, 0x80u, 0u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r2 = (r1) - (0x80u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r1) + (0x80u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    if (rc_cond(cpsr, 1u)) goto L_0104C6;
    r0 = 0x1Cu; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x0104F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    r0 = 0x988u;
    r2 = 0x4002u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((r4 + r0), r1);
    r0 = 0xFFFFu;
    rc_wr16((r1 + 0xAu), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1 + 0x10u), r0);
    r2 = (r2) + ((slide + 0x010514u));
    rc_wr32((r1 + 0x14u), r0);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr8((r1 + 0x18u), r0);
    rc_wr16((r1 + 0x8u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r1 + 0xCu), r0);
    r0 = ~(0xFFu);
    rc_wr32((sp + 0x4u), r0);
    rc_wr32((sp), r0);
    r0 = r4;
    lr = slide + 0x01052Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01915E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1A98u;
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r4 = (r4) + (r0);
    lr = slide + 0x010541u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr64((r4), ctx->vfp.u64[8]);
    r4 = (sp) + (0x10u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = (r7) - (0x8u);
    sp = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010554(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x3F800000u;
    lr = slide + 0x010567u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 32u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4100u;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081658(ctx); return; }
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010574(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r0 = ((r1) >> 16u) & 0xFFu;
    r2 = ((r1) >> 8u) & 0xFFu;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x010584u) + 0x54u));
    ctx->vfp.u[2] = r2;
    r2 = (r1) >> 24u; cpsr = rc_set_nz(cpsr, r2);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    r0 = (r1) & 0xFFu;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[36] = (float)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.f[2] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.f[6] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[7] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[0] = (ctx->vfp.f[38] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[39] * ctx->vfp.f[1]);
    r1 = ctx->vfp.u[4];
    r0 = ctx->vfp.u[2];
    r2 = ctx->vfp.u[6];
    r3 = ctx->vfp.u[0];
    lr = slide + 0x0105CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 32u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4100u;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081658(ctx); return; }
    rc_wr32((sp + 0x90u), r7);
    r3 = rc_sub_f(&cpsr, r3, 0x7Fu, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0105DC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = 0x100u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081658(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0105E4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x10u);
    r0 = 0x7CDEu;
    r6 = r1;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r8 = r3;
    r0 = (r0) + ((slide + 0x0105FEu));
    r5 = r2;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    r0 = sp;
    r1 = r4;
    lr = slide + 0x01060Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[2] = rc_rd32((sp + 0x8u));
    ctx->vfp.u[0] = r6;
    ctx->vfp.u[6] = rc_rd32((r4 + 0x74u));
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r5;
    ctx->vfp.u[4] = rc_rd32((sp + 0xCu));
    ctx->vfp.f[36] = (ctx->vfp.f[6] * ctx->vfp.f[2]); ctx->vfp.f[37] = (ctx->vfp.f[7] * ctx->vfp.f[3]);
    { uint32_t _v = rc_rd32((r4 + 0x60u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r4 + 0x5Cu)); r1 = _v; }
    ctx->vfp.f[38] = (ctx->vfp.f[4] * ctx->vfp.f[6]); ctx->vfp.f[39] = (ctx->vfp.f[5] * ctx->vfp.f[7]);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[36]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[37];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[38]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[39];
    r2 = ctx->vfp.u[0];
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    r2 = ctx->vfp.u[2];
    r0 = (r0) + (((r0) >> 31u));
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    r2 = r8;
    r1 = (r1) + (((r1) >> 31u));
    r1 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] + ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[35] + ctx->vfp.f[39]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r0 = ctx->vfp.u[0];
    r1 = ctx->vfp.u[2];
    lr = slide + 0x010683u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 79u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x10u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01068C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = (r4) + (0x400000u);
    r3 = 0x39800000u;
    r0 = (r0) + (0x480u);
    r1 = rc_add_f(&cpsr, r1, 0x30u, 0u);
    { uint32_t _d = r3; ctx->vfp.u[32]=_d; ctx->vfp.u[33]=_d; ctx->vfp.u[34]=_d; ctx->vfp.u[35]=_d; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_0106A6:;
    r3 = rc_add_f(&cpsr, r1, r2, 0u);
    { uint32_t _a = r3; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r3 = rc_add_f(&cpsr, r0, r2, 0u);
    r2 = rc_sub_f(&cpsr, r2, 0x10u, 0u);
    { uint32_t _t0=ctx->vfp.u[36], _t1=ctx->vfp.u[37], _t2=ctx->vfp.u[38], _t3=ctx->vfp.u[39]; ctx->vfp.u[36]=_t1; ctx->vfp.u[37]=_t0; ctx->vfp.u[38]=_t3; ctx->vfp.u[39]=_t2; }
    (void)rc_add_f(&cpsr, r2, 0x40u, 0u);
    { uint64_t _a=ctx->vfp.u64[19], _b=ctx->vfp.u64[18]; ctx->vfp.u64[18]=_a; ctx->vfp.u64[19]=_b; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[36]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[37]; ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[38]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[39];
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[33]); ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[34]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[35]);
    { uint32_t _t0=ctx->vfp.u[36], _t1=ctx->vfp.u[37], _t2=ctx->vfp.u[38], _t3=ctx->vfp.u[39]; ctx->vfp.u[36]=_t1; ctx->vfp.u[37]=_t0; ctx->vfp.u[38]=_t3; ctx->vfp.u[39]=_t2; }
    { uint64_t _a=ctx->vfp.u64[19], _b=ctx->vfp.u64[18]; ctx->vfp.u64[18]=_a; ctx->vfp.u64[19]=_b; }
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    if (rc_cond(cpsr, 1u)) goto L_0106A6;
    r0 = 0x1701u;
    lr = slide + 0x0106DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 68u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) + (0x400000u);
    r0 = (r0) + (0x450u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081664(ctx); return; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0106EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x0106F8u) + 0xF0u));
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x10u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x14u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x18u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x20u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x24u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x28u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x30u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x34u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x38u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x40u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x44u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    r0 = 0x1700u;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x48u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0107DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 68u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) + (0x10u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081664(ctx); return; }
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0107EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x0107F8u) + 0xF0u));
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x10u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x14u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x18u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x20u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x24u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x28u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x30u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x34u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x38u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x40u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x44u), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r0 = _v; }
    ctx->vfp.u[2] = r0;
    r0 = 0x1700u;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r4 + 0x48u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x0108DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 68u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r4) + (0x10u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081664(ctx); return; }
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0108EE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB50u;
    lr = slide + 0x010917u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x100u);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010926(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r4 = r1;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    r10 = r3;
    r6 = r2;
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_010962;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r5 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB50u;
    lr = slide + 0x01095Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) | (0x100u);
    rc_wr32((r5), r0);
L_010962:;
    r4 = (r4) + (0x4000u);
    r0 = r4;
    lr = slide + 0x01096Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r6 == 0u) goto L_01097A;
    r0 = r4;
    r1 = 0x1200u;
    r2 = r6;
    lr = slide + 0x01097Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 63u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01097A:;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01098C;
    r0 = r4;
    r1 = 0x1201u;
    r2 = r10;
    lr = slide + 0x01098Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 63u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01098C:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0109A6;
    r0 = r4;
    r1 = 0x1202u;
    r2 = r8;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081670(ctx); return; }
L_0109A6:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0109AC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r8 = _v; }
    r5 = r3;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r6 = _v; }
    r4 = r1;
    if (r2 == 0u) goto L_0109CC;
    r0 = (r4) + (0x4000u);
    r1 = 0x1203u;
    lr = slide + 0x0109CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 63u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0109CC:;
    if (r5 == 0u) goto L_0109DC;
    r0 = (r4) + (0x4000u);
    r1 = 0x1204u;
    r2 = r5;
    lr = slide + 0x0109DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 63u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0109DC:;
    if (r6 == 0u) goto L_0109EC;
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    r0 = (r4) + (0x4000u);
    r1 = 0x1206u;
    lr = slide + 0x0109EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 62u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0109EC:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_010A0A;
    r0 = (r4) + (0x4000u);
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r1 = 0x1205u;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_08167C(ctx); return; }
L_010A0A:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010A12(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r1;
    r0 = 0xB52u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x010A23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 60u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r4 == 0u) goto L_010A32;
    r0 = 0xB53u;
    r1 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081688(ctx); return; }
L_010A32:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010A34(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r8 = _v; }
    r6 = r2;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r4 = _v; }
    r2 = r1;
    r5 = r3;
    if (r2 == 0u) goto L_010A56;
    r0 = 0x408u;
    r1 = 0x1200u;
    lr = slide + 0x010A57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 67u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_010A56:;
    if (r6 == 0u) goto L_010A66;
    r0 = 0x408u;
    r1 = 0x1201u;
    r2 = r6;
    lr = slide + 0x010A67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 67u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_010A66:;
    if (r5 == 0u) goto L_010A76;
    r0 = 0x408u;
    r1 = 0x1202u;
    r2 = r5;
    lr = slide + 0x010A77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 67u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_010A76:;
    if (r4 == 0u) goto L_010A86;
    r0 = 0x408u;
    r1 = 0x1600u;
    r2 = r4;
    lr = slide + 0x010A87u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 67u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_010A86:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_010AA4;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r0 = 0x408u;
    r1 = 0x1601u;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081694(ctx); return; }
L_010AA4:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010AAA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x8u);
    r6 = r3;
    r4 = r2;
    { uint32_t _v = rc_rd32((r6)); r2 = _v; }
    r5 = r1;
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r1 = _v; }
    rc_wr32((sp), r1);
    r1 = r5;
    lr = slide + 0x010AC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010926(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x18u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = r5;
    rc_wr32((sp), r0);
    lr = slide + 0x010AD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0109AC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_010AF0;
    { uint32_t _v = rc_rd32((r6 + 0x1Cu)); r1 = _v; }
    if (r1 == 0u) goto L_010AF0;
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    r0 = (r5) + (0x4000u);
    r1 = r4;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_08167C(ctx); return; }
L_010AF0:;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010AF4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    { uint32_t _v = rc_rd32((r1)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r1 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = r9;
    rc_wr32((sp), r0);
    lr = slide + 0x010B11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010A34(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010B14(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB60u;
    lr = slide + 0x010B3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x200u);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010B4A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    r5 = r1;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[16] = rc_rd32((r7 + 0x8u));
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    r8 = r3;
    r6 = r2;
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_010B8A;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB60u;
    lr = slide + 0x010B83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) | (0x200u);
    rc_wr32((r4), r0);
L_010B8A:;
    r0 = 0xB66u;
    r1 = r6;
    lr = slide + 0x010B95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 52u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r5, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_010BC2;
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_010BD0;
    if (r5 != 0u) goto L_010BF2;
    r1 = 0x400u;
    r0 = 0xB65u;
    r1 = (r1 & 0xFFFFu) | 0x46180000u;
    lr = slide + 0x010BAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 51u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xB63u;
    r1 = r8;
    lr = slide + 0x010BB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 51u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ctx->vfp.u[16];
    r0 = 0xB64u;
    goto L_010BE2;
L_010BC2:;
    r1 = 0x1000u;
    r0 = 0xB65u;
    r1 = (r1 & 0xFFFFu) | 0x45000000u;
    goto L_010BD8;
L_010BD0:;
    r0 = 0xB65u;
    r1 = 0x45000000u;
L_010BD8:;
    lr = slide + 0x010BDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 51u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xB62u;
    r1 = r8;
L_010BE2:;
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816A0(ctx); return; }
L_010BF2:;
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010BFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x14u);
    r4 = 0x76C2u;
    ctx->vfp.u[0] = rc_rd32((r7 + 0x8u));
    r4 = (r4 & 0xFFFFu) | 0x00090000u;
    r4 = (r4) + ((slide + 0x010C12u));
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4)); r4 = _v; }
    rc_wr32((sp + 0x10u), r4);
    rc_wr32((sp), r1);
    r1 = sp;
    rc_wr32((sp + 0x4u), r2);
    rc_wr32((sp + 0x8u), r3);
    rc_wr32((sp + 0xCu), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x010C2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010C38(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x14u); }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x010C39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010C38(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_010C68;
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r5 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xB60u;
    lr = slide + 0x010C61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r0 = (r0) | (0x200u);
    rc_wr32((r5), r0);
L_010C68:;
    r0 = 0xB66u;
    r1 = r4;
    lr = slide + 0x010C73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 52u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x400u;
    r0 = 0xB65u;
    r1 = (r1 & 0xFFFFu) | 0x46180000u;
    lr = slide + 0x010C83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 51u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = 0xB63u;
    r1 = (r1 & 0xFFFFu) | 0xBF800000u;
    lr = slide + 0x010C91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 51u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xCCCDu;
    r0 = 0xB64u;
    r1 = (r1 & 0xFFFFu) | 0xBDCC0000u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816A0(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010CA4(ArmCtx *ctx) {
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
    r0 = 0x495u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    { uint32_t _v = rc_rd8((r5 + r0)); r0 = _v; }
    r10 = r3;
    r11 = r2;
    r4 = r1;
    cpsr = rc_set_nz(cpsr, (r0) & (0x80u));
    if (rc_cond(cpsr, 1u)) goto L_010CE4;
    r0 = 0x494u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r6 = rc_add_f(&cpsr, r5, r0, 0u);
    r0 = 0xC11u;
    lr = slide + 0x010CDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 47u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r0 = (r0) | (0x8000u);
    rc_wr32((r6), r0);
L_010CE4:;
    r0 = 0x75ECu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x010CF0u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = sp;
    r1 = r6;
    lr = slide + 0x010CFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((sp + 0x8u));
    ctx->vfp.u[4] = r4;
    ctx->vfp.u[6] = rc_rd32((r6 + 0x74u));
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.u[2] = rc_rd32((sp + 0xCu));
    ctx->vfp.f[32] = (ctx->vfp.f[6] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[7] * ctx->vfp.f[1]);
    { uint32_t _v = rc_rd32((r6 + 0x60u)); r1 = _v; }
    ctx->vfp.f[36] = (ctx->vfp.f[2] * ctx->vfp.f[6]); ctx->vfp.f[37] = (ctx->vfp.f[3] * ctx->vfp.f[7]);
    { uint32_t _v = rc_rd32((r6 + 0x5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0xCu)); r2 = _v; }
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[36]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[37];
    r3 = ctx->vfp.u[0];
    r1 = rc_sub_f(&cpsr, r3, r1, 0u);
    r3 = (r8) + (r11);
    r3 = rc_sub_f(&cpsr, r6, r3, 0u);
    r2 = (r2) + (r3);
    r1 = (r1) + (((r1) >> 31u));
    r3 = r8;
    ctx->vfp.u[0] = r2;
    r2 = ctx->vfp.u[2];
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r0 = rc_sub_f(&cpsr, r2, r0, 0u);
    r2 = r10;
    r0 = (r0) + (((r0) >> 31u));
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[0] = r0;
    r0 = (uint32_t)((int32_t)(r1) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[34] = (ctx->vfp.f[34] + ctx->vfp.f[36]); ctx->vfp.f[35] = (ctx->vfp.f[35] + ctx->vfp.f[37]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[38]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[39]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[35];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    r1 = ctx->vfp.u[2];
    lr = slide + 0x010D7Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 73u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x10u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010D86(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x495u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x80u));
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r1 = 0x494u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r0, r1, 0u);
    r0 = 0xC11u;
    lr = slide + 0x010DAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 43u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r0 = (r0) & ~(0x8000u);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010DBC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r2;
    r2 = 0x1A9Cu;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r2)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r5 = rc_add_f(&cpsr, r0, r2, 0u);
    r0 = r1;
    r1 = r4;
    lr = slide + 0x010DDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 28u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r4);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010DE8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r0 = _v; }
    if (r0 == 0u) goto L_010DFA;
    lr = slide + 0x010DF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x10u), r0);
L_010DFA:;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r0 = _v; }
    if (r0 == 0u) goto L_010E06;
    lr = slide + 0x010E03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x14u), r0);
L_010E06:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010E10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r2 = 0xFFFFFFFFu;
    rc_wr32((r0 + 0xA0u), r1);
    rc_wr32((r0 + 0x98u), r1);
    rc_wr8((r0), r1);
    rc_wr8((r0 + 0x1u), r1);
    rc_wr8((r0 + 0x3u), r1);
    rc_wr32((r0 + 0xC8u), r1);
    rc_wr32((r0 + 0x4u), r2);
    rc_wr32((r0 + 0x8u), r2);
    rc_wr32((r0 + 0x9Cu), r1);
    r1 = (r0) + (0xB4u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r0) + (0xA4u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r0) + (0xF0u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r0) + (0xE0u);
    r0 = rc_add_f(&cpsr, r0, 0xD0u, 0u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010E5C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r5 = r4;
    r5 = (r5 + 0xD0u); r0 = rc_rd32(r5);
    if (r0 == 0u) goto L_010E72;
    lr = slide + 0x010E6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_010E72:;
    { uint32_t _v = rc_rd32((r4 + 0xD4u)); r0 = _v; }
    if (r0 == 0u) goto L_010E82;
    lr = slide + 0x010E7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xD4u), r0);
L_010E82:;
    { uint32_t _v = rc_rd32((r4 + 0xD8u)); r0 = _v; }
    if (r0 == 0u) goto L_010E92;
    lr = slide + 0x010E8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xD8u), r0);
L_010E92:;
    { uint32_t _v = rc_rd32((r4 + 0xE4u)); r0 = _v; }
    if (r0 == 0u) goto L_010EA2;
    lr = slide + 0x010E9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xE4u), r0);
L_010EA2:;
    { uint32_t _v = rc_rd32((r4 + 0xE8u)); r0 = _v; }
    if (r0 == 0u) goto L_010EB2;
    lr = slide + 0x010EADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xE8u), r0);
L_010EB2:;
    { uint32_t _v = rc_rd32((r4 + 0xECu)); r0 = _v; }
    if (r0 == 0u) goto L_010EC2;
    lr = slide + 0x010EBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xECu), r0);
L_010EC2:;
    { uint32_t _v = rc_rd32((r4 + 0xF0u)); r0 = _v; }
    if (r0 == 0u) goto L_010ED2;
    lr = slide + 0x010ECDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xF0u), r0);
L_010ED2:;
    { uint32_t _v = rc_rd32((r4 + 0xDCu)); r0 = _v; }
    if (r0 == 0u) goto L_010EE2;
    lr = slide + 0x010EDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xDCu), r0);
L_010EE2:;
    { uint32_t _v = rc_rd32((r4 + 0xE0u)); r0 = _v; }
    if (r0 == 0u) goto L_010EF2;
    lr = slide + 0x010EEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xE0u), r0);
L_010EF2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0xA0u), r0);
    rc_wr32((r4 + 0x98u), r0);
    rc_wr8((r4), r0);
    rc_wr8((r4 + 0x1u), r0);
    rc_wr8((r4 + 0x3u), r0);
    rc_wr32((r4 + 0xC8u), r0);
    rc_wr32((r4 + 0x4u), r1);
    rc_wr32((r4 + 0x8u), r1);
    rc_wr32((r4 + 0x9Cu), r0);
    r0 = (r4) + (0xB4u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0xA4u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r5) + (0x20u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r5 = _a + 16u; }
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010F38(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010E5C(ctx); return; }
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010F44(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0xF8u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010F4A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    if (r1 == 0u) goto L_010F7A;
    { uint32_t _v = rc_rd32((r4 + 0xF8u)); r0 = _v; }
    if (r0 == 0u) goto L_010F78;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xFCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rds16((r2 + ((r3) << 1u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r2) << 2u))); r1 = _v; }
    rc_wr32((r4 + 0xF4u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    lr = slide + 0x010F75u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 141u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0xFCu), r0);
L_010F78:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_010F7A:;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r0 = _v; }
    rc_wr32((r4 + 0xF4u), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010F86(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xF8u)); r2 = _v; }
    if (r2 == 0u) goto L_010F9C;
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rds16((r2 + ((r1) << 1u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + ((r1) << 2u))); r1 = _v; }
    rc_wr32((r0 + 0xF4u), r1);
L_010F9C:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010F9E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r2;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r2 = _v; }
    r4 = r3;
    { uint32_t _v = rc_rd8((r2 + 0x24u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 13u)) goto L_010FD6;
    { uint32_t _v = rc_rd32((r0 + 0xD8u)); r0 = _v; }
    if (r0 == 0u) goto L_010FD6;
    r1 = (r0) + (((r1) << 6u));
    r0 = r5;
    lr = slide + 0x010FC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A236(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r4 == 0u) goto L_010FD2;
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r0 = _v; }
    r1 = r4;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((r5 + 0x8u), r0);
    r0 = r5;
    lr = slide + 0x010FD3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A236(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_010FD2:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_010FD6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_010FDA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r1 == 0u) goto L_010FFA;
    { uint32_t _v = rc_rd32((r1 + 0x98u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r3 + 0x24u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 12u)) { r3 = (r1) + (0x18u); }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r0 + 0xC4u), r3); }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r0 + 0xC8u), r1); }
    if (rc_cond(cpsr, 12u)) { rc_wr32((r0 + 0xCCu), r2); }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_010FFA:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0xC8u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011002(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r1 == 0u) goto L_011064;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r9 = _v; }
    { uint32_t _v = rc_rd8((r9 + 0x24u)); r9 = _v; }
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 13u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    { uint32_t _v = rc_rd32((r0 + 0xD0u)); r9 = _v; }
    r12 = r1;
    lr = (r1) + (0x30u);
    r1 = rc_add_f(&cpsr, r1, 0x20u, 0u);
    r9 = (r9) + (((r2) << 6u));
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = (r9) + (0x30u);
    { uint32_t _a = lr; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    { uint32_t _a = r12; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r12 = _a + 16u; }
    { uint32_t _a = r12; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r1 = (r9) + (0x20u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _a = r9; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r9 = _a + 16u; }
    { uint32_t _a = r9; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    { uint32_t _v = rc_rd32((r0 + 0xECu)); r9 = _v; }
    rc_wr8((r9 + r2), r1);
    { uint32_t _v = rc_rd32((r0 + 0xF0u)); r0 = _v; }
    rc_wr8((r0 + r2), r3);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_011064:;
    { uint32_t _v = rc_rd32((r0 + 0xECu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + r2), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01106E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x24u)); r2 = _v; }
    if (r2 == 0u) goto L_01108A;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    { uint32_t _v = rc_rd32((r0 + 0xECu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x011087u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
L_01108A:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011090(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r5 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xC8u)); r0 = _v; }
    if (r0 == 0u) goto L_0110E0;
    r6 = (r4) + (0x100u);
    r1 = 0x800u;
    r0 = r6;
    lr = slide + 0x0110ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xC8u)); r0 = _v; }
    r2 = r6;
    { uint32_t _v = rc_rd32((r4 + 0xCCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xD8u)); r0 = _v; }
    r1 = (r0) + (((r1) << 6u));
    r0 = r6;
    lr = slide + 0x0110C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012A64(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r6;
    r2 = r5;
    lr = slide + 0x0110CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012A64(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x130u)); r0 = _v; }
    rc_wr32((r4 + 0xCu), r0);
    { uint32_t _v = rc_rd32((r4 + 0x134u)); r0 = _v; }
    rc_wr32((r4 + 0x10u), r0);
    r0 = (r4) + (0x138u);
    goto L_0110EC;
L_0110E0:;
    { uint32_t _v = rc_rd32((r5 + 0x30u)); r0 = _v; }
    rc_wr32((r4 + 0xCu), r0);
    { uint32_t _v = rc_rd32((r5 + 0x34u)); r0 = _v; }
    rc_wr32((r4 + 0x10u), r0);
    r0 = (r5) + (0x38u);
L_0110EC:;
    r6 = (r4) + (0x18u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + 0x14u), r0);
    r1 = r5;
    r0 = r6;
    lr = slide + 0x0110FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012C58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_01115E;
    r0 = r5;
    r1 = (r5) + (0x20u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r0 = _a + 16u; }
    { uint32_t _a = r0; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r0 = (r5) + (0x30u);
    { uint32_t _a = r0; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r0 = (r6) + (0x30u);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = 0x10u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    r0 = (r6) + (0x20u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r4) + (0x54u);
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r6 = _a + 16u; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x011134u) + 0x2Cu));
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
L_01113A:;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 + 0x40u), ctx->vfp.u[2]);
    r0 = (r0) - (0x4u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_01113A;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x1u), r0);
L_01115E:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011164(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr8((r0 + 0x2u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011168(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x8u);
    r8 = r1;
    r4 = r0;
    r0 = r8;
    r1 = (r8) + (0x20u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r0 = _a + 16u; }
    { uint32_t _a = r0; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r0 = (r8) + (0x30u);
    { uint32_t _a = r0; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r0 = (r4) + (0x18u);
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r0 = (r4) + (0x48u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    r0 = (r4) + (0x38u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r4) + (0x28u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd16((r0 + 0x4u)); r1 = _v; }
    if (r1 == 0u) goto L_0111DC;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_0111BC:;
    { uint32_t _v = rc_rd32((r4 + 0xDCu)); r3 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    rc_wr32((sp + 0x4u), r8);
    rc_wr32((sp), r6);
    lr = slide + 0x0111CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0111E8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x3u, 0u);
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r0 + 0x4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0111BC;
L_0111DC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x1u), r0);
    sp = (sp) + (0x8u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0111E8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r8 = _v; }
    r12 = (r9) + (0x2u);
    lr = (r9) + (0x1u);
    { uint32_t _v = rc_rd32((r2 + ((r9) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r12) << 2u))); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((lr) << 2u))); r5 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r5;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    if (rc_cond(cpsr, 0u)) goto L_011310;
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r6 = _v; }
    ctx->vfp.u[0] = r2;
    { uint32_t _v = rc_rd32((r1)); r5 = _v; }
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r4 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r0 = _v; }
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r10 = _v; }
    ctx->vfp.u[0] = r6;
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r5;
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r0 = _v; }
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[48] = (ctx->vfp.f[34] * ctx->vfp.f[38]); ctx->vfp.f[49] = (ctx->vfp.f[35] * ctx->vfp.f[39]);
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r0 = _v; }
    ctx->vfp.f[40] = (ctx->vfp.f[36] * ctx->vfp.f[40]); ctx->vfp.f[41] = (ctx->vfp.f[37] * ctx->vfp.f[41]);
    ctx->vfp.f[42] = (ctx->vfp.f[34] * ctx->vfp.f[42]); ctx->vfp.f[43] = (ctx->vfp.f[35] * ctx->vfp.f[43]);
    ctx->vfp.f[38] = (ctx->vfp.f[36] * ctx->vfp.f[46]); ctx->vfp.f[39] = (ctx->vfp.f[37] * ctx->vfp.f[47]);
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[44] = (ctx->vfp.f[32] * ctx->vfp.f[44]); ctx->vfp.f[45] = (ctx->vfp.f[33] * ctx->vfp.f[45]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[46]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[47]);
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r0 = _v; }
    ctx->vfp.f[50] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[51] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r10;
    ctx->vfp.f[42] = (ctx->vfp.f[44] + ctx->vfp.f[42]); ctx->vfp.f[43] = (ctx->vfp.f[45] + ctx->vfp.f[43]);
    ctx->vfp.f[46] = (ctx->vfp.f[32] * ctx->vfp.f[46]); ctx->vfp.f[47] = (ctx->vfp.f[33] * ctx->vfp.f[47]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[50]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[51]);
    ctx->vfp.f[50] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[51] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r0 = _v; }
    ctx->vfp.f[46] = (ctx->vfp.f[46] + ctx->vfp.f[48]); ctx->vfp.f[47] = (ctx->vfp.f[47] + ctx->vfp.f[49]);
    ctx->vfp.f[40] = (ctx->vfp.f[42] + ctx->vfp.f[40]); ctx->vfp.f[41] = (ctx->vfp.f[43] + ctx->vfp.f[41]);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r0 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[50]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[51]);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[38] = (ctx->vfp.f[46] + ctx->vfp.f[38]); ctx->vfp.f[39] = (ctx->vfp.f[47] + ctx->vfp.f[39]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[34]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[35]);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x0112D8u) + 0x164u));
    ctx->vfp.f[42] = (ctx->vfp.f[44] * ctx->vfp.f[0]); ctx->vfp.f[43] = (ctx->vfp.f[45] * ctx->vfp.f[1]);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = rc_rd32(((slide + 0x0112E4u) + 0x160u));
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[44] = (ctx->vfp.f[44] * ctx->vfp.f[0]); ctx->vfp.f[45] = (ctx->vfp.f[45] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = rc_rd32(((slide + 0x0112F4u) + 0x14Cu));
    ctx->vfp.f[40] = (ctx->vfp.f[40] + ctx->vfp.f[34]); ctx->vfp.f[41] = (ctx->vfp.f[41] + ctx->vfp.f[35]);
    ctx->vfp.f[34] = (ctx->vfp.f[38] + ctx->vfp.f[42]); ctx->vfp.f[35] = (ctx->vfp.f[39] + ctx->vfp.f[43]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[44]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[45]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[3]);
    ctx->vfp.f[36] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[40] * ctx->vfp.f[2]); ctx->vfp.f[33] = (ctx->vfp.f[41] * ctx->vfp.f[3]);
    goto L_011314;
L_011310:;
    ctx->vfp.f[36] = -ctx->vfp.f[36]; ctx->vfp.f[37] = -ctx->vfp.f[37];
L_011314:;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_011408;
    { uint32_t _v = rc_rd32((r8 + 0x18u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x24u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x4u)); r2 = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r8 + 0x14u)); r5 = _v; }
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r8 + 0x8u)); r4 = _v; }
    ctx->vfp.u[0] = r6;
    { uint32_t _v = rc_rd32((r8 + 0x10u)); r0 = _v; }
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r8 + 0x28u)); r5 = _v; }
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[4] = rc_rd32(((slide + 0x011354u) + 0xF4u));
    ctx->vfp.u[0] = r2;
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r2 = _v; }
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r5;
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[48] = (ctx->vfp.f[34] * ctx->vfp.f[38]); ctx->vfp.f[49] = (ctx->vfp.f[35] * ctx->vfp.f[39]);
    ctx->vfp.f[40] = (ctx->vfp.f[36] * ctx->vfp.f[40]); ctx->vfp.f[41] = (ctx->vfp.f[37] * ctx->vfp.f[41]);
    ctx->vfp.f[42] = (ctx->vfp.f[34] * ctx->vfp.f[42]); ctx->vfp.f[43] = (ctx->vfp.f[35] * ctx->vfp.f[43]);
    ctx->vfp.f[38] = (ctx->vfp.f[36] * ctx->vfp.f[46]); ctx->vfp.f[39] = (ctx->vfp.f[37] * ctx->vfp.f[47]);
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[44] = (ctx->vfp.f[32] * ctx->vfp.f[44]); ctx->vfp.f[45] = (ctx->vfp.f[33] * ctx->vfp.f[45]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[46]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[47]);
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r0 = _v; }
    ctx->vfp.f[50] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[51] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[42] = (ctx->vfp.f[44] + ctx->vfp.f[42]); ctx->vfp.f[43] = (ctx->vfp.f[45] + ctx->vfp.f[43]);
    ctx->vfp.f[46] = (ctx->vfp.f[32] * ctx->vfp.f[46]); ctx->vfp.f[47] = (ctx->vfp.f[33] * ctx->vfp.f[47]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[50]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[51]);
    ctx->vfp.f[50] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[51] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((r8 + 0x38u)); r0 = _v; }
    ctx->vfp.f[46] = (ctx->vfp.f[46] + ctx->vfp.f[48]); ctx->vfp.f[47] = (ctx->vfp.f[47] + ctx->vfp.f[49]);
    ctx->vfp.f[40] = (ctx->vfp.f[42] + ctx->vfp.f[40]); ctx->vfp.f[41] = (ctx->vfp.f[43] + ctx->vfp.f[41]);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((r8 + 0x30u)); r0 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[50]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[51]);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[38] = (ctx->vfp.f[46] + ctx->vfp.f[38]); ctx->vfp.f[39] = (ctx->vfp.f[47] + ctx->vfp.f[39]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[34]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[35]);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x0113E4u) + 0x58u));
    ctx->vfp.f[42] = (ctx->vfp.f[44] * ctx->vfp.f[0]); ctx->vfp.f[43] = (ctx->vfp.f[45] * ctx->vfp.f[1]);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[36]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[37]);
    ctx->vfp.f[36] = (ctx->vfp.f[38] + ctx->vfp.f[42]); ctx->vfp.f[37] = (ctx->vfp.f[39] + ctx->vfp.f[43]);
    ctx->vfp.f[44] = (ctx->vfp.f[44] * ctx->vfp.f[0]); ctx->vfp.f[45] = (ctx->vfp.f[45] * ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[40] + ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[41] + ctx->vfp.f[35]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[44]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[45]);
    goto L_01140C;
L_011408:;
    ctx->vfp.u[4] = rc_rd32(((slide + 0x01140Cu) + 0x38u));
L_01140C:;
    ctx->vfp.f[0] = (ctx->vfp.f[36] * ctx->vfp.f[4]); ctx->vfp.f[1] = (ctx->vfp.f[37] * ctx->vfp.f[5]);
    r0 = (r3) + (((r9) << 2u));
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[5]);
    ctx->vfp.f[4] = (ctx->vfp.f[32] * ctx->vfp.f[4]); ctx->vfp.f[5] = (ctx->vfp.f[33] * ctx->vfp.f[5]);
    rc_wr32((r0), ctx->vfp.u[4]);
    r0 = (r3) + (((lr) << 2u));
    rc_wr32((r0), ctx->vfp.u[2]);
    r0 = (r3) + (((r12) << 2u));
    rc_wr32((r0), ctx->vfp.u[0]);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    if (r7 != 0u) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, slide + 0x011465u); return; }
    r1 = rc_sub_f(&cpsr, r1, 0x7Fu, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r3 = rc_add_f(&cpsr, r3, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01144C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r1 = _v; }
    if (r1 == 0u) goto L_01146A;
    { uint32_t _v = rc_rd8((r1 + 0x24u)); r2 = _v; }
    if (r2 == 0u) goto L_01146A;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    { uint32_t _v = rc_rd32((r0 + 0xECu)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x011467u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
L_01146A:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011470(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r8 = r1;
    r11 = r0;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr8((r11 + 0x2u), r5);
    rc_wr32((r11 + 0x98u), r8);
    { uint32_t _v = rc_rd32((r11 + 0xD0u)); r0 = _v; }
    if (r0 == 0u) goto L_011494;
    lr = slide + 0x011491u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xD0u), r5);
L_011494:;
    { uint32_t _v = rc_rd32((r11 + 0xD4u)); r0 = _v; }
    if (r0 == 0u) goto L_0114A4;
    lr = slide + 0x01149Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xD4u), r0);
L_0114A4:;
    { uint32_t _v = rc_rd32((r11 + 0xD8u)); r0 = _v; }
    if (r0 == 0u) goto L_0114B4;
    lr = slide + 0x0114AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xD8u), r0);
L_0114B4:;
    { uint32_t _v = rc_rd32((r11 + 0xE4u)); r0 = _v; }
    if (r0 == 0u) goto L_0114C4;
    lr = slide + 0x0114BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xE4u), r0);
L_0114C4:;
    { uint32_t _v = rc_rd32((r11 + 0xE8u)); r0 = _v; }
    if (r0 == 0u) goto L_0114D4;
    lr = slide + 0x0114CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xE8u), r0);
L_0114D4:;
    { uint32_t _v = rc_rd32((r11 + 0xECu)); r0 = _v; }
    if (r0 == 0u) goto L_0114E4;
    lr = slide + 0x0114DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xECu), r0);
L_0114E4:;
    { uint32_t _v = rc_rd32((r11 + 0xF0u)); r0 = _v; }
    if (r0 == 0u) goto L_0114F4;
    lr = slide + 0x0114EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xF0u), r0);
L_0114F4:;
    { uint32_t _v = rc_rd32((r11 + 0xDCu)); r0 = _v; }
    if (r0 == 0u) goto L_011504;
    lr = slide + 0x0114FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xDCu), r0);
L_011504:;
    { uint32_t _v = rc_rd32((r11 + 0xE0u)); r0 = _v; }
    if (r0 == 0u) goto L_011514;
    lr = slide + 0x01150Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xE0u), r0);
L_011514:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r11 + 0xF4u), r0);
    { uint32_t _v = rc_rd16((r8 + 0x4u)); r0 = _v; }
    r0 = (r0) + (((r0) << 1u));
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x011529u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    rc_wr32((r11 + 0xDCu), r5);
    { uint32_t _v = rc_rd16((r8 + 0x1Cu)); r0 = _v; }
    r6 = (r0) << 3u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r6;
    lr = slide + 0x01153Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xE0u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x98u)); r1 = _v; }
    { uint32_t _v = rc_rd16((r1 + 0x4u)); r1 = _v; }
    r3 = (r1) + (((r1) << 1u));
    r1 = rc_sub_f(&cpsr, r3, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0115B4;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x011554u) + 0x1CCu));
    r2 = (r2) + (((r3) << 2u));
    r3 = (r5) + (((r3) << 2u));
    r2 = rc_sub_f(&cpsr, r2, 0x4u, 0u);
    r3 = rc_sub_f(&cpsr, r3, 0x4u, 0u);
    ctx->vfp.u[2] = rc_rd32(((slide + 0x011564u) + 0x1C0u));
L_011566:;
    { uint32_t _v = rc_rd32((r2 - 0x8u)); r5 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    ctx->vfp.u[4] = r5;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[4] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[5] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r3 - 0x8u), ctx->vfp.u[4]);
    { uint32_t _v = rc_rd32((r2 - 0x4u)); r5 = _v; }
    ctx->vfp.u[4] = r5;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[4] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[5] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r3 - 0x4u), ctx->vfp.u[4]);
    { uint32_t _v = rc_rd32((r2)); r5 = _v; }
    r2 = (r2) - (0xCu);
    ctx->vfp.u[4] = r5;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[4] = (ctx->vfp.f[32] * ctx->vfp.f[2]); ctx->vfp.f[5] = (ctx->vfp.f[33] * ctx->vfp.f[3]);
    rc_wr32((r3), ctx->vfp.u[4]);
    r3 = (r3) - (0xCu);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_011566;
L_0115B4:;
    { uint32_t _v = rc_rd32((r8 + 0x18u)); r1 = _v; }
    r2 = r6;
    lr = slide + 0x0115BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r8 + 0x24u)); r5 = _v; }
    r10 = (r5) << 6u;
    r0 = r10;
    lr = slide + 0x0115CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = r10;
    rc_wr32((r11 + 0xD0u), r6);
    lr = slide + 0x0115D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xD4u), r0);
    r0 = r10;
    lr = slide + 0x0115E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xD8u), r0);
    r0 = r5;
    lr = slide + 0x0115EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xE4u), r0);
    r0 = r5;
    lr = slide + 0x0115F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xE8u), r0);
    r0 = r5;
    lr = slide + 0x011601u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xECu), r0);
    r0 = r5;
    lr = slide + 0x01160Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0xF0u), r0);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0116E0;
    r0 = 0x5Cu; cpsr = rc_set_nz(cpsr, r0);
    r2 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    r1 = (r5) * (r0);
    r0 = ~(0x3Fu);
    r0 = (r0) + (((r5) << 6u));
    r5 = ((slide + 0x011624u) + 0xDCu);
    r3 = ((slide + 0x011628u) + 0xC8u);
    { uint32_t _a = r5; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r5 = ((slide + 0x01162Cu) + 0xE4u);
    ctx->vfp.u[36]=0x0u; ctx->vfp.u[37]=0x0u; ctx->vfp.u[38]=0x0u; ctx->vfp.u[39]=0x0u;
    r9 = 0x1u;
    { uint32_t _a = r3; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = rc_sub_f(&cpsr, r1, 0x4u, 0u);
    r3 = 0x1000u;
    r12 = 0x0u;
    { uint32_t _a = r5; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    goto L_011652;
L_011648:;
    r1 = rc_sub_f(&cpsr, r1, 0x5Cu, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x40u, 0u);
    { uint32_t _v = rc_rd32((r11 + 0xD0u)); r6 = _v; }
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
L_011652:;
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r5 = _v; }
    rc_wr32((r6 + r0), r3);
    r6 = (r6) + (r0);
    r4 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r4 = (r6) + (0x18u);
    rc_wr32((r6 + 0x14u), r3);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r4 = (r6) + (0x2Cu);
    rc_wr32((r6 + 0x28u), r3);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    rc_wr32((r6 + 0x3Cu), r3);
    { uint32_t _v = rc_rd32((r11 + 0xD4u)); r6 = _v; }
    rc_wr32((r6 + r0), r3);
    r6 = (r6) + (r0);
    r4 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r4 = (r6) + (0x18u);
    rc_wr32((r6 + 0x14u), r3);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r4 = (r6) + (0x2Cu);
    rc_wr32((r6 + 0x28u), r3);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    rc_wr32((r6 + 0x3Cu), r3);
    { uint32_t _v = rc_rd32((r11 + 0xD8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r5 + r1)); r6 = _v; }
    r5 = (r5) + (r1);
    r4 = (r4) + (r0);
    ctx->vfp.u64[24] = rc_rd64((r5 - 0x8u));
    r5 = r4;
    rc_wr64((r4 + 0x30u), ctx->vfp.u64[24]);
    rc_wr32((r4 + 0x38u), r6);
    r6 = (r4) + (0x20u);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r5 = _a + 16u; }
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    rc_wr32((r4 + 0x3Cu), r3);
    { uint32_t _v = rc_rd32((r11 + 0xE4u)); r6 = _v; }
    rc_wr8((r6 + r2), r9);
    { uint32_t _v = rc_rd32((r11 + 0xE8u)); r6 = _v; }
    rc_wr8((r6 + r2), r12);
    { uint32_t _v = rc_rd32((r11 + 0xECu)); r6 = _v; }
    rc_wr8((r6 + r2), r12);
    r6 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x2u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_011648;
L_0116E0:;
    { uint32_t _v = rc_rd32((r8 + 0x10u)); r0 = _v; }
    rc_wr32((r11 + 0xF4u), r0);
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
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    if (r0 != 0u) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, slide + 0x01174Bu); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011728(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0xA0u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01172E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011730(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    rc_wr32((r0 + 0x9Cu), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011736(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r0;
    r6 = (r5) + (0x100u);
    r4 = r1;
    r1 = r2;
    r0 = r6;
    lr = slide + 0x01174Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r1 = r6;
    rc_wr32((r5 + 0x130u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    rc_wr32((r5 + 0x134u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    rc_wr32((r5 + 0x138u), r0);
    { uint32_t _v = rc_rd32((r5 + 0x9Cu)); r0 = _v; }
    lr = slide + 0x011767u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016B8C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x9Cu)); r0 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_016AF0(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011772(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_011790;
    r9 = (r0) + (0xA4u);
    r12 = 0x0u;
L_011780:;
    { uint32_t _v = rc_rd32((r9 + ((r12) << 2u))); r3 = _v; }
    if (r3 == 0u) goto L_011798;
    r12 = (r12) + (0x1u);
    (void)rc_sub_f(&cpsr, r12, 0x8u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_011780;
L_011790:;
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    goto L_01179A;
L_011798:;
    r1 = r12;
L_01179A:;
    r0 = (r0) + (((r1) << 2u));
    rc_wr32((r0 + 0xA4u), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0117A4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x20u);
    r4 = r0;
    r5 = r2;
    { uint32_t _v = rc_rd32((r4 + 0xA0u)); r6 = _v; }
    r0 = r1;
    r11 = r3;
    { uint32_t _v = rc_rd16((r6 + 0x4u)); r2 = _v; }
    r1 = r2;
    lr = slide + 0x0117C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 141u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6)); r8 = _v; }
    r6 = (r10) + (((r10) << 1u));
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r5) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r2 = (r2 & 0xFFFFu) | 0x01010000u;
    { uint32_t _v = rc_rd8((r8 + ((r6) << 2u))); r1 = _v; }
    rc_wr32((r4), r2);
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x0117E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 141u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x1Cu), r0);
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01186A;
    r5 = (r4) + (0x18u);
    r1 = r11;
    r0 = r5;
    lr = slide + 0x0117F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012C58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_011864;
    r0 = r11;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x0117FCu) + 0x2F4u));
    r0 = (r0 + 0x30u); r1 = rc_rd32(r0);
    rc_wr32((r4 + 0xCu), r1);
    { uint32_t _v = rc_rd32((r11 + 0x34u)); r1 = _v; }
    rc_wr32((r4 + 0x10u), r1);
    { uint32_t _v = rc_rd32((r11 + 0x38u)); r1 = _v; }
    rc_wr32((r4 + 0x14u), r1);
    r1 = r11;
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r0 = (r11) + (0x20u);
    { uint32_t _a = r0; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r0 = (r5) + (0x30u);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r1 = _a + 16u; }
    { uint32_t _a = r1; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r1 = 0x10u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r5) + (0x20u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = (r4) + (0x54u);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r5 = _a + 16u; }
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
L_011844:;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 + 0x40u), ctx->vfp.u[2]);
    r0 = (r0) - (0x4u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_011844;
L_011864:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x1u), r0);
    goto L_011890;
L_01186A:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
    rc_wr64((r4 + 0x10u), ctx->vfp.u64[16]);
    { uint32_t _v = rc_rd32((r4 + 0xC8u)); r0 = _v; }
    if (r0 != 0u) goto L_011890;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 1u)) goto L_011890;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 1u)) goto L_011890;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4), r0);
    goto L_011AE8;
L_011890:;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    r9 = (r8) + (((r6) << 2u));
    rc_wr32((sp), r11);
    rc_wr32((sp + 0x4u), r10);
    { uint32_t _v = rc_rd8((r0 + 0x24u)); r1 = _v; }
    if (r1 == 0u) goto L_0118EE;
    r0 = ~(0x17u);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r0 = (r0) + (((r1) << 6u));
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r2 = 0x1000u;
L_0118B8:;
    { uint32_t _v = rc_rd32((r4 + 0xD8u)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r6 = (r3) + (r0);
    r5 = (r6) - (0x24u);
    rc_wr32((r6 - 0x28u), r2);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r5 = (r6) - (0x10u);
    rc_wr32((r6 - 0x14u), r2);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r3 + r0), r2);
    r3 = (r6) + (0x4u);
    r0 = (r0) - (0x40u);
    { uint32_t _a = r3; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r6 + 0x14u), r2);
    if (rc_cond(cpsr, 12u)) goto L_0118B8;
L_0118EE:;
    { uint32_t _v = rc_rd8((r9 + 0x1u)); r0 = _v; }
    rc_wr32((sp + 0x8u), r9);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_011A12;
    r1 = (r0) + (((r0) << 2u));
    r2 = ~(0x13u);
    r6 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r0 = (r4) + (0x100u);
    r8 = (r2) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    rc_wr32((sp + 0x10u), r0);
    r0 = (r4) + (0x140u);
    r1 = rc_add_f(&cpsr, r1, 0x4u, 0u);
    rc_wr32((sp + 0x14u), r1);
    rc_wr32((sp + 0xCu), r0);
L_01191C:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xD8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r11 = (r0) + (r8);
    { uint32_t _v = rc_rd8((r0 + r8)); r5 = _v; }
    { uint32_t _v = rc_rd8((r11 + 0x10u)); r0 = _v; }
    r10 = (r1) + (((r5) << 6u));
    if (r0 == 0u) goto L_011942;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    r0 = r4;
    r1 = r11;
    r2 = r10;
    lr = slide + 0x011943u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011AF4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_011942:;
    { uint32_t _v = rc_rd8((r11 + 0x11u)); r0 = _v; }
    if (r0 == 0u) goto L_01196E;
    rc_wr32((sp + 0x18u), r5);
    r0 = r4;
    r5 = r4;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    r1 = r11;
    r2 = r4;
    lr = slide + 0x01195Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011BEC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r4 = r5;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
    lr = slide + 0x011965u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012CC0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_01196E;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = r10;
    lr = slide + 0x01196Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05A434(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01196E:;
    { uint32_t _v = rc_rd8((r11 + 0x12u)); r0 = _v; }
    if (r0 == 0u) goto L_011994;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r0 = r4;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    r1 = r11;
    lr = slide + 0x011981u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011CDA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x140u)); r0 = _v; }
    if (r0 != 0u) goto L_0119BA;
    { uint32_t _v = rc_rd32((r4 + 0x144u)); r1 = _v; }
    if (r1 != 0u) goto L_0119BA;
    { uint32_t _v = rc_rd32((r4 + 0x148u)); r1 = _v; }
    if (r1 != 0u) goto L_0119BA;
    goto L_0119E8;
L_011994:;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    r1 = 0x5Cu; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r0 = _v; }
    r2 = (r5) * (r1) + (r0);
    { uint32_t _v = rc_rd32((r2 + 0x50u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x54u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x58u)); r2 = _v; }
    r3 = (r1) | (r0);
    r3 = (r3) | (r2); cpsr = rc_set_nz(cpsr, r3);
    if (rc_cond(cpsr, 0u)) goto L_0119E8;
    rc_wr32((r4 + 0x140u), r0);
    rc_wr32((r4 + 0x144u), r1);
    rc_wr32((r4 + 0x148u), r2);
L_0119BA:;
    { uint32_t _v = rc_rd32((r10 + 0x30u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r10 + 0x30u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x34u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x144u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r10 + 0x34u), r0);
    { uint32_t _v = rc_rd32((r10 + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x148u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r10 + 0x38u), r0);
    r0 = 0x1000u;
    rc_wr32((r10 + 0x3Cu), r0);
L_0119E8:;
    (void)rc_sub_f(&cpsr, r6, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0119F8;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r8 = (r8) - (0x14u);
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01191C;
    goto L_011A12;
L_0119F8:;
    { uint32_t _v = rc_rd32((r4 + 0xC8u)); r0 = _v; }
    if (r0 == 0u) goto L_011A12;
    { uint32_t _v = rc_rd32((r4 + 0xCCu)); r1 = _v; }
    r2 = r10;
    { uint32_t _v = rc_rd32((r0 + 0xD8u)); r0 = _v; }
    r1 = (r0) + (((r1) << 6u));
    r0 = r10;
    lr = slide + 0x011A13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012A64(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_011A12:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r0 = _v; }
    if (r0 == 0u) goto L_011A22;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r2 = _v; }
    r0 = r4;
    lr = slide + 0x011A21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011D9C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_011A34;
L_011A22:;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xE0u)); r0 = _v; }
    { uint32_t _v = rc_rd16((r1 + 0x1Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r1 = _v; }
    r2 = (r2) << 3u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x011A35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_011A34:;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp)); r10 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x24u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_011AE0;
    r2 = 0x5Cu; cpsr = rc_set_nz(cpsr, r2);
    r6 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r2 = (r1) * (r2); cpsr = rc_set_nz(cpsr, r2);
    r5 = (r2) - (0x5Cu);
L_011A52:;
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    r1 = (r1) + (r5);
    { uint32_t _v = rc_rds16((r1 + 0xAu)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 10u)) goto L_011A6A;
    r0 = r4;
    r2 = r10;
    lr = slide + 0x011A67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011F60(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
L_011A6A:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r5 = rc_sub_f(&cpsr, r5, 0x5Cu, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_011A52;
    { uint32_t _v = rc_rd8((r0 + 0x24u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_011AE0;
    { uint32_t _v = rc_rd32((r4 + 0xD8u)); r0 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + (((r1) << 6u));
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r0 = rc_sub_f(&cpsr, r0, 0x20u, 0u);
    goto L_011A94;
L_011A8C:;
    { uint32_t _v = rc_rd32((r4 + 0xE8u)); r6 = _v; }
    rc_wr8((r6 + r1), r2);
    goto L_011AD8;
L_011A94:;
    { uint32_t _v = rc_rd32((r0 - 0x20u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 - 0xCu)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 - 0x1Cu)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 - 0x10u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 - 0x18u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 - 0x8u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r6 = _v; }
    if (r6 != 0u) goto L_011AD2;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_011A8C;
L_011AD2:;
    { uint32_t _v = rc_rd32((r4 + 0xE8u)); r6 = _v; }
    rc_wr8((r6 + r1), r3);
L_011AD8:;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r0 = (r0) - (0x40u);
    if (rc_cond(cpsr, 12u)) goto L_011A94;
L_011AE0:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    rc_wr32((r4 + 0x4u), r8);
    rc_wr32((r4 + 0x8u), r0);
L_011AE8:;
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011AF4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    r4 = r2;
    { uint32_t _v = rc_rd8((r1 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r5 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    if (r2 == 0u) goto L_011B18;
    r0 = r5;
L_011B0A:;
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r3, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x10u); }
    if (rc_cond(cpsr, 11u)) { r1 = (r1) + (0x1u); }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r1, r2, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_011B0A;
L_011B18:;
    r0 = r1;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = (r2) - (0x1u); }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r2 = (r0) << 4u;
    r6 = (r5) + (((r0) << 4u));
    { uint32_t _v = rc_rd32((r5 + r2)); r2 = _v; }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (0x1u); }
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 1u)) goto L_011B5A;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r1 = _v; }
    rc_wr32((r4), r9);
    rc_wr32((r4 + 0x10u), r0);
    rc_wr32((r4 + 0x20u), r0);
    rc_wr32((r4 + 0x30u), r0);
    rc_wr32((r4 + 0x4u), r0);
    rc_wr32((r4 + 0x14u), r8);
    rc_wr32((r4 + 0x24u), r0);
    rc_wr32((r4 + 0x34u), r0);
    rc_wr32((r4 + 0x8u), r0);
    rc_wr32((r4 + 0x18u), r0);
    goto L_011BD2;
L_011B5A:;
    r0 = (r1) << 4u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r5 + r0)); r12 = _v; }
    r0 = (r5) + (((r1) << 4u));
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    r11 = (r3) - (r12);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r10 = _v; }
    r5 = rc_sub_f(&cpsr, r2, r12, 0u);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    rc_wr32((sp), r0);
    r0 = (r9) - (r1);
    rc_wr32((sp + 0x4u), r1);
    if (rc_cond(cpsr, 0u)) { r5 = 0x1000u; }
    r0 = (r0) * (r11);
    r1 = r5;
    lr = slide + 0x011B8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r8) - (r10);
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp)); r8 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1) * (r11);
    r2 = (r2) - (r8);
    r11 = (r2) * (r11);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r0 = (r0) + (r2);
    rc_wr32((r4), r0);
    r0 = r1;
    r1 = r5;
    rc_wr32((r4 + 0x10u), r6);
    rc_wr32((r4 + 0x20u), r6);
    rc_wr32((r4 + 0x30u), r6);
    rc_wr32((r4 + 0x4u), r6);
    lr = slide + 0x011BBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r0) + (r10);
    rc_wr32((r4 + 0x14u), r0);
    r0 = r11;
    r1 = r5;
    rc_wr32((r4 + 0x24u), r6);
    rc_wr32((r4 + 0x34u), r6);
    rc_wr32((r4 + 0x8u), r6);
    rc_wr32((r4 + 0x18u), r6);
    lr = slide + 0x011BCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = (r0) + (r8);
L_011BD2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x28u), r1);
    rc_wr32((r4 + 0x38u), r0);
    rc_wr32((r4 + 0xCu), r0);
    rc_wr32((r4 + 0x1Cu), r0);
    rc_wr32((r4 + 0x2Cu), r0);
    r0 = 0x1000u;
    rc_wr32((r4 + 0x3Cu), r0);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011BEC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x4u);
    r8 = r2;
    { uint32_t _v = rc_rd8((r1 + 0x11u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r5 = _v; }
    r10 = r0;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    if (r2 == 0u) goto L_011C12;
    r0 = r5;
L_011C04:;
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r3, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x14u); }
    if (rc_cond(cpsr, 11u)) { r1 = (r1) + (0x1u); }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r1, r2, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_011C04;
L_011C12:;
    r0 = r1;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = (r2) - (0x1u); }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r2 = (r0) + (((r0) << 2u));
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (0x1u); }
    { uint32_t _v = rc_rd32((r5 + ((r2) << 2u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r4, r3, 0u);
    if (rc_cond(cpsr, 0u)) goto L_011C38;
    r0 = (r1) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r5 + ((r0) << 2u))); r6 = _v; }
    (void)rc_sub_f(&cpsr, r4, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_011C46;
L_011C38:;
    r0 = (r5) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r0 = _v; }
    goto L_011C96;
L_011C46:;
    r0 = (r5) + (((r0) << 2u));
    r1 = (r10) + (0x15Cu);
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r3 = rc_sub_f(&cpsr, r3, r6, 0u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = (r5) + (((r2) << 2u));
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r2 = (r10) + (0x16Cu);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = rc_sub_f(&cpsr, r4, r6, 0u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((sp), r0);
    r0 = (r10) + (0x14Cu);
    lr = slide + 0x011C79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A4CE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0x14Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x150u)); r2 = _v; }
    r0 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 1u)) goto L_011C8E;
    { uint32_t _v = rc_rd32((r10 + 0x154u)); r0 = _v; }
    if (r0 == 0u) goto L_011CA8;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_011C8E:;
    { uint32_t _v = rc_rd32((r10 + 0x154u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x158u)); r0 = _v; }
L_011C96:;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((sp), r0);
    r0 = r8;
    lr = slide + 0x011CA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013060(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_011CA0:;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_011CA8:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r1 = (r8) + (0x4u);
    r0 = 0x1000u;
    rc_wr32((r8), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r8) + (0x18u);
    rc_wr32((r8 + 0x14u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r8) + (0x2Cu);
    rc_wr32((r8 + 0x28u), r0);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r8 + 0x3Cu), r0);
    goto L_011CA0;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011CDA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x14u);
    r11 = r2;
    { uint32_t _v = rc_rd8((r1 + 0x12u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r6 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    if (r2 == 0u) goto L_011CFE;
    r0 = r6;
L_011CF0:;
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r3, 0u);
    if (rc_cond(cpsr, 11u)) { r0 = (r0) + (0x10u); }
    if (rc_cond(cpsr, 11u)) { r1 = (r1) + (0x1u); }
    if (rc_cond(cpsr, 11u)) { (void)rc_sub_f(&cpsr, r1, r2, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_011CF0;
L_011CFE:;
    r0 = r1;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = (r2) - (0x1u); }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r2 = (r0) << 4u;
    r0 = (r6) + (((r0) << 4u));
    { uint32_t _v = rc_rd32((r6 + r2)); r5 = _v; }
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (0x1u); }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r10 = _v; }
    (void)rc_sub_f(&cpsr, r5, r3, 0u);
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r8 = _v; }
    if (rc_cond(cpsr, 0u)) goto L_011D88;
    r0 = (r1) << 4u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r6 + r0)); r4 = _v; }
    r0 = (r6) + (((r1) << 4u));
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r0 = _v; }
    rc_wr32((sp + 0xCu), r0);
    r0 = rc_sub_f(&cpsr, r2, r1, 0u);
    rc_wr32((sp + 0x10u), r1);
    r1 = rc_sub_f(&cpsr, r3, r4, 0u);
    rc_wr32((sp + 0x4u), r6);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r6 = (uint32_t)((int32_t)(r1) >> 4u); cpsr = rc_set_nz(cpsr, r6);
    r1 = rc_sub_f(&cpsr, r5, r4, 0u);
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r5 = (uint32_t)((int32_t)(r1) >> 4u); cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r2, ((uint32_t)((int32_t)(r1) >> 4u)), 0u);
    if (rc_cond(cpsr, 0u)) { r5 = 0x100u; }
    r1 = r5;
    lr = slide + 0x011D57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    r1 = r5;
    rc_wr32((sp + 0x8u), r0);
    r0 = (r10) - (r4);
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x011D67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r10 = _v; }
    r1 = r5;
    rc_wr32((sp), r0);
    r0 = (r8) - (r10);
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x011D79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 139u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = (r0) + (r10);
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    r10 = (r0) + (r4);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r1, r0, 0u);
L_011D88:;
    rc_wr32((r11), r2);
    rc_wr32((r11 + 0x4u), r10);
    rc_wr32((r11 + 0x8u), r8);
    sp = (sp) + (0x14u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011D9C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r5 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    if (r6 == 0u) goto L_011DBC;
    r3 = r5;
L_011DAE:;
    { uint32_t _v = rc_rd32((r3)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r4, r2, 0u);
    if (rc_cond(cpsr, 13u)) { r3 = (r3) + (0xCu); }
    if (rc_cond(cpsr, 13u)) { r1 = (r1) + (0x1u); }
    if (rc_cond(cpsr, 13u)) { (void)rc_sub_f(&cpsr, r1, r6, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_011DAE;
L_011DBC:;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = (r1) - (0x1u); }
    r1 = (r1) + (((r1) << 1u));
    r1 = (r5) + (((r1) << 2u));
    { uint32_t _v = rc_rds16((r1 + 0x8u)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r12, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_011F5A;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r3 = _v; }
    ctx->vfp.f[32]=(float)1.0; ctx->vfp.f[33]=(float)1.0;
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    r8 = 0x4u;
    { uint32_t _v = rc_rd32((r0 + 0xE0u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x18u)); r2 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x8u, 0u);
    { uint32_t _v = rc_rd32((r3 + 0x28u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x34u)); lr = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_011DF6:;
    { uint32_t _v = rc_rds8((r1)); r4 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rds16((r1 - 0x8u)); r5 = _v; }
    ctx->vfp.u[0] = rc_rd32((r1 - 0x4u));
    r4 = (r4) + (((r4) << 3u));
    ctx->vfp.u[4] = rc_rd32((r1 + 0x4u));
    r4 = (r9) + (((r4) << 2u));
    { uint32_t _v = rc_rd16((r4 + 0x16u)); r4 = _v; }
    r5 = (r5) + (r4);
    { uint32_t _v = rc_rds16((lr + ((r5) << 1u))); r4 = _v; }
    r5 = (lr) + (((r5) << 1u));
    r6 = (r2) + (((r4) << 3u));
    ctx->vfp.u[2] = rc_rd32((r6));
    r6 = (r10) + (((r4) << 3u));
    r4 = (r8) | (((r4) << 3u));
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[3]);
    r0 = rc_add_f(&cpsr, r2, r4, 0u);
    r4 = (r4) + (r10);
    ctx->vfp.f[2] = (ctx->vfp.f[34] + ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[35] + ctx->vfp.f[5]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], 0.0f);
    rc_wr32((r6), ctx->vfp.u[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u[4] = rc_rd32((r0));
    ctx->vfp.u[6] = rc_rd32((r1 + 0x8u));
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[5]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] + ctx->vfp.f[6]); ctx->vfp.f[5] = (ctx->vfp.f[35] + ctx->vfp.f[7]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], 0.0f);
    rc_wr32((r4), ctx->vfp.u[4]);
    if (rc_cond(cpsr, 4u)) { ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[33]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r6), ctx->vfp.u[2]); }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) { ctx->vfp.f[2] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[5] + ctx->vfp.f[33]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r4), ctx->vfp.u[2]); }
    { uint32_t _v = rc_rds16((r5 + 0x2u)); r0 = _v; }
    ctx->vfp.u[4] = rc_rd32((r1 + 0x4u));
    r4 = (r2) + (((r0) << 3u));
    ctx->vfp.u[2] = rc_rd32((r4));
    r4 = (r10) + (((r0) << 3u));
    r0 = (r8) | (((r0) << 3u));
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[3]);
    r6 = rc_add_f(&cpsr, r2, r0, 0u);
    ctx->vfp.f[2] = (ctx->vfp.f[34] + ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[35] + ctx->vfp.f[5]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], 0.0f);
    rc_wr32((r4), ctx->vfp.u[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u[4] = rc_rd32((r6));
    r6 = (r10) + (r0);
    ctx->vfp.u[6] = rc_rd32((r1 + 0x8u));
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[5]);
    ctx->vfp.f[4] = (ctx->vfp.f[34] + ctx->vfp.f[6]); ctx->vfp.f[5] = (ctx->vfp.f[35] + ctx->vfp.f[7]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], 0.0f);
    rc_wr32((r6), ctx->vfp.u[4]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) { ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[33]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r4), ctx->vfp.u[2]); }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) { ctx->vfp.f[2] = (ctx->vfp.f[4] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[5] + ctx->vfp.f[33]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r6), ctx->vfp.u[2]); }
    { uint32_t _v = rc_rds16((r5 + 0x4u)); r0 = _v; }
    ctx->vfp.u[4] = rc_rd32((r1 + 0x4u));
    r4 = (r2) + (((r0) << 3u));
    ctx->vfp.u[2] = rc_rd32((r4));
    r4 = (r10) + (((r0) << 3u));
    r0 = (r8) | (((r0) << 3u));
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[2]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[3]);
    r5 = rc_add_f(&cpsr, r2, r0, 0u);
    ctx->vfp.f[2] = (ctx->vfp.f[34] + ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[35] + ctx->vfp.f[5]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], 0.0f);
    rc_wr32((r4), ctx->vfp.u[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u[4] = rc_rd32((r5));
    r5 = (r10) + (r0);
    ctx->vfp.u[6] = rc_rd32((r1 + 0x8u));
    r1 = (r1) + (0x14u);
    ctx->vfp.f[34] = (ctx->vfp.f[0] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[1] * ctx->vfp.f[5]);
    ctx->vfp.f[0] = (ctx->vfp.f[34] + ctx->vfp.f[6]); ctx->vfp.f[1] = (ctx->vfp.f[35] + ctx->vfp.f[7]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f);
    rc_wr32((r5), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) { ctx->vfp.f[2] = (ctx->vfp.f[2] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[3] + ctx->vfp.f[33]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r4), ctx->vfp.u[2]); }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 4u)) { ctx->vfp.f[0] = (ctx->vfp.f[0] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[1] + ctx->vfp.f[33]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r5), ctx->vfp.u[0]); }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    (void)rc_sub_f(&cpsr, r3, r12, 0u);
    if (rc_cond(cpsr, 11u)) goto L_011DF6;
L_011F5A:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_011F60(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r10 = r1;
    r8 = r2;
    { uint32_t _v = rc_rds16((r10 + 0xCu)); r11 = _v; }
    r6 = r0;
    (void)rc_sub_f(&cpsr, r11, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012044;
    r4 = (r6) + (0x100u);
L_011F7C:;
    { uint32_t _v = rc_rd32((r10)); r3 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0xD8u)); r2 = _v; }
    r1 = (r2) + (((r11) << 6u));
    r2 = (r2) + (((r3) << 6u));
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r5 = _v; }
    r0 = r4;
    lr = slide + 0x011F99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012CFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x5Cu; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r6 + 0xECu)); r0 = _v; }
    r5 = (r11) * (r1) + (r5);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    if (r0 == 0u) goto L_011FCC;
    { uint32_t _v = rc_rd32((r6 + 0xF0u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0xD0u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r1 + r11)); r1 = _v; }
    r2 = (r0) + (((r11) << 6u));
    r0 = r4;
    if (r1 == 0u) goto L_011FC6;
    r1 = r2;
    r2 = r4;
    lr = slide + 0x011FC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012A64(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_011FCC;
L_011FC6:;
    r1 = r4;
    lr = slide + 0x011FCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012ED8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_011FCC:;
    r1 = (r4) + (0x30u);
    { uint32_t _v = rc_rd32((r6 + 0xD8u)); r0 = _v; }
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = (r4) + (0x20u);
    r0 = (r0) + (((r11) << 6u));
    { uint32_t _a = r1; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r1 = r4;
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); r1 = _a + 16u; }
    { uint32_t _a = r1; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    r1 = (r0) + (0x30u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r0) + (0x20u);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); r0 = _a + 16u; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
    { uint32_t _v = rc_rd16((r5 + 0x8u)); r0 = _v; }
    if (r0 == 0u) goto L_012026;
    { uint32_t _v = rc_rd32((r6 + 0xD4u)); r0 = _v; }
    r1 = (r5) + (0x10u);
    r2 = r4;
    r0 = (r0) + (((r11) << 6u));
    lr = slide + 0x01201Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012CFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0xE4u)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + r11), r1);
L_012026:;
    { uint32_t _v = rc_rd16((r5 + 0xCu)); r0 = _v; }
    r1 = 0xFFFFu;
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01203A;
    r0 = r6;
    r1 = r5;
    r2 = r8;
    lr = slide + 0x01203Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011F60(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01203A:;
    { uint32_t _v = rc_rds16((r5 + 0xEu)); r11 = _v; }
    (void)rc_sub_f(&cpsr, r11, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_011F7C;
L_012044:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01204C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r1;
    r4 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr16((r4), r0);
    if (rc_cond(cpsr, 0u)) goto L_0120D4;
    r6 = (r4) + (0x18u);
    r1 = r5;
    r0 = r6;
    lr = slide + 0x012069u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_012C58(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_0120DC;
    r0 = r5;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x012070u) + 0x70u));
    r0 = (r0 + 0x30u); r1 = rc_rd32(r0);
    rc_wr32((r4 + 0xCu), r1);
    { uint32_t _v = rc_rd32((r5 + 0x34u)); r1 = _v; }
    rc_wr32((r4 + 0x10u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x38u)); r1 = _v; }
    rc_wr32((r4 + 0x14u), r1);
    r1 = (r5) + (0x20u);
    { uint32_t _a = r0; ctx->vfp.u64[18] = rc_rd64(_a + 0u); ctx->vfp.u64[19] = rc_rd64(_a + 8u); }
    r0 = (r6) + (0x30u);
    { uint32_t _a = r5; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r5 = _a + 16u; }
    { uint32_t _a = r1; ctx->vfp.u64[20] = rc_rd64(_a + 0u); ctx->vfp.u64[21] = rc_rd64(_a + 8u); }
    r1 = 0x10u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _a = r5; ctx->vfp.u64[22] = rc_rd64(_a + 0u); ctx->vfp.u64[23] = rc_rd64(_a + 8u); }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    r0 = (r6) + (0x20u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[20]); rc_wr64(_a + 8u, ctx->vfp.u64[21]); }
    r0 = (r4) + (0x54u);
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r6 = _a + 16u; }
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[22]); rc_wr64(_a + 8u, ctx->vfp.u64[23]); }
L_0120B0:;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 + 0x40u), ctx->vfp.u[2]);
    r0 = (r0) - (0x4u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_0120B0;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_0120DA;
L_0120D4:;
    rc_wr32((r4 + 0xCu), r0);
    rc_wr32((r4 + 0x10u), r0);
    rc_wr32((r4 + 0x14u), r0);
L_0120DA:;
    rc_wr8((r4 + 0x1u), r0);
L_0120DC:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0120E4(ArmCtx *ctx) {
    /* Native C fast-path for ALL 4 branches of 3D skeletal skinning & mesh transform
       (Nero, enemies, stage props, weapons, and Berial Boss!). */
    uint32_t _t0 = sceKernelGetSystemTimeLow();
    {
        uint32_t m_addr = ctx->r[0];
        if (m_addr >= 0x08400000u && m_addr < 0x0BC00000u) {
            uint32_t flags = rc_rd32(m_addr);
            uint32_t mesh_a = rc_rd32(m_addr + 0x98u);
            if (mesh_a >= 0x08400000u && mesh_a < 0x0BC00000u) {
                const float k_m  = 1.0f / (4096.0f * 512.0f);
                const float k_t  = 1.0f / 512.0f;
                const float k_b  = 1.0f / 4096.0f;

                if ((flags & 0xFFu) == 0u) {
                    /* Branches 2 & 3 (L_012352 / L_012540): per-part sub-mesh transform */
                    uint32_t part_idx = ctx->r[1];
                    uint32_t parts_a = rc_rd32(mesh_a + 0x28u);
                    uint32_t base_a  = rc_rd32(mesh_a + 0x30u);
                    uint32_t parent_a = rc_rd32(m_addr + 0xC8u);
                    if (parts_a >= 0x08400000u && parts_a < 0x0BC00000u) {
                        uint32_t part_a = parts_a + part_idx * 36u;
                        uint32_t idx_off = rc_rd16(part_a + 0x16u);
                        int32_t  v_base  = (base_a >= 0x08400000u && base_a < 0x0BC00000u)
                                         ? ((int32_t)(int16_t)rc_rd16(base_a + (part_idx << 2)) * 3)
                                         : 0;
                        uint32_t cnt = rc_rd16(part_a + 0x18u);
                        if (parent_a != 0u) {
                            /* Branch 2 (L_012352 -> L_01242A): parent-bone attached sub-mesh */
                            g_prof_skin_b[1]++;
                            if (cnt == 0u) {
                                g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                                ctx->r[0] = 0u;
                                return;
                            }
                            if (parent_a >= 0x08400000u && parent_a < 0x0BC00000u) {
                                uint32_t bone_idx = rc_rd32(m_addr + 0xCCu);
                                uint32_t pbm_a = rc_rd32(parent_a + 0xD8u);
                                uint32_t src_a = rc_rd32(mesh_a);
                                uint32_t idx_a = rc_rd32(mesh_a + 0x34u);
                                uint32_t dst_a = rc_rd32(m_addr + 0xDCu);
                                if (pbm_a >= 0x08400000u && src_a >= 0x08400000u &&
                                    idx_a >= 0x08400000u && dst_a >= 0x08400000u) {
                                    const int32_t *mm = (const int32_t *)(uintptr_t)(m_addr + 0x18u);
                                    const int32_t *bm = (const int32_t *)(uintptr_t)(pbm_a + (bone_idx << 6));
                                    const int32_t *src = (const int32_t *)(uintptr_t)src_a;
                                    const int16_t *idxs = (const int16_t *)(uintptr_t)(idx_a + (idx_off << 1));
                                    float *dst = (float *)(uintptr_t)dst_a;

                                    float m00 = (float)mm[0]  * k_m, m10 = (float)mm[4]  * k_m, m20 = (float)mm[8]  * k_m, m30 = (float)(mm[12] >> 3) * k_t;
                                    float m01 = (float)mm[1]  * k_m, m11 = (float)mm[5]  * k_m, m21 = (float)mm[9]  * k_m, m31 = (float)(mm[13] >> 3) * k_t;
                                    float m02 = (float)mm[2]  * k_m, m12 = (float)mm[6]  * k_m, m22 = (float)mm[10] * k_m, m32 = (float)(mm[14] >> 3) * k_t;

                                    float b00 = (float)bm[0]  * k_b, b10 = (float)bm[4]  * k_b, b20 = (float)bm[8]  * k_b, b30 = (float)(bm[12] >> 3);
                                    float b01 = (float)bm[1]  * k_b, b11 = (float)bm[5]  * k_b, b21 = (float)bm[9]  * k_b, b31 = (float)(bm[13] >> 3);
                                    float b02 = -(float)bm[2] * k_b, b12 = -(float)bm[6] * k_b, b22 = -(float)bm[10]* k_b, b32 = -(float)(bm[14] >> 3);

                                    float c0  = m00 * b00 + m10 * b01 + m20 * b02;
                                    float c1  = m00 * b10 + m10 * b11 + m20 * b12;
                                    float c2  = m00 * b20 + m10 * b21 + m20 * b22;
                                    float c3  = m00 * b30 + m10 * b31 + m20 * b32 + m30;
                                    float c4  = m01 * b00 + m11 * b01 + m21 * b02;
                                    float c5  = m01 * b10 + m11 * b11 + m21 * b12;
                                    float c6  = m01 * b20 + m11 * b21 + m21 * b22;
                                    float c7  = m01 * b30 + m11 * b31 + m21 * b32 + m31;
                                    float c8  = m02 * b00 + m12 * b01 + m22 * b02;
                                    float c9  = m02 * b10 + m12 * b11 + m22 * b12;
                                    float c10 = m02 * b20 + m12 * b21 + m22 * b22;
                                    float c11 = m02 * b30 + m12 * b31 + m22 * b32 + m32;

                                    for (int32_t k = (int32_t)cnt - 1; k >= 0; k--) {
                                        int32_t vi = (int32_t)idxs[k] * 3 + v_base;
                                        const int32_t *s = src + vi;
                                        float *d = dst + vi;
                                        float sx = (float)(s[0] >> 3);
                                        float sy = (float)(s[1] >> 3);
                                        float sz = (float)(s[2] >> 3);
                                        d[0] = c0 * sx + c1 * sy + c2  * sz + c3;
                                        d[1] = c4 * sx + c5 * sy + c6  * sz + c7;
                                        d[2] = c8 * sx + c9 * sy + c10 * sz + c11;
                                    }
                                    g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                                    ctx->r[0] = 0u;
                                    return;
                                }
                            }
                        } else {
                            /* Branch 3 (L_012540 -> L_0125A6): rigid sub-mesh */
                            g_prof_skin_b[2]++;
                            if (((flags & 0xFF0000u) == 0u && (flags & 0xFFFFu) < 0x100u) || cnt == 0u) {
                                g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                                ctx->r[0] = 0u;
                                return;
                            }
                            uint32_t src_a = rc_rd32(mesh_a);
                            uint32_t idx_a = rc_rd32(mesh_a + 0x34u);
                            uint32_t dst_a = rc_rd32(m_addr + 0xDCu);
                            if (src_a >= 0x08400000u && idx_a >= 0x08400000u && dst_a >= 0x08400000u) {
                                const int32_t *mm = (const int32_t *)(uintptr_t)(m_addr + 0x18u);
                                const int32_t *src = (const int32_t *)(uintptr_t)src_a;
                                const int16_t *idxs = (const int16_t *)(uintptr_t)(idx_a + (idx_off << 1));
                                float *dst = (float *)(uintptr_t)dst_a;

                                float m00 = (float)mm[0]  * k_m, m10 = (float)mm[4]  * k_m, m20 = (float)mm[8]  * k_m, m30 = (float)(mm[12] >> 3) * k_t;
                                float m01 = (float)mm[1]  * k_m, m11 = (float)mm[5]  * k_m, m21 = (float)mm[9]  * k_m, m31 = (float)(mm[13] >> 3) * k_t;
                                float m02 = (float)mm[2]  * k_m, m12 = (float)mm[6]  * k_m, m22 = (float)mm[10] * k_m, m32 = (float)(mm[14] >> 3) * k_t;

                                for (int32_t k = (int32_t)cnt - 1; k >= 0; k--) {
                                    int32_t vi = (int32_t)idxs[k] * 3 + v_base;
                                    const int32_t *s = src + vi;
                                    float *d = dst + vi;
                                    float sx = (float)(s[0] >> 3);
                                    float sy = (float)(s[1] >> 3);
                                    float sz = (float)(-(s[2] >> 3));
                                    d[0] = m00 * sx + m10 * sy + m20 * sz + m30;
                                    d[1] = m01 * sx + m11 * sy + m21 * sz + m31;
                                    d[2] = m02 * sx + m12 * sy + m22 * sz + m32;
                                }
                                g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                                ctx->r[0] = 0u;
                                return;
                            }
                        }
                    }
                } else if (flags >= 0x01000000u) {
                    uint32_t bids_a = rc_rd32(mesh_a + 0x40u);
                    if (bids_a >= 0x08400000u && bids_a < 0x0BC00000u) {
                        /* Branch 1 (L_01212C): per-vertex bone_ids skinning */
                        g_prof_skin_b[0]++;
                        uint32_t vcnt = rc_rd16(mesh_a + 0x04u);
                        if (vcnt > 0u) {
                            uint32_t src_a = rc_rd32(mesh_a);
                            uint32_t dst_a = rc_rd32(m_addr + 0xDCu);
                            uint32_t bm_a  = rc_rd32(m_addr + 0xD4u);
                            uint32_t skp_a = rc_rd32(m_addr + 0xE4u);
                            uint32_t hid_a = rc_rd32(m_addr + 0xE8u);
                            if (src_a >= 0x08400000u && dst_a >= 0x08400000u &&
                                bm_a >= 0x08400000u && skp_a >= 0x08400000u && hid_a >= 0x08400000u) {
                                const int32_t *src = (const int32_t *)(uintptr_t)src_a;
                                float         *dst = (float *)(uintptr_t)dst_a;
                                const int16_t *bids = (const int16_t *)(uintptr_t)bids_a;
                                const int32_t *bmats = (const int32_t *)(uintptr_t)bm_a;
                                const uint8_t *skipA = (const uint8_t *)(uintptr_t)skp_a;
                                const uint8_t *hideB = (const uint8_t *)(uintptr_t)hid_a;
                                const int32_t *mm = (const int32_t *)(uintptr_t)(m_addr + 0x18u);

                                float m00 = (float)mm[0]  * k_m, m10 = (float)mm[4]  * k_m, m20 = (float)mm[8]  * k_m, m30 = (float)(mm[12] >> 3) * k_t;
                                float m01 = (float)mm[1]  * k_m, m11 = (float)mm[5]  * k_m, m21 = (float)mm[9]  * k_m, m31 = (float)(mm[13] >> 3) * k_t;
                                float m02 = (float)mm[2]  * k_m, m12 = (float)mm[6]  * k_m, m22 = (float)mm[10] * k_m, m32 = (float)(mm[14] >> 3) * k_t;

                                float cmat[128][12];
                                uint8_t cvalid[128];
                                memset(cvalid, 0, sizeof(cvalid));

                                for (int32_t i = (int32_t)vcnt - 1; i >= 0; i--) {
                                    int16_t b = bids[i];
                                    float *d = dst + i * 3;
                                    if (b < 0) {
                                        uint32_t ref = (uint32_t)(~b) * 3u;
                                        d[0] = dst[ref];
                                        d[1] = dst[ref + 1u];
                                        d[2] = dst[ref + 2u];
                                        continue;
                                    }
                                    if (skipA[b]) {
                                        const int32_t *s = src + i * 3;
                                        float sx = (float)(s[0] >> 3);
                                        float sy = (float)(s[1] >> 3);
                                        float sz = (float)(-(s[2] >> 3));
                                        d[0] = m00 * sx + m10 * sy + m20 * sz + m30;
                                        d[1] = m01 * sx + m11 * sy + m21 * sz + m31;
                                        d[2] = m02 * sx + m12 * sy + m22 * sz + m32;
                                        continue;
                                    }
                                    if (hideB[b]) {
                                        d[0] = 0.0f;
                                        d[1] = 1024.0f;
                                        d[2] = 0.0f;
                                        continue;
                                    }
                                    float *c;
                                    float ctmp[12];
                                    if ((uint32_t)b < 128u) {
                                        c = cmat[b];
                                        if (!cvalid[b]) {
                                            const int32_t *bm = bmats + ((uint32_t)b << 4);
                                            float b00 = (float)bm[0]  * k_b, b10 = (float)bm[4]  * k_b, b20 = (float)bm[8]  * k_b, b30 = (float)(bm[12] >> 3);
                                            float b01 = (float)bm[1]  * k_b, b11 = (float)bm[5]  * k_b, b21 = (float)bm[9]  * k_b, b31 = (float)(bm[13] >> 3);
                                            float b02 = -(float)bm[2] * k_b, b12 = -(float)bm[6] * k_b, b22 = -(float)bm[10]* k_b, b32 = -(float)(bm[14] >> 3);
                                            c[0]  = m00 * b00 + m10 * b01 + m20 * b02;
                                            c[1]  = m00 * b10 + m10 * b11 + m20 * b12;
                                            c[2]  = m00 * b20 + m10 * b21 + m20 * b22;
                                            c[3]  = m00 * b30 + m10 * b31 + m20 * b32 + m30;
                                            c[4]  = m01 * b00 + m11 * b01 + m21 * b02;
                                            c[5]  = m01 * b10 + m11 * b11 + m21 * b12;
                                            c[6]  = m01 * b20 + m11 * b21 + m21 * b22;
                                            c[7]  = m01 * b30 + m11 * b31 + m21 * b32 + m31;
                                            c[8]  = m02 * b00 + m12 * b01 + m22 * b02;
                                            c[9]  = m02 * b10 + m12 * b11 + m22 * b12;
                                            c[10] = m02 * b20 + m12 * b21 + m22 * b22;
                                            c[11] = m02 * b30 + m12 * b31 + m22 * b32 + m32;
                                            cvalid[b] = 1;
                                        }
                                    } else {
                                        const int32_t *bm = bmats + ((uint32_t)b << 4);
                                        float b00 = (float)bm[0]  * k_b, b10 = (float)bm[4]  * k_b, b20 = (float)bm[8]  * k_b, b30 = (float)(bm[12] >> 3);
                                        float b01 = (float)bm[1]  * k_b, b11 = (float)bm[5]  * k_b, b21 = (float)bm[9]  * k_b, b31 = (float)(bm[13] >> 3);
                                        float b02 = -(float)bm[2] * k_b, b12 = -(float)bm[6] * k_b, b22 = -(float)bm[10]* k_b, b32 = -(float)(bm[14] >> 3);
                                        c = ctmp;
                                        c[0]  = m00 * b00 + m10 * b01 + m20 * b02;
                                        c[1]  = m00 * b10 + m10 * b11 + m20 * b12;
                                        c[2]  = m00 * b20 + m10 * b21 + m20 * b22;
                                        c[3]  = m00 * b30 + m10 * b31 + m20 * b32 + m30;
                                        c[4]  = m01 * b00 + m11 * b01 + m21 * b02;
                                        c[5]  = m01 * b10 + m11 * b11 + m21 * b12;
                                        c[6]  = m01 * b20 + m11 * b21 + m21 * b22;
                                        c[7]  = m01 * b30 + m11 * b31 + m21 * b32 + m31;
                                        c[8]  = m02 * b00 + m12 * b01 + m22 * b02;
                                        c[9]  = m02 * b10 + m12 * b11 + m22 * b12;
                                        c[10] = m02 * b20 + m12 * b21 + m22 * b22;
                                        c[11] = m02 * b30 + m12 * b31 + m22 * b32 + m32;
                                    }
                                    const int32_t *s = src + i * 3;
                                    float sx = (float)(s[0] >> 3);
                                    float sy = (float)(s[1] >> 3);
                                    float sz = (float)(s[2] >> 3);
                                    d[0] = c[0] * sx + c[1] * sy + c[2]  * sz + c[3];
                                    d[1] = c[4] * sx + c[5] * sy + c[6]  * sz + c[7];
                                    d[2] = c[8] * sx + c[9] * sy + c[10] * sz + c[11];
                                }
                                rc_wr8(m_addr + 0x03u, 0u);
                                g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                                ctx->r[0] = 0u;
                                return;
                            }
                        } else {
                            rc_wr8(m_addr + 0x03u, 0u);
                            g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                            ctx->r[0] = 0u;
                            return;
                        }
                    } else if (bids_a == 0u) {
                        /* Branch 4 (L_012674 -> L_0126D2 / L_0127C8 / L_0129B2):
                           per-bone vertex-list skinning & rigid mesh fallback! */
                        g_prof_skin_b[3]++;
                        uint32_t src_a = rc_rd32(mesh_a);
                        uint32_t dst_a = rc_rd32(m_addr + 0xDCu);
                        if (src_a >= 0x08400000u && dst_a >= 0x08400000u) {
                            const int32_t *src = (const int32_t *)(uintptr_t)src_a;
                            float         *dst = (float *)(uintptr_t)dst_a;
                            const int32_t *mm = (const int32_t *)(uintptr_t)(m_addr + 0x18u);
                            float m00 = (float)mm[0]  * k_m, m10 = (float)mm[4]  * k_m, m20 = (float)mm[8]  * k_m, m30 = (float)(mm[12] >> 3) * k_t;
                            float m01 = (float)mm[1]  * k_m, m11 = (float)mm[5]  * k_m, m21 = (float)mm[9]  * k_m, m31 = (float)(mm[13] >> 3) * k_t;
                            float m02 = (float)mm[2]  * k_m, m12 = (float)mm[6]  * k_m, m22 = (float)mm[10] * k_m, m32 = (float)(mm[14] >> 3) * k_t;

                            uint32_t nbones = rc_rd8(mesh_a + 0x24u);
                            uint32_t btbl_a = rc_rd32(mesh_a + 0x20u);
                            uint32_t skp_a  = rc_rd32(m_addr + 0xE4u);
                            uint32_t hid_a  = rc_rd32(m_addr + 0xE8u);
                            uint32_t bm_a   = rc_rd32(m_addr + 0xD4u);
                            int any_bone = 0;

                            if (nbones > 0u && btbl_a >= 0x08400000u && skp_a >= 0x08400000u && hid_a >= 0x08400000u) {
                                uint8_t *skipA = (uint8_t *)(uintptr_t)skp_a;
                                const uint8_t *hideB = (const uint8_t *)(uintptr_t)hid_a;
                                const int32_t *bmats = (bm_a >= 0x08400000u) ? (const int32_t *)(uintptr_t)bm_a : NULL;

                                for (int32_t b = (int32_t)nbones - 1; b >= 0; b--) {
                                    uint32_t ent = btbl_a + (uint32_t)b * 0x5Cu;
                                    uint32_t vcnt = rc_rd16(ent + 0x04u);
                                    if (vcnt == 0u) continue;
                                    uint32_t vlist_a = rc_rd32(ent);
                                    if (vlist_a < 0x08400000u || vlist_a >= 0x0BC00000u) continue;
                                    const uint16_t *vlist = (const uint16_t *)(uintptr_t)vlist_a;
                                    uint8_t hide = hideB[b];
                                    uint8_t skip = skipA[b];
                                    any_bone = 1;
                                    if (hide) {
                                        for (int32_t k = (int32_t)vcnt - 1; k >= 0; k--) {
                                            float *d = dst + (uint32_t)vlist[k] * 3u;
                                            d[0] = 0.0f; d[1] = 1024.0f; d[2] = 0.0f;
                                        }
                                        if (!skip) skipA[b] = 1;
                                    } else if (skip || !bmats) {
                                        for (int32_t k = (int32_t)vcnt - 1; k >= 0; k--) {
                                            uint32_t vi = (uint32_t)vlist[k] * 3u;
                                            const int32_t *s = src + vi;
                                            float *d = dst + vi;
                                            float sx = (float)(s[0] >> 3);
                                            float sy = (float)(s[1] >> 3);
                                            float sz = (float)(-(s[2] >> 3));
                                            d[0] = m00 * sx + m10 * sy + m20 * sz + m30;
                                            d[1] = m01 * sx + m11 * sy + m21 * sz + m31;
                                            d[2] = m02 * sx + m12 * sy + m22 * sz + m32;
                                        }
                                    } else {
                                        const int32_t *bm = bmats + ((uint32_t)b << 4);
                                        float b00 = (float)bm[0]  * k_b, b10 = (float)bm[4]  * k_b, b20 = (float)bm[8]  * k_b, b30 = (float)(bm[12] >> 3);
                                        float b01 = (float)bm[1]  * k_b, b11 = (float)bm[5]  * k_b, b21 = (float)bm[9]  * k_b, b31 = (float)(bm[13] >> 3);
                                        float b02 = -(float)bm[2] * k_b, b12 = -(float)bm[6] * k_b, b22 = -(float)bm[10]* k_b, b32 = -(float)(bm[14] >> 3);
                                        float c0  = m00 * b00 + m10 * b01 + m20 * b02;
                                        float c1  = m00 * b10 + m10 * b11 + m20 * b12;
                                        float c2  = m00 * b20 + m10 * b21 + m20 * b22;
                                        float c3  = m00 * b30 + m10 * b31 + m20 * b32 + m30;
                                        float c4  = m01 * b00 + m11 * b01 + m21 * b02;
                                        float c5  = m01 * b10 + m11 * b11 + m21 * b12;
                                        float c6  = m01 * b20 + m11 * b21 + m21 * b22;
                                        float c7  = m01 * b30 + m11 * b31 + m21 * b32 + m31;
                                        float c8  = m02 * b00 + m12 * b01 + m22 * b02;
                                        float c9  = m02 * b10 + m12 * b11 + m22 * b12;
                                        float c10 = m02 * b20 + m12 * b21 + m22 * b22;
                                        float c11 = m02 * b30 + m12 * b31 + m22 * b32 + m32;
                                        for (int32_t k = (int32_t)vcnt - 1; k >= 0; k--) {
                                            uint32_t vi = (uint32_t)vlist[k] * 3u;
                                            const int32_t *s = src + vi;
                                            float *d = dst + vi;
                                            float sx = (float)(s[0] >> 3);
                                            float sy = (float)(s[1] >> 3);
                                            float sz = (float)(s[2] >> 3);
                                            d[0] = c0 * sx + c1 * sy + c2  * sz + c3;
                                            d[1] = c4 * sx + c5 * sy + c6  * sz + c7;
                                            d[2] = c8 * sx + c9 * sy + c10 * sz + c11;
                                        }
                                        skipA[b] = 1;
                                    }
                                }
                            }
                            if (!any_bone) {
                                uint32_t vcnt = rc_rd16(mesh_a + 0x04u);
                                for (int32_t i = (int32_t)vcnt - 1; i >= 0; i--) {
                                    const int32_t *s = src + i * 3;
                                    float *d = dst + i * 3;
                                    float sx = (float)(s[0] >> 3);
                                    float sy = (float)(s[1] >> 3);
                                    float sz = (float)(-(s[2] >> 3));
                                    d[0] = m00 * sx + m10 * sy + m20 * sz + m30;
                                    d[1] = m01 * sx + m11 * sy + m21 * sz + m31;
                                    d[2] = m02 * sx + m12 * sy + m22 * sz + m32;
                                }
                            }
                            rc_wr8(m_addr + 0x03u, 0u);
                            g_prof_skin_us += sceKernelGetSystemTimeLow() - _t0;
                            ctx->r[0] = 0u;
                            return;
                        }
                    }
                } else {
                    /* flags & 0xFF != 0 && flags < 0x01000000: early exit (L_012A5A) */
                    ctx->r[0] = 0u;
                    return;
                }
            }
        }
    }
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x74u);
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r11 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0xFFu));
    if (rc_cond(cpsr, 0u)) goto L_012352;
    (void)rc_sub_f(&cpsr, r2, 0x1000000u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_012A5A;
    { uint32_t _v = rc_rd32((r11 + 0x40u)); r1 = _v; }
    rc_wr32((sp + 0x70u), r1);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012674;
    { uint32_t _v = rc_rd16((r11 + 0x4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012A56;
    r2 = (r1) + (((r1) << 1u));
    r3 = ~(0xBu);
    ctx->vfp.u[32]=0x3B000000u; ctx->vfp.u[33]=0x3B000000u;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    r3 = (r3) + (((r2) << 2u));
L_01212C:;
    lr = r1;
    { uint32_t _v = rc_rd32((sp + 0x70u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r1 + ((lr) << 1u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0121E8;
    { uint32_t _v = rc_rd32((r0 + 0xE4u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2 + r1)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012208;
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + r3)); r2 = _v; }
    r1 = (r1) + (r3);
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r6 = _v; }
    r9 = (uint32_t)((int32_t)(r2) >> 3u);
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    r8 = (uint32_t)((int32_t)(r6) >> 3u);
    r2 = (r2) * (r9);
    r4 = (r4) * (r8) + (r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r10 = (r2) - (((uint32_t)((int32_t)(r1) >> 3u)));
    r1 = (r5) * (r10) + (r4);
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r4 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((uint32_t)((int32_t)(r12) >> 3u)));
    ctx->vfp.u[0] = r1;
    r1 = rc_add_f(&cpsr, r4, r3, 0u);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r1), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r6 = _v; }
    r5 = (r5) * (r9);
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r2 = _v; }
    r5 = (r4) * (r8) + (r5);
    r6 = (r6) * (r10) + (r5);
    r6 = (uint32_t)((int32_t)(r6) >> 12u); cpsr = rc_set_nz(cpsr, r6);
    r2 = (r6) + (((uint32_t)((int32_t)(r2) >> 3u)));
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r1 + 0x4u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r5 = _v; }
    r2 = (r2) * (r9);
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r4 = _v; }
    r2 = (r6) * (r8) + (r2);
    r2 = (r5) * (r10) + (r2);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((uint32_t)((int32_t)(r4) >> 3u)));
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r1 + 0x8u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_012340;
L_0121E8:;
    r1 = ~(r1); cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r2 = _v; }
    r1 = (r1) + (((r1) << 1u));
    { uint32_t _v = rc_rd32((r2 + ((r1) << 2u))); r6 = _v; }
    r1 = (r2) + (((r1) << 2u));
    rc_wr32((r2 + r3), r6);
    r2 = (r2) + (r3);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r6 = _v; }
    rc_wr32((r2 + 0x4u), r6);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r1 = _v; }
    rc_wr32((r2 + 0x8u), r1);
    goto L_012340;
L_012208:;
    { uint32_t _v = rc_rd32((r0 + 0xE8u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2 + r1)); r2 = _v; }
    if (r2 == 0u) goto L_012224;
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r6 = 0x44800000u;
    rc_wr32((r1 + r3), r2);
    r1 = (r1) + (r3);
    rc_wr32((r1 + 0x4u), r6);
    rc_wr32((r1 + 0x8u), r2);
    goto L_012340;
L_012224:;
    { uint32_t _v = rc_rd32((r11)); r2 = _v; }
    r6 = (r1) << 6u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0 + 0xD4u)); r5 = _v; }
    rc_wr32((sp + 0x6Cu), r11);
    { uint32_t _v = rc_rd32((r2 + r3)); r10 = _v; }
    r1 = (r5) + (((r1) << 6u));
    { uint32_t _v = rc_rd32((r5 + r6)); r11 = _v; }
    r6 = rc_add_f(&cpsr, r2, r3, 0u);
    r9 = (uint32_t)((int32_t)(r10) >> 3u);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r5 = _v; }
    r10 = (r11) * (r9);
    { uint32_t _v = rc_rd32((r6 + 0x4u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r6 + 0x8u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    r11 = (uint32_t)((int32_t)(r11) >> 3u);
    rc_wr32((sp + 0x5Cu), r2);
    r10 = (r5) * (r11) + (r10);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r5 = _v; }
    r6 = (uint32_t)((int32_t)(r6) >> 3u); cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r2 = _v; }
    r5 = (r5) * (r6) + (r10);
    rc_wr32((sp + 0x68u), r2);
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r12 = _v; }
    r5 = (uint32_t)((int32_t)(r5) >> 12u); cpsr = rc_set_nz(cpsr, r5);
    r10 = (r5) + (((uint32_t)((int32_t)(r2) >> 3u)));
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r5 = _v; }
    rc_wr32((sp + 0x60u), r5);
    r8 = (r2) * (r10);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r5 = _v; }
    rc_wr32((sp + 0x64u), r5);
    r5 = (r2) * (r9);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r2 = _v; }
    r5 = (r4) * (r11) + (r5);
    r2 = (r2) * (r6) + (r5);
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r5 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r4 = (r2) + (((uint32_t)((int32_t)(r5) >> 3u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r5 = _v; }
    r12 = (r12) * (r4) + (r8);
    r2 = (r2) * (r9);
    r2 = (r5) * (r11) + (r2);
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r11 = _v; }
    r2 = (r5) * (r6) + (r2);
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r6 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((uint32_t)((int32_t)(r2) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x64u)); r2 = _v; }
    r9 = (0x0u) - (r1);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r1 = _v; }
    r1 = (r1) * (r9) + (r12);
    r12 = (r6) + (r3);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((uint32_t)((int32_t)(r2) >> 3u)));
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r12), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r2 = _v; }
    r6 = (r6) * (r10);
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r1 = _v; }
    r5 = (r5) * (r4) + (r6);
    r2 = (r2) * (r9) + (r5);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r1 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r12 + 0x4u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r5 = _v; }
    r1 = (r1) * (r10);
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r6 = _v; }
    r1 = (r2) * (r4) + (r1);
    r1 = (r5) * (r9) + (r1);
    r1 = (uint32_t)((int32_t)(r1) >> 12u); cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) + (((uint32_t)((int32_t)(r6) >> 3u)));
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r12 + 0x8u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_012340:;
    r3 = rc_sub_f(&cpsr, r3, 0xCu, 0u);
    r1 = (lr) - (0x1u);
    r2 = (lr) + (0x1u);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_01212C;
    goto L_012A56;
L_012352:;
    { uint32_t _v = rc_rd32((r11 + 0x28u)); r3 = _v; }
    r5 = (r1) + (((r1) << 3u));
    { uint32_t _v = rc_rd32((r11 + 0x30u)); r4 = _v; }
    r3 = (r3) + (((r5) << 2u));
    { uint32_t _v = rc_rd16((r0)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    r5 = r11;
    { uint32_t _v = rc_rd16((r3 + 0x16u)); r9 = _v; }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rds16((r4 + ((r1) << 2u))); r1 = _v; } }
    if (rc_cond(cpsr, 1u)) { r6 = (r1) + (((r1) << 1u)); }
    if (rc_cond(cpsr, 0u)) { r6 = 0x0u; }
    { uint32_t _v = rc_rd32((r0 + 0xC8u)); r1 = _v; }
    rc_wr32((sp + 0x6Cu), r6);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012540;
    { uint32_t _v = rc_rd16((r3 + 0x18u)); r11 = _v; }
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012A5A;
    { uint32_t _v = rc_rd32((r0 + 0xCCu)); r2 = _v; }
    ctx->vfp.u[32]=0x3B000000u; ctx->vfp.u[33]=0x3B000000u;
    { uint32_t _v = rc_rd32((r1 + 0xD8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x34u)); r4 = _v; }
    r5 = (r1) + (((r2) << 6u));
    r2 = (r2) << 6u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x68u), r3);
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    r2 = (r4) + (((r9) << 1u));
    rc_wr32((sp + 0x64u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x34u)); r1 = _v; }
    r2 = rc_sub_f(&cpsr, r2, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r5 + 0x38u)); r12 = _v; }
    rc_wr32((sp + 0x60u), r2);
    r1 = (uint32_t)((int32_t)(r1) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x58u), r1);
    r2 = (uint32_t)((int32_t)(r12) >> 3u);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r1 = _v; }
    rc_wr32((sp + 0x54u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x8u)); r1 = _v; }
    rc_wr32((sp + 0x50u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x10u)); r1 = _v; }
    rc_wr32((sp + 0x4Cu), r1);
    { uint32_t _v = rc_rd32((r5 + 0x14u)); r1 = _v; }
    rc_wr32((sp + 0x48u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x28u)); r1 = _v; }
    rc_wr32((sp + 0x44u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x18u)); r1 = _v; }
    rc_wr32((sp + 0x40u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x24u)); r1 = _v; }
    rc_wr32((sp + 0x3Cu), r1);
    { uint32_t _v = rc_rd32((r5 + 0x20u)); r1 = _v; }
    rc_wr32((sp + 0x38u), r1);
    { uint32_t _v = rc_rd32((r5 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r4 = _v; }
    rc_wr32((sp + 0x5Cu), r2);
    r1 = (uint32_t)((int32_t)(r1) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x34u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r1 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x30u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r1 = _v; }
    r1 = (uint32_t)((int32_t)(r1) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x2Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r1 = _v; }
    rc_wr32((sp + 0x28u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r1 = _v; }
    rc_wr32((sp + 0x24u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    rc_wr32((sp + 0x20u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r1 = _v; }
    rc_wr32((sp + 0x1Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r1 = _v; }
    rc_wr32((sp + 0x18u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r1 = _v; }
    rc_wr32((sp + 0x10u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r1 = _v; }
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r1 = _v; }
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r0 = (uint32_t)((int32_t)(r0) >> 3u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
L_01242A:;
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r3 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r11) << 1u))); r1 = _v; }
    r11 = rc_sub_f(&cpsr, r11, 0x1u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r0 = _v; }
    r1 = (r1) + (((r1) << 1u));
    r8 = (r1) + (r6);
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r1 = _v; }
    r2 = (r2) + (((r8) << 2u));
    rc_wr32((sp + 0x70u), r2);
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    r9 = (uint32_t)((int32_t)(r1) >> 3u);
    { uint32_t _v = rc_rd32((sp + 0x64u)); r1 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 3u);
    r1 = (r1) * (r9);
    r12 = (r3) * (r2) + (r1);
    r1 = 0x8u;
    r10 = (r1) + (((r8) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r10)); lr = _v; }
    r0 = (uint32_t)((int32_t)(lr) >> 3u);
    r6 = (r1) * (r0) + (r12);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r6 = (r1) + (((uint32_t)((int32_t)(r6) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    r3 = (r1) * (r6);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    r5 = (r1) * (r9);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    r5 = (r1) * (r2) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    r5 = (r1) * (r0) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r1 = _v; }
    r5 = (r1) + (((uint32_t)((int32_t)(r5) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r3 = (r1) * (r5) + (r3);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r1 = (r1) * (r9);
    r1 = (r4) * (r2) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    r0 = (r2) * (r0) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r2 = _v; }
    r2 = (r6) * (r2);
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    r0 = (0x0u) - (r0);
    r1 = (r1) * (r0) + (r3);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r3 = _v; }
    r2 = (r3) * (r5) + (r2);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r2 = (r3) * (r0) + (r2);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    r3 = (r6) * (r3);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
    r3 = (r6) * (r5) + (r3);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    r0 = (r6) * (r0) + (r3);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r6 = _v; }
    r2 = (r3) + (((uint32_t)((int32_t)(r2) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    r1 = (r3) + (((uint32_t)((int32_t)(r1) >> 12u)));
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    ctx->vfp.u[2] = r1;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[3];
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    r1 = (r2) + (((r8) << 2u));
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.u[0] = r0;
    r0 = (r2) + (r10);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    ctx->vfp.f[2] = (ctx->vfp.f[38] * ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[39] * ctx->vfp.f[33]);
    rc_wr32((r1), ctx->vfp.u[2]);
    { uint32_t _v = rc_rd32((sp + 0x70u)); r1 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((r1), ctx->vfp.u[4]);
    rc_wr32((r0), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_01242A;
    goto L_012A5A;
L_012540:;
    cpsr = rc_set_nz(cpsr, (r2) & (0xFF0000u));
    if (rc_cond(cpsr, 1u)) goto L_01254E;
    (void)rc_sub_f(&cpsr, r12, 0x100u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_012A5A;
L_01254E:;
    { uint32_t _v = rc_rd16((r3 + 0x18u)); lr = _v; }
    (void)rc_sub_f(&cpsr, lr, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012A5A;
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r1 = _v; }
    ctx->vfp.u[32]=0x3B000000u; ctx->vfp.u[33]=0x3B000000u;
    { uint32_t _v = rc_rd32((r5 + 0x34u)); r2 = _v; }
    rc_wr32((sp + 0x5Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    r2 = (r2) + (((r9) << 1u));
    rc_wr32((sp + 0x58u), r1);
    r2 = rc_sub_f(&cpsr, r2, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r5)); r11 = _v; }
    rc_wr32((sp + 0x54u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r5 = _v; }
    rc_wr32((sp + 0x50u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r1 = _v; }
    rc_wr32((sp + 0x70u), r2);
    r2 = (uint32_t)((int32_t)(r3) >> 3u); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x4Cu), r1);
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r1 = _v; }
    rc_wr32((sp + 0x68u), r2);
    r2 = (uint32_t)((int32_t)(r5) >> 3u); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x48u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r1 = _v; }
    rc_wr32((sp + 0x64u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r2 = _v; }
    rc_wr32((sp + 0x44u), r1);
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r0 = _v; }
    rc_wr32((sp + 0x60u), r2);
    rc_wr32((sp + 0x40u), r1);
    r0 = (uint32_t)((int32_t)(r0) >> 3u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x3Cu), r0);
L_0125A6:;
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    r9 = r6;
    r1 = r11;
    { uint32_t _v = rc_rds16((r0 + ((lr) << 1u))); r5 = _v; }
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    lr = rc_sub_f(&cpsr, lr, 0x1u, 0u);
    r5 = (r5) + (((r5) << 1u));
    r10 = (r5) + (r9);
    { uint32_t _v = rc_rd32((r1 + ((r10) << 2u))); r5 = _v; }
    r8 = (r0) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + r8)); r11 = _v; }
    r5 = (uint32_t)((int32_t)(r5) >> 3u);
    r4 = (r0) * (r5);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    r2 = (uint32_t)((int32_t)(r11) >> 3u);
    r11 = r1;
    r4 = (r0) * (r2) + (r4);
    r0 = 0x8u;
    r6 = (r0) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((r1 + r6)); r0 = _v; }
    r1 = 0x0u;
    r0 = (r1) - (((uint32_t)((int32_t)(r0) >> 3u)));
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r4 = (r1) * (r0) + (r4);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r3 = (r1) * (r5);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    r3 = (r1) * (r2) + (r3);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    r3 = (r1) * (r0) + (r3);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r1 = _v; }
    r5 = (r1) * (r5);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    r2 = (r1) * (r2) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r1 = _v; }
    r0 = (r1) * (r0) + (r2);
    { uint32_t _v = rc_rd32((sp + 0x64u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    r2 = (r2) + (((uint32_t)((int32_t)(r3) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    ctx->vfp.u[0] = r2;
    r3 = (r3) + (((uint32_t)((int32_t)(r4) >> 12u)));
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r2 = (r12) + (((r10) << 2u));
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[2] = r3;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[0] = r0;
    r0 = (r12) + (r6);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    r6 = r9;
    ctx->vfp.f[4] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.f[0] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    ctx->vfp.f[2] = (ctx->vfp.f[38] * ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[39] * ctx->vfp.f[33]);
    rc_wr32((r2), ctx->vfp.u[2]);
    r2 = (r12) + (r8);
    rc_wr32((r2), ctx->vfp.u[4]);
    rc_wr32((r0), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_0125A6;
    goto L_012A5A;
L_012674:;
    { uint32_t _v = rc_rd8((r11 + 0x24u)); lr = _v; }
    ctx->vfp.u[32]=0x3B000000u; ctx->vfp.u[33]=0x3B000000u;
    r3 = 0x38u; cpsr = rc_set_nz(cpsr, r3);
    r9 = 0x0u;
    goto L_01268A;
L_012684:;
    r9 = 0x1u;
    r3 = 0x38u; cpsr = rc_set_nz(cpsr, r3);
L_01268A:;
    r2 = 0x5Cu; cpsr = rc_set_nz(cpsr, r2);
    r3 = (r3) | (((lr) << 6u));
    r2 = (lr) * (r2);
    r6 = rc_add_f(&cpsr, r2, 0x4u, 0u);
L_012696:;
    (void)rc_sub_f(&cpsr, lr, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01294C;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r4 = _v; }
    lr = (lr) - (0x1u);
    r3 = rc_sub_f(&cpsr, r3, 0x40u, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x20u)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r2, r6, 0u);
    r6 = rc_sub_f(&cpsr, r6, 0x5Cu, 0u);
    { uint32_t _v = rc_rd16((r5 - 0x58u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012696;
    { uint32_t _v = rc_rd32((r0 + 0xE8u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xE4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2 + r6)); r2 = _v; }
    { uint32_t _v = rc_rd8((r12 + lr)); r6 = _v; }
    rc_wr32((sp + 0x70u), r6);
    { uint32_t _v = rc_rd8((r9 + lr)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0127C8;
    r2 = rc_sub_f(&cpsr, r2, 0x2u, 0u);
    rc_wr32((sp + 0x6Cu), r2);
L_0126D2:;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x70u)); r3 = _v; }
    { uint32_t _v = rc_rd16((r2 + ((r5) << 1u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    r2 = (r2) + (((r2) << 1u));
    if (rc_cond(cpsr, 0u)) goto L_0126FA;
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r3 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r3 + ((r2) << 2u)), r6);
    r2 = (r3) + (((r2) << 2u));
    r3 = 0x44800000u;
    rc_wr32((r2 + 0x4u), r3);
    rc_wr32((r2 + 0x8u), r6);
    goto L_0127C0;
L_0126FA:;
    { uint32_t _v = rc_rd32((r4)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r6 + ((r2) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r11 = _v; }
    r8 = (uint32_t)((int32_t)(r3) >> 3u);
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r3 = _v; }
    r9 = (r3) * (r8);
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r3) + (((r2) << 2u));
    rc_wr32((sp + 0x68u), r1);
    { uint32_t _v = rc_rd32((r6 + r1)); r3 = _v; }
    r1 = (uint32_t)((int32_t)(r3) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    r3 = 0x8u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r12) * (r1) + (r9);
    r12 = (r3) + (((r2) << 2u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r6 + r12)); r6 = _v; }
    r6 = (r3) - (((uint32_t)((int32_t)(r6) >> 3u)));
    r3 = (r10) * (r6) + (r9);
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r10 = _v; }
    r2 = (r10) + (((r2) << 2u));
    r3 = (uint32_t)((int32_t)(r3) >> 12u); cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) + (((uint32_t)((int32_t)(r11) >> 3u)));
    ctx->vfp.u[0] = r3;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r2), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r9 = _v; }
    r2 = (r2) * (r8);
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r11 = _v; }
    r2 = (r3) * (r1) + (r2);
    r2 = (r9) * (r6) + (r2);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((uint32_t)((int32_t)(r11) >> 3u)));
    ctx->vfp.u[0] = r2;
    { uint32_t _v = rc_rd32((sp + 0x68u)); r2 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r2 = (r2) + (r10);
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r2), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r9 = _v; }
    r2 = (r2) * (r8);
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r11 = _v; }
    r2 = (r3) * (r1) + (r2);
    r2 = (r9) * (r6) + (r2);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((uint32_t)((int32_t)(r11) >> 3u)));
    ctx->vfp.u[0] = r2;
    r2 = (r10) + (r12);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r2), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_0127C0:;
    r5 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0126D2;
    goto L_012684;
L_0127C8:;
    { uint32_t _v = rc_rd32((r0 + 0xD4u)); r6 = _v; }
    r2 = rc_sub_f(&cpsr, r2, 0x2u, 0u);
    rc_wr32((sp + 0x50u), r6);
    r11 = (r6) + (r3);
    rc_wr32((sp + 0x6Cu), r2);
L_0127D6:;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r2 = _v; }
    { uint32_t _v = rc_rd16((r2 + ((r5) << 1u))); r2 = _v; }
    r10 = (r2) + (((r2) << 1u));
    { uint32_t _v = rc_rd32((sp + 0x70u)); r2 = _v; }
    if (r2 == 0u) goto L_0127FC;
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r2 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r4 = 0x44800000u;
    rc_wr32((r2 + ((r10) << 2u)), r6);
    r2 = (r2) + (((r10) << 2u));
    rc_wr32((r2 + 0x4u), r4);
    rc_wr32((r2 + 0x8u), r6);
    goto L_012934;
L_0127FC:;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 - 0x38u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r11 - 0x24u)); r8 = _v; }
    { uint32_t _v = rc_rd32((r2)); r6 = _v; }
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((r10) << 2u));
    rc_wr32((sp + 0x64u), r2);
    { uint32_t _v = rc_rd32((r6 + ((r10) << 2u))); r9 = _v; }
    { uint32_t _v = rc_rd32((r6 + r2)); r2 = _v; }
    r4 = (uint32_t)((int32_t)(r9) >> 3u);
    r1 = (uint32_t)((int32_t)(r2) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    r9 = (r12) * (r4);
    { uint32_t _v = rc_rd32((r11 - 0x28u)); r2 = _v; }
    r12 = r1;
    r9 = (r2) * (r1) + (r9);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((r10) << 2u));
    rc_wr32((sp + 0x68u), r2);
    { uint32_t _v = rc_rd32((r6 + r2)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r1 = _v; }
    rc_wr32((sp + 0x54u), r1);
    r2 = (uint32_t)((int32_t)(r6) >> 3u); cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r11 - 0x18u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r1 = _v; }
    rc_wr32((sp + 0x58u), r1);
    r6 = (r6) * (r2) + (r9);
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r1 = _v; }
    rc_wr32((sp + 0x5Cu), r1);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; }
    r9 = (uint32_t)((int32_t)(r6) >> 12u);
    { uint32_t _v = rc_rd32((r11 - 0x8u)); r6 = _v; }
    r6 = (r9) + (((uint32_t)((int32_t)(r6) >> 3u)));
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r9 = _v; }
    rc_wr32((sp + 0x60u), r6);
    r9 = (r9) * (r6);
    { uint32_t _v = rc_rd32((r11 - 0x34u)); r6 = _v; }
    r6 = (r4) * (r6); cpsr = rc_set_nz(cpsr, r6);
    r8 = (r8) * (r12) + (r6);
    { uint32_t _v = rc_rd32((r11 - 0x14u)); r6 = _v; }
    r6 = (r6) * (r2) + (r8);
    r8 = (uint32_t)((int32_t)(r6) >> 12u);
    { uint32_t _v = rc_rd32((r11 - 0x4u)); r6 = _v; }
    r8 = (r8) + (((uint32_t)((int32_t)(r6) >> 3u)));
    { uint32_t _v = rc_rd32((r11 - 0x30u)); r6 = _v; }
    r1 = (r1) * (r8) + (r9);
    r6 = (r4) * (r6); cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r11 - 0x20u)); r4 = _v; }
    r6 = (r4) * (r12) + (r6);
    { uint32_t _v = rc_rd32((r11 - 0x10u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r12 = _v; }
    r2 = (r4) * (r2) + (r6);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r6 + r3)); r6 = _v; }
    r6 = (uint32_t)((int32_t)(r6) >> 3u); cpsr = rc_set_nz(cpsr, r6);
    r2 = (r6) + (((uint32_t)((int32_t)(r2) >> 12u)));
    r9 = (0x0u) - (r2);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r2 = _v; }
    r6 = (r12) + (((r10) << 2u));
    { uint32_t _v = rc_rd32((sp + 0x60u)); r10 = _v; }
    r2 = (r2) * (r9) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r6), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r2 = _v; }
    r6 = (r6) * (r10);
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r1 = _v; }
    r4 = (r4) * (r8) + (r6);
    r2 = (r2) * (r9) + (r4);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    ctx->vfp.u[0] = r2;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r2 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r2 = (r2) + (r12);
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r2), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r4 = _v; }
    r2 = (r2) * (r10);
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r1 = _v; }
    r2 = (r6) * (r8) + (r2);
    r2 = (r4) * (r9) + (r2);
    r2 = (uint32_t)((int32_t)(r2) >> 12u); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) + (((uint32_t)((int32_t)(r1) >> 3u)));
    ctx->vfp.u[0] = r2;
    { uint32_t _v = rc_rd32((sp + 0x68u)); r2 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r2 = (r2) + (r12);
    ctx->vfp.f[0] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    rc_wr32((r2), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_012934:;
    r5 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_0127D6;
    { uint32_t _v = rc_rd32((r0 + 0xE4u)); r2 = _v; }
    r9 = 0x1u;
    r3 = 0x38u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr8((r2 + lr), r9);
    goto L_01268A;
L_01294C:;
    cpsr = rc_set_nz(cpsr, (r9) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_012A56;
    { uint32_t _v = rc_rd32((r0 + 0x98u)); r1 = _v; }
    { uint32_t _v = rc_rd16((r1 + 0x4u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_012A56;
    { uint32_t _v = rc_rd32((r0 + 0x50u)); r5 = _v; }
    r2 = (r3) + (((r3) << 1u));
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r6 = _v; }
    r9 = ~(0x3u);
    r2 = (r9) + (((r2) << 2u));
    r9 = (r3) + (0x1u);
    r3 = (uint32_t)((int32_t)(r5) >> 3u); cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x70u), r3);
    r3 = (uint32_t)((int32_t)(r6) >> 3u); cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x6Cu), r3);
    ctx->vfp.u[32]=0x3B000000u; ctx->vfp.u[33]=0x3B000000u;
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r3 = _v; }
    r1 = (r1) + (r2);
    rc_wr32((sp + 0x68u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r3 = _v; }
    rc_wr32((sp + 0x64u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r3 = _v; }
    rc_wr32((sp + 0x60u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xDCu)); r4 = _v; }
    rc_wr32((sp + 0x5Cu), r3);
    { uint32_t _v = rc_rd32((r0 + 0x40u)); r3 = _v; }
    r2 = (r2) + (r4);
    { uint32_t _v = rc_rd32((r0 + 0x48u)); r6 = _v; }
    rc_wr32((sp + 0x58u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r12 = _v; }
    lr = (uint32_t)((int32_t)(r6) >> 3u);
    rc_wr32((sp + 0x54u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x3Cu)); r3 = _v; }
    rc_wr32((sp + 0x50u), r3);
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r3 = _v; }
    rc_wr32((sp + 0x4Cu), r3);
L_0129B2:;
    { uint32_t _v = rc_rd32((r1 - 0x8u)); r6 = _v; }
    r9 = (r9) - (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r9, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r1 - 0x4u)); r10 = _v; }
    r6 = (uint32_t)((int32_t)(r6) >> 3u);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r4 = _v; }
    r11 = (r3) * (r6);
    { uint32_t _v = rc_rd32((sp + 0x64u)); r3 = _v; }
    r5 = (uint32_t)((int32_t)(r10) >> 3u);
    r8 = (r3) * (r6);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r3 = _v; }
    r6 = (r3) * (r6);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r3 = _v; }
    r8 = (r4) * (r5) + (r8);
    { uint32_t _v = rc_rd32((sp + 0x54u)); r4 = _v; }
    r10 = (r3) * (r5) + (r11);
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    r1 = (r1) - (0xCu);
    r5 = (r4) * (r5) + (r6);
    r4 = 0x0u;
    r3 = (r4) - (((uint32_t)((int32_t)(r3) >> 3u)));
    { uint32_t _v = rc_rd32((sp + 0x58u)); r6 = _v; }
    r4 = (r12) * (r3) + (r10);
    r5 = (r6) * (r3) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r6 = _v; }
    r3 = (r6) * (r3) + (r8);
    { uint32_t _v = rc_rd32((sp + 0x70u)); r6 = _v; }
    r4 = (lr) + (((uint32_t)((int32_t)(r4) >> 12u)));
    ctx->vfp.u[0] = r4;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r4 = _v; }
    r5 = (r6) + (((uint32_t)((int32_t)(r5) >> 12u)));
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r3 = (r4) + (((uint32_t)((int32_t)(r3) >> 12u)));
    ctx->vfp.u[0] = r5;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r3;
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (ctx->vfp.f[34] * ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[35] * ctx->vfp.f[33]);
    ctx->vfp.f[0] = (ctx->vfp.f[36] * ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[37] * ctx->vfp.f[33]);
    ctx->vfp.f[4] = (ctx->vfp.f[38] * ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[39] * ctx->vfp.f[33]);
    rc_wr32((r2 - 0x8u), ctx->vfp.u[2]);
    rc_wr32((r2 - 0x4u), ctx->vfp.u[4]);
    rc_wr32((r2), ctx->vfp.u[0]);
    r2 = (r2) - (0xCu);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_0129B2;
L_012A56:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x3u), r1);
L_012A5A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x74u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_012A64(ArmCtx *ctx) {
    /* Native C fast-path for Q12 4x4 affine matrix multiply (bone hierarchy) */
    uint32_t da = ctx->r[0], aa = ctx->r[1], ba = ctx->r[2];
    if (da >= 0x08400000u && da < 0x0BC00000u &&
        aa >= 0x08400000u && aa < 0x0BC00000u &&
        ba >= 0x08400000u && ba < 0x0BC00000u) {
        const int32_t *A = (const int32_t *)(uintptr_t)aa;
        const int32_t *B = (const int32_t *)(uintptr_t)ba;
        int32_t *D = (int32_t *)(uintptr_t)da;
        int32_t a00=A[0],  a01=A[1],  a02=A[2];
        int32_t a10=A[4],  a11=A[5],  a12=A[6];
        int32_t a20=A[8],  a21=A[9],  a22=A[10];
        int32_t a30=A[12], a31=A[13], a32=A[14];
        int32_t b00=B[0],  b01=B[1],  b02=B[2];
        int32_t b10=B[4],  b11=B[5],  b12=B[6];
        int32_t b20=B[8],  b21=B[9],  b22=B[10];
        int32_t b30=B[12], b31=B[13], b32=B[14];
        D[0]  = (int32_t)(((int64_t)a00*b00 + (int64_t)a01*b10 + (int64_t)a02*b20) >> 12);
        D[1]  = (int32_t)(((int64_t)a00*b01 + (int64_t)a01*b11 + (int64_t)a02*b21) >> 12);
        D[2]  = (int32_t)(((int64_t)a00*b02 + (int64_t)a01*b12 + (int64_t)a02*b22) >> 12);
        D[3]  = 0;
        D[4]  = (int32_t)(((int64_t)a10*b00 + (int64_t)a11*b10 + (int64_t)a12*b20) >> 12);
        D[5]  = (int32_t)(((int64_t)a10*b01 + (int64_t)a11*b11 + (int64_t)a12*b21) >> 12);
        D[6]  = (int32_t)(((int64_t)a10*b02 + (int64_t)a11*b12 + (int64_t)a12*b22) >> 12);
        D[7]  = 0;
        D[8]  = (int32_t)(((int64_t)a20*b00 + (int64_t)a21*b10 + (int64_t)a22*b20) >> 12);
        D[9]  = (int32_t)(((int64_t)a20*b01 + (int64_t)a21*b11 + (int64_t)a22*b21) >> 12);
        D[10] = (int32_t)(((int64_t)a20*b02 + (int64_t)a21*b12 + (int64_t)a22*b22) >> 12);
        D[11] = 0;
        D[12] = (int32_t)(((int64_t)a30*b00 + (int64_t)a31*b10 + (int64_t)a32*b20) >> 12) + b30;
        D[13] = (int32_t)(((int64_t)a30*b01 + (int64_t)a31*b11 + (int64_t)a32*b21) >> 12) + b31;
        D[14] = (int32_t)(((int64_t)a30*b02 + (int64_t)a31*b12 + (int64_t)a32*b22) >> 12) + b32;
        D[15] = 0x1000;
        ctx->r[0] = 0x1000u;
        return;
    }
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x50u);
    r12 = r0;
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r0 = _v; }
    rc_wr32((sp + 0xCu), r0);
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r3 = _v; }
    rc_wr32((sp + 0x4Cu), r3);
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r11 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp + 0x48u), r0);
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(lr); r8 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp + 0x44u), r4);
    { uint32_t _v = rc_rd32((r2 + 0x38u)); r4 = _v; }
    rc_wr32((sp + 0x34u), r4);
    { int64_t _p = ((int64_t)(((uint64_t)r9 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r5); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r2 + 0x34u)); r4 = _v; }
    rc_wr32((sp + 0x30u), r4);
    { uint32_t _v = rc_rd32((r2 + 0x30u)); r4 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r0 << 32) | r8)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r5); r8 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r10 = _v; }
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x2Cu), r4);
    { uint32_t _v = rc_rd32((r2 + 0x20u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r4 = _v; }
    rc_wr32((sp + 0x28u), r4);
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r4 = _v; }
    rc_wr32((sp + 0x24u), r4);
    r4 = r10;
    { int64_t _p = ((int64_t)(((uint64_t)r0 << 32) | r8)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r4); r8 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp + 0x3Cu), r11);
    { uint32_t _v = rc_rd32((r2 + 0x24u)); r11 = _v; }
    rc_wr32((sp + 0x8u), r6);
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r6 = _v; }
    rc_wr32((sp + 0x20u), r6);
    { int64_t _p = ((int64_t)(((uint64_t)r9 << 32) | r3)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r4); r3 = (uint32_t)_p; r9 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r6 = _v; }
    rc_wr32((sp + 0x1Cu), r6);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r6 = _v; }
    rc_wr32((sp + 0x18u), r6);
    r6 = r4;
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r4 = _v; }
    rc_wr32((sp + 0x10u), r4);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r10 = _v; }
    r1 = (r8) >> 12u;
    r0 = (r1) | (((r0) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r2 + 0x28u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x18u)); r2 = _v; }
    rc_wr32((r12), r0);
    r0 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(lr); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((sp + 0x40u), r11);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r11 = _v; }
    r0 = (r0) | (((r9) << 20u));
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r5); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r12 + 0x4u), r0);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r8 = _v; }
    rc_wr32((sp + 0x38u), r2);
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r6); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r6 = _v; }
    r9 = r10;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    rc_wr32((sp + 0x4u), r4);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r5 = _v; }
    r0 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x40u)); lr = _v; }
    r0 = (r0) | (((r3) << 20u));
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r11); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r12 + 0x8u), r0);
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(r10) * (int64_t)(int32_t)(r8); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r10 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r10); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) | (((r3) << 20u));
    rc_wr32((r12 + 0xCu), r1);
    rc_wr32((r12 + 0x10u), r0);
    { int64_t _p = (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = r6;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r5); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(lr); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r12 + 0x14u), r0);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r3 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r3); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r9); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r12 + 0x18u), r0);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r11); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r11 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r8); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r8 = r10;
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r10 = 0x0u;
    rc_wr32((r12 + 0x1Cu), r10);
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r12 + 0x20u), r0);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r4 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r5); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(lr); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x24u)); lr = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r12 + 0x24u), r0);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = r6;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x48u)); r2 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r9); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r11 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r12 + 0x28u), r0);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    rc_wr32((r12 + 0x2Cu), r10);
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r0); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r4 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r8); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    r0 = (r0) + (r1);
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r3); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    rc_wr32((r12 + 0x30u), r0);
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r6); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r5); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r5 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r2)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r5); r2 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r3 << 32) | r1)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r9); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r2) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    r0 = (r0) | (((r6) << 20u));
    r0 = (r0) + (r2);
    rc_wr32((r12 + 0x34u), r0);
    r0 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r0 = (r0) | (((r3) << 20u));
    r0 = (r0) + (r1);
    rc_wr32((r12 + 0x38u), r0);
    r0 = 0x1000u;
    rc_wr32((r12 + 0x3Cu), r0);
    sp = (sp) + (0x50u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_012C58(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x34u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_012CBC;
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_012CBC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_012CC0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1000u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0 + 0x10u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_012CF8;
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    if (r1 != 0u) goto L_012CF8;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r1 = _v; }
    if (r1 != 0u) goto L_012CF8;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1000u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r0 + 0x24u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r1, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_012CF8;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    if (r1 != 0u) goto L_012CF8;
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r1 = _v; }
    if (r1 != 0u) goto L_012CF8;
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1000u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x1u; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
L_012CF8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_012CFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    { uint32_t _v = rc_rd32((r1)); lr = _v; }
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x20u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r5 << 32) | r3)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r9); r3 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r5 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r5) << 20u));
    rc_wr32((r0), r3);
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x24u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r9); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x4u), r3);
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x18u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x28u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r9); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r9 = 0x0u;
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x8u), r3);
    rc_wr32((r0 + 0xCu), r9);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r4 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r6); r3 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x20u)); r5 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r3)) + (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r6) << 20u));
    rc_wr32((r0 + 0x10u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x24u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x14u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x18u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x28u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x18u), r3);
    rc_wr32((r0 + 0x1Cu), r9);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x24u)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x20u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x20u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x24u)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x24u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x24u), r3);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x24u)); lr = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x18u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r3); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x28u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(lr); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r12); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    rc_wr32((r0 + 0x28u), r3);
    rc_wr32((r0 + 0x2Cu), r9);
    { uint32_t _v = rc_rd32((r2)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x10u)); lr = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r4); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r2 + 0x20u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x30u)); r9 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r5); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r6); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    r3 = (r3) + (r9);
    rc_wr32((r0 + 0x30u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x14u)); lr = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r4); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r2 + 0x24u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x34u)); r9 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r5); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r6); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r3 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r3);
    r3 = (r3) | (((r4) << 20u));
    r3 = (r3) + (r9);
    rc_wr32((r0 + 0x34u), r3);
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x18u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x38u)); r9 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r4); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r1 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r2); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r4 << 32) | r3)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r1); r3 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = (r3) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r4) << 20u));
    r1 = (r1) + (r9);
    rc_wr32((r0 + 0x38u), r1);
    r1 = 0x1000u;
    rc_wr32((r0 + 0x3Cu), r1);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_012ED8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x48u);
    r3 = r0;
    { uint32_t _v = rc_rd32((r1 + 0x10u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r12 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r6 = _v; }
    rc_wr32((sp + 0xCu), r6);
    { uint32_t _v = rc_rd32((r2 + 0x10u)); r5 = _v; }
    { int64_t _p = (int64_t)(int32_t)(r0) * (int64_t)(int32_t)(r12); r4 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x4u)); lr = _v; }
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r2 + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x20u)); r9 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r4)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(lr); r4 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r10 = _v; }
    rc_wr32((sp + 0x38u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x38u)); r0 = _v; }
    rc_wr32((sp + 0x34u), r0);
    { int64_t _p = ((int64_t)(((uint64_t)r6 << 32) | r4)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r10); r4 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r2 + 0x34u)); r0 = _v; }
    rc_wr32((sp + 0x30u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x34u)); r0 = _v; }
    rc_wr32((sp + 0x2Cu), r0);
    { uint32_t _v = rc_rd32((r2 + 0x30u)); r0 = _v; }
    rc_wr32((sp + 0x28u), r0);
    r4 = (r4) >> 12u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r1 + 0x30u)); r0 = _v; }
    rc_wr32((sp + 0x24u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x28u)); r0 = _v; }
    rc_wr32((sp + 0x20u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x24u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x4u)); r8 = _v; }
    rc_wr32((sp + 0x1Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r0 = _v; }
    rc_wr32((sp + 0x40u), r9);
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rd32((r1 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r9 = _v; }
    r1 = (r4) | (((r6) << 20u));
    rc_wr32((sp + 0x3Cu), r5);
    { uint32_t _v = rc_rd32((r2 + 0x18u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x24u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x28u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x14u)); r2 = _v; }
    rc_wr32((sp + 0x8u), r0);
    rc_wr32((r3), r1);
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r12); r1 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    rc_wr32((sp + 0x44u), r2);
    { int64_t _p = ((int64_t)(((uint64_t)r0 << 32) | r1)) + (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(lr); r1 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r5);
    { int64_t _p = ((int64_t)(((uint64_t)r0 << 32) | r1)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r10); r1 = (uint32_t)_p; r0 = (uint32_t)((uint64_t)_p >> 32); }
    r1 = (r1) >> 12u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r1) | (((r0) << 20u));
    rc_wr32((r3 + 0x4u), r0);
    { int64_t _p = (int64_t)(int32_t)(r4) * (int64_t)(int32_t)(r12); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r12 = r9;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r9 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(lr); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x10u)); lr = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r11) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r10 = r8;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r8 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r3 + 0x8u), r0);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(lr); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x44u)); r6 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r3 + 0xCu), r1);
    rc_wr32((r3 + 0x10u), r0);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r6 = r9;
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r9) * (int64_t)(int32_t)(r5); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r9 = r4;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r5 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r3 + 0x14u), r0);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r9); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r12) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r12 = 0x0u;
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r6) * (int64_t)(int32_t)(r11); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r6 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r3 + 0x18u), r0);
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(lr); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); lr = _v; }
    rc_wr32((r3 + 0x1Cu), r12);
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x40u)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp + 0x44u)); r6 = _v; }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r3 + 0x20u), r0);
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r10); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((sp)); r6 = _v; }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r6); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r3 + 0x24u), r0);
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r9); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(lr) * (int64_t)(int32_t)(r4); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = ((int64_t)(((uint64_t)r1 << 32) | r0)) + (int64_t)(int32_t)(r5) * (int64_t)(int32_t)(r11); r0 = (uint32_t)_p; r1 = (uint32_t)((uint64_t)_p >> 32); }
    r0 = (r0) >> 12u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r1) << 20u));
    rc_wr32((r3 + 0x28u), r0);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    rc_wr32((r3 + 0x2Cu), r12);
    r0 = (r0) + (r1);
    rc_wr32((r3 + 0x30u), r0);
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r3 + 0x34u), r0);
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r3 + 0x38u), r0);
    r0 = 0x1000u;
    rc_wr32((r3 + 0x3Cu), r0);
    sp = (sp) + (0x48u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_013060(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r2); r5 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r3); r9 = (uint32_t)_p; lr = (uint32_t)((uint64_t)_p >> 32); }
    r5 = (r5) >> 16u; cpsr = rc_set_nz(cpsr, r5);
    r12 = (r5) | (((r4) << 16u));
    r5 = (r9) >> 16u;
    lr = (r5) | (((lr) << 16u));
    r4 = (lr) + (r12);
    r9 = 0x1000u;
    r4 = (r9) - (((uint32_t)((int32_t)(r4) >> 3u)));
    rc_wr32((r0), r4);
    { int64_t _p = (int64_t)(int32_t)(r2) * (int64_t)(int32_t)(r1); r4 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    r4 = (r4) >> 16u; cpsr = rc_set_nz(cpsr, r4);
    r10 = (r4) | (((r5) << 16u));
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r3); r5 = (uint32_t)_p; r4 = (uint32_t)((uint64_t)_p >> 32); }
    r5 = (r5) >> 16u; cpsr = rc_set_nz(cpsr, r5);
    r4 = (r5) | (((r4) << 16u));
    r5 = (r4) + (r10);
    r4 = (r10) - (r4);
    r10 = 0x0u;
    r5 = (uint32_t)((int32_t)(r5) >> 3u); cpsr = rc_set_nz(cpsr, r5);
    r4 = (uint32_t)((int32_t)(r4) >> 3u); cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((r0 + 0x4u), r5);
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r1); r5 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    r5 = (r5) >> 16u; cpsr = rc_set_nz(cpsr, r5);
    r11 = (r5) | (((r6) << 16u));
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r2); r6 = (uint32_t)_p; r5 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r3) * (int64_t)(int32_t)(r2); r2 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r6 = (r6) >> 16u; cpsr = rc_set_nz(cpsr, r6);
    r5 = (r6) | (((r5) << 16u));
    r6 = (r11) - (r5);
    r2 = (r2) >> 16u; cpsr = rc_set_nz(cpsr, r2);
    r6 = (uint32_t)((int32_t)(r6) >> 3u); cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((r0 + 0x8u), r6);
    r2 = (r2) | (((r3) << 16u));
    rc_wr32((r0 + 0xCu), r10);
    rc_wr32((r0 + 0x10u), r4);
    { int64_t _p = (int64_t)(int32_t)(r1) * (int64_t)(int32_t)(r1); r4 = (uint32_t)_p; r6 = (uint32_t)((uint64_t)_p >> 32); }
    { int64_t _p = (int64_t)(int32_t)(r8) * (int64_t)(int32_t)(r1); r1 = (uint32_t)_p; r3 = (uint32_t)((uint64_t)_p >> 32); }
    r4 = (r4) >> 16u; cpsr = rc_set_nz(cpsr, r4);
    r4 = (r4) | (((r6) << 16u));
    r6 = (lr) + (r4);
    r1 = (r1) >> 16u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r3) << 16u));
    r6 = (r9) - (((uint32_t)((int32_t)(r6) >> 3u)));
    r3 = rc_add_f(&cpsr, r1, r2, 0u);
    r1 = rc_sub_f(&cpsr, r2, r1, 0u);
    rc_wr32((r0 + 0x14u), r6);
    r3 = (uint32_t)((int32_t)(r3) >> 3u); cpsr = rc_set_nz(cpsr, r3);
    r1 = (uint32_t)((int32_t)(r1) >> 3u); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x18u), r3);
    r3 = (r5) + (r11);
    rc_wr32((r0 + 0x1Cu), r10);
    r3 = (uint32_t)((int32_t)(r3) >> 3u); cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + 0x20u), r3);
    rc_wr32((r0 + 0x24u), r1);
    r1 = (r12) + (r4);
    r1 = (r9) - (((uint32_t)((int32_t)(r1) >> 3u)));
    rc_wr32((r0 + 0x28u), r1);
    r1 = (r0) + (0x2Cu);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r0 + 0x3Cu), r9);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_013138(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x114u);
    rc_wr32((sp + 0x8u), r1);
    r3 = r2;
    rc_wr32((sp + 0xCu), r0);
    r0 = 0x5180u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x5176u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01315Cu));
    r1 = (r1) + ((slide + 0x01315Eu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x110u), r1);
    { uint32_t _v = rc_rd32((r0)); r11 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x78u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000000u));
    if (rc_cond(cpsr, 1u)) goto L_0131B2;
    cpsr = rc_set_nz(cpsr, (r0) & (0x40000000u));
    if (rc_cond(cpsr, 1u)) goto L_01325E;
    r0 = 0x777Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x777Cu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x776Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r6 = 0x7776u;
    r6 = (r6 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01319Cu));
    r6 = (r6) + ((slide + 0x01319Eu));
    r1 = (r1) + ((slide + 0x0131A0u));
    r2 = (r2) + ((slide + 0x0131A2u));
    { uint32_t _v = rc_rd32((r0)); r10 = _v; }
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    r0 = (r11) + (0x1280u);
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    goto L_013372;
L_0131B2:;
    r1 = 0x1356u;
    r0 = 0x1280u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r11 + r0)); r2 = _v; }
    r4 = (sp) + (0x10u);
    r1 = (r1) + ((slide + 0x0131C8u));
    rc_wr32((sp + 0x4u), r3);
    r0 = r4;
    lr = slide + 0x0131CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 169u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x7732u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x79E0u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0131E2u));
    r2 = (r2) + ((slide + 0x0131E4u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = r4;
    rc_wr32((sp), r1);
    lr = slide + 0x0131EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x79ACu;
    r5 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = 0x7704u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x79B2u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01320Cu));
    r2 = (r2) + ((slide + 0x01320Eu));
    r1 = (r1) + ((slide + 0x013210u));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = r4;
    lr = slide + 0x01321Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x76EEu;
    r2 = r5;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) + ((slide + 0x01322Au));
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    r1 = r8;
    lr = slide + 0x013233u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x76DCu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x013240u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r6;
    r1 = r5;
    lr = slide + 0x013249u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013430;
    r1 = 0x12C9u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x01325Eu));
    goto L_013308;
L_01325E:;
    r1 = 0x12B8u;
    r0 = 0x1280u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r11 + r0)); r2 = _v; }
    r4 = (sp) + (0x10u);
    r1 = (r1) + ((slide + 0x013274u));
    rc_wr32((sp + 0x4u), r3);
    r0 = r4;
    lr = slide + 0x01327Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 169u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x7686u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x7934u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01328Eu));
    r2 = (r2) + ((slide + 0x013290u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = r4;
    rc_wr32((sp), r1);
    lr = slide + 0x01329Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x7900u;
    r5 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = 0x7658u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x7906u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0132B8u));
    r2 = (r2) + ((slide + 0x0132BAu));
    r1 = (r1) + ((slide + 0x0132BCu));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = r4;
    lr = slide + 0x0132C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x7642u;
    r2 = r5;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) + ((slide + 0x0132D6u));
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    r1 = r8;
    lr = slide + 0x0132DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x7630u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0132ECu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r6;
    r1 = r5;
    lr = slide + 0x0132F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013430;
    r1 = 0x122Bu;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x01330Au));
L_013308:;
    r10 = r5;
    r5 = (sp) + (0x10u);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r0 = r5;
    lr = slide + 0x013315u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 169u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x78A0u;
    r2 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r0 = (r0) + ((slide + 0x013324u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x013329u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x7884u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = r4;
    r0 = (r0) + ((slide + 0x013338u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x787Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x013344u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x013349u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r5;
    r1 = r8;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r5 = r10;
    lr = slide + 0x013355u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = r6;
    r1 = r5;
    lr = slide + 0x01335Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013430;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    r0 = (r11) + (0x1280u);
    { uint32_t _v = rc_rd32((sp)); r6 = _v; }
    r10 = r8;
    r8 = r5;
L_013372:;
    rc_wr32((sp + 0x4u), r3);
    r1 = 0x11B6u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r5 = (sp) + (0x10u);
    r1 = (r1) + ((slide + 0x013384u));
    r0 = r5;
    lr = slide + 0x013389u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 169u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x782Cu;
    r1 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = r5;
    r0 = (r0) + ((slide + 0x013398u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x01339Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x780Au;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x780Cu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0133B2u));
    r1 = (r1) + ((slide + 0x0133B4u));
    r11 = r6;
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = r4;
    lr = slide + 0x0133BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r10;
    r2 = r5;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0133C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = r6;
    r1 = r8;
    lr = slide + 0x0133D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r10;
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013430;
    r0 = 0x77D8u;
    r1 = r11;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r0 = (r0) + ((slide + 0x0133ECu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x0133F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x77BCu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r10 = r8;
    r0 = (r0) + ((slide + 0x013400u));
    r1 = r4;
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    r0 = 0x77B0u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x013410u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x013415u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r6;
    r2 = r5;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x01341Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = r8;
    r1 = r10;
    lr = slide + 0x013429u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01348E;
L_013430:;
    r0 = 0x7520u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01343Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r10;
    lr = slide + 0x013443u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x750Eu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r6 = _v; }
    r0 = (r0) + ((slide + 0x013452u));
    r5 = (r6) + (0x50u);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r10;
    r2 = r5;
    lr = slide + 0x01345Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    rc_wr32((r0), r5);
    r0 = 0x490u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r6 + r0), r4);
L_01346C:;
    { uint32_t _v = rc_rd32((sp + 0x110u)); r0 = _v; }
    r1 = 0x4E5Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01347Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r4; }
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x114u); }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x01348Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_01348E:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r0 = 0x490u;
    r4 = 0xFFFFFFFFu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r1 + r0), r4);
    goto L_01346C;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0134A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    r0 = 0x7456u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r3 = 0x7704u;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0134BEu));
    r3 = (r3) + ((slide + 0x0134C0u));
    r8 = r1;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    lr = slide + 0x0134C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x76D4u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x742Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x76D6u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0134E6u));
    r0 = (r0) + ((slide + 0x0134E8u));
    r2 = (r2) + ((slide + 0x0134EAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0134F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x7416u;
    r2 = r5;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) + ((slide + 0x013502u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x013507u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x7408u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x013514u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01351Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    if (r5 == 0u) goto L_013550;
    r0 = 0x7432u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01352Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x013531u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    lr = slide + 0x013537u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x7418u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    rc_wr32((r8), r2);
    r0 = (r0) + ((slide + 0x013548u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x01354Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_013554;
L_013550:;
    r6 = 0xFFFFFFFFu;
L_013554:;
    r0 = 0x490u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r4 + r0), r6);
    r0 = r6;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_013566(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r11 = r0;
    r0 = 0x7628u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r8 = r1;
    r1 = 0x737Eu;
    r5 = r2;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x762Au;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x013592u));
    r0 = (r0) + ((slide + 0x013594u));
    r2 = (r2) + ((slide + 0x013596u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r10 = r3;
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0135A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0x735Eu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x760Cu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0135B6u));
    r2 = (r2) + ((slide + 0x0135B8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = r5;
    lr = slide + 0x0135C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x7348u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x0135D0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x0135D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x7338u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0135E4u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0135EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01360E;
    r1 = 0x7322u;
    r5 = (r11) + (0x50u);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r4 = _v; }
    r1 = (r1) + ((slide + 0x0135FEu));
    r2 = r5;
    r3 = r10;
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x013609u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r5);
    goto L_01361E;
L_01360E:;
    r0 = 0x490u;
    r4 = 0xFFFFFFFFu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r11 + r0), r4);
L_01361E:;
    r0 = r4;
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_013628(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x20u);
    r4 = r1;
    if (r2 == 0u) goto L_013642;
    { uint32_t _v = rc_rd16((r4 + 0x4u)); r0 = _v; }
    if (r0 == 0u) goto L_01364A;
    r0 = ~(0x1u);
    goto L_013F36;
L_013642:;
    r0 = ~(0x3u);
    goto L_013F36;
L_01364A:;
    { uint32_t _v = rc_rd8((r2)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r2 + 0x1u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x42u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_01365E;
    r0 = ~(0x2u);
    goto L_013F36;
L_01365E:;
    r11 = 0x0u;
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0x14u), r11);
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    rc_wr32((sp + 0x18u), r3);
    rc_wr32((sp + 0x1Cu), r11);
    if (rc_cond(cpsr, 0u)) goto L_01367A;
    r11 = 0x2u;
    rc_wr32((sp + 0x14u), r11);
L_01367A:;
    (void)rc_sub_f(&cpsr, r11, r3, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01368C;
    { uint32_t _v = rc_rd8((r2 + r11)); r0 = _v; }
    r11 = (r11) | (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_01368E;
L_01368C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_01368E:;
    r8 = (uint32_t)(int32_t)(int8_t)(r0);
    cpsr = rc_set_nz(cpsr, (r8) & (0x80u));
    if (rc_cond(cpsr, 0u)) goto L_0136B0;
    (void)rc_sub_f(&cpsr, r11, r3, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0136AA;
    { uint32_t _v = rc_rd8((r2 + r11)); r0 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_0136AC;
L_0136AA:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_0136AC:;
    r8 = (r8) | (((r0) << 8u));
L_0136B0:;
    r5 = r3;
    rc_wr32((sp + 0x1Cu), r8);
    rc_wr32((r4 + 0x3Cu), r8);
    (void)rc_sub_f(&cpsr, r11, r3, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0136D6;
    r0 = (r2) + (r11);
    { uint32_t _v = rc_rd8((r2 + r11)); r1 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r0 + 0x1u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r6 = (r1) | (((r0) << 8u));
    goto L_0136D8;
L_0136D6:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_0136D8:;
    r0 = (r6) + (((r6) << 1u));
    rc_wr16((r4 + 0x4u), r6);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x0136E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((sp + 0xCu), r4);
    if (rc_cond(cpsr, 0u)) goto L_013F2C;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    r2 = r5;
    if (r6 == 0u) goto L_013732;
    r5 = (sp) + (0x10u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_0136F8:;
    r0 = r5;
    lr = slide + 0x0136FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    rc_wr32((r1 + ((r6) << 2u)), r0);
    r0 = r5;
    lr = slide + 0x01370Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    r1 = (r1) + (((r6) << 2u));
    rc_wr32((r1 + 0x4u), r0);
    r0 = r5;
    lr = slide + 0x013719u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r1 = _v; }
    r1 = (r1) + (((r6) << 2u));
    r6 = rc_add_f(&cpsr, r6, 0x3u, 0u);
    rc_wr32((r1 + 0x8u), r0);
    { uint32_t _v = rc_rd16((r4 + 0x4u)); r0 = _v; }
    r0 = (r0) + (((r0) << 1u));
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0136F8;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
L_013732:;
    (void)rc_sub_f(&cpsr, r2, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013750;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = (r0) + (r11);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r0 = (r0) | (((r1) << 8u));
    goto L_013752;
L_013750:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_013752:;
    rc_wr16((r4 + 0xCu), r0);
    cpsr = rc_set_nz(cpsr, (r8) & (0x100u));
    if (rc_cond(cpsr, 0u)) goto L_0137B0;
    r5 = r2;
    (void)rc_sub_f(&cpsr, r2, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01377A;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = (r0) + (r11);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r6 = (r0) | (((r1) << 8u));
    goto L_01377C;
L_01377A:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_01377C:;
    r0 = (r6) << 2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r4 + 0x14u), r6);
    lr = slide + 0x013785u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x10u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013F2C;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    r2 = r5;
    if (r6 == 0u) goto L_0137B0;
    r5 = (sp) + (0x10u);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_013796:;
    r0 = r5;
    lr = slide + 0x01379Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r1 = _v; }
    rc_wr32((r1 + ((r6) << 2u)), r0);
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r4 + 0x14u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013796;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
L_0137B0:;
    r5 = r2;
    rc_wr32((sp), r8);
    (void)rc_sub_f(&cpsr, r2, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_0137D4;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = (r0) + (r11);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r6 = (r0) | (((r1) << 8u));
    goto L_0137D6;
L_0137D4:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_0137D6:;
    r0 = (r6) << 3u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r4 + 0x1Cu), r6);
    lr = slide + 0x0137DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x18u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((sp + 0xCu), r4);
    if (rc_cond(cpsr, 1u)) goto L_0137EC;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013F2C;
L_0137EC:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    if (rc_cond(cpsr, 8u)) { r3 = 0x1u; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013886;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    ctx->vfp.u[0] = rc_rd32(((slide + 0x013800u) + 0x384u));
    r2 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r2);
L_013804:;
    cpsr = rc_set_nz(cpsr, (r3) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_013824;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013826;
L_013824:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013826:;
    r3 = (r3) >> 4u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    ctx->vfp.u[2] = r3;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 - 0x4u), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_01385A;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_01385C;
L_01385A:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_01385C:;
    r3 = (r3) >> 4u; cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_add_f(&cpsr, r1, 0x2u, 0u);
    ctx->vfp.u[2] = r3;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0), ctx->vfp.u[2]);
    r0 = (r0) + (0x8u);
    if (rc_cond(cpsr, 8u)) { r3 = 0x1u; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013804;
    goto L_013888;
L_013886:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
L_013888:;
    r10 = r5;
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01389E;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r11)); r6 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_0138A0;
L_01389E:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_0138A0:;
    r0 = 0x5Cu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr8((r4 + 0x24u), r6);
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x0138ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x20u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((sp + 0xCu), r4);
    if (rc_cond(cpsr, 0u)) goto L_013F2C;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013ABE;
    r6 = (sp) + (0x10u);
    r5 = 0x5Cu; cpsr = rc_set_nz(cpsr, r5);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_0138CC;
L_0138C8:;
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r0 = _v; }
L_0138CC:;
    r10 = (r4) * (r5) + (r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x8u), r4);
    r11 = r10;
    r11 = (r11 + 0x4u); rc_wr32(r11, r0);
    r0 = r6;
    lr = slide + 0x0138E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0x4Cu), r0);
    r0 = r6;
    lr = slide + 0x0138EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0x50u), r0);
    r0 = r6;
    r4 = r6;
    lr = slide + 0x0138F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11 + 0x54u), r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013916;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r0, r5, 0u);
    { uint32_t _v = rc_rd8((r0 + r5)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r0 = (r0) | (((r1) << 8u));
    goto L_013918;
L_013916:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_013918:;
    r8 = r10;
    r8 = (r8 + 0x8u); rc_wr16(r8, r0);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x013925u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r11), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd16((r8)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_013936;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013C90;
L_013936:;
    r11 = 0x0u;
    if (r1 == 0u) goto L_013964;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_01393E:;
    (void)rc_sub_f(&cpsr, r6, r5, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013954;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, r5, 0u);
    { uint32_t _v = rc_rd8((r2 + r5)); r2 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x2u, 0u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r5);
    r2 = (r2) | (((r3) << 8u));
    goto L_013956;
L_013954:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_013956:;
    rc_wr16((r0 + ((r1) << 1u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r8)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01393E;
L_013964:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r5 = 0x5Cu; cpsr = rc_set_nz(cpsr, r5);
    r6 = r4;
    r8 = (r0) * (r5);
    r4 = r0;
    r0 = r6;
    lr = slide + 0x013977u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x10u), r0);
    r0 = r6;
    lr = slide + 0x013981u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x14u), r0);
    r0 = r6;
    lr = slide + 0x01398Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x18u), r0);
    rc_wr32((r10 + 0x1Cu), r11);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r1 = ((r1) >> 3u) & 0x1u;
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((sp + 0x14u), r0);
    r0 = r6;
    lr = slide + 0x0139A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x20u), r0);
    r0 = r6;
    lr = slide + 0x0139B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x24u), r0);
    r0 = r6;
    lr = slide + 0x0139BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x28u), r0);
    rc_wr32((r10 + 0x2Cu), r11);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r1 = ((r1) >> 3u) & 0x1u;
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((sp + 0x14u), r0);
    r0 = r6;
    lr = slide + 0x0139D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x30u), r0);
    r0 = r6;
    lr = slide + 0x0139E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x34u), r0);
    r0 = r6;
    lr = slide + 0x0139EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x38u), r0);
    rc_wr32((r10 + 0x3Cu), r11);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r1 = ((r1) >> 3u) & 0x1u;
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    rc_wr32((sp + 0x14u), r0);
    r0 = r6;
    lr = slide + 0x013A07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x40u), r0);
    r0 = r6;
    lr = slide + 0x013A11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x44u), r0);
    r0 = r6;
    lr = slide + 0x013A1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x48u), r0);
    r0 = 0x1000u;
    rc_wr32((r10 + 0x4Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r1 = ((r1) >> 3u) & 0x1u;
    r11 = (r0) - (r1);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r11);
    rc_wr32((r0 + r8), r4);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013A58;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_013A5A;
L_013A58:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_013A5A:;
    r0 = (uint32_t)(int32_t)(int8_t)(r0);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    rc_wr16((r10 + 0xAu), r0);
    r0 = 0xFFFFu;
    rc_wr16((r10 + 0xCu), r0);
    rc_wr16((r10 + 0xEu), r0);
    { uint32_t _v = rc_rd8((r8 + 0x24u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0138C8;
    r10 = r1;
    if (r0 == 0u) goto L_013ABE;
    { uint32_t _v = rc_rd32((r8 + 0x20u)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x5Cu; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0xFFFFu;
L_013A88:;
    r5 = (r2) * (r3) + (r1);
    { uint32_t _v = rc_rds16((r5 + 0xAu)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013AB8;
    r9 = (r5) * (r3) + (r1);
    r9 = (r9 + 0xCu); r4 = rc_rd16(r9);
    (void)rc_sub_f(&cpsr, r4, r6, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013AB4;
L_013AA2:;
    r5 = (uint32_t)(int32_t)(int16_t)(r4);
    r5 = (r5) * (r3) + (r1);
    r5 = (r5 + 0xEu); r4 = rc_rd16(r5);
    (void)rc_sub_f(&cpsr, r4, r6, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013AA2;
    rc_wr16((r5), r2);
    goto L_013AB8;
L_013AB4:;
    rc_wr16((r9), r2);
L_013AB8:;
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013A88;
L_013ABE:;
    (void)rc_sub_f(&cpsr, r10, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013AD2;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r11)); r1 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_013AD4;
L_013AD2:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_013AD4:;
    r0 = (r1) + (((r1) << 3u));
    rc_wr8((r8 + 0x2Cu), r1);
    r4 = r1;
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x013AE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r9 = r4;
    rc_wr32((sp + 0x8u), r5);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    rc_wr32((r8 + 0x28u), r5);
    rc_wr32((sp + 0xCu), r8);
    if (rc_cond(cpsr, 1u)) goto L_013AFE;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013F2C;
L_013AFE:;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013C9A;
    r0 = (r5) + (0x10u);
    ctx->vfp.u[0] = rc_rd32(((slide + 0x013B0Cu) + 0x7Cu));
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = r10;
L_013B14:;
    rc_wr32((r0 + 0x10u), r4);
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013B2A;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_013B2C;
L_013B2A:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013B2C:;
    rc_wr8((r0 - 0x10u), r3);
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013B4E;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013B50;
L_013B4E:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013B50:;
    ctx->vfp.u[2] = r3;
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 - 0xCu), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_013B8C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013B8E;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_add_f(&cpsr, r7, 0x80u, 0u);
L_013B8C:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013B8E:;
    ctx->vfp.u[2] = r3;
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 - 0x8u), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_013BC0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013BC2;
L_013BC0:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013BC2:;
    ctx->vfp.u[2] = r3;
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0 - 0x4u), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_013BF4;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013BF6;
L_013BF4:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013BF6:;
    ctx->vfp.u[2] = r3;
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.f[2] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[3] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    rc_wr32((r0), ctx->vfp.u[2]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_013C1E;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr32((sp + 0x14u), r11);
    goto L_013C20;
L_013C1E:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013C20:;
    rc_wr8((r0 + 0x4u), r3);
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013C40;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013C42;
L_013C40:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013C42:;
    rc_wr16((r0 + 0x8u), r3);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr16((r0 + 0x6u), r4);
    r0 = rc_add_f(&cpsr, r0, 0x24u, 0u);
    (void)rc_sub_f(&cpsr, r2, r9, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013B14;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013C9C;
    r6 = (r5) + (0x16u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r8 = 0x0u;
    rc_wr32((sp + 0x4u), r1);
L_013C62:;
    rc_wr16((r6), r4);
    r5 = r9;
    { uint32_t _v = rc_rd16((r6 + 0x2u)); r10 = _v; }
    r0 = (r10) << 1u;
    lr = slide + 0x013C73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r9 = r5;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r5 = _v; }
    rc_wr32((r6 + 0xAu), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013F2C;
    r8 = (r8) + (0x1u);
    r4 = (r4) + (r10);
    r6 = rc_add_f(&cpsr, r6, 0x24u, 0u);
    (void)rc_sub_f(&cpsr, r8, r9, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013C62;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    goto L_013C9C;
L_013C90:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_013F2C;
    goto L_013F32;
L_013C9A:;
    r1 = r10;
L_013C9C:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013CBE;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = (r0) + (r11);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r10 = (r0) | (((r1) << 8u));
    goto L_013CC4;
L_013CBE:;
    rc_wr32((sp + 0x4u), r1);
    r10 = 0x0u;
L_013CC4:;
    r0 = (r10) << 1u;
    rc_wr16((r4 + 0x38u), r10);
    lr = slide + 0x013CD1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = r5;
    rc_wr32((r4 + 0x34u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013F2C;
    { uint32_t _v = rc_rd32((sp)); r5 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    cpsr = rc_set_nz(cpsr, (r5) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_013DB4;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013E2E;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r12 = _v; }
    r9 = lr;
    r8 = 0x0u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r10 = 0x0u;
L_013CFC:;
    r1 = (r8) + (((r8) << 3u));
    r1 = (lr) + (((r1) << 2u));
    { uint32_t _v = rc_rd16((r1 + 0x18u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013D2A;
    r1 = (r0) - (((r2) << 1u));
    { uint32_t _v = rc_rd32((r9 + 0x20u)); r0 = _v; }
    r1 = (r1) + (r6);
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r12;
    lr = slide + 0x013D1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r8 = (r8) + (0x1u);
    r12 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r0 + 0x28u)); lr = _v; }
L_013D2A:;
    (void)rc_sub_f(&cpsr, r12, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013D48;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r1 = (r0) + (r11);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r1 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r0) | (((r1) << 8u));
    goto L_013D4A;
L_013D48:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013D4A:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r9 = (r8) + (((r8) << 3u));
    (void)rc_sub_f(&cpsr, r12, r11, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x34u)); r0 = _v; }
    rc_wr16((r0 + r6), r3);
    if (rc_cond(cpsr, 9u)) goto L_013D72;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r3 = (r1) + (r11);
    { uint32_t _v = rc_rd8((r1 + r11)); r1 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r1 = (r1) | (((r3) << 8u));
    goto L_013D74;
L_013D72:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_013D74:;
    r3 = rc_add_f(&cpsr, r0, r6, 0u);
    r9 = (lr) + (((r9) << 2u));
    r4 = r5;
    (void)rc_sub_f(&cpsr, r12, r11, 0u);
    rc_wr16((r3 + 0x2u), r1);
    if (rc_cond(cpsr, 9u)) goto L_013D9C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r5 = (r1) + (r11);
    { uint32_t _v = rc_rd8((r1 + r11)); r1 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r1 = (r1) | (((r5) << 8u));
    goto L_013D9E;
L_013D9C:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_013D9E:;
    rc_wr16((r3 + 0x4u), r1);
    r6 = rc_add_f(&cpsr, r6, 0x6u, 0u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x3u, 0u);
    r10 = (r10) + (0x3u);
    r5 = r4;
    { uint32_t _v = rc_rd16((r1 + 0x38u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r10, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013CFC;
    goto L_013E36;
L_013DB4:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_013E50;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r5 = _v; }
    r1 = lr;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r10 = 0x0u;
L_013DCA:;
    r3 = (r4) + (((r4) << 3u));
    r3 = (lr) + (((r3) << 2u));
    { uint32_t _v = rc_rd16((r3 + 0x18u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013DEE;
    r3 = (r0) - (((r2) << 1u));
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r3, r6, 0u);
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x013DE7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0x28u)); lr = _v; }
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_013DEE:;
    r0 = (r4) + (((r4) << 3u));
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    r1 = (lr) + (((r0) << 2u));
    if (rc_cond(cpsr, 9u)) goto L_013E14;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    r3 = (r0) + (r11);
    { uint32_t _v = rc_rd8((r0 + r11)); r0 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r0) | (((r3) << 8u));
    goto L_013E16;
L_013E14:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013E16:;
    { uint32_t _v = rc_rd32((r8 + 0x34u)); r0 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r10 = (r10) + (0x1u);
    rc_wr16((r0 + r6), r3);
    r6 = rc_add_f(&cpsr, r6, 0x2u, 0u);
    { uint32_t _v = rc_rd16((r8 + 0x38u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r10, r3, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013DCA;
    goto L_013E58;
L_013E2E:;
    r9 = lr;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r10 = 0x0u;
L_013E36:;
    r1 = (r10) - (r2);
    { uint32_t _v = rc_rd32((r9 + 0x20u)); r3 = _v; }
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    r6 = r5;
    r1 = (r0) + (((r1) << 1u));
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    r0 = r3;
    lr = slide + 0x013E4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_013E6E;
L_013E50:;
    r1 = lr;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r10 = 0x0u;
L_013E58:;
    r6 = (r10) - (r2);
    { uint32_t _v = rc_rd32((r1 + 0x20u)); r3 = _v; }
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    r4 = r8;
    r1 = (r0) + (((r6) << 1u));
    r0 = r3;
    lr = slide + 0x013E6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp)); r6 = _v; }
L_013E6E:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r10 = r6;
    rc_wr32((r4 + 0x30u), r5);
    cpsr = rc_set_nz(cpsr, (r6) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_013E7E;
    rc_wr32((sp + 0xCu), r4);
    goto L_013EC8;
L_013E7E:;
    { uint32_t _v = rc_rd8((r4 + 0x2Cu)); r6 = _v; }
    r0 = (r6) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x013E89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x30u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((sp + 0xCu), r4);
    if (rc_cond(cpsr, 0u)) goto L_013F2C;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    if (r6 == 0u) goto L_013EC8;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r8 = _v; }
    r1 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_013E9C:;
    (void)rc_sub_f(&cpsr, r8, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013EBA;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    r6 = (r3) + (r11);
    { uint32_t _v = rc_rd8((r3 + r11)); r3 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r6 + 0x1u)); r6 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r3 = (r3) | (((r6) << 8u));
    goto L_013EBC;
L_013EBA:;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_013EBC:;
    rc_wr16((r0 + ((r2) << 1u)), r3);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013E9C;
    goto L_013ECC;
L_013EC8:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r8 = _v; }
L_013ECC:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r10) & (0x40u));
    r4 = r0;
    rc_wr32((r0 + 0x40u), r5);
    if (rc_cond(cpsr, 0u)) goto L_013F1A;
    { uint32_t _v = rc_rd16((r4 + 0x4u)); r6 = _v; }
    r0 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x013EE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x40u), r0);
    if (r0 == 0u) goto L_013F2C;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r6 = _v; }
    r5 = r8;
    if (rc_cond(cpsr, 0u)) goto L_013F1A;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_013EEE:;
    (void)rc_sub_f(&cpsr, r5, r11, 0u);
    if (rc_cond(cpsr, 9u)) goto L_013F0C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    r3 = (r2) + (r11);
    { uint32_t _v = rc_rd8((r2 + r11)); r2 = _v; }
    r11 = (r11) + (0x2u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x14u), r11);
    r2 = (r2) | (((r3) << 8u));
    goto L_013F0E;
L_013F0C:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_013F0E:;
    rc_wr16((r0 + ((r1) << 1u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r6 + 0x4u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013EEE;
L_013F1A:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r0 = (sp) + (0x10u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); r0 = _a + 8u; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0), r1);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_013F36;
L_013F2C:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    lr = slide + 0x013F33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013F88(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_013F32:;
    r0 = 0xFFFFFFFFu;
L_013F36:;
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_013F40(ArmCtx *ctx) {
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
    r6 = r2;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    if (r4 == 0u) goto L_013F58;
    r0 = r4;
    lr = slide + 0x013F59u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013F88(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_013F58:;
    if (r6 == 0u) goto L_013F82;
    r1 = sp;
    r0 = r5;
    r2 = r6;
    lr = slide + 0x013F65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_013F82;
    r0 = 0x490u;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r1 = r4;
    { uint32_t _v = rc_rd32((r5 + r0)); r3 = _v; }
    r0 = r5;
    lr = slide + 0x013F7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013628(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x0u; }
    goto L_013F84;
L_013F82:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_013F84:;
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_013F88(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r10 = r0;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    if (r0 == 0u) goto L_013FA2;
    lr = slide + 0x013F9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10), r0);
L_013FA2:;
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r0 = _v; }
    if (r0 == 0u) goto L_013FB2;
    lr = slide + 0x013FADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x8u), r0);
L_013FB2:;
    { uint32_t _v = rc_rd32((r10 + 0x18u)); r0 = _v; }
    if (r0 == 0u) goto L_013FC2;
    lr = slide + 0x013FBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x18u), r0);
L_013FC2:;
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r0 = _v; }
    if (r0 == 0u) goto L_013FD2;
    lr = slide + 0x013FCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x10u), r0);
L_013FD2:;
    { uint32_t _v = rc_rd8((r10 + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x20u)); r5 = _v; }
    if (r1 == 0u) goto L_014002;
    r8 = 0x0u;
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_013FE4:;
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    if (r0 == 0u) goto L_013FF8;
    lr = slide + 0x013FEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + r6), r8);
    { uint32_t _v = rc_rd32((r10 + 0x20u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r10 + 0x24u)); r1 = _v; }
L_013FF8:;
    r6 = rc_add_f(&cpsr, r6, 0x5Cu, 0u);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r0 = (r1) & 0xFFu;
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_013FE4;
L_014002:;
    if (r5 == 0u) goto L_014010;
    r0 = r5;
    lr = slide + 0x01400Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x20u), r0);
L_014010:;
    { uint32_t _v = rc_rd8((r10 + 0x2Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x28u)); r5 = _v; }
    if (r1 == 0u) goto L_014040;
    r8 = 0x0u;
    r6 = 0x20u; cpsr = rc_set_nz(cpsr, r6);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_014022:;
    { uint32_t _v = rc_rd32((r5 + r6)); r0 = _v; }
    if (r0 == 0u) goto L_014036;
    lr = slide + 0x01402Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + r6), r8);
    { uint32_t _v = rc_rd32((r10 + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r10 + 0x2Cu)); r1 = _v; }
L_014036:;
    r6 = rc_add_f(&cpsr, r6, 0x24u, 0u);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r0 = (r1) & 0xFFu;
    (void)rc_sub_f(&cpsr, r4, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_014022;
L_014040:;
    if (r5 == 0u) goto L_01404E;
    r0 = r5;
    lr = slide + 0x014049u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x28u), r0);
L_01404E:;
    { uint32_t _v = rc_rd32((r10 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_01405E;
    lr = slide + 0x014059u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x30u), r0);
L_01405E:;
    { uint32_t _v = rc_rd32((r10 + 0x34u)); r0 = _v; }
    if (r0 == 0u) goto L_01406E;
    lr = slide + 0x014069u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x34u), r0);
L_01406E:;
    { uint32_t _v = rc_rd32((r10 + 0x40u)); r0 = _v; }
    if (r0 == 0u) goto L_01407E;
    lr = slide + 0x014079u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x40u), r0);
L_01407E:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r10 + 0x38u), r0);
    rc_wr8((r10 + 0x2Cu), r0);
    rc_wr8((r10 + 0x24u), r0);
    rc_wr16((r10 + 0x1Cu), r0);
    rc_wr16((r10 + 0xCu), r0);
    rc_wr16((r10 + 0x4u), r0);
    rc_wr16((r10 + 0x14u), r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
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

void fn_0140B0(ArmCtx *ctx) {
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
    r11 = 0x0u;
    { uint32_t _v = rc_rd32((r3)); r6 = _v; }
    r4 = r2;
    rc_wr32((sp + 0x1Cu), r1);
    r5 = r0;
    rc_wr32((r3), r11);
    r8 = r3;
    lr = slide + 0x0140DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_014350(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    rc_wr32((r0), r11);
    { uint32_t _v = rc_rd32((r5 + 0x48u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x112u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_014102;
    r0 = (r5) + (0x20u);
L_0140F0:;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    if (r0 != 0u) goto L_0140FA;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r2 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r2), r1);
L_0140FA:;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x1u; }
    goto L_0142FA;
L_014102:;
    r0 = (r5) + (0x20u);
    rc_wr32((sp + 0xCu), r0);
    r0 = (r5) + (0x34u);
    rc_wr32((sp + 0x14u), r0);
    r0 = ((slide + 0x014110u) + 0x230u);
    r12 = (r5) + (0x5Cu);
    { uint32_t _a = r0; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r3 = r8;
    rc_wr32((sp + 0x18u), r3);
L_01411C:;
    { uint32_t _v = rc_rd32((r5 + 0x4Cu)); r0 = _v; }
    if (r0 == 0u) goto L_014188;
    if (r6 == 0u) goto L_014142;
L_014122:;
    { uint32_t _v = rc_rd32((r5 + 0x58u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01414C;
    r1 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r0 = (r0) + (r5);
    { uint32_t _v = rc_rd8(r4); r4 += 0x1u; r2 = _v; }
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    rc_wr32((r5 + 0x58u), r1);
    rc_wr8((r0 + 0x5Cu), r2);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    r0 = (r0) + (0x1u);
    rc_wr32((r3), r0);
    if (rc_cond(cpsr, 1u)) goto L_014122;
L_014142:;
    { uint32_t _v = rc_rd32((r5 + 0x58u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_014330;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_01414C:;
    { uint32_t _v = rc_rd32((r12)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 1u)) goto L_0142F8;
    r1 = 0xFF00u;
    r9 = (r1) & (((r0) >> 16u));
    r1 = 0xFF000000u;
    r2 = (r1) & (((r0) << 16u));
    r0 = (r0) & (0xFF0000u);
    { uint32_t _v = rc_rd8((r5 + 0x60u)); r1 = _v; }
    r0 = (r0) | (r2); cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (r9);
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x20u), r0);
    r0 = 0xFFFFFFFFu;
    rc_wr32((r5 + 0x1Cu), r0);
    rc_wr32((r5 + 0x4Cu), r11);
    rc_wr32((r5 + 0x58u), r11);
L_014188:;
    { uint32_t _v = rc_rd32((r5 + 0x24u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014196;
    r10 = 0x0u;
    goto L_0141B6;
L_014196:;
    { uint32_t _v = rc_rd32((r5 + 0x48u)); r0 = _v; }
    if (r0 != 0u) goto L_0141A4;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_014318;
L_0141A4:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01430C;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0142F2;
    r10 = 0x1u;
L_0141B6:;
    { uint32_t _v = rc_rd32((r5 + 0x50u)); r0 = _v; }
    if (r0 == 0u) goto L_0141EE;
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    r8 = r12;
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x10u)); r0 = _v; }
    r1 = (r1) + (r2);
    r2 = 0x600u;
    r1 = rc_lsl_r((r2), (r1));
    r2 = (r1) + (0xE6Cu);
    r1 = 0x7494u;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r1 = (r1) + ((slide + 0x0141DCu));
    lr = slide + 0x0141DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 165u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r12 = r8;
    rc_wr32((r5 + 0x44u), r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r5 + 0x50u), r11);
L_0141EE:;
    { uint32_t _v = rc_rd32((r5 + 0x58u)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_014298;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, 0x14u, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = 0x1u; }
    r11 = 0x0u;
    (void)rc_sub_f(&cpsr, r8, 0x13u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_014234;
    if (r6 == 0u) goto L_014234;
L_01420E:;
    r1 = (r8) + (r11);
    { uint32_t _v = rc_rd8((r4 + r11)); r0 = _v; }
    r11 = (r11) + (0x1u);
    rc_wr8((r12 + r1), r0);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x14u, 0u);
    r0 = 0x0u;
    if (rc_cond(cpsr, 3u)) { r0 = 0x1u; }
    (void)rc_sub_f(&cpsr, r1, 0x13u, 0u);
    if (rc_cond(cpsr, 9u)) { (void)rc_sub_f(&cpsr, r11, r6, 0u); }
    if (rc_cond(cpsr, 3u)) goto L_01420E;
    r8 = (r8) + (r11);
L_014234:;
    rc_wr32((r5 + 0x58u), r8);
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_014242;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_014262;
L_014242:;
    r0 = r5;
    r1 = r12;
    r2 = r8;
    rc_wr32((sp + 0x10u), r10);
    r10 = r12;
    lr = slide + 0x014253u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0143DC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_014310;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r12 = r10;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x2u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_0142F2;
L_014262:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = r5;
    r2 = r12;
    rc_wr32((r5 + 0x18u), r12);
    r10 = r12;
    lr = slide + 0x014273u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_014884(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0142F8;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    r0 = (r8) + (r10);
    { uint32_t _v = rc_rd32((r5 + 0x18u)); r1 = _v; }
    r0 = (r11) - (r0);
    r11 = 0x0u;
    r12 = r10;
    { uint32_t _v = rc_rd32((r3)); r2 = _v; }
    r0 = (r0) + (r1);
    r4 = (r4) + (r0);
    r1 = rc_add_f(&cpsr, r0, r2, 0u);
    rc_wr32((r3), r1);
    rc_wr32((r5 + 0x58u), r11);
    goto L_0142E2;
L_014298:;
    r8 = r12;
    (void)rc_sub_f(&cpsr, r6, 0x14u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_0142AC;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0142AC;
    r0 = rc_add_f(&cpsr, r4, r6, 0u);
    r2 = (r0) - (0x14u);
    goto L_0142C6;
L_0142AC:;
    r0 = r5;
    r1 = r4;
    r2 = r6;
    lr = slide + 0x0142B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0143DC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01431C;
    r2 = r4;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0142C6;
    r2 = r4;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0142F2;
L_0142C6:;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    r0 = r5;
    rc_wr32((r5 + 0x18u), r4);
    lr = slide + 0x0142D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_014884(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_0142F8;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    r12 = r8;
    { uint32_t _v = rc_rd32((r5 + 0x18u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r4, 0u);
    { uint32_t _v = rc_rd32((r3)); r2 = _v; }
    r4 = r1;
    r2 = (r2) + (r0);
    rc_wr32((r3), r2);
L_0142E2:;
    { uint32_t _v = rc_rd32((r5 + 0x48u)); r1 = _v; }
    r6 = rc_sub_f(&cpsr, r6, r0, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x112u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01411C;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    goto L_0140F0;
L_0142F2:;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r1 = _v; }
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r1), r0);
L_0142F8:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_0142FA:;
    r4 = (sp) + (0x20u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01430C:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    goto L_014332;
L_014310:;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r0 = (r0) + (r11);
    goto L_01432E;
L_014318:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    goto L_014332;
L_01431C:;
    r0 = r8;
    r1 = r4;
    r2 = r6;
    lr = slide + 0x014327u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    rc_wr32((r5 + 0x58u), r6);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r0 = (r0) + (r6);
L_01432E:;
    rc_wr32((r1), r0);
L_014330:;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
L_014332:;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r1 = _v; }
    rc_wr32((r1), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_0142FA;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = r0; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = r0; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = r0; cpsr = rc_set_nz(cpsr, r1);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_014350(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd32((r0 + 0x48u)); lr = _v; }
    r2 = (lr) - (0x1u);
    (void)rc_sub_f(&cpsr, r2, 0x110u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0143D6;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r9 = _v; }
    r4 = rc_sub_f(&cpsr, r1, r2, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r4, lr, 0u);
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r5 = _v; }
    if (rc_cond(cpsr, 2u)) { r4 = lr; }
    if (r5 == 0u) goto L_014386;
    r5 = r0;
    r5 = (r5 + 0x2Cu); r10 = rc_rd32(r5);
    goto L_01439C;
L_014386:;
    r5 = r0;
    r5 = (r5 + 0x2Cu); r10 = rc_rd32(r5);
    { uint32_t _v = rc_rd32((r5 - 0x20u)); r8 = _v; }
    r6 = (r8) - (r10);
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 9u)) { rc_wr32((r0 + 0x30u), r8); }
L_01439C:;
    r6 = (r10) + (r4);
    rc_wr32((r5), r6);
    r5 = (lr) - (r4);
    rc_wr32((r0 + 0x48u), r5);
    if (r4 == 0u) goto L_0143D4;
    r5 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r6 = (r12) - (r3);
    r1 = rc_sub_f(&cpsr, r5, r1, 0u);
    r5 = ~(lr);
    (void)rc_sub_f(&cpsr, r1, r5, 0u);
    if (rc_cond(cpsr, 8u)) { r5 = r1; }
    r1 = rc_add_f(&cpsr, r5, 0x1u, 0u);
L_0143BE:;
    r4 = r6;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 3u)) { r4 = (r4) + (r9); }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    { uint32_t _v = rc_rd8((r4 + r2)); r5 = _v; }
    rc_wr8((r12 + r2), r5);
    r2 = (r2) + (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_0143BE;
L_0143D4:;
    rc_wr32((r0 + 0x24u), r2);
L_0143D6:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0143DC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r5 = _v; }
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0 + 0x34u)); r12 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r3 = _v; }
    r6 = rc_lsl_r((r6), (r5)); cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r11 = _v; }
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r5 = (r3) + (((r12) << 5u));
    lr = (r6) & (r11);
    { uint32_t _v = rc_rd32((r0 + 0x1Cu)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r9 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd16((r5 + ((lr) << 1u))); r5 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r4) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014426;
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01487A;
    r8 = r1;
    r4 = (r4) << 8u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r6 = _v; }
    r9 = (r6) | (((r9) << 8u));
    goto L_014428;
L_014426:;
    r8 = r1;
L_014428:;
    r1 = (r1) + (r2);
    rc_wr32((sp + 0x8u), r1);
    r1 = (r4) >> 11u; cpsr = rc_set_nz(cpsr, r1);
    r10 = (r1) * (r5);
    (void)rc_sub_f(&cpsr, r9, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0144C8;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r1 = _v; }
    lr = (r3) + (0xE6Cu);
    r1 = (r1) | (r11); cpsr = rc_set_nz(cpsr, r1);
    if (rc_cond(cpsr, 0u)) goto L_014478;
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r5 = _v; }
    r2 = rc_lsl_r((r6), (r2));
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    r2 = (r2) & (r11);
    r2 = rc_lsl_r((r2), (r1));
    if (rc_cond(cpsr, 1u)) goto L_01445E;
    { uint32_t _v = rc_rd32((r0 + 0x28u)); r5 = _v; }
L_01445E:;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r6 = _v; }
    r1 = (0x8u) - (r1);
    r6 = (r6) + (r5);
    { uint32_t _v = rc_rd8((r6 - 0x1u)); r6 = _v; }
    r1 = rc_lsr_r((r6), (r1));
    r1 = (r1) + (r2);
    r1 = (r1) + (((r1) << 1u));
    lr = (lr) + (((r1) << 9u));
L_014478:;
    (void)rc_sub_f(&cpsr, r12, 0x6u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_01450A;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r3 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
L_014486:;
    { uint32_t _v = rc_rd16((lr + ((r5) << 1u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r10) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_0144A4;
    (void)rc_sub_f(&cpsr, r8, r3, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r9 = (r2) | (((r9) << 8u));
    r2 = (r10) << 8u;
    goto L_0144A6;
L_0144A4:;
    r2 = r10;
L_0144A6:;
    r4 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r10 = (r4) * (r1);
    (void)rc_sub_f(&cpsr, r9, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0144B4;
    r5 = (r5) << 1u; cpsr = rc_set_nz(cpsr, r5);
    goto L_0144C0;
L_0144B4:;
    r9 = (r9) - (r10);
    r5 = (r0) | (((r5) << 1u));
    r10 = (r2) - (r10);
L_0144C0:;
    (void)rc_sub_f(&cpsr, r5, 0x100u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014486;
    goto L_014580;
L_0144C8:;
    rc_wr32((sp + 0x4u), r3);
    r3 = (r3) + (((r12) << 1u));
    r0 = (r9) - (r10);
    r2 = (r4) - (r10);
    { uint32_t _v = rc_rd16((r3 + 0x180u)); r1 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r6, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_0144F4;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r8, r6, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r6 = _v; }
    r2 = (r2) << 8u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r6) | (((r0) << 8u));
L_0144F4:;
    r6 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r6) * (r1); cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01459C;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r12 = 0x2u;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r3 = (r2) + (0x664u);
    goto L_014682;
L_01450A:;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r1 = _v; }
    r12 = 0x0u;
    { uint32_t _v = rc_rd32((r0 + 0x38u)); r2 = _v; }
    r11 = 0x1u;
    r4 = 0x100u;
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r2 = 0x0u;
    if (rc_cond(cpsr, 3u)) { { uint32_t _v = rc_rd32((r0 + 0x28u)); r2 = _v; } }
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
    r1 = (r1) + (r2);
    { uint32_t _v = rc_rd8((r0 + r1)); r6 = _v; }
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_01452C:;
    r5 = (r4) & (((r6) << 1u));
    r1 = (lr) + (((r4) << 1u));
    (void)rc_sub_f(&cpsr, r12, ((r10) >> 24u), 0u);
    r1 = (r1) + (((r5) << 1u));
    { uint32_t _v = rc_rd16((r1 + ((r0) << 1u))); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_014558;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r9 = (r2) | (((r9) << 8u));
    r2 = (r10) << 8u;
    goto L_01455A;
L_014558:;
    r2 = r10;
L_01455A:;
    r3 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r3);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r3) * (r1);
    (void)rc_sub_f(&cpsr, r9, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01456C;
    r4 = (r4) ^ (r5); cpsr = rc_set_nz(cpsr, r4);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01457A;
L_01456C:;
    r9 = (r9) - (r10);
    r0 = (r11) | (((r0) << 1u));
    r10 = (r2) - (r10);
    r4 = r5;
L_01457A:;
    (void)rc_sub_f(&cpsr, r0, 0x100u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_01452C;
L_014580:;
    r12 = 0x1u;
L_014584:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    r0 = 0x0u;
    if (rc_cond(cpsr, 3u)) { r0 = r12; }
    (void)rc_sub_f(&cpsr, r1, ((r10) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) { r0 = r12; }
    goto L_01487C;
L_01459C:;
    { uint32_t _v = rc_rd16((r3 + 0x198u)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    r2 = rc_sub_f(&cpsr, r2, r1, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r1, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_0145BE;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r8, r1, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r1 = _v; }
    r2 = (r2) << 8u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r1) | (((r0) << 8u));
L_0145BE:;
    r1 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r6) * (r1); cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01460E;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r3 = _v; }
    r2 = (r12) << 4u;
    r2 = (r3) + (((r2) << 1u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2) + (((lr) << 1u));
    (void)rc_sub_f(&cpsr, r3, ((r1) >> 24u), 0u);
    { uint32_t _v = rc_rd16((r2 + 0x1E0u)); r2 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_0145F2;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r8, r3, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r3 = _v; }
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r3) | (((r0) << 8u));
L_0145F2:;
    r3 = (r1) >> 11u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014640;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_0147EC;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r8, r1, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = 0x3u; }
    goto L_01487C;
L_01460E:;
    { uint32_t _v = rc_rd16((r3 + 0x1B0u)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    r2 = rc_sub_f(&cpsr, r2, r1, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r1, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014632;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r8, r5, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r1 = _v; }
    r2 = (r2) << 8u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r1) | (((r0) << 8u));
    goto L_014634;
L_014632:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r5 = _v; }
L_014634:;
    r1 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r6) * (r1); cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014646;
    rc_wr32((sp + 0x8u), r5);
    goto L_014674;
L_014640:;
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    goto L_014674;
L_014646:;
    { uint32_t _v = rc_rd16((r3 + 0x1C8u)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    r2 = rc_sub_f(&cpsr, r2, r1, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r1, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014666;
    (void)rc_sub_f(&cpsr, r8, r5, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r1 = _v; }
    r2 = (r2) << 8u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r1) | (((r0) << 8u));
L_014666:;
    r1 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r5);
    r1 = (r3) * (r1); cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 2u)) { r0 = (r0) - (r1); }
    if (rc_cond(cpsr, 2u)) { r1 = (r2) - (r1); }
L_014674:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r12 = 0x3u;
    r4 = 0xCu; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x4u), r2);
    r3 = (r2) + (0xA68u);
L_014682:;
    { uint32_t _v = rc_rd16((r3)); r2 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r6, ((r1) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_01469E;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r8, r6, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r6 = _v; }
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r6) | (((r0) << 8u));
L_01469E:;
    r6 = (r1) >> 11u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r6) * (r2);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0146B8;
    r1 = (r3) + (((lr) << 4u));
    rc_wr32((sp), r4);
    r1 = rc_add_f(&cpsr, r1, 0x4u, 0u);
    lr = 0x0u;
    r5 = 0x8u; cpsr = rc_set_nz(cpsr, r5);
    goto L_01470E;
L_0146B8:;
    { uint32_t _v = rc_rd16((r3 + 0x2u)); r5 = _v; }
    r0 = (r0) - (r10);
    r1 = (r1) - (r10);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r2, ((r1) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_0146DC;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r1 = (r1) << 8u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r2) | (((r0) << 8u));
L_0146DC:;
    r2 = (r1) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r10 = (r2) * (r5);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0146F8;
    r1 = (r3) + (((lr) << 4u));
    rc_wr32((sp), r4);
    r1 = (r1) + (0x104u);
    r5 = 0x8u; cpsr = rc_set_nz(cpsr, r5);
    lr = 0x8u;
    goto L_01470E;
L_0146F8:;
    r0 = (r0) - (r10);
    r10 = (r1) - (r10);
    r1 = (r3) + (0x204u);
    lr = 0x10u;
    r5 = 0x100u;
    rc_wr32((sp), r4);
L_01470E:;
    r9 = 0x1u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
L_014716:;
    { uint32_t _v = rc_rd16((r1 + ((r3) << 1u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r10) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014736;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r11 = (r10) << 8u;
    r0 = (r2) | (((r0) << 8u));
    goto L_014738;
L_014736:;
    r11 = r10;
L_014738:;
    r2 = (r11) >> 11u;
    r10 = (r2) * (r4);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014748;
    r3 = (r3) << 1u; cpsr = rc_set_nz(cpsr, r3);
    goto L_014754;
L_014748:;
    r0 = (r0) - (r10);
    r3 = (r9) | (((r3) << 1u));
    r10 = (r11) - (r10);
L_014754:;
    (void)rc_sub_f(&cpsr, r3, r5, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014716;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_014584;
    r1 = rc_sub_f(&cpsr, r3, r5, 0u);
    r9 = 0x1u;
    r1 = (r1) + (lr);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) { r1 = 0x3u; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r2 = _v; }
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r2) + (((r1) << 7u));
    r1 = (r1) + (0x360u);
L_01477C:;
    { uint32_t _v = rc_rd16((r1 + ((r3) << 1u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r5, ((r10) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_01479A;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r0 = (r2) | (((r0) << 8u));
    r2 = (r10) << 8u;
    goto L_01479C;
L_01479A:;
    r2 = r10;
L_01479C:;
    r6 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r6) * (r4);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0147AA;
    r3 = (r3) << 1u; cpsr = rc_set_nz(cpsr, r3);
    goto L_0147B6;
L_0147AA:;
    r0 = (r0) - (r10);
    r3 = (r9) | (((r3) << 1u));
    r10 = (r2) - (r10);
L_0147B6:;
    (void)rc_sub_f(&cpsr, r3, 0x40u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_01477C;
    r2 = (r3) - (0x40u);
    (void)rc_sub_f(&cpsr, r2, 0x4u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014584;
    r1 = 0xFFFFFFFFu;
    (void)rc_sub_f(&cpsr, r2, 0xDu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0147F0;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1) + (((r2) >> 1u));
    r2 = (r2 & 0x00000001u) | (((r6) << 1u) & 0xFFFFFFFEu);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    r3 = (0x40u) - (r3);
    r2 = rc_lsl_r((r2), (r1)); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r6) + (((r2) << 1u));
    r2 = (r2) + (((r3) << 1u));
    r3 = (r2) + (0x55Eu);
    goto L_014830;
L_0147EC:;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01487C;
L_0147F0:;
    r3 = 0x5u; cpsr = rc_set_nz(cpsr, r3);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) - (((r2) >> 1u));
L_0147F8:;
    (void)rc_sub_f(&cpsr, r6, ((r10) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014810;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r10 = (r10) << 8u;
    r0 = (r2) | (((r0) << 8u));
L_014810:;
    r2 = (r0) - (((r10) >> 1u));
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    r2 = (r1) + (((r2) >> 31u));
    r2 = (r2) & (((r10) >> 1u));
    r10 = (r10) >> 1u;
    r0 = (r0) - (r2);
    if (rc_cond(cpsr, 1u)) goto L_0147F8;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r3 = (r1) + (0x644u);
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
L_014830:;
    r9 = 0x1u;
    lr = 0x0u;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
L_01483A:;
    { uint32_t _v = rc_rd16((r3 + ((r6) << 1u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, lr, ((r10) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014858;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r8, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01487A;
    { uint32_t _v = rc_rd8(r8); r8 += 0x1u; r2 = _v; }
    r0 = (r2) | (((r0) << 8u));
    r2 = (r10) << 8u;
    goto L_01485A;
L_014858:;
    r2 = r10;
L_01485A:;
    r5 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r5);
    r10 = (r5) * (r4);
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014868;
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_014874;
L_014868:;
    r0 = (r0) - (r10);
    r6 = (r9) | (((r6) << 1u));
    r10 = (r2) - (r10);
L_014874:;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01483A;
    goto L_014584;
L_01487A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_01487C:;
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_014884(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x88u);
    r4 = r1;
    r11 = r0;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x54u), r2);
    rc_wr32((sp), r4);
    rc_wr32((sp + 0x24u), r11);
    goto L_0148BC;
L_01489E:;
    r0 = (r0) + (0x112u);
    { uint32_t _v = rc_rd32((sp + 0x84u)); r11 = _v; }
    rc_wr32((sp + 0x38u), r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    r11 = (r11) - (0xCu);
    rc_wr32((sp + 0x70u), r0);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    rc_wr32((sp + 0x7Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r5 = _v; }
    goto L_0152C4;
L_0148BC:;
    { uint32_t _v = rc_rd32((r11 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_0148D0;
    rc_wr32((sp + 0x50u), r0);
    r9 = r4;
    { uint32_t _v = rc_rd32((r11 + 0x24u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x2Cu)); r12 = _v; }
    goto L_0148EE;
L_0148D0:;
    rc_wr32((sp + 0x50u), r0);
    r9 = r4;
    { uint32_t _v = rc_rd32((r11 + 0x24u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x2Cu)); r12 = _v; }
    r1 = rc_sub_f(&cpsr, r4, r5, 0u);
    r0 = (r0) - (r12);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 8u)) { r9 = (r5) + (r0); }
L_0148EE:;
    { uint32_t _v = rc_rd32((r11 + 0x4u)); r0 = _v; }
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r11 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x10u)); r2 = _v; }
    r0 = rc_lsl_r((r4), (r0));
    { uint32_t _v = rc_rd32((r11)); r3 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x2Cu), r0);
    r0 = rc_lsl_r((r4), (r1));
    { uint32_t _v = rc_rd32((r11 + 0x14u)); r4 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr32((sp + 0x60u), r0);
    r0 = ~(r9);
    rc_wr32((sp + 0x78u), r9);
    rc_wr32((sp + 0x34u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x28u)); r0 = _v; }
    rc_wr32((sp + 0x68u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x44u)); r0 = _v; }
    rc_wr32((sp + 0x7Cu), r0);
    { uint32_t _v = rc_rd32((r11 + 0x40u)); r0 = _v; }
    rc_wr32((sp + 0x44u), r0);
    { uint32_t _v = rc_rd32((r11 + 0x3Cu)); r0 = _v; }
    rc_wr32((sp + 0x4Cu), r0);
    { uint32_t _v = rc_rd32((r11 + 0x38u)); r0 = _v; }
    rc_wr32((sp + 0x70u), r0);
    r0 = (r2) + (0x1C8u);
    rc_wr32((sp + 0x10u), r0);
    r0 = (r2) + (0x1B0u);
    rc_wr32((sp + 0x1Cu), r0);
    r0 = (r2) + (0xA68u);
    rc_wr32((sp + 0x14u), r0);
    r0 = (r2) + (0x1E0u);
    rc_wr32((sp + 0xCu), r0);
    r0 = (r2) + (0x198u);
    rc_wr32((sp + 0x3Cu), r0);
    r0 = (r2) + (0x644u);
    rc_wr32((sp + 0x8u), r0);
    r0 = (r2) + (0x560u);
    rc_wr32((sp + 0x4u), r0);
    r0 = (r2) + (0x360u);
    rc_wr32((sp + 0x18u), r0);
    r0 = (r2) + (0x664u);
    rc_wr32((sp + 0x20u), r0);
    r0 = (r2) + (0x180u);
    rc_wr32((sp + 0x5Cu), r0);
    r0 = (0x8u) - (r3);
    { uint32_t _v = rc_rd32((r11 + 0x20u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x1Cu)); r8 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x18u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x34u)); r11 = _v; }
    rc_wr32((sp + 0x28u), r0);
    r0 = (r2) + (0xE6Cu);
    rc_wr32((sp + 0x64u), r2);
    r2 = r12;
    rc_wr32((sp + 0x40u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x30u), r3);
    rc_wr32((sp + 0x74u), r4);
    rc_wr32((sp + 0x38u), r0);
L_0149A0:;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r8) >> 24u), 0u);
    { uint32_t _v = rc_rd32((sp + 0x60u)); r0 = _v; }
    r1 = (r1) + (((r11) << 5u));
    rc_wr32((sp + 0x80u), r2);
    lr = (r2) & (r0);
    { uint32_t _v = rc_rd16((r1 + ((lr) << 1u))); r2 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_0149C8;
    { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r3 = _v; }
    r6 = (r8) << 8u;
    r9 = (r3) | (((r9) << 8u));
    r12 = r10;
    goto L_0149CC;
L_0149C8:;
    r12 = r10;
    r6 = r8;
L_0149CC:;
    r3 = (r6) >> 11u; cpsr = rc_set_nz(cpsr, r3);
    r8 = (r3) * (r2);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014A82;
    r3 = (0x800u) - (r2);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    r10 = r11;
    r2 = (r2) + (((r3) >> 5u));
    rc_wr16((r1 + ((lr) << 1u)), r2);
    r11 = r5;
    { uint32_t _v = rc_rd32((sp + 0x80u)); r2 = _v; }
    lr = r4;
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    r0 = (r0) | (r2); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 0u)) goto L_014A20;
    r0 = r11;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r3; }
    { uint32_t _v = rc_rd32((sp + 0x74u)); r1 = _v; }
    r6 = r2;
    r0 = (r0) + (r1);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    r1 = (r1) & (r2); cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r0 - 0x1u)); r0 = _v; }
    r1 = rc_lsl_r((r1), (r2)); cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r2 = _v; }
    r0 = rc_lsr_r((r0), (r2)); cpsr = rc_set_nz(cpsr, r0);
    r2 = r6;
    r0 = (r0) + (r1);
    r0 = (r0) + (((r0) << 1u));
    lr = (r4) + (((r0) << 9u));
L_014A20:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x80u), r2);
    (void)rc_sub_f(&cpsr, r10, 0x6u, 0u);
    rc_wr32((sp + 0x84u), r10);
    if (rc_cond(cpsr, 8u)) goto L_014AD8;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
L_014A30:;
    { uint32_t _v = rc_rd16((lr + ((r2) << 1u))); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r8) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014A48;
    { uint32_t _v = rc_rd8(r12); r12 += 0x1u; r0 = _v; }
    r9 = (r0) | (((r9) << 8u));
    r0 = (r8) << 8u;
    goto L_014A4A;
L_014A48:;
    r0 = r8;
L_014A4A:;
    r3 = (r0) >> 11u; cpsr = rc_set_nz(cpsr, r3);
    r8 = (r3) * (r1);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014A64;
    r0 = (0x800u) - (r1);
    r0 = (r1) + (((r0) >> 5u));
    rc_wr16((lr + ((r2) << 1u)), r0);
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    goto L_014A7A;
L_014A64:;
    r1 = (r1) - (((r1) >> 5u));
    rc_wr16((lr + ((r2) << 1u)), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r9 = (r9) - (r8);
    r2 = (r1) | (((r2) << 1u));
    r8 = (r0) - (r8);
L_014A7A:;
    (void)rc_sub_f(&cpsr, r2, 0x100u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014A30;
    goto L_014B56;
L_014A82:;
    r2 = (r2) - (((r2) >> 5u));
    rc_wr16((r1 + ((lr) << 1u)), r2);
    r9 = (r9) - (r8);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r1 = _v; }
    r10 = r12;
    { uint32_t _v = rc_rd16((r1 + ((r11) << 1u))); r3 = _v; }
    r1 = (r6) - (r8);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r6, ((r1) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r1 = (r1) << 8u; }
    r2 = (r1) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014B7A;
    r1 = (0x800u) - (r3);
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    r12 = 0x0u;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r6 = _v; }
    r1 = (r3) + (((r1) >> 5u));
    rc_wr16((r0 + ((r11) << 1u)), r1);
    r11 = (r11) + (0xCu);
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x70u)); r1 = _v; }
    rc_wr32((sp + 0x58u), r0);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    rc_wr32((sp + 0x7Cu), r1);
    goto L_014CF4;
L_014AD8:;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r11, r0, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = (r0) + (r3); }
    r3 = 0x100u;
    { uint32_t _v = rc_rd8((r1 + r0)); r10 = _v; }
L_014AF0:;
    r5 = (r3) & (((r10) << 1u));
    r0 = (lr) + (((r3) << 1u));
    (void)rc_sub_f(&cpsr, r6, ((r8) >> 24u), 0u);
    r1 = (r0) + (((r5) << 1u));
    { uint32_t _v = rc_rd16((r1 + ((r2) << 1u))); r4 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_014B14;
    { uint32_t _v = rc_rd8(r12); r12 += 0x1u; r0 = _v; }
    r9 = (r0) | (((r9) << 8u));
    r0 = (r8) << 8u;
    goto L_014B16;
L_014B14:;
    r0 = r8;
L_014B16:;
    r6 = (r0) >> 11u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r10) << 1u;
    r8 = (r6) * (r4);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014B36;
    r0 = (0x800u) - (r4);
    r3 = (r3) ^ (r5); cpsr = rc_set_nz(cpsr, r3);
    r0 = (r4) + (((r0) >> 5u));
    rc_wr16((r1 + ((r2) << 1u)), r0);
    r2 = (r2) << 1u; cpsr = rc_set_nz(cpsr, r2);
    goto L_014B4E;
L_014B36:;
    r3 = (r4) - (((r4) >> 5u));
    rc_wr16((r1 + ((r2) << 1u)), r3);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r9 = (r9) - (r8);
    r2 = (r1) | (((r2) << 1u));
    r8 = (r0) - (r8);
    r3 = r5;
L_014B4E:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    (void)rc_sub_f(&cpsr, r2, 0x100u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014AF0;
L_014B56:;
    { uint32_t _v = rc_rd32((sp + 0x74u)); r4 = _v; }
    r10 = r12;
    rc_wr8((r4 + r11), r2);
    r11 = (r11) + (0x1u);
    { uint32_t _v = rc_rd32((sp + 0x80u)); r2 = _v; }
    r0 = 0x6ADEu;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((sp + 0x84u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x014B72u));
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    r5 = r11;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    rc_wr32((sp + 0x84u), r1);
    goto L_0152AC;
L_014B7A:;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r11) << 1u)), r3);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x80u)); r0 = _v; }
    r3 = (r3) | (r0); cpsr = rc_set_nz(cpsr, r3);
    if (rc_cond(cpsr, 0u)) goto L_015338;
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    r9 = (r9) - (r2);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r2 = _v; }
    r12 = 0x0u;
    (void)rc_sub_f(&cpsr, r6, ((r1) >> 24u), 0u);
    { uint32_t _v = rc_rd16((r2 + ((r11) << 1u))); r3 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r1 = (r1) << 8u; }
    r2 = (r1) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014C1E;
    r6 = (0x800u) - (r3);
    r1 = (r11) << 4u;
    (void)rc_sub_f(&cpsr, r12, ((r2) >> 24u), 0u);
    r3 = (r3) + (((r6) >> 5u));
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r6 = _v; }
    rc_wr16((r6 + ((r11) << 1u)), r3);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r3 = _v; }
    r1 = (r3) + (((r1) << 1u));
    { uint32_t _v = rc_rd16((r1 + ((lr) << 1u))); r3 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r6 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r6) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r6 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r6);
    r8 = (r6) * (r3);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014C68;
    r2 = (0x800u) - (r3);
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r2 = (r3) + (((r2) >> 5u));
    rc_wr16((r1 + ((lr) << 1u)), r2);
    r0 = rc_sub_f(&cpsr, r5, r0, 0u);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r1 = _v; }
    if (rc_cond(cpsr, 3u)) { r0 = (r0) + (r1); }
    (void)rc_sub_f(&cpsr, r11, 0x7u, 0u);
    { uint32_t _v = rc_rd8((r4 + r0)); r0 = _v; }
    rc_wr8((r4 + r5), r0);
    r0 = 0xBu;
    if (rc_cond(cpsr, 3u)) { r0 = 0x9u; }
    { uint32_t _v = rc_rd32((sp + 0x80u)); r2 = _v; }
    rc_wr32((sp + 0x84u), r0);
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    goto L_0152AC;
L_014C1E:;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r6 = _v; }
    r3 = (r3) - (((r3) >> 5u));
    r9 = (r9) - (r2);
    rc_wr16((r6 + ((r11) << 1u)), r3);
    r6 = rc_sub_f(&cpsr, r1, r2, 0u);
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r12, ((r6) >> 24u), 0u);
    { uint32_t _v = rc_rd16((r3 + ((r11) << 1u))); r3 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r1) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r6 = (r6) << 8u; }
    r1 = (r6) >> 11u; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r1) * (r3);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014C84;
    r1 = (0x800u) - (r3);
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    rc_wr32((sp + 0x58u), r0);
    r1 = (r3) + (((r1) >> 5u));
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    rc_wr16((r3 + ((r11) << 1u)), r1);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    rc_wr32((sp + 0x7Cu), r1);
    goto L_014CE4;
L_014C68:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r1 + ((lr) << 1u)), r3);
    r9 = (r9) - (r8);
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    r2 = (r2) - (r8);
    { uint32_t _v = rc_rd32((sp + 0x70u)); r1 = _v; }
    rc_wr32((sp + 0x58u), r0);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    rc_wr32((sp + 0x7Cu), r1);
    goto L_014CE4;
L_014C84:;
    r1 = (r3) - (((r3) >> 5u));
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r3 = _v; }
    r9 = (r9) - (r2);
    r12 = 0x0u;
    rc_wr16((r3 + ((r11) << 1u)), r1);
    r3 = rc_sub_f(&cpsr, r6, r2, 0u);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r2, ((r3) >> 24u), 0u);
    { uint32_t _v = rc_rd16((r1 + ((r11) << 1u))); r1 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r3 = (r3) << 8u; }
    r2 = (r3) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r1) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014CCA;
    r3 = (0x800u) - (r1);
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    rc_wr32((sp + 0x58u), r0);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    r1 = (r1) + (((r3) >> 5u));
    rc_wr32((sp + 0x7Cu), r0);
    goto L_014CD8;
L_014CCA:;
    r9 = (r9) - (r2);
    r2 = rc_sub_f(&cpsr, r3, r2, 0u);
    r1 = (r1) - (((r1) >> 5u));
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    rc_wr32((sp + 0x58u), r0);
L_014CD8:;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r3 = _v; }
    rc_wr32((sp + 0x44u), r0);
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    rc_wr16((r3 + ((r11) << 1u)), r1);
L_014CE4:;
    (void)rc_sub_f(&cpsr, r11, 0x7u, 0u);
    r11 = 0xBu;
    if (rc_cond(cpsr, 3u)) { r11 = 0x8u; }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r6 = _v; }
L_014CF4:;
    { uint32_t _v = rc_rd16((r6)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r12, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r3 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r3) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r3 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r3);
    r8 = (r3) * (r1);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014D30;
    r2 = (0x800u) - (r1);
    rc_wr32((sp + 0x4Cu), r0);
    r0 = (r6) + (((lr) << 4u));
    rc_wr32((sp + 0x84u), r11);
    r1 = (r1) + (((r2) >> 5u));
    rc_wr16((r6), r1);
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r11 = 0x0u;
    r12 = 0x8u;
    goto L_014D9C;
L_014D30:;
    r2 = (r2) - (r8);
    r9 = (r9) - (r8);
    r1 = (r1) - (((r1) >> 5u));
    rc_wr16((r6), r1);
    { uint32_t _v = rc_rd16((r6 + 0x2u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r12, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r3 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r3) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r3 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r3);
    r8 = (r3) * (r1);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014D7C;
    r2 = (0x800u) - (r1);
    rc_wr32((sp + 0x4Cu), r0);
    r0 = (r6) + (((lr) << 4u));
    rc_wr32((sp + 0x84u), r11);
    r1 = (r1) + (((r2) >> 5u));
    rc_wr16((r6 + 0x2u), r1);
    r0 = (r0) + (0x104u);
    r12 = 0x8u;
    r11 = 0x8u;
    goto L_014D9C;
L_014D7C:;
    rc_wr32((sp + 0x4Cu), r0);
    r0 = (r1) - (((r1) >> 5u));
    rc_wr16((r6 + 0x2u), r0);
    r9 = (r9) - (r8);
    r8 = (r2) - (r8);
    r0 = (r6) + (0x204u);
    rc_wr32((sp + 0x84u), r11);
    r11 = 0x10u;
    r12 = 0x100u;
L_014D9C:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    lr = 0x1u;
L_014DA2:;
    { uint32_t _v = rc_rd16((r0 + ((lr) << 1u))); r2 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r8) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_014DBA;
    { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r3 = _v; }
    r9 = (r3) | (((r9) << 8u));
    r3 = (r8) << 8u;
    goto L_014DBC;
L_014DBA:;
    r3 = r8;
L_014DBC:;
    r4 = (r3) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r8 = (r4) * (r2);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014DD8;
    r3 = (0x800u) - (r2);
    r2 = (r2) + (((r3) >> 5u));
    rc_wr16((r0 + ((lr) << 1u)), r2);
    lr = (lr) << 1u;
    goto L_014DEE;
L_014DD8:;
    r2 = (r2) - (((r2) >> 5u));
    rc_wr16((r0 + ((lr) << 1u)), r2);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r9 = (r9) - (r8);
    lr = (r2) | (((lr) << 1u));
    r8 = (r3) - (r8);
L_014DEE:;
    (void)rc_sub_f(&cpsr, lr, r12, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014DA2;
    r0 = (lr) - (r12);
    r4 = (r0) + (r11);
    { uint32_t _v = rc_rd32((sp + 0x84u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xCu, 0u);
    if (rc_cond(cpsr, 3u)) goto L_014E40;
    r0 = r4;
    rc_wr32((sp + 0x6Cu), r11);
    (void)rc_sub_f(&cpsr, r4, 0x3u, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x3u; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, ((r8) >> 24u), 0u);
    r0 = (r1) + (((r0) << 7u));
    { uint32_t _v = rc_rd16((r0 + 0x2u)); r3 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r8 = (r8) << 8u; }
    { uint32_t _v = rc_rd32((sp + 0x84u)); r1 = _v; }
    r2 = (r8) >> 11u;
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014E46;
    rc_wr32((sp + 0x70u), r4);
    r4 = (0x800u) - (r3);
    r6 = 0x2u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (((r4) >> 5u));
    goto L_014E56;
L_014E40:;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r3 = _v; }
    goto L_0151F0;
L_014E46:;
    r9 = (r9) - (r2);
    r2 = (r8) - (r2);
    r3 = (r3) - (((r3) >> 5u));
    r6 = 0x3u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x70u), r4);
L_014E56:;
    rc_wr16((r0 + 0x2u), r3);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r4, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r4 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r4) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r4 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r4 = (r3) * (r4); cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r9, r4, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014E86;
    r2 = (0x800u) - (r3);
    r2 = (r3) + (((r2) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r2);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_014E9A;
L_014E86:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r4);
    r6 = (r3) | (((r6) << 1u));
    r4 = rc_sub_f(&cpsr, r2, r4, 0u);
L_014E9A:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, ((r4) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r4 = (r4) << 8u; }
    r2 = (r4) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014EC8;
    r4 = (0x800u) - (r3);
    r3 = (r3) + (((r4) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_014EDC;
L_014EC8:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r2);
    r6 = (r3) | (((r6) << 1u));
    r2 = rc_sub_f(&cpsr, r4, r2, 0u);
L_014EDC:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r4, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r4 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r4) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r4 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r4 = (r3) * (r4); cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r9, r4, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014F0A;
    r2 = (0x800u) - (r3);
    r2 = (r3) + (((r2) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r2);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_014F1E;
L_014F0A:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r4);
    r6 = (r3) | (((r6) << 1u));
    r4 = rc_sub_f(&cpsr, r2, r4, 0u);
L_014F1E:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, ((r4) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r4 = (r4) << 8u; }
    r2 = (r4) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014F4C;
    r4 = (0x800u) - (r3);
    r3 = (r3) + (((r4) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_014F60;
L_014F4C:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r2);
    r6 = (r3) | (((r6) << 1u));
    r2 = rc_sub_f(&cpsr, r4, r2, 0u);
L_014F60:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r4, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r4 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r4) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r4 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r8 = (r4) * (r3);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_014F94;
    r2 = (0x800u) - (r3);
    rc_wr32((sp + 0x48u), r5);
    rc_wr32((sp + 0x84u), r1);
    r2 = (r3) + (((r2) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r2);
    r3 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r3);
    goto L_014FAE;
L_014F94:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r9 = (r9) - (r8);
    r3 = (r0) | (((r6) << 1u));
    r8 = (r2) - (r8);
    rc_wr32((sp + 0x48u), r5);
    rc_wr32((sp + 0x84u), r1);
L_014FAE:;
    r1 = (r3) - (0x40u);
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_0151BC;
    r6 = r1;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r6 = (r6 & 0x00000001u) | (((r2) << 1u) & 0xFFFFFFFEu);
    (void)rc_sub_f(&cpsr, r1, 0xDu, 0u);
    if (rc_cond(cpsr, 8u)) goto L_015048;
    r2 = 0xFFFFFFFFu;
    r4 = (r2) + (((r1) >> 1u));
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r11 = (r2) - (((r1) >> 1u));
    r1 = rc_lsl_r((r6), (r4));
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    r3 = (0x40u) - (r3);
    r0 = r10;
    r4 = (r4) + (((r1) << 1u));
    r10 = 0x1u;
    r3 = (r4) + (((r3) << 1u));
    r6 = rc_sub_f(&cpsr, r3, 0x2u, 0u);
L_014FEC:;
    { uint32_t _v = rc_rd16((r6 + ((r10) << 1u))); r3 = _v; }
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r4, ((r8) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_015006;
    { uint32_t _v = rc_rd8(r0); r0 += 0x1u; r4 = _v; }
    r9 = (r4) | (((r9) << 8u));
    r4 = (r8) << 8u;
    goto L_015008;
L_015006:;
    r4 = r8;
L_015008:;
    r5 = (r4) >> 11u; cpsr = rc_set_nz(cpsr, r5);
    r8 = (r5) * (r3);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_015024;
    r4 = (0x800u) - (r3);
    r3 = (r3) + (((r4) >> 5u));
    rc_wr16((r6 + ((r10) << 1u)), r3);
    r10 = (r10) << 1u;
    goto L_01503C;
L_015024:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r6 + ((r10) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r8);
    r1 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r1);
    r10 = (r3) | (((r10) << 1u));
    r8 = (r4) - (r8);
L_01503C:;
    r11 = rc_add_f(&cpsr, r11, 0x1u, 0u);
    r2 = (r2) << 1u;
    if (rc_cond(cpsr, 1u)) goto L_014FEC;
    goto L_0151BE;
L_015048:;
    { uint32_t _v = rc_rd32((sp + 0x80u)); r11 = _v; }
    r2 = 0x5u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r2) - (((r1) >> 1u));
L_015052:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r2, ((r8) >> 24u), 0u);
    if (rc_cond(cpsr, 1u)) goto L_015068;
    { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; }
    r9 = (r2) | (((r9) << 8u));
    r2 = (r8) << 8u;
    goto L_01506A;
L_015068:;
    r2 = r8;
L_01506A:;
    r3 = (r9) - (((r2) >> 1u));
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    r6 = (r5) | (((r6) << 1u));
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r5 = (uint32_t)((int32_t)(r3) >> 31u);
    r6 = (r6) + (((uint32_t)((int32_t)(r3) >> 31u)));
    r5 = (r5) & (((r2) >> 1u));
    r8 = (r2) >> 1u;
    r9 = (r5) + (r3);
    if (rc_cond(cpsr, 1u)) goto L_015052;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
    r1 = (r6) << 4u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd16((r0 + 0x646u)); r3 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, ((r2) >> 25u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r0) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r8 = (r8) << 8u; }
    r2 = (r8) >> 11u;
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0150C4;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
    r4 = (0x800u) - (r3);
    r6 = 0x2u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (((r4) >> 5u));
    rc_wr16((r0 + 0x646u), r3);
    goto L_0150DC;
L_0150C4:;
    { uint32_t _v = rc_rd32((sp + 0x64u)); r0 = _v; }
    r9 = (r9) - (r2);
    r2 = (r8) - (r2);
    r1 = (r1) | (0x1u);
    r6 = 0x3u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + 0x646u), r3);
L_0150DC:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    (void)rc_sub_f(&cpsr, r4, ((r2) >> 24u), 0u);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r4 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r4) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r4 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r5 = (r4) * (r3);
    (void)rc_sub_f(&cpsr, r9, r5, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01510E;
    r2 = (0x800u) - (r3);
    r2 = (r3) + (((r2) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r2);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_015126;
L_01510E:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r5);
    r6 = (r3) | (((r6) << 1u));
    r5 = rc_sub_f(&cpsr, r2, r5, 0u);
    r1 = (r1) | (0x2u);
L_015126:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r2, ((r5) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r2 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r2) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r5 = (r5) << 8u; }
    r2 = (r5) >> 11u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    (void)rc_sub_f(&cpsr, r9, r2, 0u);
    if (rc_cond(cpsr, 2u)) goto L_015154;
    r4 = (0x800u) - (r3);
    r3 = (r3) + (((r4) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r6 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r6);
    goto L_01516C;
L_015154:;
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r9 = (r9) - (r2);
    r6 = (r3) | (((r6) << 1u));
    r2 = rc_sub_f(&cpsr, r5, r2, 0u);
    r1 = (r1) | (0x4u);
L_01516C:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd16((r0 + ((r6) << 1u))); r3 = _v; }
    (void)rc_sub_f(&cpsr, r4, ((r2) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r4 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r4) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r2 = (r2) << 8u; }
    r4 = (r2) >> 11u; cpsr = rc_set_nz(cpsr, r4);
    r8 = (r4) * (r3);
    (void)rc_sub_f(&cpsr, r9, r8, 0u);
    if (rc_cond(cpsr, 2u)) goto L_01519A;
    r2 = (0x800u) - (r3);
    r2 = (r3) + (((r2) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r2);
    goto L_0151AE;
L_01519A:;
    r9 = (r9) - (r8);
    r8 = (r2) - (r8);
    r1 = (r1) | (0x8u);
    r3 = (r3) - (((r3) >> 5u));
    rc_wr16((r0 + ((r6) << 1u)), r3);
L_0151AE:;
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    r2 = r11;
    (void)rc_sub_f(&cpsr, r1, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01489E;
    rc_wr32((sp + 0x70u), r0);
L_0151BC:;
    r0 = r10;
L_0151BE:;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r2 = _v; }
    if (r2 != 0u) goto L_0151C4;
    { uint32_t _v = rc_rd32((sp + 0x80u)); r2 = _v; }
L_0151C4:;
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    { uint32_t _v = rc_rd32((sp + 0x84u)); r2 = _v; }
    r6 = 0x0u;
    if (rc_cond(cpsr, 2u)) goto L_015338;
    r3 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r1 = 0xAu; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r2, 0x13u, 0u);
    if (rc_cond(cpsr, 3u)) { r1 = 0x7u; }
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r2 = _v; }
    r10 = r0;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r11 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x70u)); r4 = _v; }
    rc_wr32((sp + 0x84u), r1);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    rc_wr32((sp + 0x58u), r1);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    rc_wr32((sp + 0x44u), r1);
L_0151F0:;
    { uint32_t _v = rc_rd32((sp + 0x78u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r5, 0u);
    if (rc_cond(cpsr, 0u)) goto L_015338;
    rc_wr32((sp + 0x6Cu), r11);
    r4 = rc_add_f(&cpsr, r4, 0x2u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x68u)); r11 = _v; }
    (void)rc_sub_f(&cpsr, r5, r3, 0u);
    rc_wr32((sp + 0x4Cu), r2);
    r2 = (r1) - (r5);
    rc_wr32((sp + 0x48u), r10);
    r10 = r3;
    r3 = 0x0u;
    r0 = (r5) - (r10);
    if (rc_cond(cpsr, 3u)) { r3 = r11; }
    (void)rc_sub_f(&cpsr, r2, r4, 0u);
    if (rc_cond(cpsr, 2u)) { r2 = r4; }
    r0 = (r0) + (r3);
    r4 = rc_sub_f(&cpsr, r4, r2, 0u);
    rc_wr32((sp + 0x38u), r4);
    { uint32_t _v = rc_rd32((sp + 0x80u)); r4 = _v; }
    r1 = rc_add_f(&cpsr, r0, r2, 0u);
    (void)rc_sub_f(&cpsr, r1, r11, 0u);
    r4 = (r4) + (r2);
    rc_wr32((sp + 0x80u), r4);
    if (rc_cond(cpsr, 9u)) goto L_01526E;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r3 = _v; }
    r2 = rc_add_f(&cpsr, r1, r5, 0u);
    r1 = (r12) - (0x3u);
    r1 = rc_sub_f(&cpsr, r1, r3, 0u);
    rc_wr32((sp + 0x70u), r10);
    r1 = (r1) - (lr);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 8u)) { r2 = r1; }
    { uint32_t _v = rc_rd32((sp + 0x68u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x74u)); r4 = _v; }
    r1 = rc_add_f(&cpsr, r2, 0x1u, 0u);
L_015254:;
    { uint32_t _v = rc_rd8((r4 + r0)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, r3, 0u);
    rc_wr8((r4 + r5), r2);
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r5 = (r5) + (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_015254;
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    rc_wr32((sp + 0x7Cu), r0);
    goto L_0152A6;
L_01526E:;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r6 = _v; }
    r1 = (r12) - (0x3u);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r6, 0u);
    r1 = (r1) - (lr);
    r0 = (r0) + (r5);
    (void)rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = r1; }
    { uint32_t _v = rc_rd32((sp + 0x74u)); r4 = _v; }
    r1 = (r3) - (r10);
    r0 = ~(r0); cpsr = rc_set_nz(cpsr, r0);
    r3 = rc_add_f(&cpsr, r4, r5, 0u);
    rc_wr32((sp + 0x70u), r10);
L_015292:;
    { uint32_t _v = rc_rd8((r1 + r3)); r6 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    rc_wr8((r3), r6);
    r3 = (r3) + (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_015292;
    r5 = (r5) + (r2);
    { uint32_t _v = rc_rd32((sp + 0x58u)); r0 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x7Cu), r0);
L_0152A6:;
    { uint32_t _v = rc_rd32((sp + 0x80u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x48u)); r10 = _v; }
L_0152AC:;
    { uint32_t _v = rc_rd32((sp + 0x78u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x54u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 2u)) goto L_0152C0;
    { uint32_t _v = rc_rd32((sp + 0x84u)); r11 = _v; }
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 3u)) goto L_0149A0;
    goto L_0152C4;
L_0152C0:;
    { uint32_t _v = rc_rd32((sp + 0x84u)); r11 = _v; }
L_0152C4:;
    (void)rc_sub_f(&cpsr, r6, ((r8) >> 24u), 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8(r10); r10 += 0x1u; r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { r9 = (r0) | (((r9) << 8u)); }
    if (rc_cond(cpsr, 0u)) { r8 = (r8) << 8u; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x70u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r3 = _v; }
    rc_wr32((r1 + 0x18u), r10);
    rc_wr32((r1 + 0x1Cu), r8);
    rc_wr32((r1 + 0x20u), r9);
    rc_wr32((r1 + 0x48u), r3);
    rc_wr32((r1 + 0x24u), r5);
    rc_wr32((r1 + 0x2Cu), r2);
    rc_wr32((r1 + 0x38u), r0);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    rc_wr32((r1 + 0x3Cu), r0);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    rc_wr32((r1 + 0x40u), r0);
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    rc_wr32((r1 + 0x44u), r0);
    rc_wr32((r1 + 0x34u), r11);
    r11 = r1;
    { uint32_t _v = rc_rd32((r11 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r2, r0, 0u);
    if (rc_cond(cpsr, 2u)) { rc_wr32((r11 + 0x30u), r0); }
    { uint32_t _v = rc_rd32((sp)); r4 = _v; }
    r0 = r11;
    r1 = r4;
    lr = slide + 0x015319u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_014350(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r11 + 0x24u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 3u)) { { uint32_t _v = rc_rd32((r11 + 0x18u)); r0 = _v; } }
    if (rc_cond(cpsr, 3u)) { { uint32_t _v = rc_rd32((sp + 0x54u)); r1 = _v; } }
    if (rc_cond(cpsr, 3u)) { (void)rc_sub_f(&cpsr, r0, r1, 0u); }
    if (rc_cond(cpsr, 2u)) goto L_015342;
    { uint32_t _v = rc_rd32((r11 + 0x48u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x112u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_0148BC;
    goto L_015346;
L_015338:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_01533A:;
    sp = (sp) + (0x88u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_015342:;
    { uint32_t _v = rc_rd32((r11 + 0x48u)); r0 = _v; }
L_015346:;
    (void)rc_sub_f(&cpsr, r0, 0x112u, 0u);
    if (rc_cond(cpsr, 8u)) { r0 = 0x112u; }
    if (rc_cond(cpsr, 8u)) { rc_wr32((r11 + 0x48u), r0); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_01533A;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015358(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r2, 0x5u, 0u);
    if (rc_cond(cpsr, 3u)) goto L_015386;
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r9 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x3u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x4u)); r12 = _v; }
    r3 = (r9) | (((r3) << 8u));
    r2 = (r3) | (((r2) << 16u));
    r2 = (r2) | (((r12) << 24u));
    (void)rc_sub_f(&cpsr, r2, 0x1000u, 0u);
    if (rc_cond(cpsr, 3u)) { r2 = 0x1000u; }
    rc_wr32((r0 + 0xCu), r2);
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0xE0u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_01538A;
L_015386:;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01538A:;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    r2 = 0x8E39u;
    r3 = 0xCCCDu;
    r2 = (r2 & 0xFFFFu) | 0x38E30000u;
    r3 = (r3 & 0xFFFFu) | 0xCCCC0000u;
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r2); r2 = (uint32_t)_p; r9 = (uint32_t)(_p >> 32); }
    r2 = 0xC16Du;
    r2 = (r2 & 0xFFFFu) | 0x6C160000u;
    { uint64_t _p = (uint64_t)(r1) * (uint64_t)(r2); r2 = (uint32_t)_p; r12 = (uint32_t)(_p >> 32); }
    r2 = (r9) >> 1u;
    { uint64_t _p = (uint64_t)(r2) * (uint64_t)(r3); r3 = (uint32_t)_p; lr = (uint32_t)(_p >> 32); }
    r2 = (r2) + (((r2) << 3u));
    r2 = rc_sub_f(&cpsr, r1, r2, 0u);
    r1 = (r1) - (r12);
    rc_wr32((r0), r2);
    r1 = (r12) + (((r1) >> 1u));
    r1 = (r1) >> 5u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + 0x8u), r1);
    r1 = (lr) >> 2u;
    r1 = (r1) + (((r1) << 2u));
    r1 = (((r9) >> 1u)) - (r1);
    rc_wr32((r0 + 0x4u), r1);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0153E0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x14u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r4 = r0;
    r0 = sp;
    r5 = r3;
    lr = slide + 0x0153F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_015358(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_015412;
    r6 = sp;
    r0 = r4;
    r1 = r6;
    r2 = r5;
    lr = slide + 0x015407u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01541A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_015412;
    { uint32_t _a = r6; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
L_015412:;
    r4 = (r7) - (0xCu);
    sp = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01541A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r2;
    r4 = r0;
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r3 = 0x300u;
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r1 = _v; }
    r0 = (r0) + (r2);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r0 = rc_lsl_r((r3), (r0));
    r6 = (r0) + (0x736u);
    if (rc_cond(cpsr, 0u)) goto L_015440;
    { uint32_t _v = rc_rd32((r4 + 0x54u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01545A;
L_015440:;
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r2 = _v; }
    r0 = r5;
    { uint32_t _t = r2; lr = slide + 0x015447u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_call(ctx, _t); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r6) << 1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + 0x10u), r0);
    r0 = r5;
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    { uint32_t _t = r2; lr = slide + 0x015453u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_call(ctx, _t); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    rc_wr32((r4 + 0x10u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((r4 + 0x54u), r6);
    if (rc_cond(cpsr, 0u)) goto L_01545E;
L_01545A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_01545E:;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01546C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x80u);
    r4 = r1;
    r1 = 0x2E4Eu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r6 = r3;
    r1 = (r1) + ((slide + 0x015486u));
    r8 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x7Cu), r1);
    { uint32_t _v = rc_rd32((r6)); r10 = _v; }
    { uint32_t _v = rc_rd32((r4)); r11 = _v; }
    rc_wr32((r4), r0);
    (void)rc_sub_f(&cpsr, r10, 0x5u, 0u);
    rc_wr32((r6), r0);
    if (rc_cond(cpsr, 2u)) goto L_0154A4;
    r5 = 0x6u; cpsr = rc_set_nz(cpsr, r5);
    goto L_015532;
L_0154A4:;
    rc_wr32((sp + 0x8u), r2);
    r5 = r1;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    { uint32_t _v = rc_rd32((r7 + 0x18u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r2 = _v; }
    r0 = (sp) + (0xCu);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    rc_wr64((sp + 0x1Cu), ctx->vfp.u64[16]);
    lr = slide + 0x0154BDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0153E0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r5;
    r5 = r0;
    if (r5 != 0u) goto L_015532;
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r2 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x20u), r8);
    r8 = 0x0u;
    rc_wr32((sp + 0x34u), r11);
    r3 = r6;
    rc_wr32((sp + 0x30u), r8);
    rc_wr32((sp + 0x58u), r1);
    rc_wr32((sp + 0x54u), r8);
    rc_wr32((sp + 0x64u), r8);
    rc_wr32((sp + 0x38u), r8);
    rc_wr32((sp + 0x3Cu), r8);
    rc_wr32((sp + 0x5Cu), r1);
    r1 = r11;
    rc_wr32((r6), r10);
    r10 = r2;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r0);
    r0 = (sp) + (0xCu);
    lr = slide + 0x015505u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0140B0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    if (r5 != 0u) goto L_015514;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r0, 0x3u, 0u);
    if (rc_cond(cpsr, 0u)) { r5 = 0x6u; }
L_015514:;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    rc_wr32((r4), r0);
    { uint32_t _v = rc_rd32((r7 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r2 = _v; }
    { uint32_t _t = r2; lr = slide + 0x015521u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_call(ctx, _t); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    rc_wr32((sp + 0x1Cu), r8);
    r1 = 0x2DA4u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015530u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
L_015532:;
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r5; }
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x80u); }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x015547u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015546(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x56C6u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x5258u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015562u));
    r1 = (r1) + ((slide + 0x015564u));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x015571u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015576(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x5698u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x5232u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015590u));
    r2 = (r2) + ((slide + 0x015592u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x01559Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0155A2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x56DEu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0155AEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0155B2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x56D2u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0155BEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0155C2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = 0x2D08u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0155D4u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A65C(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0155DA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x5638u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x51C6u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0155F4u));
    r2 = (r2) + ((slide + 0x0155F6u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x015603u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015606(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x560Cu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x51A2u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015620u));
    r2 = (r2) + ((slide + 0x015622u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x01562Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015632(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015634(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x564Au;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x5314u;
    r0 = (r0) + ((slide + 0x01564Au));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015650u));
    r2 = r3;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x01565Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5630u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015668u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r1);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01566C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x561Eu;
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01567Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01567E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r0 = 0x5606u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + ((slide + 0x015692u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0x52CAu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01569Eu));
    rc_wr32((r4 + r5), r1);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r3;
    lr = slide + 0x0156A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = ~(0x3E8u);
    (void)rc_sub_f(&cpsr, r0, r1, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x4u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + r5), r0); }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0156B4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x55D4u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0156C8u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r0 = 0x55CCu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0156D4u));
    rc_wr32((r4 + r6), r3);
    r1 = 0x522Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r5 = 0x54D6u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0156EAu));
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    r5 = (r5) + ((slide + 0x0156EEu));
    rc_wr32((r4 + r0), r3);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    lr = slide + 0x0156F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x559Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r5 = 0x54C2u;
    r0 = (r0) + ((slide + 0x015708u));
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    r3 = 0x54B4u;
    r5 = (r5) + ((slide + 0x015712u));
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r1 = 0x524Au;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015722u));
    r3 = (r3) + ((slide + 0x015724u));
    rc_wr32((r4 + r0), r2);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    lr = slide + 0x01572Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = rc_add_f(&cpsr, r4, r6, 0u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    ctx->vfp.u[0] = rc_rd32((r0));
    ctx->vfp.d[16] = (double)(int32_t)ctx->vfp.u[0];
    r0 = 0x5228u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015748u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    rc_wr64((sp), ctx->vfp.u64[16]);
    lr = slide + 0x015753u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x5546u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x5094u;
    r1 = (r1) + ((slide + 0x015762u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r3 = 0x5468u;
    r2 = (r2) + ((slide + 0x01576Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r3 = (r3) + ((slide + 0x015774u));
    rc_wr32((r4 + r1), r0);
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    lr = slide + 0x01577Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x5034u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015788u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x01578Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x54FCu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015798u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + r1), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0157A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x54E6u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x54E4u;
    r0 = (r0) + ((slide + 0x0157B6u));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0157BCu));
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r6);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x54D2u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x5042u;
    r1 = (r1) + ((slide + 0x0157D2u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    rc_wr32((r4 + r0), r6);
    r2 = (r2) + ((slide + 0x0157DAu));
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x0157E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x54B6u;
    r1 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0157F2u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x0157F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x54A6u;
    r1 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015806u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x01580Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x547Au;
    r1 = r5;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01581Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x015821u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x546Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01582Cu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r6);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015830(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x4FB6u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x5394u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01584Au));
    r2 = (r2) + ((slide + 0x01584Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x015853u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x5446u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x510Cu;
    r1 = (r1) + ((slide + 0x015862u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x015868u));
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    r3 = r4;
    lr = slide + 0x015873u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x542Eu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01587Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + r1), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015882(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x540Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01588Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015892(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x53F6u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01589Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0158A2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = r1;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816AC(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0158A8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = r1;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816B8(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0158AE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x53EEu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r9 = 0x4EECu;
    r1 = (r1) + ((slide + 0x0158C6u));
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    r3 = 0x5358u;
    r9 = (r9) + ((slide + 0x0158D0u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r3 = (r3) + ((slide + 0x0158D8u));
    rc_wr32((r0 + r1), r2);
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x0158E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0158EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x53B4u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015900u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    if (r0 == 0u) goto L_01590C;
    lr = slide + 0x015909u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + r5), r0);
L_01590C:;
    r0 = 0x5310u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x4EA2u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015920u));
    r1 = (r1) + ((slide + 0x015922u));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x01592Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015932(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x5370u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x5366u;
    r0 = (r0) + ((slide + 0x015948u));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01594Eu));
    r5 = r3;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    rc_wr32((r4 + r0), r2);
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    if (r0 == 0u) goto L_015960;
    lr = slide + 0x01595Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + r6), r0);
L_015960:;
    r0 = 0x5350u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01596Cu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r5);
    r0 = (r5) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x015975u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + r6), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015978(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x5330u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015984u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    rc_wr32((r0 + ((r3) << 2u)), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01598C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0xCu);
    r10 = 0x292Eu;
    r8 = r3;
    r10 = (r10 & 0xFFFFu) | 0x00090000u;
    r5 = r2;
    r10 = (r10) + ((slide + 0x0159A6u));
    r4 = r0;
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r10)); r10 = _v; }
    { uint32_t _v = rc_rd32((r10)); r10 = _v; }
    rc_wr32((sp + 0x8u), r10);
    if (rc_cond(cpsr, 11u)) goto L_015ABC;
    r0 = 0x4F42u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x51F0u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0159CEu));
    r2 = (r2) + ((slide + 0x0159D0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0159D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0x4F28u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x51D6u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0159ECu));
    r2 = (r2) + ((slide + 0x0159EEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = r5;
    lr = slide + 0x0159F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x4F12u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x015A06u));
    r11 = 0x0u;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x015A11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x4F5Au;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015A1Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x015A23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xEB74u;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x015A2Eu));
    lr = slide + 0x015A31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 152u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x5282u;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015A3Eu));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    rc_wr32((r4 + r6), r0);
    if (rc_cond(cpsr, 0u)) goto L_015AC0;
    r1 = (r8) << 3u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x015A4Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r3 = _v; }
    r0 = sp;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r11 = 0x1u;
    lr = slide + 0x015A5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 153u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((sp + 0x1u)); r1 = _v; }
    { uint32_t _v = rc_rd8((sp)); r0 = _v; }
    { uint32_t _v = rc_rd8((sp + 0x2u)); r2 = _v; }
    r1 = (r1) << 16u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd8((sp + 0x3u)); r3 = _v; }
    r0 = (r1) | (((r0) << 24u));
    r1 = 0x5242u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) | (((r2) << 8u));
    r1 = (r1) + ((slide + 0x015A82u));
    r0 = (r0) | (r3); cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r4 + r1), r0);
    { uint32_t _v = rc_rd8((sp + 0x5u)); r2 = _v; }
    { uint32_t _v = rc_rd8((sp + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd8((sp + 0x6u)); r3 = _v; }
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd8((sp + 0x7u)); r5 = _v; }
    r0 = (r2) | (((r0) << 24u));
    r2 = 0x521Cu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) | (((r3) << 8u));
    r2 = (r2) + ((slide + 0x015AACu));
    r0 = (r0) | (r5); cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r4 + r2), r0);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    lr = slide + 0x015ABBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_015AC0;
L_015ABC:;
    r11 = 0x0u;
L_015AC0:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r10, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r11; }
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0xCu); }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x015AD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015AD6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x51DEu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015AE2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0816C4(ctx); return; }
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015AF0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x28u);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x1Cu), r4);
    r11 = r0;
    rc_wr32((sp + 0x18u), r4);
    r5 = r3;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r6 = r2;
    if (r0 == 0u) goto L_015B18;
    lr = slide + 0x015B15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r4);
L_015B18:;
    r0 = 0x4E58u;
    r2 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r3 = r5;
    r0 = (r0) + ((slide + 0x015B28u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r11;
    lr = slide + 0x015B2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_015BE8;
    r0 = 0x518Au;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015B3Eu));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r11 + r4)); r6 = _v; }
    r0 = r6;
    lr = slide + 0x015B49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_015BE8;
    r0 = 0x5162u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = r6;
    r0 = (r0) + ((slide + 0x015B5Eu));
    r10 = 0x1u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + r0)); r3 = _v; }
    r0 = r5;
    lr = slide + 0x015B6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 153u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r5 + 0x7u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r11 + r4)); r0 = _v; }
    { uint32_t _v = rc_rd8((r5 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r5 + 0x6u)); r1 = _v; }
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    r0 = rc_sub_f(&cpsr, r0, 0xDu, 0u);
    rc_wr32((sp + 0x1Cu), r0);
    r2 = (r2) | (((r3) << 24u));
    { uint32_t _v = rc_rd8((r5 + 0x5u)); r0 = _v; }
    r1 = (r2) | (((r1) << 8u));
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x18u), r0);
    lr = slide + 0x015B8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r0);
    if (r0 == 0u) goto L_015BEA;
    r1 = 0xFCFDu;
    r3 = (sp) + (0x1Cu);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r2 = 0xFCF3u;
    r1 = (r1) + ((slide + 0x015BA6u));
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((sp + 0x20u), r1);
    r1 = (sp) + (0x20u);
    rc_wr32((sp + 0x10u), r1);
    r1 = (sp) + (0x14u);
    rc_wr32((sp + 0xCu), r1);
    r2 = (r2) + ((slide + 0x015BB6u));
    r1 = 0xDu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x24u), r2);
    rc_wr32((sp + 0x8u), r10);
    r2 = (r5) + (0xDu);
    rc_wr32((sp + 0x4u), r1);
    r1 = (sp) + (0x18u);
    rc_wr32((sp), r5);
    lr = slide + 0x015BCBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01546C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_015BEA;
    r0 = 0x4DA4u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015BD8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r11;
    lr = slide + 0x015BDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x015BE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    goto L_015C16;
L_015BE8:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_015BEA:;
    r0 = 0x4D86u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015BF6u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r11;
    lr = slide + 0x015BFDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    if (r0 == 0u) goto L_015C0C;
    lr = slide + 0x015C07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
L_015C0C:;
    if (r5 == 0u) goto L_015C14;
    r0 = r5;
    lr = slide + 0x015C15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_015C14:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_015C16:;
    sp = (sp) + (0x28u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015C1E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x28u);
    r5 = r0;
    r0 = 0x4D4Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r0 = (r0) + ((slide + 0x015C38u));
    r8 = r3;
    rc_wr32((sp + 0x1Cu), r6);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    rc_wr32((sp + 0x18u), r6);
    lr = slide + 0x015C45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_015D38;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    if (r0 == 0u) goto L_015C5A;
    lr = slide + 0x015C55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
L_015C5A:;
    r0 = 0x504Cu;
    r3 = r4;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x4D0Eu;
    r0 = (r0) + ((slide + 0x015C6Cu));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015C72u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r2 = _v; }
    r0 = r5;
    lr = slide + 0x015C7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_015D36;
    r0 = 0x503Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015C8Cu));
    { uint32_t _v = rc_rd32((r0)); r11 = _v; }
    { uint32_t _v = rc_rd32((r5 + r11)); r4 = _v; }
    r0 = r4;
    lr = slide + 0x015C99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_015D36;
    r0 = 0x5012u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = r4;
    r0 = (r0) + ((slide + 0x015CAEu));
    r10 = 0x1u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r3 = _v; }
    r0 = r6;
    lr = slide + 0x015CBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 153u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r6 + 0x7u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r5 + r11)); r0 = _v; }
    { uint32_t _v = rc_rd8((r6 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r6 + 0x6u)); r1 = _v; }
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    r0 = rc_sub_f(&cpsr, r0, 0xDu, 0u);
    rc_wr32((sp + 0x1Cu), r0);
    r2 = (r2) | (((r3) << 24u));
    { uint32_t _v = rc_rd8((r6 + 0x5u)); r0 = _v; }
    r1 = (r2) | (((r1) << 8u));
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x18u), r0);
    lr = slide + 0x015CDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r0);
    if (r0 == 0u) goto L_015D38;
    r1 = 0xFBAFu;
    r3 = (sp) + (0x1Cu);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r2 = 0xFBA5u;
    r1 = (r1) + ((slide + 0x015CF4u));
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((sp + 0x20u), r1);
    r1 = (sp) + (0x20u);
    rc_wr32((sp + 0x10u), r1);
    r1 = (sp) + (0x14u);
    rc_wr32((sp + 0xCu), r1);
    r2 = (r2) + ((slide + 0x015D04u));
    r1 = 0xDu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x24u), r2);
    rc_wr32((sp + 0x8u), r10);
    r2 = (r6) + (0xDu);
    rc_wr32((sp + 0x4u), r1);
    r1 = (sp) + (0x18u);
    rc_wr32((sp), r6);
    lr = slide + 0x015D19u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01546C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_015D38;
    r0 = 0x4C56u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015D26u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x015D2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    lr = slide + 0x015D33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    goto L_015D64;
L_015D36:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_015D38:;
    r0 = 0x4C38u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015D44u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x015D4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    if (r0 == 0u) goto L_015D5A;
    lr = slide + 0x015D55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
L_015D5A:;
    if (r6 == 0u) goto L_015D62;
    r0 = r6;
    lr = slide + 0x015D63u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_015D62:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_015D64:;
    sp = (sp) + (0x28u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015D6C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r5 = r0;
    r0 = 0x4F36u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x4F28u;
    r0 = (r0) + ((slide + 0x015D86u));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015D8Cu));
    r8 = r2;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    r1 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
L_015D94:;
    r6 = r1;
    r0 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_015DAE;
    { uint32_t _v = rc_rd32((r5 + r4)); r0 = _v; }
    r1 = r8;
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r0 = _v; }
    lr = slide + 0x015DA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 170u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_015D94;
L_015DAE:;
    r0 = r6;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015DB6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r6 = r2;
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r8 = r3;
    lr = slide + 0x015DCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 81u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x4B20u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r1 = (r1) + ((slide + 0x015DDCu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x015DE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x4B1Eu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x4DCCu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015DF6u));
    r2 = (r2) + ((slide + 0x015DF8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = r6;
    lr = slide + 0x015E01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x4B7Au;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015E0Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x015E15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x4B56u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015E22u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x015E27u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE770u;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x015E32u));
    lr = slide + 0x015E35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 152u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    if (r6 == 0u) goto L_015E88;
    r0 = r6;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r10 = _v; }
    lr = slide + 0x015E49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r4 = (r5) + (r10);
    lr = slide + 0x015E53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 156u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = (r0) - (r10); }
    r0 = r6;
    r1 = r10;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x015E65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_015E76;
    r0 = r8;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r5;
    r3 = r6;
    lr = slide + 0x015E73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 153u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r5, 0u);
    if (rc_cond(cpsr, 2u)) goto L_015E80;
L_015E76:;
    r0 = r6;
    lr = slide + 0x015E7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 151u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_015E88;
L_015E80:;
    r0 = r6;
    lr = slide + 0x015E87u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 151u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
L_015E88:;
    r0 = r5;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015E90(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r2;
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r8 = r3;
    lr = slide + 0x015EA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 81u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x4A48u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x015EB4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x015EB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x4A46u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x4CF4u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015ECEu));
    r2 = (r2) + ((slide + 0x015ED0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = r4;
    lr = slide + 0x015ED9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x4AA2u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x015EE6u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x015EEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0x4A7Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x015EFCu));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    r0 = r6;
    r1 = r4;
    lr = slide + 0x015F05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE695u;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x015F10u));
    lr = slide + 0x015F13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 152u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    if (r5 != 0u) goto L_015F4E;
    r0 = r6;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x015F21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE67Du;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x015F2Cu));
    lr = slide + 0x015F2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 152u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x015F33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 151u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x015F3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE65Du;
    r1 = (r1 & 0xFFFFu) | 0x00060000u;
    r1 = (r1) + ((slide + 0x015F48u));
    lr = slide + 0x015F4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 152u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    if (r5 == 0u) goto L_015FBA;
L_015F4E:;
    r0 = r5;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r4 = _v; }
    lr = slide + 0x015F5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r5;
    lr = slide + 0x015F61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 156u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 10u)) goto L_015F96;
    r6 = rc_sub_f(&cpsr, r4, r0, 0u);
    r0 = r6;
    lr = slide + 0x015F6Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r6;
    r4 = r0;
    lr = slide + 0x015F77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = r6;
    r3 = r5;
    lr = slide + 0x015F83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 157u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r4 == 0u) goto L_015F8A;
    r0 = r4;
    lr = slide + 0x015F8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_015F8A:;
    r0 = r5;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x015F95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_015FA2;
L_015F96:;
    r0 = r5;
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x015FA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 155u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_015FB4;
L_015FA2:;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r4 = _v; }
    r0 = r8;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r3 = r5;
    r2 = r4;
    lr = slide + 0x015FB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 157u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, r4, 0u);
    if (rc_cond(cpsr, 2u)) goto L_015FBE;
L_015FB4:;
    r0 = r5;
    lr = slide + 0x015FBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 151u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_015FBA:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    goto L_015FC6;
L_015FBE:;
    r0 = r5;
    lr = slide + 0x015FC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 151u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_015FC6:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_015FCC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x28u);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x1Cu), r5);
    r6 = r3;
    rc_wr32((sp + 0x18u), r5);
    r4 = r2;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    if (r0 == 0u) goto L_015FF2;
    lr = slide + 0x015FEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r5);
L_015FF2:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0160A0;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0160A0;
    r0 = (r4) + (((r6) << 3u));
    { uint32_t _v = rc_rd8((r4 + ((r6) << 3u))); r9 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x5u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x4u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x1u)); r3 = _v; }
    r1 = (r1) << 16u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd8((r0 + 0x2u)); r6 = _v; }
    r1 = (r1) | (((r2) << 24u));
    { uint32_t _v = rc_rd8((r0 + 0x3u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x7u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x6u)); r0 = _v; }
    r0 = (r1) | (((r0) << 8u));
    r0 = (r0) | (r2); cpsr = rc_set_nz(cpsr, r0);
    r0 = rc_sub_f(&cpsr, r0, 0xDu, 0u);
    rc_wr32((sp + 0x1Cu), r0);
    r0 = (r3) << 16u; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) | (((r9) << 24u));
    r0 = (r0) | (((r6) << 8u));
    r0 = (r0) | (r5); cpsr = rc_set_nz(cpsr, r0);
    r4 = (r4) + (r0);
    { uint32_t _v = rc_rd8((r4 + 0x7u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd8((r4 + 0x6u)); r1 = _v; }
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd8((r4 + 0x5u)); r0 = _v; }
    r2 = (r2) | (((r3) << 24u));
    r1 = (r2) | (((r1) << 8u));
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x18u), r0);
    lr = slide + 0x01604Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r0);
    if (r0 == 0u) goto L_01609A;
    r1 = 0xF841u;
    r3 = (sp) + (0x1Cu);
    r1 = (r1 & 0xFFFFu) | 0xFFFF0000u;
    r2 = 0xF835u;
    r1 = (r1) + ((slide + 0x016062u));
    r2 = (r2 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((sp + 0x20u), r1);
    r1 = (sp) + (0x20u);
    rc_wr32((sp + 0x10u), r1);
    r1 = (sp) + (0x14u);
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = (r2) + ((slide + 0x016074u));
    rc_wr32((sp + 0x8u), r1);
    r1 = 0xDu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x24u), r2);
    rc_wr32((sp + 0x4u), r1);
    r2 = (r4) + (0xDu);
    r1 = (sp) + (0x18u);
    rc_wr32((sp), r4);
    lr = slide + 0x016087u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01546C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_01609E;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    if (r0 == 0u) goto L_0160A0;
    lr = slide + 0x016095u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r5);
    goto L_0160A0;
L_01609A:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    goto L_0160A0;
L_01609E:;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r5 = _v; }
L_0160A0:;
    r0 = r5;
    sp = (sp) + (0x28u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0160AA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    r6 = r3;
    r5 = r2;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    if (r0 == 0u) goto L_0160CA;
    lr = slide + 0x0160C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r8), r0);
L_0160CA:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    if (r5 == 0u) goto L_016126;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016126;
    r0 = (r6) + (((r6) << 1u));
    { uint32_t _v = rc_rd32((r5 + ((r0) << 2u))); r10 = _v; }
    r0 = (r5) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r4 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r6 = _v; }
    r0 = r4;
    lr = slide + 0x0160E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    rc_wr32((r8), r1);
    if (rc_cond(cpsr, 0u)) goto L_016108;
    r2 = (r5) + (r10);
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 1u)) goto L_01610C;
    r0 = r1;
    r1 = r2;
    r2 = r6;
    lr = slide + 0x016105u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r6;
    goto L_016126;
L_016108:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_016126;
L_01610C:;
    r0 = r2;
    r2 = r4;
    lr = slide + 0x016115u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C4AA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_016126;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    if (r0 == 0u) goto L_016126;
    lr = slide + 0x016123u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r4);
L_016126:;
    r0 = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01612E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    if (r2 == 0u) goto L_016140;
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_016140;
    r0 = (r3) + (((r3) << 1u));
    r0 = (r2) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r0 = _v; }
L_016140:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016142(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    if (r2 == 0u) goto L_01617E;
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01617E;
    r0 = (r3) + (((r3) << 1u));
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r9 = _v; }
    r0 = (r2) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x4u)); r3 = _v; }
    r2 = (r2) + (r9);
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r3, r4, 0u);
    if (rc_cond(cpsr, 1u)) goto L_016172;
    r0 = r1;
    r1 = r2;
    r2 = r3;
    lr = slide + 0x016171u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_01617E;
L_016172:;
    r0 = r2;
    r2 = r4;
    lr = slide + 0x01617Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C4AA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_01617E;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01617E:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016182(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    if (r2 == 0u) goto L_0161CE;
    (void)rc_sub_f(&cpsr, r3, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_0161CE;
    r1 = (r2) + (((r3) << 3u));
    { uint32_t _v = rc_rd8((r2 + ((r3) << 3u))); r9 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x5u)); r4 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x4u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x1u)); r3 = _v; }
    r4 = (r4) << 16u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd8((r1 + 0x2u)); r12 = _v; }
    r4 = (r4) | (((r5) << 24u));
    { uint32_t _v = rc_rd8((r1 + 0x3u)); lr = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x7u)); r5 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x6u)); r1 = _v; }
    r1 = (r4) | (((r1) << 8u));
    r4 = (r1) | (r5);
    r1 = (r3) << 16u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (r1) | (((r9) << 24u));
    r1 = (r1) | (((r12) << 8u));
    r1 = (r1) | (lr);
    r1 = (r1) + (r2);
    r2 = r4;
    lr = slide + 0x0161CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0161CE:;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0161D2(ArmCtx *ctx) {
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
    r0 = 0x47A2u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0161EAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0161F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    if (r6 == 0u) goto L_016244;
    r0 = 0x4758u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x016204u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01620Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    lr = slide + 0x016211u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x473Eu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    rc_wr32((r8), r2);
    r0 = (r0) + ((slide + 0x016222u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x016229u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4756u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r0 = (r0) + ((slide + 0x01623Au));
    rc_wr32((sp), r5);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x016243u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_016246;
L_016244:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_016246:;
    r0 = r5;
    sp = (sp) + (0x4u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016250(ArmCtx *ctx) {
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
    r0 = 0x4724u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x016268u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x01626Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    if (r6 == 0u) goto L_0162B8;
    r0 = 0x46DAu;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x016282u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x016289u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    r0 = 0x46C8u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = r8;
    r0 = (r0) + ((slide + 0x016298u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x01629Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x46E2u;
    r2 = r8;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x0162AEu));
    rc_wr32((sp), r5);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0162B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_0162BA;
L_0162B8:;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_0162BA:;
    r0 = r5;
    sp = (sp) + (0x4u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0162C4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0162C6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x24u);
    r6 = r0;
    r0 = 0x1FF4u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r5 = _v; }
    r0 = (r0) + ((slide + 0x0162E0u));
    r4 = r3;
    r10 = r2;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x20u), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    if (r0 == 0u) goto L_0162F4;
    lr = slide + 0x0162F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_0162F4:;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_01638A;
    r0 = 0x468Cu;
    r2 = r10;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x016308u));
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    r0 = (sp) + (0x18u);
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x8u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    r0 = (r4) << 3u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r6;
    r1 = r8;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    lr = slide + 0x016321u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((sp + 0x1Du)); r0 = _v; }
    { uint32_t _v = rc_rd8((sp + 0x1Cu)); r1 = _v; }
    { uint32_t _v = rc_rd8((sp + 0x1Eu)); r2 = _v; }
    r0 = (r0) << 16u; cpsr = rc_set_nz(cpsr, r0);
    { uint32_t _v = rc_rd8((sp + 0x1Fu)); r3 = _v; }
    r0 = (r0) | (((r1) << 24u));
    { uint32_t _v = rc_rd8((sp + 0x18u)); r1 = _v; }
    r0 = (r0) | (((r2) << 8u));
    rc_wr32((sp + 0x10u), r1);
    r5 = (r0) | (r3);
    { uint32_t _v = rc_rd8((sp + 0x1Bu)); r1 = _v; }
    rc_wr32((sp + 0x14u), r6);
    r0 = r5;
    { uint32_t _v = rc_rd8((sp + 0x19u)); r11 = _v; }
    { uint32_t _v = rc_rd8((sp + 0x1Au)); r6 = _v; }
    rc_wr32((sp + 0xCu), r1);
    lr = slide + 0x01635Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((r1), r0);
    if (rc_cond(cpsr, 0u)) goto L_01638C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r2 = r10;
    rc_wr32((sp + 0x8u), r0);
    r0 = (r11) << 16u;
    rc_wr32((sp + 0x4u), r5);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) | (((r1) << 24u));
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r0 = (r0) | (((r6) << 8u));
    r0 = (r0) | (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r1 = r8;
    lr = slide + 0x016387u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r5;
    goto L_01638C;
L_01638A:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_01638C:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    r1 = 0x1F3Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01639Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = r4; }
    if (rc_cond(cpsr, 0u)) { sp = (sp) + (0x24u); }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x0163AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0163AE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x1Cu);
    rc_wr32((sp + 0x14u), r2);
    r0 = 0x4546u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x451Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x451Au;
    r0 = (r0) + ((slide + 0x0163D2u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r8 = r3;
    r3 = 0x458Eu;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r5 = 0x4500u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    rc_wr32((sp + 0xCu), r0);
    r0 = 0x451Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0163F6u));
    r0 = (r0) + ((slide + 0x0163F8u));
    r3 = (r3) + ((slide + 0x0163FAu));
    r5 = (r5) + ((slide + 0x0163FCu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r2) + ((slide + 0x016402u));
    rc_wr32((sp + 0x10u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    rc_wr32((sp), r0);
    r5 = 0x479Eu;
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r2)); r6 = _v; }
    r5 = (r5) + ((slide + 0x01641Eu));
    goto L_016426;
L_01641E:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r8 = (r8) ^ (0x1u);
    rc_wr32((sp + 0x18u), r0);
L_016426:;
    cpsr = rc_set_nz(cpsr, (r8) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_016468;
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x016437u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 81u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01643Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r5;
    r5 = r0;
    r0 = 0x4774u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x016450u));
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x016457u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r2 = r0;
    r0 = r5;
    r5 = r4;
    lr = slide + 0x016463u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    goto L_0164A4;
L_016468:;
    { uint32_t _v = rc_rd32((r5)); r11 = _v; }
    r0 = 0x4746u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01647Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x01647Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r10 = r0;
    r0 = 0x4736u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01648Eu));
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x016495u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r2 = r0;
    r0 = r10;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0164A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = r11;
L_0164A4:;
    r1 = r6;
    lr = slide + 0x0164ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_0164B4;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01641E;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_0164B4:;
    sp = (sp) + (0x1Cu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0164BC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x20u);
    rc_wr32((sp + 0x18u), r2);
    r0 = 0x4438u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x440Cu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x440Cu;
    r0 = (r0) + ((slide + 0x0164E0u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r10 = r3;
    r3 = 0x4480u;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r5 = 0x43F2u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    rc_wr32((sp + 0x10u), r0);
    r0 = 0x440Eu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x016504u));
    r0 = (r0) + ((slide + 0x016506u));
    r3 = (r3) + ((slide + 0x016508u));
    r5 = (r5) + ((slide + 0x01650Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r2) + ((slide + 0x016510u));
    rc_wr32((sp + 0x14u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((sp + 0x1Cu), r0);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r0);
    r5 = 0x4690u;
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r2)); r4 = _v; }
    r5 = (r5) + ((slide + 0x01652Cu));
    goto L_016534;
L_01652C:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r10 = (r10) ^ (0x1u);
    rc_wr32((sp + 0x1Cu), r0);
L_016534:;
    cpsr = rc_set_nz(cpsr, (r10) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_016576;
    r0 = 0x9u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x016545u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 81u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x01654Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r5;
    r5 = r0;
    r0 = 0x4666u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01655Eu));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x016565u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    r2 = r0;
    r0 = r5;
    r5 = r6;
    lr = slide + 0x016571u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    goto L_0165B2;
L_016576:;
    { uint32_t _v = rc_rd32((r5)); r11 = _v; }
    r0 = 0x4638u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r0 = (r0) + ((slide + 0x016588u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x01658Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = 0x4628u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r0 = (r0) + ((slide + 0x01659Cu));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x0165A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r2 = r0;
    r0 = r8;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x0165AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = r11;
L_0165B2:;
    r1 = r4;
    lr = slide + 0x0165B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_0165C4;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_01652C;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    goto L_0165DC;
L_0165C4:;
    r1 = 0x434Cu;
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r2 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    r1 = (r1) + ((slide + 0x0165D4u));
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r4 = _v; }
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0165DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0165DC:;
    r0 = r4;
    sp = (sp) + (0x20u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0165E8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r1 = 0x4632u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x41B8u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x016602u));
    r2 = (r2) + ((slide + 0x016604u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x016611u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x437Au;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01661Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x016625u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_01662A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x45F0u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = 0x417Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x016644u));
    r2 = (r2) + ((slide + 0x016646u));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x016653u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016656(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r0 = 0x432Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x4572u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x016670u));
    r2 = (r2) + ((slide + 0x016672u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x016679u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r5 = r0;
    r0 = 0x4312u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    r0 = (r0) + ((slide + 0x01668Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x016695u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x41DAu;
    r2 = r4;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x0166A2u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x0166A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4612u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x4610u;
    r0 = (r0) + ((slide + 0x0166BAu));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0166C0u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x4600u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0166D4u));
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x45F2u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0166E6u));
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x45E4u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0166F8u));
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x45D6u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01670Au));
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r2);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    rc_wr32((r4 + r0), r2);
    r0 = (r0) + (r4);
    rc_wr32((r0 + 0x4u), r2);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016718(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r4 = (sp) - (0x10u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r4 = r0;
    r0 = 0x4266u;
    r5 = r3;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x01673Eu));
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    r0 = r5;
    r1 = r8;
    lr = slide + 0x016749u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x4578u;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r1;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    ctx->vfp.u64[9] = rc_rd64(((slide + 0x016758u) + 0x100u));
    r2 = (r2) + ((slide + 0x01675Cu));
    ctx->vfp.u64[8] = rc_rd64(((slide + 0x01675Cu) + 0xF4u));
    ctx->vfp.d[16] = (ctx->vfp.d[16] * ctx->vfp.d[9]);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r4, r2, 0u);
    ctx->vfp.u64[17] = rc_rd64((r0));
    r1 = 0x422Eu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    ctx->vfp.d[17] = (ctx->vfp.d[17] * ctx->vfp.d[8]);
    r1 = (r1) + ((slide + 0x01677Au));
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    r1 = r10;
    ctx->vfp.d[16] = (ctx->vfp.d[16] + ctx->vfp.d[17]);
    rc_wr64((r0), ctx->vfp.u64[16]);
    r0 = r5;
    lr = slide + 0x01678Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x4534u;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r1;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x01679Cu));
    ctx->vfp.d[16] = (ctx->vfp.d[16] * ctx->vfp.d[9]);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r4, r2, 0u);
    ctx->vfp.u64[17] = rc_rd64((r0));
    r1 = 0x41F6u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    ctx->vfp.d[17] = (ctx->vfp.d[17] * ctx->vfp.d[8]);
    r1 = (r1) + ((slide + 0x0167B6u));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = r6;
    ctx->vfp.d[16] = (ctx->vfp.d[16] + ctx->vfp.d[17]);
    rc_wr64((r0), ctx->vfp.u64[16]);
    r0 = r5;
    lr = slide + 0x0167C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x44F4u;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r1;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = r8;
    r2 = (r2) + ((slide + 0x0167D8u));
    ctx->vfp.d[16] = (ctx->vfp.d[16] * ctx->vfp.d[9]);
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r4, r2, 0u);
    ctx->vfp.u64[17] = rc_rd64((r0));
    ctx->vfp.d[17] = (ctx->vfp.d[17] * ctx->vfp.d[8]);
    ctx->vfp.d[16] = (ctx->vfp.d[16] + ctx->vfp.d[17]);
    rc_wr64((r0), ctx->vfp.u64[16]);
    r0 = r5;
    lr = slide + 0x0167F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x44E0u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x016800u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r4 + r2), r0);
    r0 = rc_add_f(&cpsr, r4, r2, 0u);
    rc_wr32((r0 + 0x4u), r1);
    r0 = r5;
    r1 = r10;
    lr = slide + 0x01680Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x44C2u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x01681Au));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r4 + r2), r0);
    r0 = rc_add_f(&cpsr, r4, r2, 0u);
    rc_wr32((r0 + 0x4u), r1);
    r0 = r5;
    r1 = r6;
    lr = slide + 0x016829u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x44A4u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x016834u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((r4 + r2), r0);
    r0 = rc_add_f(&cpsr, r4, r2, 0u);
    r4 = sp;
    rc_wr32((r0 + 0x4u), r1);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x14u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    { uint32_t _a = r4; r0 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r3 = rc_rd32(_a + 8u); r6 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); r4 = _a + 20u; }
    { uint32_t _a = r4; r2 = rc_rd32(_a + 0u); r3 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r4 = _a + 16u; }
    { uint32_t _a = r4; r2 = rc_rd32(_a + 0u); r3 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r4 = _a + 16u; }
    r7 = rc_sub_f(&cpsr, r7, 0xECu, 0u);
    { uint32_t _v = rc_rd32((sp + 0x268u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x264u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x264u)); r1 = _v; }
    r7 = rc_sub_f(&cpsr, r7, 0xB9u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_016860(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r0 = 0x3F50u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r5 = 0x4302u;
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x016878u));
    r5 = (r5) + ((slide + 0x01687Au));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = r4;
    lr = slide + 0x016883u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x400Eu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x01688Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x016893u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r1 = r4;
    lr = slide + 0x01689Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x410Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0168A6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0168AE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x4426u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0168BAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    ctx->vfp.u64[16] = rc_rd64((r0));
    r0 = ctx->vfp.u[32]; r1 = ctx->vfp.u[33];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0168C6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x440Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0168D2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    ctx->vfp.u64[16] = rc_rd64((r0));
    r0 = ctx->vfp.u[32]; r1 = ctx->vfp.u[33];
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}
