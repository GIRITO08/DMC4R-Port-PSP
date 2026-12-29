#include "recomp_helpers.h"
#include "recomp_decls.h"
#include <math.h>

void fn_0085A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x2662u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x2200u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0085BAu));
    r2 = (r2) + ((slide + 0x0085BCu));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x0085C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_0085DA;
    r1 = 0x2674u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0085D8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
L_0085DA:;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0085DE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x21CCu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x0085F4u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0085FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x260Eu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x21B4u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00860Eu));
    r1 = (r1) + ((slide + 0x008610u));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x00861Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008620(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r0 = 0xFFC8u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x008630u));
    lr = slide + 0x008633u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 80u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x2180u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x2532u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008648u));
    r2 = (r2) + ((slide + 0x00864Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x008651u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2170u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00865Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008661u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x215Eu;
    r3 = 0x40u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0xFF90u;
    r1 = (r1) + ((slide + 0x008672u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x008678u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00867Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r4 = 0x1u; }
    r0 = (r4) & (r1);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008698(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x50u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r11 = r0;
    r0 = 0x2114u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r8 = _v; }
    r0 = (r0) + ((slide + 0x0086C0u));
    r10 = r3;
    r4 = r2;
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = r11;
    ctx->vfp.u[16] = r10; ctx->vfp.u[17] = r8;
    r1 = r5;
    lr = slide + 0x0086D1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r2 = _v; }
    if (r0 == 0u) goto L_00874C;
    r0 = r11;
    r1 = r5;
    lr = slide + 0x0086DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x210Au;
    r2 = r4;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0086EAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0086EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0087A8;
    r0 = 0x20F8u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008700u));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    r0 = r6;
    r1 = r4;
    lr = slide + 0x008709u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u64[16] = rc_rd64(((slide + 0x00870Cu) + 0x184u));
    ctx->vfp.u[34] = r0; ctx->vfp.u[35] = r1;
    ctx->fpscr = rc_fcmp64(ctx->vfp.d[17], ctx->vfp.d[16]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 10u)) goto L_00887E;
    r0 = r6;
    r1 = r4;
    lr = slide + 0x008725u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r1;
    ctx->fpscr = rc_fcmp64(ctx->vfp.d[16], ctx->vfp.d[8]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 10u)) goto L_00887E;
    r0 = 0x20B8u;
    r2 = r10;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r3 = r8;
    r0 = (r0) + ((slide + 0x008744u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x00874Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_008832;
L_00874C:;
    r0 = 0x2404u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0xFB5Au;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r12 = 0x111u;
    r12 = (r12 & 0xFFFFu) | 0x00000000u;
    r3 = 0xFD54u;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r9 = 0x2072u;
    r1 = (r1) + ((slide + 0x008776u));
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00877Cu));
    r9 = (r9) + ((slide + 0x00877Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r6 = 0xC2000000u;
    rc_wr32((sp + 0x20u), r1);
    r12 = (r12) + ((slide + 0x008788u));
    rc_wr32((sp + 0x24u), r6);
    r3 = (r3) + ((slide + 0x00878Cu));
    rc_wr32((sp + 0x28u), r5);
    rc_wr32((sp + 0x2Cu), r12);
    rc_wr32((sp + 0x30u), r3);
    rc_wr32((sp + 0x34u), r11);
    rc_wr32((sp + 0x44u), r4);
    rc_wr64((sp + 0x38u), ctx->vfp.u64[8]);
    rc_wr32((sp + 0x48u), r2);
    r2 = (sp) + (0x20u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    goto L_00887A;
L_0087A8:;
    r0 = 0x2044u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x23C2u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0087BCu));
    r2 = (r2) + ((slide + 0x0087BEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0087C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2032u;
    r2 = r4;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0087D2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0087D7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2026u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0087E2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0087E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0x2006u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = r10;
    r0 = (r0) + ((slide + 0x0087F6u));
    r3 = r8;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x0087FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = r5;
    lr = slide + 0x008807u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x1FD0u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008814u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x00881Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = r0;
    r0 = 0x1FBEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = r6;
    r0 = (r0) + ((slide + 0x00882Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x008831u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r6 == 0u) goto L_00887E;
L_008832:;
    r0 = 0xFA86u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x1D7u;
    r1 = (r1 & 0xFFFFu) | 0x00000000u;
    r2 = 0xFC98u;
    r0 = (r0) + ((slide + 0x00884Au));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r3 = 0x1FAAu;
    r1 = (r1) + ((slide + 0x008854u));
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xC2000000u;
    r3 = (r3) + ((slide + 0x008862u));
    rc_wr32((sp + 0x8u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r2) + ((slide + 0x008868u));
    rc_wr32((sp + 0xCu), r0);
    rc_wr32((sp + 0x10u), r1);
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((sp + 0x14u), r2);
    r2 = (sp) + (0x4u);
    rc_wr32((sp + 0x18u), r11);
    rc_wr32((sp + 0x1Cu), r0);
    r0 = r6;
L_00887A:;
    lr = slide + 0x00887Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00887E:;
    r4 = (r7) - (0x20u);
    sp = r4;
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1) ^ (r3); cpsr = rc_set_nz(cpsr, r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008898(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x80u);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r3 = 0xFA1Cu;
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r3 = (r3) + ((slide + 0x0088B8u));
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    rc_wr32((sp + 0x7Cu), r3);
    if (rc_cond(cpsr, 1u)) goto L_0089D6;
    rc_wr32((sp + 0xCu), r0);
    r0 = 0x22AEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1F00u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0088D6u));
    r2 = (r2) + ((slide + 0x0088D8u));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    r0 = r1;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r1 = r2;
    lr = slide + 0x0088E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x1EECu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0088F0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0088F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = (sp) + (0x18u);
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r5 = r0;
    r0 = 0x1ED0u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = r2;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r1 = _a + 16u; }
    r0 = (r0) + ((slide + 0x008910u));
    r3 = (sp) + (0x3Cu);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r5;
    rc_wr32((sp + 0x10u), r1);
    lr = slide + 0x008923u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    if (r6 == 0u) goto L_008990;
    r0 = 0x1EAAu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1EA8u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r2 = _v; }
    r1 = (r1) + ((slide + 0x00893Cu));
    r0 = (r0) + ((slide + 0x00893Eu));
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    { uint32_t _v = rc_rd32((r2)); r10 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
L_008946:;
    r11 = 0x0u;
L_00894A:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r10, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = r5; }
    if (rc_cond(cpsr, 1u)) { lr = slide + 0x008959u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 108u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r1 = r4;
    { uint32_t _v = rc_rd32((r0 + ((r11) << 2u))); r8 = _v; }
    r0 = r8;
    lr = slide + 0x008967u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r3 = r0;
    r0 = r5;
    r2 = r8;
    lr = slide + 0x008973u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, r6, 0u);
    if (rc_cond(cpsr, 3u)) goto L_00894A;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r0 = 0x10u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (sp) + (0x18u);
    r3 = (sp) + (0x3Cu);
    rc_wr32((sp), r0);
    r0 = r5;
    lr = slide + 0x00898Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_008946;
L_008990:;
    r1 = 0x1E20u;
    r2 = r5;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r4 = _v; }
    r1 = (r1) + ((slide + 0x0089A0u));
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0089A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u64[16] = rc_rd64((r4 + 0x18u));
    r0 = 0x1E30u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + 0x24u)); r2 = _v; }
    r3 = ctx->vfp.u[32]; r6 = ctx->vfp.u[33];
    r0 = (r0) + ((slide + 0x0089BCu));
    { uint32_t _v = rc_rd32((r4 + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r6);
    lr = slide + 0x0089C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = 0xF900u;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r3 = (r3) + ((slide + 0x0089D4u));
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
L_0089D6:;
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x0089EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0089EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r1;
    r5 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r1 = _v; }
    r0 = (r5) + (0x14u);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x008A01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 133u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x24u)); r1 = _v; }
    r0 = (r5) + (0x24u);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815E0(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008A10(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r0 = _v; }
    lr = slide + 0x008A1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 134u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x24u)); r0 = _v; }
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815EC(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008A2A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x2216u;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r3 = _v; }
    r2 = (r2) + ((slide + 0x008A3Au));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    r2 = (r2) + (r3);
    if (rc_cond(cpsr, 0u)) goto L_008A44;
    { uint32_t _v = rc_rd32((r2 + 0xCu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r0 = _v; }
    { uint32_t _t = r1; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, _t); return; }
L_008A44:;
    { uint32_t _v = rc_rd32((r2 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x18u)); r0 = _v; }
    { uint32_t _t = r1; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, _t); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008A4A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x14u, 0u);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815E0(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008A54(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815EC(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008A5C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x1Cu);
    r4 = r0;
    r0 = 0x1D8Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r6 = r2;
    r2 = 0x210Au;
    r0 = (r0) + ((slide + 0x008A76u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r5 = r3;
    r2 = (r2) + ((slide + 0x008A7Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x008A85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1D7Eu;
    r2 = r6;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008A92u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008A97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1D66u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008AA2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008AA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0x1D5Eu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r3 = (uint32_t)((int32_t)(r5) >> 31u); cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x008AB6u));
    r2 = r5;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x008ABFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF7F8u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r5 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0x2Bu;
    r1 = (r1 & 0xFFFFu) | 0x00000000u;
    r2 = 0xFA2Au;
    r0 = (r0) + ((slide + 0x008AD8u));
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r3 = 0x1D28u;
    r1 = (r1) + ((slide + 0x008AE2u));
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp), r0);
    r0 = 0xC2000000u;
    r3 = (r3) + ((slide + 0x008AF0u));
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r2) + ((slide + 0x008AF6u));
    rc_wr32((sp + 0x8u), r0);
    r0 = r6;
    rc_wr32((sp + 0xCu), r1);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((sp + 0x10u), r2);
    r2 = sp;
    rc_wr32((sp + 0x14u), r4);
    rc_wr32((sp + 0x18u), r5);
    lr = slide + 0x008B09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x1Cu);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008B0C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    if (r1 == 0u) goto L_008B3C;
    r0 = 0xB5D1u;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r0 = (r0) + ((slide + 0x008B20u));
    lr = slide + 0x008B23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 168u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2120u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r2 = _v; }
    r1 = (r1) + ((slide + 0x008B30u));
    { uint32_t _v = rc_rd32((r4 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r1 = (r1) + (r2);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r1 = _v; }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { uint32_t _t = r1; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, _t); return; }
L_008B3C:;
    r0 = 0xB5AFu;
    r0 = (r0 & 0xFFFFu) | 0x00070000u;
    r0 = (r0) + ((slide + 0x008B48u));
    lr = slide + 0x008B4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 168u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x20F8u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r2 = _v; }
    r1 = (r1) + ((slide + 0x008B58u));
    { uint32_t _v = rc_rd32((r4 + 0x18u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + r1)); r1 = _v; }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { uint32_t _t = r1; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, _t); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008B62(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r1 + 0x14u)); r1 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x14u, 0u);
    r2 = 0x3u; cpsr = rc_set_nz(cpsr, r2);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815E0(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008B6C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0x14u)); r0 = _v; }
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815EC(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008B74(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x20D0u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008B80u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + (r1);
    rc_wr32((r0 + ((r3) << 2u)), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008B88(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x20B6u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x008B96u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0815F8(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008B9A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r3 = 0x20A6u;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r3 = (r3) + ((slide + 0x008BA6u));
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081604(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008BAA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r0;
    r0 = 0x1C3Cu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1FC6u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008BC4u));
    r2 = (r2) + ((slide + 0x008BC6u));
    r4 = r1;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x008BCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1BE2u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008BDAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008BDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = 0xFA2Au;
    r6 = r0;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r0 = r5;
    r3 = (r3) + ((slide + 0x008BEEu));
    r1 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x008BF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 82u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0x1C1Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008C02u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r6;
    lr = slide + 0x008C09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008C0C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    sp = (sp) - (0x1Cu);
    r4 = sp;
    r4 &= 0xFFFFFFF8u;
    sp = r4;
    r10 = r0;
    r0 = 0x1BECu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1F5Au;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008C34u));
    r2 = (r2) + ((slide + 0x008C36u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x008C3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    if (r1 == 0u) goto L_008C54;
    r0 = 0x1BD8u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008C4Cu));
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = (sp) + (0x8u);
    lr = slide + 0x008C53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_008C5E;
L_008C54:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r0 = (sp) + (0x8u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
L_008C5E:;
    r0 = 0x1B8Eu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1F20u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008C72u));
    r1 = (r1) + ((slide + 0x008C74u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x008C7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1B9Eu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r3 = _v; }
    r1 = (r1) + ((slide + 0x008C8Au));
    { uint32_t _v = rc_rd32((sp + 0x10u)); r2 = _v; }
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x008C99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1FB0u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008CA4u));
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = 0x1B7Cu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008CB0u));
    rc_wr32((r10 + r6), r0);
    r0 = r10;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008CBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = 0x1ECEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = r5;
    r0 = (r0) + ((slide + 0x008CCAu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    lr = slide + 0x008CCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1AE2u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008CDAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008CDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x1B44u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008CECu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r8;
    lr = slide + 0x008CF3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1F56u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1B2Cu;
    r0 = (r0) + ((slide + 0x008D02u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008D08u));
    { uint32_t _v = rc_rd32((r10 + r6)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10 + r4)); r0 = _v; }
    lr = slide + 0x008D17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x1B14u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008D24u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x008D2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1B02u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r10 + r6)); r2 = _v; }
    r1 = (r1) + ((slide + 0x008D3Au));
    { uint32_t _v = rc_rd32((r10 + r4)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008D43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1AEEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r10 + r6)); r0 = _v; }
    r1 = (r1) + ((slide + 0x008D52u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008D57u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (r7) - (0x14u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008D62(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1EE6u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1ACCu;
    r1 = (r1) + ((slide + 0x008D72u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x008D78u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008D80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1EC8u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1AB2u;
    r1 = (r1) + ((slide + 0x008D90u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x008D96u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008D9E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1EAAu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1A94u;
    r1 = (r1) + ((slide + 0x008DAEu));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x008DB4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008DBC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1E8Cu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1A72u;
    r1 = (r1) + ((slide + 0x008DCCu));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x008DD2u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008DDA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008DDC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008DDE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1E6Au;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1A58u;
    r1 = (r1) + ((slide + 0x008DEEu));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x008DF4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008DFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x1E44u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1A02u;
    r0 = (r0) + ((slide + 0x008E14u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008E1Au));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x008E25u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1E22u;
    r1 = r5;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008E32u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x008E39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1DD4u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1976u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008E4Cu));
    r1 = (r1) + ((slide + 0x008E4Eu));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x008E5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008E5E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1DEAu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008E6Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008E6E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r3 = 0x1DDAu;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r3 = (r3) + ((slide + 0x008E7Au));
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_08161C(ctx); return; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_008E80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x54u);
    r4 = r0;
    r0 = 0x1D84u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x19AEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008EA0u));
    r1 = (r1) + ((slide + 0x008EA2u));
    rc_wr32((sp + 0x3Cu), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x40u), r0);
    r0 = (sp) + (0x3Cu);
    lr = slide + 0x008EAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF422u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x008EBAu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x10u), r0);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = (sp) + (0x2Cu);
    lr = slide + 0x008EC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1D86u;
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1D84u;
    r0 = (r0) + ((slide + 0x008ED6u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008EDCu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r0), r2);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    r1 = 0x1966u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008EEEu));
    rc_wr8((r4 + r0), r2);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r2 = _v; }
    r3 = 0x1C9Cu;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((sp + 0x34u), r2);
    r3 = (r3) + ((slide + 0x008F00u));
    rc_wr32((sp + 0x38u), r0);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    lr = slide + 0x008F09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1942u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008F16u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008F1Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x18D2u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1C70u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008F2Eu));
    r2 = (r2) + ((slide + 0x008F30u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x008F37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x18E4u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r2 = _v; }
    r1 = (r1) + ((slide + 0x008F44u));
    { uint32_t _v = rc_rd32((sp + 0x30u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r6 = _v; }
    rc_wr32((sp + 0x4u), r5);
    rc_wr32((sp), r6);
    lr = slide + 0x008F53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1D04u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008F60u));
    { uint32_t _v = rc_rd32((r1)); r11 = _v; }
    r1 = 0x18EEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008F6Eu));
    rc_wr32((r4 + r11), r0);
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    r1 = r10;
    lr = slide + 0x008F7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x18D8u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008F88u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    lr = slide + 0x008F91u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x18C6u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008F9Eu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x008FA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x18B0u;
    r2 = 0x3F800000u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008FB8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    lr = slide + 0x008FC1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x189Eu;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008FCEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    lr = slide + 0x008FD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1852u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x008FE2u));
    { uint32_t _v = rc_rd32((r0)); r8 = _v; }
    r0 = r4;
    r1 = r8;
    lr = slide + 0x008FEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1876u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x008FFAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x008FFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r8;
    lr = slide + 0x009007u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r10;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00900Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r8;
    lr = slide + 0x009017u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r5;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00901Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x009025u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009A18(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1C38u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009030u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((r4 + r6), r0);
    lr = slide + 0x00903Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009DCA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r5 = _v; }
    ctx->vfp.f[2]=(float)1.0; ctx->vfp.f[3]=(float)1.0;
    ctx->vfp.u[0] = rc_rd32((r5 + 0x74u));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], ctx->vfp.s[2]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_009068;
    r2 = ctx->vfp.u[0];
    r1 = 0x1812u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    r1 = (r1) + ((slide + 0x009062u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x009067u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r5 = _v; }
L_009068:;
    r0 = (sp) + (0x44u);
    r1 = r5;
    lr = slide + 0x009071u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5 + 0x60u)); r0 = _v; }
    ctx->vfp.u[0] = rc_rd32((sp + 0x4Cu));
    ctx->vfp.u[4] = rc_rd32((r5 + 0x74u));
    ctx->vfp.u[6] = r0;
    { uint32_t _v = rc_rd32((r5 + 0x5Cu)); r0 = _v; }
    ctx->vfp.u[2] = rc_rd32((sp + 0x50u));
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[0] = (ctx->vfp.f[4] * ctx->vfp.f[0]); ctx->vfp.f[1] = (ctx->vfp.f[5] * ctx->vfp.f[1]);
    ctx->vfp.u[8] = r0;
    r0 = (sp) + (0x14u);
    ctx->vfp.f[8] = (float)(int32_t)ctx->vfp.u[8]; ctx->vfp.f[9] = (float)(int32_t)ctx->vfp.u[9];
    ctx->vfp.f[2] = (ctx->vfp.f[2] * ctx->vfp.f[4]); ctx->vfp.f[3] = (ctx->vfp.f[3] * ctx->vfp.f[5]);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[6]);
    ctx->vfp.s[2] = (ctx->vfp.s[2] / ctx->vfp.s[8]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 12u)) { ctx->vfp.u[2] = ctx->vfp.u[0]; }
    { uint32_t _v = rc_rd32((r4 + r11)); r10 = _v; }
    r1 = ctx->vfp.u[2];
    r2 = r1;
    lr = slide + 0x0090BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 0u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x17ACu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r2 = _v; }
    r1 = (r1) + ((slide + 0x0090CCu));
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x28u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r5 = _v; }
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r0);
    r0 = r10;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r9 = _v; }
    rc_wr32((sp), r9);
    lr = slide + 0x0090E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1782u;
    r2 = r4;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    r1 = (r1) + ((slide + 0x0090FAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0090FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u64[16] = rc_rd64(((slide + 0x009100u) + 0x88u));
    r1 = 0x176Au;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    r2 = ctx->vfp.u[32]; r3 = ctx->vfp.u[33];
    r1 = (r1) + ((slide + 0x009116u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00911Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1756u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1A74u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00912Eu));
    r2 = (r2) + ((slide + 0x009130u));
    { uint32_t _v = rc_rd32((r4 + r11)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00913Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r0;
    r0 = 0x1740u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009148u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x00914Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = r8;
    lr = slide + 0x009157u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x16D2u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r11)); r2 = _v; }
    r1 = (r1) + ((slide + 0x009166u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00916Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1712u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r11)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00917Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00917Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x54u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r4 = 0x92u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr32((sp + 0x124u), r2);
    { uint32_t _v = rc_rd32(((slide + 0x009190u) + 0x90u)); r1 = _v; }
    r7 = rc_sub_f(&cpsr, r7, 0xA2u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009190(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x1AC6u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0091A2u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    if (r0 == 0u) goto L_0091F4;
    r0 = 0x1AAEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x16D4u;
    r0 = (r0) + ((slide + 0x0091B6u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0091BCu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    lr = slide + 0x0091C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0091F4;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x2E38u;
    { uint32_t _v = rc_rd8((r0 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_0091F6;
    lr = slide + 0x0091DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A768(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x7Bu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_00925C;
    r1 = 0x1698u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = (r1) + ((slide + 0x0091F4u));
    goto L_009256;
L_0091F4:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_0091F6:;
    r0 = 0x164Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1990u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00920Au));
    r2 = (r2) + ((slide + 0x00920Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x009213u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1A3Au;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1670u;
    r1 = (r1) + ((slide + 0x009222u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x009228u));
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    lr = slide + 0x009231u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1584u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1936u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009244u));
    r2 = (r2) + ((slide + 0x009246u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00924Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1644u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009258u));
L_009256:;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00925Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00925C:;
    r1 = 0x1628u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00926Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009274(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r4 = r0;
    r0 = 0x19DEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00928Au));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    if (r0 == 0u) goto L_009300;
    r0 = 0x19C6u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x15ECu;
    r0 = (r0) + ((slide + 0x00929Eu));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0092A4u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    lr = slide + 0x0092ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_009300;
    r1 = 0x15D4u;
    r3 = 0x2E38u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r5)); r2 = _v; }
    r1 = (r1) + ((slide + 0x0092C0u));
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2 + r3)); r8 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x0092CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r8) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_009300;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x0092DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A992(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x7Bu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_009300;
    r1 = 0x15ACu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = (r1) + ((slide + 0x0092F4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
L_009300:;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009306(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x195Au;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009312u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009316(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    r0 = 0x1940u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009328u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    if (r0 == 0u) goto L_00937A;
    r0 = 0x1926u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1550u;
    r0 = (r0) + ((slide + 0x00933Eu));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009344u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    lr = slide + 0x00934Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x009355u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A992(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x7Bu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_009372;
    r1 = 0x1532u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00936Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x009373u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_009372:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009ADC(ctx); return; }
L_00937A:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00937C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x18D8u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009388u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + r1)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r2, 0x3u, 0u);
    if (r3 == 0u) goto L_0093B4;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0093A0;
    r1 = 0x18D2u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00939Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
L_0093A0:;
    r1 = 0x18B0u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0093ACu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_0093D8;
    goto L_0093D4;
L_0093B4:;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_0093D8;
    r1 = 0x1894u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x18A2u;
    r1 = (r1) + ((slide + 0x0093C8u));
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r3 = (r3) + ((slide + 0x0093CEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
L_0093D4:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_0093D8:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0093DC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1874u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0093E8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0093EC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1878u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0093F8u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0093FC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r2 == 0u) goto L_00941C;
    r1 = 0x184Eu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x184Cu;
    r1 = (r1) + ((slide + 0x00940Eu));
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r3 = (r3) + ((slide + 0x009414u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((r0 + r1), r2);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r3)); r1 = _v; }
    goto L_00942A;
L_00941C:;
    r1 = 0x1836u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00942Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
L_00942A:;
    rc_wr8((r0 + r1), r2);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00942E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r1 = 0x17DCu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x145Au;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009448u));
    r2 = (r2) + ((slide + 0x00944Au));
    rc_wr32((sp), r0);
    { uint32_t _v = rc_rd32((r1)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x009457u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00945A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r4 = r0;
    lr = slide + 0x009467u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009ADC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x17EEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x13A0u;
    r0 = (r0) + ((slide + 0x009476u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00947Cu));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    lr = slide + 0x009485u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x178Cu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x132Au;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009498u));
    r1 = (r1) + ((slide + 0x00949Au));
    rc_wr32((sp), r4);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = sp;
    lr = slide + 0x0094A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 117u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0094AA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x1336u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x16C0u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0094CAu));
    r2 = (r2) + ((slide + 0x0094CCu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0094D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x12DEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0094DEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0094E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = r0;
    r0 = 0x1770u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1396u;
    r0 = (r0) + ((slide + 0x0094F4u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0094FAu));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    lr = slide + 0x009503u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_009514;
    r0 = 0x1756u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009512u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    goto L_00952A;
L_009514:;
    lr = slide + 0x009519u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009EAC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1744u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009524u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    lr = slide + 0x00952Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A9A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00952A:;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x2E38u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x108u));
    if (rc_cond(cpsr, 0u)) goto L_0095CE;
    r0 = (r0) & (0x10u); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 1u)) goto L_0095CE;
    r1 = 0x1354u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00954Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x009551u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r1 = _v; }
    r5 = 0x2E38u;
    { uint32_t _v = rc_rd32((r1 + r5)); r2 = _v; }
    r0 = (r2) | (0x10u);
    rc_wr32((r1 + r5), r0);
    cpsr = rc_set_nz(cpsr, (r2) & (0x8u));
    if (rc_cond(cpsr, 0u)) goto L_009598;
    r0 = 0x1332u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x132Cu;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00957Au));
    r2 = (r2) + ((slide + 0x00957Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x9999u;
    r0 = (r0 & 0xFFFFu) | 0x3FC90000u;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xA0000000u;
    rc_wr32((sp), r0);
    r0 = r4;
    lr = slide + 0x009595u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r5)); r0 = _v; }
L_009598:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x100u));
    if (rc_cond(cpsr, 0u)) goto L_0095CE;
    r0 = 0x12F8u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x12FAu;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0095B4u));
    r2 = (r2) + ((slide + 0x0095B6u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x9999u;
    r0 = (r0 & 0xFFFFu) | 0x3FC90000u;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((sp + 0x4u), r0);
    r0 = 0xA0000000u;
    rc_wr32((sp), r0);
    r0 = r4;
    lr = slide + 0x0095CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0095CE:;
    r0 = 0x1242u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0095DAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r8;
    sp = (sp) + (0x8u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0095EA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x166Eu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0095F6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0095FA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r0;
    r0 = 0x165Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00960Eu));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x11E4u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00961Cu));
    { uint32_t _v = rc_rd32((r0 + 0x78u)); r2 = _v; }
    r3 = 0x157Eu;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = (r3) + ((slide + 0x00962Au));
    r2 = (r2) | (0x11000000u);
    rc_wr32((r0 + 0x78u), r2);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    lr = slide + 0x009635u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x117Cu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009640u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x009645u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_0096F2;
    r0 = 0x125Cu;
    r2 = r4;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009658u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x00965Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x124Cu;
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00966Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x009673u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x123Au;
    r2 = r5;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x009682u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r4;
    lr = slide + 0x00968Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x11B4u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x14FAu;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0096A0u));
    r2 = (r2) + ((slide + 0x0096A2u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0096A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x15A4u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x11DAu;
    r1 = (r1) + ((slide + 0x0096B8u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x0096BEu));
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    lr = slide + 0x0096C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x10EEu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x14A0u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0096DAu));
    r2 = (r2) + ((slide + 0x0096DCu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0096E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x11AEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0096EEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0096F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_0096F2:;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x2E38u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x10u);
    rc_wr32((r0 + r1), r2);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009704(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x4u);
    r4 = r0;
    r0 = 0x1550u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009718u));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x10DAu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009726u));
    { uint32_t _v = rc_rd32((r0 + 0x78u)); r2 = _v; }
    r3 = 0x1478u;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = (r3) + ((slide + 0x009734u));
    r2 = (r2) | (0x11000000u);
    rc_wr32((r0 + 0x78u), r2);
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    lr = slide + 0x00973Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1072u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00974Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00974Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x10AEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x00975Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00975Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r0;
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00983A;
    r0 = 0x114Eu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r4 + r6)); r2 = _v; }
    r0 = (r0) + ((slide + 0x009772u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x2E48u;
    { uint32_t _v = rc_rd32((r2 + r0)); r2 = _v; }
    r0 = r5;
    lr = slide + 0x00977Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1138u;
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00978Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x009793u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1128u;
    r2 = r4;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0097A0u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x0097A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1104u;
    r2 = 0x6u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0097B4u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x0097BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x10F2u;
    r2 = r5;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0) + ((slide + 0x0097CAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r4;
    lr = slide + 0x0097D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x106Cu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x13B2u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0097E8u));
    r2 = (r2) + ((slide + 0x0097EAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0097F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x145Cu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1092u;
    r1 = (r1) + ((slide + 0x009800u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x009806u));
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r3)); r2 = _v; }
    lr = slide + 0x00980Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFA6u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1358u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009822u));
    r2 = (r2) + ((slide + 0x009824u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00982Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1066u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009836u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00983Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00983A:;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x2E38u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) | (0x10u);
    rc_wr32((r0 + r1), r2);
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00984C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r4 = r0;
    r0 = 0x1406u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x3098u;
    r0 = (r0) + ((slide + 0x009862u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    lr = slide + 0x00986Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C7B8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x78u)); r1 = _v; }
    r1 = (r1) & ~(0x11000000u);
    rc_wr32((r0 + 0x78u), r1);
    r1 = 0x2E38u;
    { uint32_t _v = rc_rd32((r0 + r1)); r2 = _v; }
    r2 = (r2) & ~(0x138u);
    rc_wr32((r0 + r1), r2);
    r1 = 0x309Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00988Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B488(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x13C6u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0xFE8u;
    r0 = (r0) + ((slide + 0x00989Eu));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0098A4u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0098B0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r0 = 0x1008u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r4 = r2;
    r0 = (r0) + ((slide + 0x0098C4u));
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x0098CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFECu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0098DCu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x0098E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFE2u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0098EEu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_0098F8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r5 = r0;
    r0 = 0xFC0u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r4 = r2;
    r0 = (r0) + ((slide + 0x00990Cu));
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    lr = slide + 0x009917u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF90u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009924u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x00992Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF9Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009936u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = r5;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081610(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009940(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = rc_sub_f(&cpsr, r2, 0x3u, 0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = 0x1u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00994C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = rc_sub_f(&cpsr, r2, 0x3u, 0u);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r1, 0x2u, 0u);
    if (rc_cond(cpsr, 3u)) { r0 = 0x1u; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009960(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0xEA6u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x1214u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00997Au));
    r2 = (r2) + ((slide + 0x00997Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x009983u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    if (r1 == 0u) goto L_00999A;
    r0 = 0xE92u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009992u));
    { uint32_t _v = rc_rd32((r0)); r2 = _v; }
    r0 = r4;
    lr = slide + 0x009999u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 118u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_0099A2;
L_00999A:;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
L_0099A2:;
    r0 = 0xE9Eu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x11E4u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x0099B6u));
    r2 = (r2) + ((slide + 0x0099B8u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x0099BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xF0Au;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x0099CAu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x0099CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xE8FAu;
    ctx->vfp.u64[16] = rc_rd64(((slide + 0x0099D4u) + 0x3Cu));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x0099DEu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    ctx->vfp.u64[17] = rc_rd64((r1));
    ctx->fpscr = rc_fcmp64(ctx->vfp.d[17], ctx->vfp.d[16]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 11u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = rc_sub_f(&cpsr, r0, 0x3u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_009A0E;
    ctx->vfp.u[0] = rc_rd32((r4 + 0x8u));
    ctx->vfp.u[2] = rc_rd32((r4 + 0xCu));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { rc_wr32((r4 + 0x8u), ctx->vfp.u[2]); }
    if (rc_cond(cpsr, 4u)) { rc_wr32((r4 + 0xCu), ctx->vfp.u[0]); }
L_009A0E:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r5 = (r7) >> 8u; cpsr = rc_set_nz(cpsr, r5);
    r3 = ((slide + 0x009A14u) + 0x35Cu);
    if (rc_cond(cpsr, 0u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; rc_tail_call(ctx, slide + 0x009AF9u); return; }
    r1 = rc_lsl_r((r1), (r2)); cpsr = rc_set_nz(cpsr, r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009A18(ArmCtx *ctx) {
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
    sp = (sp) - (0x40u);
    r4 = r0;
    r0 = 0xE896u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r1 = 0xE894u;
    r0 = (r0) + ((slide + 0x009A46u));
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x009A4Cu));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    { uint32_t _v = rc_rd32(((slide + 0x009A50u) + 0x84u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = (r0) + ((slide + 0x009A54u));
    { uint32_t _v = rc_rd32((r6)); r5 = _v; }
    rc_wr32((sp + 0x24u), r1);
    rc_wr32((sp + 0x28u), r0);
    { uint32_t _v = rc_rd32(((slide + 0x009A5Cu) + 0x7Cu)); r0 = _v; }
    rc_wr32((sp + 0x2Cu), r7);
    r0 = (r0) | (0x1u);
    rc_wr32((sp + 0x34u), sp);
    r0 = (r0) + ((slide + 0x009A68u));
    rc_wr32((sp + 0x30u), r0);
    r0 = (sp) + (0xCu);
    lr = slide + 0x009A6Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 135u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r5 != 0u) goto L_009A94;
    r0 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp + 0x10u), r0);
    r0 = 0x3334u;
    lr = slide + 0x009A81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 131u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r0);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    rc_wr32((sp + 0x10u), r1);
    r1 = r4;
    lr = slide + 0x009A8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009BA0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    rc_wr32((r6), r0);
L_009A94:;
    r0 = (sp) + (0xCu);
    lr = slide + 0x009A9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 137u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (sp) + (0x40u);
    r0 = r6;
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; }
    { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_009ABA;
    /* nop/trap */
L_009ABA:;
    switch (r0) { case 0u: goto L_009AC0; case 1u: goto L_009ABE; default: break; }
L_009ABE:;
    r1 = r0; cpsr = rc_set_nz(cpsr, r1);
L_009AC0:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    lr = slide + 0x009AC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 129u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x10u), r0);
    r0 = r4;
    lr = slide + 0x009AD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 136u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_sub_f(&cpsr, r0, r6, 0u);
    r0 = r1; cpsr = rc_set_nz(cpsr, r0);
    r2 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009ADC(ArmCtx *ctx) {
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
    sp = (sp) - (0x40u);
    r0 = 0xE7D6u;
    { uint32_t _v = rc_rd32(((slide + 0x009B00u) + 0x8Cu)); r2 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x009B06u));
    r2 = (r2) + ((slide + 0x009B08u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r0 = 0xE7CCu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x009B14u));
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x8u), r1);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r4 = _v; }
    rc_wr32((sp + 0x24u), r0);
    { uint32_t _v = rc_rd32(((slide + 0x009B20u) + 0x70u)); r0 = _v; }
    rc_wr32((sp + 0x28u), r2);
    r0 = (r0) | (0x1u);
    rc_wr32((sp + 0x2Cu), r7);
    r0 = (r0) + ((slide + 0x009B2Au));
    rc_wr32((sp + 0x34u), sp);
    rc_wr32((sp + 0x30u), r0);
    r0 = (sp) + (0xCu);
    lr = slide + 0x009B35u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 135u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r4 == 0u) goto L_009B4A;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), r5);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    rc_wr32((sp + 0x10u), r1);
    lr = slide + 0x009B43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009CD0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    lr = slide + 0x009B49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 129u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r5 = _v; }
L_009B4A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
    r0 = (sp) + (0xCu);
    lr = slide + 0x009B55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 137u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (sp) + (0x40u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; }
    { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_009B72;
    /* nop/trap */
L_009B72:;
    switch (r0) { case 0u: goto L_009B78; case 1u: goto L_009B76; default: break; }
L_009B76:;
    r1 = r0; cpsr = rc_set_nz(cpsr, r1);
L_009B78:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    lr = slide + 0x009B81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 129u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x10u), r0);
    r0 = r4;
    lr = slide + 0x009B8Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 136u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, r3, r3, 0u);
    r0 = r1; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009BA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x10u);
    r5 = r1;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x3334u;
    r4 = r0;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    lr = slide + 0x009BBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = sp;
    r1 = r4;
    rc_wr32((r4), r5);
    lr = slide + 0x009BC5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009960(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[0] = rc_rd32((sp + 0x8u));
    r0 = 0xBE8u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r5 = 0x2C78u;
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r8 = 0x1E0u;
    r0 = (r0) + ((slide + 0x009BE0u));
    r1 = ctx->vfp.u[0];
    rc_wr32((r4 + 0x10u), r1);
    r1 = ((slide + 0x009BE8u) + 0xC8u);
    ctx->vfp.u[0] = rc_rd32((sp + 0xCu));
    r2 = 0xF7Eu;
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[0]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[1];
    r2 = (r2) + ((slide + 0x009BFEu));
    r1 = ctx->vfp.u[0];
    rc_wr32((r4 + 0x14u), r1);
    r1 = 0x140u;
    rc_wr32((r4 + 0x78u), r6);
    rc_wr8((r4 + r5), r6);
    r6 = (r4) + (0x5Cu);
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r4 + 0x6Cu), r8);
    rc_wr32((r4 + 0x70u), r1);
    r1 = 0x3F800000u;
    rc_wr32((r4 + 0x74u), r1);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x009C27u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xCA6u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009C32u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x009C37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x8u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_009C70;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = rc_lsl_r((r1), (r0));
    cpsr = rc_set_nz(cpsr, (r2) & (0xCCu));
    if (rc_cond(cpsr, 0u)) goto L_009C6A;
    r2 = rc_add_f(&cpsr, r4, r5, 0u);
    r3 = (r0) & ~(0x1u);
    (void)rc_sub_f(&cpsr, r3, 0x2u, 0u);
    rc_wr8((r2), r1);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r4 + 0x78u)); r1 = _v; } }
    if (rc_cond(cpsr, 0u)) { r1 = (r1) | (0x40000000u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r4 + 0x78u), r1); }
    (void)rc_sub_f(&cpsr, r0, 0x7u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_009C70;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r1 = rc_lsl_r((r1), (r0)); cpsr = rc_set_nz(cpsr, r1);
    cpsr = rc_set_nz(cpsr, (r1) & (0xDCu));
    if (rc_cond(cpsr, 1u)) goto L_009C92;
    goto L_009C70;
L_009C6A:;
    cpsr = rc_set_nz(cpsr, (r2) & (0x110u));
    if (rc_cond(cpsr, 1u)) goto L_009C92;
L_009C70:;
    r1 = ((slide + 0x009C74u) + 0x4Cu);
    { uint32_t _a = r1; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); }
    r1 = 0x2D0u;
    { uint32_t _a = r6; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    rc_wr32((r4 + 0x6Cu), r1);
    r1 = 0x3FC00000u;
    rc_wr32((r4 + 0x70u), r8);
    rc_wr32((r4 + 0x74u), r1);
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r1 = _v; }
    r1 = (r1) | (0x4000000u);
    rc_wr32((r4 + 0x78u), r1);
L_009C92:;
    rc_wr32((r4 + 0x7Cu), r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) | (0x1000000u);
    rc_wr32((r4 + 0x78u), r0);
    r0 = r4;
    lr = slide + 0x009CA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    sp = (sp) + (0x10u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    r0 = (r4) << 7u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) << 5u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r0) << 5u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r4) << 7u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r2) << 11u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r4) << 7u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r4) << 7u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = (r2) << 11u; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009CD0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r1 = 0xB36u;
    r4 = r0;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = 0x2E44u;
    r1 = (r1) + ((slide + 0x009CE6u));
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1)); r5 = _v; }
    r1 = r5;
    lr = slide + 0x009CEFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x009CF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r5 = _v; }
    if (r5 == 0u) goto L_009D10;
    { uint32_t _v = rc_rd32((r5 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_009D04;
    lr = slide + 0x009D05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 128u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_009D04:;
    r0 = r5;
    lr = slide + 0x009D0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 129u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xB0u), r0);
L_009D10:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x1FCu)); r1 = _v; }
    lr = slide + 0x009D1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D044(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1FCu)); r0 = _v; }
    if (r0 == 0u) goto L_009D34;
    lr = slide + 0x009D27u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_009D7E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1FCu)); r0 = _v; }
    lr = slide + 0x009D2Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x1FCu), r0);
L_009D34:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    if (r0 == 0u) goto L_009D4C;
    lr = slide + 0x009D3Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FC4A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    lr = slide + 0x009D47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x80u), r0);
L_009D4C:;
    r0 = r4;
    lr = slide + 0x009D53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B084(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1364u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    if (r0 == 0u) goto L_009D64;
    r5 = rc_add_f(&cpsr, r4, r1, 0u);
    lr = slide + 0x009D61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_009D64:;
    r1 = 0x1DA8u;
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    if (r0 == 0u) goto L_009D76;
    r5 = rc_add_f(&cpsr, r4, r1, 0u);
    lr = slide + 0x009D73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_009D76:;
    lr = slide + 0x009D7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056166(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009D7E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_009DBA;
    { uint32_t _v = rc_rds16((r4 + 0x6u)); r2 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_009DB4;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_009D94:;
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r1 = _v; }
    if (r1 == 0u) goto L_009DAA;
    r0 = r1;
    lr = slide + 0x009DA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    rc_wr32((r0 + ((r6) << 2u)), r5);
    { uint32_t _v = rc_rd16((r4 + 0x6u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
L_009DAA:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r1 = (uint32_t)(int32_t)(int16_t)(r2);
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_009D94;
    if (r0 == 0u) goto L_009DBA;
L_009DB4:;
    lr = slide + 0x009DB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r5);
L_009DBA:;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r0 = _v; }
    if (r0 == 0u) goto L_009DC6;
    lr = slide + 0x009DC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x10u), r0);
L_009DC6:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009DCA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r0 = 0x2CDCu;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x2CC2u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    lr = 0x2C9Cu;
    lr = (lr & 0xFFFFu) | 0x000A0000u;
    r3 = 0x2C9Eu;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r9 = 0x2CA0u;
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    r12 = 0x2C9Au;
    r12 = (r12 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x2CE0u;
    r0 = (r0) + ((slide + 0x009E08u));
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009E0Eu));
    r2 = (r2) + ((slide + 0x009E10u));
    rc_wr32((r0), r4);
    r5 = 0x2D46u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    r5 = (r5 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((r1), r4);
    r1 = (r2) + (0x30u);
    r0 = 0x2DA8u;
    r5 = (r5) + ((slide + 0x009E2Au));
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r2) + (0x20u);
    lr = (lr) + ((slide + 0x009E38u));
    r3 = (r3) + ((slide + 0x009E3Au));
    r9 = (r9) + ((slide + 0x009E3Cu));
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r5) + (0x30u);
    r12 = (r12) + ((slide + 0x009E46u));
    r0 = (r0) + ((slide + 0x009E48u));
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = (r5) + (0x20u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r2 = _a + 16u; }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); r5 = _a + 16u; }
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r2 = 0x200u;
    rc_wr32((lr), r4);
    rc_wr32((r3), r4);
    rc_wr32((r9), r4);
    rc_wr32((r12), r4);
    { uint32_t _a = r5; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    lr = slide + 0x009E7Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2F64u;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x200u;
    r0 = (r0) + ((slide + 0x009E8Cu));
    lr = slide + 0x009E8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2C4Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x2C44u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x009EA2u));
    r1 = (r1) + ((slide + 0x009EA4u));
    rc_wr32((r0), r4);
    rc_wr32((r1), r4);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009EAC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x2C28u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r9 = 0x2C22u;
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009EC0u));
    r9 = (r9) + ((slide + 0x009EC2u));
    { uint32_t _v = rc_rd32((r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 0u)) goto L_009ED6;
L_009ECA:;
    r0 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r1 = (r0) & (0x7Fu);
    (void)rc_sub_f(&cpsr, r1, r2, 0u);
    if (rc_cond(cpsr, 1u)) goto L_009ECA;
    r1 = r2;
L_009ED6:;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r2 = 0x2BE2u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    lr = 0x2BB6u;
    lr = (lr & 0xFFFFu) | 0x000A0000u;
    r0 = 0x2BDCu;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r12 = 0x2BC0u;
    r2 = (r2) + ((slide + 0x009EFAu));
    r12 = (r12 & 0xFFFFu) | 0x000A0000u;
    r4 = 0x2BCEu;
    r0 = (r0) + ((slide + 0x009F04u));
    r4 = (r4 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((r9), r1);
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    r9 = 0x2BC4u;
    r12 = (r12) + ((slide + 0x009F14u));
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    lr = (lr) + ((slide + 0x009F1Au));
    { uint32_t _v = rc_rd32((r0)); r3 = _v; }
    r4 = (r4) + ((slide + 0x009F1Eu));
    rc_wr32((r12), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((lr), r1);
    rc_wr32((r0), r3);
    r9 = (r9) + ((slide + 0x009F2Cu));
    rc_wr32((r2), r3);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r2 = 0x2B96u;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x2C2Cu;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) + ((slide + 0x009F42u));
    r3 = (r3) + ((slide + 0x009F44u));
    rc_wr32((r9 + ((r0) << 2u)), r1);
    { uint32_t _v = rc_rd32((r2)); r1 = _v; }
    rc_wr32((r3 + ((r0) << 2u)), r1);
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r0 = (r0) & (0x1Fu);
    rc_wr32((r4), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_009F58(ArmCtx *ctx) {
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
    r0 = 0x870u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r3 = 0xC18u;
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x2E18u;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0) + ((slide + 0x009F90u));
    rc_wr32((r6 + r2), r5);
    r4 = 0xFFFFFFFFu;
    r3 = (r3) + ((slide + 0x009F98u));
    r2 = 0x5u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r6 + 0xA0u), r4);
    rc_wr32((r6 + 0x90u), r2);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    rc_wr32((sp + 0x8u), r1);
    lr = slide + 0x009FABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x806u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) + ((slide + 0x009FB6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    rc_wr32((sp + 0x4u), r1);
    lr = slide + 0x009FBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x4u), r0);
    r0 = 0x37u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x170u), r0);
    r0 = 0x9C4u;
    lr = slide + 0x009FCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0xA8u), r0);
    lr = slide + 0x009FD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00C7A6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2AE0u;
    ctx->vfp.u[20]=0x0u; ctx->vfp.u[21]=0x0u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x2ACEu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x2ACCu;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x2AACu;
    r0 = (r0) + ((slide + 0x009FF8u));
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r9 = 0x2AB6u;
    r1 = (r1) + ((slide + 0x00A002u));
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((r6 + 0xACu), r5);
    rc_wr32((r6 + 0x1F8u), r4);
    r2 = (r2) + ((slide + 0x00A010u));
    rc_wr32((r0), r5);
    r0 = 0x2AC2u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((r1), r5);
    r1 = 0x2ABCu;
    r0 = (r0) + ((slide + 0x00A022u));
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r3 = (r3) + ((slide + 0x00A028u));
    r9 = (r9) + ((slide + 0x00A02Au));
    r1 = (r1) + ((slide + 0x00A02Cu));
    rc_wr32((r0), r5);
    r0 = (r6) + (0xD6Cu);
    rc_wr32((r1), r5);
    ctx->vfp.u[16]=0x0u; ctx->vfp.u[17]=0x0u; ctx->vfp.u[18]=0x0u; ctx->vfp.u[19]=0x0u;
    rc_wr32((r2), r5);
    r1 = 0xFFFFFFFFu;
    rc_wr32((r3), r5);
    rc_wr32((r9), r5);
    rc_wr64((r0), ctx->vfp.u64[10]);
    r0 = 0x11B4u;
    rc_wr32((r6 + 0xD78u), r5);
    rc_wr32((r6 + r0), r5);
    r0 = 0x1200u;
    rc_wr32((r6 + r0), r4);
    r0 = 0x1254u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1258u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x125Cu;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1260u;
    rc_wr32((r6 + r0), r4);
    r0 = 0x1274u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1264u;
    r0 = (r0) + (r6);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x127Cu;
    rc_wr32((r6 + r0), r4);
    r0 = 0x12B8u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1358u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1368u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1378u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1B40u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1B50u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1DB4u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1DB8u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1E08u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1E18u;
    rc_wr32((r6 + r0), r5);
    r0 = (r6) + (0x1320u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x1310u;
    r0 = (r0) + (r6);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x134Cu;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1348u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x1338u;
    r0 = (r0) + (r6);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x1410u;
    rc_wr32((r6 + r0), r5);
    r0 = (r6) + (0x1400u);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x2114u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x2104u;
    r0 = (r0) + (r6);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x2230u;
    rc_wr32((r6 + r0), r1);
    r0 = 0x2234u;
    rc_wr32((r6 + r0), r1);
    r0 = 0x2238u;
    rc_wr32((r6 + r0), r1);
    r0 = 0x2378u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x237Cu;
    rc_wr32((r6 + r0), r1);
    r0 = 0x2388u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x238Cu;
    rc_wr32((r6 + r0), r1);
    r0 = 0x27B8u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x27C8u;
    rc_wr32((r6 + r0), r1);
    r0 = 0x2980u;
    rc_wr8((r6 + r0), r5);
    r0 = 0x2984u;
    rc_wr32((r6 + r0), r5);
    r0 = 0x2988u;
    rc_wr32((r6 + 0x174u), r5);
    rc_wr8((r6 + r0), r5);
    r0 = 0x1DA4u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    lr = slide + 0x00A15Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + 0x80u), r0);
    lr = slide + 0x00A169u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0102EC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r1 = (r6) + (0x204u);
    r4 = 0x1000u;
    rc_wr32((sp + 0x14u), r1);
    r8 = (r6) + (0x244u);
    r10 = (r6) + (0x258u);
    rc_wr32((r0 + 0x8u), r5);
    r11 = (r6) + (0x26Cu);
    rc_wr32((r6 + 0x200u), r4);
    r2 = 0x27Bu;
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r1 = (r6) + (0x218u);
    rc_wr32((r6 + 0x214u), r4);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((sp + 0x10u), r1);
    r1 = (r6) + (0x22Cu);
    rc_wr32((r6 + 0x228u), r4);
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x64u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r6 + 0x23Cu), r4);
    rc_wr32((r6 + 0x240u), r4);
    { uint32_t _a = r8; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r6 + 0x254u), r4);
    { uint32_t _a = r10; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r6 + 0x268u), r4);
    { uint32_t _a = r11; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r6 + 0x27Cu), r4);
    lr = slide + 0x00A1D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r6 + 0x18u), r5);
    rc_wr32((r6 + 0x1F4u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x5Cu)); r0 = _v; }
    rc_wr32((r6 + 0x180u), r0);
    rc_wr32((r6 + 0x10u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x60u)); r1 = _v; }
    rc_wr32((r6 + 0x184u), r1);
    rc_wr32((r6 + 0x14u), r1);
    { uint32_t _v = rc_rd32((r6 + 0x6Cu)); r2 = _v; }
    r0 = (r0) - (((r2) << 1u));
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r6 + 0x190u), r0);
    { uint32_t _v = rc_rd32((r6 + 0x70u)); r0 = _v; }
    r0 = (r1) - (((r0) << 1u));
    r0 = (r5) - (((uint32_t)((int32_t)(r0) >> 1u)));
    rc_wr32((r6 + 0x194u), r0);
    lr = slide + 0x00A20Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_056140(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x18u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00A211u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + 0x1FCu), r0);
    rc_wr32(r0, r5); r0 += 0x8u;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    rc_wr32((r6 + 0x200u), r4);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    rc_wr32((r6 + 0x214u), r4);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    rc_wr32((r6 + 0x228u), r4);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = (r6) + (0x284u);
    rc_wr32((r6 + 0x23Cu), r4);
    rc_wr32((r6 + 0x240u), r4);
    { uint32_t _a = r8; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r6 + 0x254u), r4);
    { uint32_t _a = r10; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r6 + 0x268u), r4);
    { uint32_t _a = r11; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    rc_wr32((r6 + 0x27Cu), r4);
    rc_wr32((r6 + 0x280u), r4);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = (r6) + (0x298u);
    rc_wr32((r6 + 0x294u), r4);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = (r6) + (0x2ACu);
    rc_wr32((r6 + 0x2A8u), r4);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x2C94u;
    r0 = (r0) + (r6);
    rc_wr32((r6 + 0x2BCu), r4);
    rc_wr64((r0), ctx->vfp.u64[10]);
    r0 = 0x2E08u;
    r0 = (r0) + (r6);
    rc_wr64((r0), ctx->vfp.u64[10]);
    r0 = 0x2FACu;
    rc_wr32((r6 + r0), r5);
    r0 = 0x2F9Cu;
    r0 = (r0) + (r6);
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); }
    r0 = 0x3370u;
    r0 = (r0 & 0xFFFFu) | 0x00040000u;
    lr = slide + 0x00A2B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = r0;
    r0 = 0xE01Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    rc_wr32((r6 + 0xA4u), r4);
    r0 = (r0) + ((slide + 0x00A2C4u));
    { uint32_t _v = rc_rd32(((slide + 0x00A2C4u) + 0x1ECu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00A2CAu));
    rc_wr32((sp + 0x34u), r0);
    { uint32_t _v = rc_rd32(((slide + 0x00A2CCu) + 0x1E8u)); r0 = _v; }
    rc_wr32((sp + 0x38u), r1);
    r0 = (r0) | (0x1u);
    rc_wr32((sp + 0x3Cu), r7);
    r0 = (r0) + ((slide + 0x00A2D8u));
    rc_wr32((sp + 0x44u), sp);
    rc_wr32((sp + 0x40u), r0);
    r0 = (sp) + (0x1Cu);
    lr = slide + 0x00A2E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 135u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00A3E8;
    r8 = 0xFFFFFFFFu;
    r0 = r4;
    r1 = 0xA0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x20u), r8);
    lr = slide + 0x00A2FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_078D40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x12ACu;
    rc_wr32((r6 + 0xC58u), r5);
    rc_wr32((r6 + 0xC64u), r5);
    rc_wr32((r6 + 0xC5Cu), r5);
    rc_wr32((r6 + r0), r5);
    r0 = 0x50u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x20u), r8);
    lr = slide + 0x00A317u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 131u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    rc_wr32((sp + 0x20u), r1);
    r1 = 0x20u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x14u), r6);
    lr = slide + 0x00A327u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07AC9E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    r4 = 0x6u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r5 = 0xFFFFFFFFu;
    r6 = r1;
    rc_wr32((r1 + 0xB0u), r0);
L_00A336:;
    { uint32_t _v = rc_rd32((r6 + 0x80u)); r0 = _v; }
    r1 = r4;
    rc_wr32((sp + 0x20u), r5);
    lr = slide + 0x00A343u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019D28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x12u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00A336;
    r1 = 0x12E0u;
    r0 = 0x2E50u;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r1 = (r1 & 0xFFFFu) | 0x00080000u;
    rc_wr32((r6 + r0), r4);
    r0 = 0x2044u;
    r1 = (r1) + ((slide + 0x00A360u));
    rc_wr32((r6 + r0), r4);
    r0 = 0x2E30u;
    r5 = 0xFFFFFFFFu;
    rc_wr32((r6 + r0), r4);
    r0 = 0x2E1Cu;
    r0 = (r0) + (r6);
    r2 = 0x14u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x20u), r5);
    lr = slide + 0x00A379u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 165u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x552u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r6 + 0x78u)); r1 = _v; }
    r8 = 0x81Au;
    r0 = (r0) + ((slide + 0x00A38Au));
    r8 = (r8 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1) | (0x1000000u);
    rc_wr32((r6 + 0x78u), r1);
    r1 = 0x2E40u;
    r8 = (r8) + ((slide + 0x00A39Au));
    rc_wr32((r6 + r1), r4);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    rc_wr32((sp + 0x20u), r5);
    lr = slide + 0x00A3A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_00A3BA;
    { uint32_t _v = rc_rd32((r6 + 0x7Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x6u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_00A404;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = rc_lsl_r((r1), (r0));
    cpsr = rc_set_nz(cpsr, (r0) & (0x4Cu));
    if (rc_cond(cpsr, 0u)) goto L_00A404;
L_00A3BA:;
    r0 = 0x2E44u;
    rc_wr32((r6 + r0), r4);
L_00A3C0:;
    r0 = 0xE486u;
    r1 = 0x2E38u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    rc_wr32((r6 + r1), r2);
    r1 = 0x3098u;
    r3 = 0xFFFFFFFFu;
    rc_wr32((r6 + r1), r3);
    r1 = 0x2E4Cu;
    r0 = (r0) + ((slide + 0x00A3E2u));
    rc_wr8((r6 + r1), r2);
    r1 = 0x2E48u;
    rc_wr32((r6 + r1), r0);
L_00A3E8:;
    r0 = (sp) + (0x1Cu);
    lr = slide + 0x00A3EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 137u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = (sp) + (0x50u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; }
    { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00A404:;
    r5 = 0xFFFFFFFFu;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    rc_wr32((sp + 0x20u), r5);
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    lr = slide + 0x00A415u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x20u), r5);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    lr = slide + 0x00A41Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x4B0u;
    r8 = 0x2E44u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    rc_wr32((r6 + r8), r0);
    r1 = (r1) + ((slide + 0x00A430u));
    r2 = 0x7Bu;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    r2 = (r2 & 0xFFFFu) | 0x00000000u;
    r2 = (r2) + ((slide + 0x00A43Eu));
    rc_wr32((sp + 0x20u), r5);
    r1 = r4;
    lr = slide + 0x00A445u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + r8)); r0 = _v; }
    r2 = 0xCBu;
    r2 = (r2 & 0xFFFFu) | 0x00000000u;
    r2 = (r2) + ((slide + 0x00A454u));
    r1 = r4;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x20u), r5);
    lr = slide + 0x00A45Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + r8)); r0 = _v; }
    r2 = 0xE5u;
    r2 = (r2 & 0xFFFFu) | 0x00000000u;
    r2 = (r2) + ((slide + 0x00A46Cu));
    r1 = r4;
    r3 = 0x2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x20u), r5);
    lr = slide + 0x00A475u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + r8)); r0 = _v; }
    r2 = 0x157u;
    r2 = (r2 & 0xFFFFu) | 0x00000000u;
    r2 = (r2) + ((slide + 0x00A484u));
    r1 = r4;
    r3 = 0x3u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x20u), r5);
    lr = slide + 0x00A48Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00A3C0;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00A496;
    /* nop/trap */
L_00A496:;
    switch (r0) { case 0u: goto L_00A49C; case 1u: goto L_00A49A; default: break; }
L_00A49A:;
    r1 = r0; cpsr = rc_set_nz(cpsr, r1);
L_00A49C:;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r4 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    lr = slide + 0x00A4A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 129u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFFFFFFFFu;
    rc_wr32((sp + 0x20u), r0);
    r0 = r4;
    lr = slide + 0x00A4B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 136u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = (uint32_t)((int32_t)(r3) >> 12u); cpsr = rc_set_nz(cpsr, r6);
    r0 = r1; cpsr = rc_set_nz(cpsr, r0);
    r6 = (r6) << 6u; cpsr = rc_set_nz(cpsr, r6);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A4B8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0xCu);
    r1 = 0x412u;
    r3 = (r0) + (0xF9u);
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x2B1Au;
    r2 = (r2 & 0xFFFFu) | 0x000A0000u;
    r9 = 0x6D0u;
    r2 = (r2) + ((slide + 0x00A4DAu));
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    r9 = (r9) + ((slide + 0x00A4E0u));
    r1 = (r1) + ((slide + 0x00A4E2u));
    { uint32_t _v = rc_rd32((r2)); r5 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r4 = 0x4u; cpsr = rc_set_nz(cpsr, r4);
    r0 = (r5) + (((r3) << 2u));
    r3 = (r3) << 2u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((r0 + 0xD7Cu), r2);
    rc_wr32((sp + 0x8u), r2);
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r2 = 0x10E8u;
    r2 = (r2 & 0xFFFFu) | 0x00080000u;
    rc_wr32((sp + 0x4u), r4);
    rc_wr32((sp), r3);
    r2 = (r2) + ((slide + 0x00A508u));
    r3 = (sp) + (0x8u);
    lr = slide + 0x00A50Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E38u;
    { uint32_t _v = rc_rd32((r5 + r0)); r1 = _v; }
    r1 = (r1) & ~(0x40u);
    rc_wr32((r5 + r0), r1);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0xCu);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A51E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    r0 = 0x2AC0u;
    r5 = 0x2E38u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) + ((slide + 0x00A534u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r0 = (r0) | (0x20u);
    rc_wr32((r4 + r5), r0);
    r0 = r4;
    lr = slide + 0x00A545u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B4D8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r0 = (r0) & ~(0x40u);
    rc_wr32((r4 + r5), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A550(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    sp = (sp) - (0x8u);
    r1 = 0x2A8Cu;
    lr = 0x1170u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r3 = 0xCu; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r1) + ((slide + 0x00A568u));
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = rc_lsl_r((r1), (r0));
    { uint32_t _v = rc_rd32((r4 + lr)); r2 = _v; }
    r1 = (r2) & ~(r0);
    rc_wr32((r4 + lr), r1);
    r1 = 0x1174u;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r9 = 0x350u;
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    r2 = (r2) | (r0); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + r1), r2);
    r1 = 0x1178u;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r12 = 0x612u;
    r12 = (r12 & 0xFFFFu) | 0x000A0000u;
    r12 = (r12) + ((slide + 0x00A59Eu));
    r0 = (r0) | (r2); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + r1), r0);
    r9 = (r9) + ((slide + 0x00A5A4u));
    { uint32_t _v = rc_rd32((r12)); r0 = _v; }
    r2 = 0x1032u;
    r2 = (r2 & 0xFFFFu) | 0x00080000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x3F4u;
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    rc_wr32((sp), r3);
    r2 = (r2) + ((slide + 0x00A5BEu));
    r3 = (r4) + (lr);
    lr = slide + 0x00A5C5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E38u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = (r1) & ~(0x240u);
    r1 = (r1) | (0x200u);
    rc_wr32((r4 + r0), r1);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A5DA(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r0 = 0x2A06u;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0) + ((slide + 0x00A5EEu));
    { uint32_t _v = rc_rd32((r0)); r4 = _v; }
    r0 = r4;
    lr = slide + 0x00A5F5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B4D8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E38u;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = (r1) & ~(0x40u);
    rc_wr32((r4 + r0), r1);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A604(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r5 = r0;
    r0 = 0x3324u;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_00A65A;
    r1 = 0x2C0u;
    r2 = 0x2C9Cu;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1) + ((slide + 0x00A624u));
    rc_wr32((r5 + r2), r6);
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    r1 = r4;
    lr = slide + 0x00A62Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x318Cu;
    r1 = r4;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    lr = slide + 0x00A639u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3190u;
    r1 = r4;
    { uint32_t _v = rc_rd32((r5 + r0)); r0 = _v; }
    lr = slide + 0x00A645u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3194u;
    r5 = (r5) + (r0);
L_00A64A:;
    { uint32_t _v = rc_rd32((r5 + ((r6) << 2u))); r0 = _v; }
    r1 = r4;
    lr = slide + 0x00A655u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0xAu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00A64A;
L_00A65A:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A65C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r10 = r0;
    r0 = 0x3324u;
    { uint32_t _v = rc_rd32((r10 + r0)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00A762;
    { uint32_t _v = rc_rd32((r10 + 0x1BCu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x21u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00A6B6;
    rc_wr32((r10 + 0x1B8u), r1);
    r2 = 0x2234u;
    { uint32_t _v = rc_rd32((r10 + 0x1D4u)); r1 = _v; }
    rc_wr32((r10 + 0x1ECu), r1);
    r1 = 0x3090u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    rc_wr32((r10 + r2), r1);
    r1 = 0x3094u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    r2 = 0x2238u;
    rc_wr32((r10 + r2), r1);
    r1 = 0x3180u;
    { uint32_t _v = rc_rd32((r10 + r1)); r2 = _v; }
    r2 = (r2) | (0x10u);
    rc_wr32((r10 + r1), r2);
L_00A6B6:;
    r1 = 0x2C9Cu;
    { uint32_t _v = rc_rd32((r10 + r1)); r2 = _v; }
    r3 = rc_add_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r10 + r1), r3);
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00A762;
    r1 = 0x1FCu;
    r8 = (r10) + (r0);
    r0 = 0x3104u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r2 = 0x310Cu;
    rc_wr32((r10 + r2), r0);
    r0 = 0x3108u;
    r1 = (r1) + ((slide + 0x00A6ECu));
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r2 = 0x3110u;
    rc_wr32((r10 + r2), r0);
    r0 = 0x318Cu;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r1)); r5 = _v; }
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x00A709u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3190u;
    r1 = r5;
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00A719u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3194u;
    r6 = (r10) + (r0);
    r4 = 0xAu; cpsr = rc_set_nz(cpsr, r4);
    r11 = 0xFFFFFFFFu;
L_00A726:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = r5;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00A731u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 - 0xC8u), r11);
    r6 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00A726;
    r1 = 0x1A2u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00A74Au));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00A74Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r1 = _v; }
    if (r1 == 0u) goto L_00A762;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x2Cu), r1);
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    rc_wr32((r0 + 0x8u), r1);
L_00A762:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A768(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x10u);
    r4 = r0;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x01000000u;
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 0u)) goto L_00A798;
    r0 = (r0) & ~(0x1u);
    rc_wr32((r4 + 0x78u), r0);
    r0 = 0x2C9Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + r0), r1);
    r0 = r4;
    sp = (sp) + (0x10u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A604(ctx); return; }
L_00A798:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r5 = 0x948u;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    if (r1 == 0u) goto L_00A7B8;
    lr = slide + 0x00A7ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = 0xFFFFu;
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    rc_wr16((r1 + 0xAu), r2);
L_00A7B8:;
    r1 = 0x5Du; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x26Bu;
    lr = slide + 0x00A7C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) | (0x8000000u);
    rc_wr32((r4 + 0x78u), r0);
    r0 = 0x2C9Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + r0), r1);
    r0 = 0xFu; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x88u), r0);
    r0 = r4;
    r1 = 0x21u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00A7E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xDAF8u;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00A7F4u));
    rc_wr32((sp + 0xCu), r2);
    rc_wr32((sp + 0x8u), r2);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r2 = 0x10000u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = rc_add_f(&cpsr, r1, 0x20u, 0u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x1Fu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r5);
    lr = slide + 0x00A80Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x7u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00A824;
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r2 = _v; }
    rc_wr32((r1 + 0xCu), r2);
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x2Cu), r1);
L_00A824:;
    r1 = 0x80000000u;
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r5);
    sp = (sp) + (0x10u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A838(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x1Cu);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x1FCu)); r1 = _v; }
    lr = slide + 0x00A84Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D00A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x88u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = (r0) - (0x1u); }
    if (rc_cond(cpsr, 10u)) { rc_wr32((r4 + 0x88u), r0); }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + 0x49u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r2 = 0x1u; }
    if (rc_cond(cpsr, 1u)) { rc_wr8((r1 + 0x49u), r2); }
    if (r0 != 0u) goto L_00A880;
    r0 = 0x225Au;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00A87Au));
    { uint32_t _v = rc_rd8((r0 + 0x2u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00A90A;
L_00A880:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00A88Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010574(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x180u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x184u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x00A8B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x272Eu;
    r1 = 0x940u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r0 = (r0) + ((slide + 0x00A8C6u));
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (r1 == 0u) goto L_00A8F0;
    r2 = 0x2E50u;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r5 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    rc_wr32((sp + 0x18u), r3);
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r5);
    rc_wr32((sp + 0xCu), r3);
    rc_wr32((sp + 0x8u), r5);
    rc_wr32((sp + 0x4u), r3);
    rc_wr32((sp), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x00A8F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00E5B8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00A8F0:;
    r0 = r4;
    r1 = 0x5Du; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00A8F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05972A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r4) + (0x280u);
    sp = (sp) + (0x1Cu);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); return; }
L_00A90A:;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r0 = (r0) & ~(0x8000000u);
    rc_wr32((r4 + 0x78u), r0);
    r0 = 0x2C84u;
    rc_wr8((r4 + r0), r1);
    r0 = r4;
    lr = slide + 0x00A921u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A604(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x2Cu)); r1 = _v; }
    if (r1 == 0u) goto L_00A934;
    r1 = rc_sub_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r0 + 0x2Cu), r1);
    r1 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    rc_wr32((r0 + 0x8u), r1);
L_00A934:;
    { uint32_t _v = rc_rd32((r4 + 0x1ECu)); r0 = _v; }
    rc_wr32((r4 + 0x1D8u), r0);
    r0 = r4;
    { uint32_t _v = rc_rd32((r4 + 0x1B8u)); r1 = _v; }
    lr = slide + 0x00A947u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x1F8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00A95E;
    r0 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00A957u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C7BE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x1F8u), r0);
L_00A95E:;
    r0 = 0xFFFFFFFFu;
    r5 = 0x968u;
    rc_wr32((r4 + 0x1F4u), r0);
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    if (r1 == 0u) goto L_00A986;
    lr = slide + 0x00A97Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01911A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r2 = 0xFFFFu;
    { uint32_t _v = rc_rd32((r0 + r5)); r1 = _v; }
    rc_wr16((r1 + 0xAu), r2);
L_00A986:;
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    sp = (sp) + (0x1Cu);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010574(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A992(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0xFFFFFFFFu; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r0 + 0x54u), r1); }
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00A65C(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00A9A0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x1BCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x21u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00A9BC;
    r0 = 0x2C84u;
    { uint32_t _v = rc_rd8((r4 + r0)); r1 = _v; }
    if (r1 == 0u) goto L_00A9BC;
    r0 = (r0) + (r4);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0), r1);
L_00A9BC:;
    r0 = r4;
    lr = slide + 0x00A9C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00AA24(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00A9C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C8C8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00A9CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05CA00(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x14u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    ctx->vfp.u[0] = r1;
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    r1 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    lr = slide + 0x00A9F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D954(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    if (r0 == 0u) goto L_00A9FC;
    lr = slide + 0x00A9FDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07B3E2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00A9FC:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    r1 = (r4) + (0x280u);
    lr = slide + 0x00AA09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00DA68(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x20B2u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r1 = 0x20B4u;
    r1 = (r1 & 0xFFFFu) | 0x000A0000u;
    r0 = (r0) + ((slide + 0x00AA1Eu));
    r1 = (r1) + ((slide + 0x00AA20u));
    rc_wr32((r0), r2);
    rc_wr32((r1), r2);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00AA24(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r4 = r0;
    r2 = 0x2F9Cu;
    r3 = 0x2FA0u;
    { uint32_t _v = rc_rd32((r4 + r2)); r0 = _v; }
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r3), r0);
    r8 = (r4) + (r3);
    r10 = (r4) + (r2);
    rc_wr32((r4 + r2), r1);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    if (r0 == 0u) goto L_00AA60;
    lr = slide + 0x00AA51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07AD88(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) | (r0); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r10), r1);
    cpsr = rc_set_nz(cpsr, (r1) & (0x200000u));
    if (rc_cond(cpsr, 1u)) goto L_00AA66;
L_00AA60:;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    goto L_00AB02;
L_00AA66:;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r9 = 0x2C94u;
    { uint32_t _v = rc_rd32((r4 + r9)); r6 = _v; }
    r3 = 0x2C98u;
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x7D4u)); r2 = _v; }
    rc_wr32((r4 + r3), r6);
    r3 = 0xF91Bu;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    rc_wr32((r4 + r9), r2);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00AAF2;
    r3 = 0xFB1Bu;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AAA0;
    r1 = (r1) | (0xA000u);
    goto L_00AAF6;
L_00AAA0:;
    r3 = 0xFCE2u;
    r3 = (r3 & 0xFFFFu) | 0xFFFF0000u;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AAB2;
    r1 = (r1) | (0x8000u);
    goto L_00AAF6;
L_00AAB2:;
    (void)rc_add_f(&cpsr, r2, 0x11Eu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AABE;
    r1 = (r1) | (0x9000u);
    goto L_00AAF6;
L_00AABE:;
    (void)rc_sub_f(&cpsr, r2, 0x11Cu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AACA;
    r1 = (r1) | (0x1000u);
    goto L_00AAF6;
L_00AACA:;
    (void)rc_sub_f(&cpsr, r2, 0x31Cu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AAD6;
    r1 = (r1) | (0x5000u);
    goto L_00AAF6;
L_00AAD6:;
    r3 = 0x4E3u;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AAE4;
    r1 = (r1) | (0x4000u);
    goto L_00AAF6;
L_00AAE4:;
    r3 = 0x6E3u;
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00AAF2;
    r1 = (r1) | (0x6000u);
    goto L_00AAF6;
L_00AAF2:;
    r1 = (r1) | (0x2000u);
L_00AAF6:;
    rc_wr32((r10), r1);
    r1 = (r1) & ~(0x240000u);
    rc_wr32((r10), r1);
L_00AB02:;
    { uint32_t _v = rc_rd32((r8)); r2 = _v; }
    r6 = 0x2FACu;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r3 = (r2) ^ (r1);
    r2 = (r1) & ~(r2);
    r3 = (r3) & ~(r1);
    rc_wr32((r4 + r6), r3);
    r3 = (r4) + (r6);
    r1 = 0x2FA4u;
    rc_wr32((r4 + r1), r2);
    if (rc_cond(cpsr, 0u)) goto L_00AB32;
    { uint32_t _v = rc_rd32((r0 + 0x4Cu)); r6 = _v; }
    r1 = (r1) + (r4);
    r6 = (r6) | (0xF000u);
    r2 = (r2) & (r6); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r1), r2);
L_00AB32:;
    r8 = 0x1F84u;
    r1 = 0x2FA8u;
    r8 = (r8 & 0xFFFFu) | 0x000A0000u;
    r5 = 0x1F8Eu;
    r5 = (r5 & 0xFFFFu) | 0x000A0000u;
    r6 = 0x1F92u;
    r5 = (r5) + ((slide + 0x00AB4Eu));
    r6 = (r6 & 0xFFFFu) | 0x000A0000u;
    r8 = (r8) + ((slide + 0x00AB54u));
    r6 = (r6) + ((slide + 0x00AB56u));
    rc_wr32((r5), r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r9 = 0x1F52u;
    r9 = (r9 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r10)); r4 = _v; }
    r10 = 0x1F40u;
    r10 = (r10 & 0xFFFFu) | 0x000A0000u;
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    r1 = (r1) | (r4);
    rc_wr32((r8), r1);
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    r4 = 0x1F46u;
    r4 = (r4 & 0xFFFFu) | 0x000A0000u;
    r12 = 0x1F4Cu;
    r12 = (r12 & 0xFFFFu) | 0x000A0000u;
    r4 = (r4) + ((slide + 0x00AB8Eu));
    r10 = (r10) + ((slide + 0x00AB90u));
    r9 = (r9) + ((slide + 0x00AB92u));
    r12 = (r12) + ((slide + 0x00AB94u));
    rc_wr32((r4), r3);
    r3 = 0x0u;
    r6 = (r6) + (0x1u);
    rc_wr32((r9), r6);
    rc_wr32((r10), r2);
    rc_wr32((r5), r3);
    rc_wr32((r12), r3);
    if (rc_cond(cpsr, 0u)) goto L_00ABB8;
    lr = slide + 0x00ABB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07B3AA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r2 = _v; }
L_00ABB8:;
    r0 = 0x1F24u;
    r0 = (r0 & 0xFFFFu) | 0x000A0000u;
    r3 = 0x1F22u;
    r0 = (r0) + ((slide + 0x00ABC8u));
    r3 = (r3 & 0xFFFFu) | 0x000A0000u;
    r3 = (r3) + ((slide + 0x00ABCEu));
    { uint32_t _v = rc_rd32((r0)); r6 = _v; }
    r5 = 0x1F96u;
    r5 = (r5 & 0xFFFFu) | 0x000A0000u;
    r5 = (r5) + ((slide + 0x00ABDAu));
    rc_wr32((r3 + ((r6) << 2u)), r2);
    rc_wr32((r5 + ((r6) << 2u)), r1);
    r1 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r1 = (r1) & (0x1Fu);
    rc_wr32((r0), r1);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00ABEE(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    lr = slide + 0x00ABF9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B142(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00ABFFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01B734(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00AC05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01BC2C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x3324u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_00AC1E;
    r1 = 0xFCD8u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00AC18u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00AC1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_00AC20;
L_00AC1E:;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00AC20:;
    r0 = r4;
    lr = slide + 0x00AC27u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01BE88(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01C13E(ctx); return; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00AC32(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r3 = 0xFCA6u;
    r2 = (r2) << 2u; cpsr = rc_set_nz(cpsr, r2);
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r12 = 0xFF60u;
    r12 = (r12 & 0xFFFFu) | 0x00090000u;
    r3 = (r3) + ((slide + 0x00AC4Eu));
    r12 = (r12) + ((slide + 0x00AC50u));
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r3)); r9 = _v; }
    r3 = (r0) + (0xD7Cu);
    { uint32_t _v = rc_rd32((r12)); lr = _v; }
    r12 = 0x984u;
    r12 = (r12 & 0xFFFFu) | 0x00080000u;
    rc_wr32((sp + 0x4u), r2);
    r12 = (r12) + ((slide + 0x00AC6Cu));
    r2 = (r1) << 2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp), r2);
    r0 = lr;
    r1 = r9;
    r2 = r12;
    lr = slide + 0x00AC79u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00AC7C(ArmCtx *ctx) {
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
    r0 = 0xFC70u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r6 = 0xFF12u;
    r6 = (r6 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00AC9Cu));
    r6 = (r6) + ((slide + 0x00AC9Eu));
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
    r1 = 0x4u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r4);
    r3 = (sp) + (0x8u);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r2 = 0x93Au;
    r2 = (r2 & 0xFFFFu) | 0x00080000u;
    rc_wr32((sp + 0x4u), r1);
    r2 = (r2) + ((slide + 0x00ACB6u));
    r1 = r5;
    rc_wr32((sp), r4);
    lr = slide + 0x00ACBDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00ADB0;
    { uint32_t _v = rc_rd32((r11 + 0xACu)); r0 = _v; }
    r8 = (r11) + (0xD7Cu);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x434u;
    r0 = (r0) | (0x1u);
    rc_wr32((r11 + 0xACu), r0);
    r0 = r8;
    lr = slide + 0x00ACE1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 164u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xD5FEu;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    rc_wr32((r11 + 0xD7Cu), r2);
    r0 = (r0) + ((slide + 0x00ACF2u));
    r2 = 0x434u;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r0 = 0xFFFFFFFFu;
    rc_wr32((r11 + 0xD8Cu), r0);
    r0 = r8;
    lr = slide + 0x00AD05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xFBE0u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xFE9Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00AD18u));
    r2 = (r2) + ((slide + 0x00AD1Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00AD21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFBCEu;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00AD2Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00AD33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    r0 = 0xFA80u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xFE32u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00AD48u));
    r2 = (r2) + ((slide + 0x00AD4Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00AD51u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFA70u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00AD5Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00AD61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xFB94u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00AD6Cu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00AD71u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.f[0]=(float)9.0; ctx->vfp.f[1]=(float)9.0;
    ctx->vfp.u[2] = r0; ctx->vfp.u[3] = r0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[2], ctx->vfp.s[0]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 10u)) goto L_00ADCC;
    r0 = 0xFB74u;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r10 = 0xD7AEu;
    r0 = (r0) + ((slide + 0x00AD94u));
    r10 = (r10 & 0xFFFFu) | 0x00090000u;
    r10 = (r10) + ((slide + 0x00AD9Au));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
L_00AD9A:;
    { uint32_t _v = rc_rd32((r10 + ((r4) << 2u))); r2 = _v; }
    r0 = r6;
    r1 = r5;
    lr = slide + 0x00ADA7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_00AE12;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00AD9A;
    goto L_00ADFC;
L_00ADB0:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r2 = 0x82Cu;
    r2 = (r2 & 0xFFFFu) | 0x00080000u;
    r1 = 0x434u;
    rc_wr32((sp + 0x4u), r1);
    r2 = (r2) + ((slide + 0x00ADC4u));
    rc_wr32((sp), r4);
    r3 = (r11) + (0xD7Cu);
    r1 = r5;
    goto L_00AE44;
L_00ADCC:;
    r0 = 0xFB26u;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r10 = 0xD764u;
    r0 = (r0) + ((slide + 0x00ADDEu));
    r10 = (r10 & 0xFFFFu) | 0x00090000u;
    r10 = (r10) + ((slide + 0x00ADE4u));
    { uint32_t _v = rc_rd32((r0)); r5 = _v; }
L_00ADE4:;
    { uint32_t _v = rc_rd32((r10 + ((r4) << 2u))); r2 = _v; }
    r0 = r6;
    r1 = r5;
    lr = slide + 0x00ADF1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    cpsr = rc_set_nz(cpsr, (r0) & (0xFFu));
    if (rc_cond(cpsr, 1u)) goto L_00AE12;
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0x6u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00ADE4;
L_00ADFC:;
    r2 = 0xFD9Eu;
    (void)rc_sub_f(&cpsr, r4, 0x6u, 0u);
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    if (rc_cond(cpsr, 0u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r11 + 0xD84u), r0); }
    r2 = (r2) + ((slide + 0x00AE12u));
    goto L_00AE20;
L_00AE12:;
    rc_wr32((r11 + 0xD84u), r4);
    r2 = 0xFD8Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x00AE22u));
L_00AE20:;
    r0 = 0xFAC4u;
    r3 = 0x434u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00AE30u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x7AEu;
    r2 = (r2 & 0xFFFFu) | 0x00080000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2) + ((slide + 0x00AE42u));
    rc_wr32((sp), r3);
    r3 = r8;
L_00AE44:;
    lr = slide + 0x00AE49u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0xCu);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00AE54(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r12, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00AE9A;
    r0 = 0xFA78u;
    r12 = (r12) << 2u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r9 = 0xFD32u;
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00AE7Cu));
    r9 = (r9) + ((slide + 0x00AE7Eu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r9 = 0x75Eu;
    r9 = (r9 & 0xFFFFu) | 0x00080000u;
    rc_wr32((sp + 0x4u), r12);
    r9 = (r9) + ((slide + 0x00AE92u));
    rc_wr32((sp), r2);
    r2 = r9;
    lr = slide + 0x00AE99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00AE9C;
L_00AE9A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00AE9C:;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00AEA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r2 = 0x2CB8u;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x2CBCu;
    rc_wr32((r4 + r2), r0);
    r0 = 0x125Cu;
    r3 = 0x2CC0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    r1 = 0x1264u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r4 + r3), r1);
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x2CC4u;
    rc_wr32((r4 + r3), r1);
    r1 = 0x1CD8u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x2CC8u;
    rc_wr32((r4 + r3), r1);
    r1 = 0x1280u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x2CCCu;
    rc_wr32((r4 + r3), r1);
    r1 = 0x1284u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x2CD0u;
    rc_wr32((r4 + r3), r1);
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r1 = _v; }
    if (r1 == 0u) goto L_00AF3A;
    r3 = 0x2CD4u;
    { uint32_t _v = rc_rd32((r1 + 0x514u)); r5 = _v; }
    rc_wr32((r4 + r3), r5);
    r5 = 0x2CD8u;
    { uint32_t _v = rc_rd32((r1 + 0x518u)); r3 = _v; }
    rc_wr32((r4 + r5), r3);
    r5 = 0x2CDCu;
    { uint32_t _v = rc_rd32((r1 + 0x51Cu)); r3 = _v; }
    rc_wr32((r4 + r5), r3);
    r5 = 0x2CE0u;
    { uint32_t _v = rc_rd32((r1 + 0x654u)); r3 = _v; }
    rc_wr32((r4 + r5), r3);
    r5 = 0x2CE4u;
    { uint32_t _v = rc_rd32((r1 + 0x630u)); r3 = _v; }
    rc_wr32((r4 + r5), r3);
    r5 = 0x2CE8u;
    { uint32_t _v = rc_rd32((r1 + 0x168u)); r3 = _v; }
    rc_wr32((r4 + r5), r3);
L_00AF3A:;
    r5 = rc_add_f(&cpsr, r4, r2, 0u);
    r2 = 0x2254u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2CECu;
    rc_wr32((r4 + r3), r2);
    r2 = 0x2258u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2CF0u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1338u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2CF4u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1358u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2CF8u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1DBCu;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2CFCu;
    rc_wr32((r4 + r3), r2);
    r2 = 0x2BE0u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2D04u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x2BE4u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2D08u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1354u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2D0Cu;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1350u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2D10u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1320u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2D14u;
    rc_wr32((r4 + r3), r2);
    r2 = 0x1328u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    r3 = 0x2D18u;
    rc_wr32((r4 + r3), r2);
    if (r1 == 0u) goto L_00AFE4;
    if (r0 == 0u) goto L_00AFDA;
    r0 = 0x2D1Cu;
    { uint32_t _v = rc_rd32((r1 + 0x690u)); r2 = _v; }
    rc_wr32((r4 + r0), r2);
    { uint32_t _v = rc_rd32((r1 + 0x6A0u)); r0 = _v; }
    r1 = 0x2D20u;
    rc_wr32((r4 + r1), r0);
    goto L_00AFE4;
L_00AFDA:;
    r0 = 0x2D1Cu;
    { uint32_t _v = rc_rd32((r1 + 0x68Cu)); r1 = _v; }
    rc_wr32((r4 + r0), r1);
L_00AFE4:;
    { uint32_t _v = rc_rd32((r4 + 0xC5Cu)); r0 = _v; }
    if (r0 == 0u) goto L_00AFF4;
    r1 = 0x2D28u;
    { uint32_t _v = rc_rd32((r0 + 0x284u)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
L_00AFF4:;
    r0 = 0x2250u;
    r1 = 0x2D2Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r2 = 0x48u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r4 + r1), r0);
    r0 = 0x2D30u;
    r0 = (r0) + (r4);
    r1 = (r4) + (0x1DC0u);
    lr = slide + 0x00B011u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2D78u;
    r1 = 0x2260u;
    r0 = (r0) + (r4);
    r1 = (r1) + (r4);
    r2 = 0x90u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00B023u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xF8BAu;
    r3 = 0x150u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xFB74u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00B03Au));
    r2 = (r2) + ((slide + 0x00B03Cu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x915Au;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2) + ((slide + 0x00B04Eu));
    rc_wr32((sp), r3);
    r3 = r5;
    lr = slide + 0x00B055u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00B058(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0xCu);
    r0 = 0xF87Eu;
    r9 = 0x0u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xFB38u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00B076u));
    r2 = (r2) + ((slide + 0x00B078u));
    rc_wr32((sp + 0x8u), r9);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x911Au;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r3);
    r2 = (r2) + ((slide + 0x00B08Eu));
    r3 = (sp) + (0x8u);
    rc_wr32((sp), r9);
    lr = slide + 0x00B097u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0xCu);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00B09A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0xF856u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xFAF8u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00B0B6u));
    r2 = (r2) + ((slide + 0x00B0B8u));
    r3 = 0x150u;
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x90D6u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x2CB8u;
    r2 = (r2) + ((slide + 0x00B0D2u));
    r3 = (r3) + (r4);
    rc_wr32((sp), r5);
    lr = slide + 0x00B0D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00B126;
    r0 = 0x2CBCu;
    r1 = 0x125Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CC0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1264u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CC4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1200u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CCCu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1280u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CD0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1284u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CFCu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1DBCu;
    rc_wr32((r4 + r1), r0);
L_00B126:;
    r0 = r5;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00B12C(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0xCu);
    r0 = 0xF7C4u;
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xFA66u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00B148u));
    r2 = (r2) + ((slide + 0x00B14Au));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0x904Cu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r2 = (r2) + ((slide + 0x00B15Cu));
    rc_wr32((sp), r3);
    r3 = (sp) + (0x8u);
    lr = slide + 0x00B163u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x1u; }
    r0 = (r0) & (r1); cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0xCu);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00B170(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    lr = slide + 0x00B17Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00B09A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x0u; }
    if (rc_cond(cpsr, 1u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = 0x125Cu;
    r1 = 0x2244u;
    { uint32_t _v = rc_rd32((r4 + r0)); r5 = _v; }
    r0 = 0xACu; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1) + (r4);
    r6 = 0x2254u;
    r2 = 0x90u; cpsr = rc_set_nz(cpsr, r2);
    r0 = (r5) * (r0) + (r4);
    r0 = (r0) + (0xF10u);
    { uint32_t _a = r0; ctx->vfp.u64[16] = rc_rd64(_a + 0u); ctx->vfp.u64[17] = rc_rd64(_a + 8u); r0 = _a + 16u; }
    { uint32_t _a = r1; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r1 = 0x2D78u;
    r1 = (r1) + (r4);
    ctx->vfp.u64[16] = rc_rd64((r0));
    r0 = rc_add_f(&cpsr, r4, r6, 0u);
    rc_wr64((r0), ctx->vfp.u64[16]);
    r0 = 0x2260u;
    r0 = (r0) + (r4);
    lr = slide + 0x00B1C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 162u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2D2Cu;
    r1 = 0x2250u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CECu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x2258u;
    rc_wr32((r4 + r6), r0);
    r0 = 0x2CF0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CC8u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1CD8u;
    rc_wr32((r4 + r1), r0);
    r1 = 0x225Cu;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CD0u;
    rc_wr32((r4 + 0xEC4u), r5);
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00B220;
    r0 = r4;
    lr = slide + 0x00B207u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00B238(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00B20Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xFFu; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xFFu; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x00B219u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_059D00(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) | (0x800000u);
    rc_wr32((r4 + 0x78u), r0);
L_00B220:;
    r0 = 0x3094u;
    r1 = 0xFFFFFFFFu;
    rc_wr32((r4 + r0), r1);
    r0 = r4;
    r1 = 0x1Fu; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B233u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C6F6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00B238(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x54u);
    r4 = r0;
    r1 = 0x262u;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r5 = _v; }
    r0 = 0x11C8u;
    { uint32_t _v = rc_rd32((r4 + 0xDBCu)); r6 = _v; }
    rc_wr32((r4 + r0), r6);
    r1 = (r1) + (((r5) << 4u));
    rc_wr32((sp + 0x4Cu), r1);
    r1 = 0x25Eu;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0x25Cu; }
    r11 = r6;
    r1 = (r1) + (((r5) << 4u));
    rc_wr32((sp + 0x44u), r1);
    r1 = 0x260u;
    if (rc_cond(cpsr, 1u)) { r11 = (r1) + (((r5) << 4u)); }
    r1 = 0x950u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    if (r1 != 0u) goto L_00B298;
    r2 = (r5) + (0x25Eu);
    r1 = 0x57u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B299u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_019CAE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00B298:;
    r0 = (r5) << 4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x48u), r0);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r1 = 0xDu; }
    rc_wr32((sp + 0x50u), r6);
    r8 = (r4) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r8 + 0xE1Cu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00B476;
    rc_wr32((sp + 0x2Cu), r1);
    r10 = 0x1u;
    rc_wr32((sp + 0x28u), r11);
    r1 = 0xD01Eu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00B2CEu));
    { uint32_t _v = rc_rd32((r8 + 0xE20u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xEBCu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r1)); r11 = _v; }
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    { uint32_t _v = rc_rd32((r8 + 0xE24u)); r2 = _v; }
    rc_wr32((sp + 0x8u), r1);
    r1 = (r11) + (0x88u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x13u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r10);
    rc_wr32((sp), r2);
    r2 = 0x40000u;
    rc_wr32((sp + 0x40u), r11);
    lr = slide + 0x00B2FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r0 = _v; }
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x950u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r2 = _v; }
    r0 = (r0) + (((r0) << 3u));
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[2] = rc_rd32(((slide + 0x00B318u) + 0x2B4u));
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u;
    r0 = (r1) + (((r0) << 3u));
    { uint32_t _v = rc_rd32((r2 + r3)); r6 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xE20u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x960u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xE24u)); r3 = _v; }
    rc_wr32((sp + 0x10u), r6);
    rc_wr32((sp + 0xCu), r1);
    r1 = (0x64u) - (r5);
    rc_wr32((sp + 0x14u), r10);
    r10 = 0x1000u;
    ctx->vfp.u[0] = r1;
    r1 = 0x14u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp), r10);
    ctx->vfp.s[0] = (ctx->vfp.s[0] / ctx->vfp.s[2]);
    ctx->vfp.f[16] = ((ctx->vfp.f[0] > ctx->vfp.f[32]) ? ctx->vfp.f[0] : ctx->vfp.f[32]); ctx->vfp.f[17] = ((ctx->vfp.f[1] > ctx->vfp.f[33]) ? ctx->vfp.f[1] : ctx->vfp.f[33]);
    rc_wr32((sp + 0x8u), ctx->vfp.u[16]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00B369u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07AD36(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x950u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r3 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r8 + 0xE2Cu)); r5 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r9 = _v; }
    r2 = (r2) | (0x1u);
    { uint32_t _v = rc_rd32((r3 + r1)); r6 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xE28u)); r3 = _v; }
    r1 = 0x12u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x20u), r1);
    r1 = 0x15u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x1Cu), r6);
    r6 = (r11) + (0x8u);
    rc_wr32((sp + 0x18u), r6);
    rc_wr32((sp + 0x14u), r2);
    r2 = 0x10000u;
    rc_wr32((sp + 0x44u), r6);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x10u), r9);
    rc_wr32((sp + 0x8u), r10);
    rc_wr32((sp + 0x4u), r10);
    rc_wr32((sp + 0x24u), r6);
    rc_wr32((sp + 0xCu), ctx->vfp.u[16]);
    rc_wr32((sp), r5);
    r5 = 0x1u; cpsr = rc_set_nz(cpsr, r5);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00B3CDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r11) + (0x10u);
    rc_wr32((sp + 0xCu), r5);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x8u), r5);
    r3 = 0x1A4u;
    rc_wr32((sp + 0x4u), r1);
    rc_wr32((sp + 0x30u), r1);
    r1 = 0x16u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r6);
    lr = slide + 0x00B3EBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2E50u;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    r11 = (r4) + (r0);
    r0 = (r8) + (0xE24u);
    rc_wr32((sp + 0x38u), r0);
    r0 = (r8) + (0xE20u);
    rc_wr32((sp + 0x34u), r0);
    r2 = r1;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r2 = 0x1u; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    rc_wr32((sp + 0x3Cu), r2);
    if (rc_cond(cpsr, 0u)) goto L_00B5D0;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r3 = _v; }
    r12 = 0x0u;
    { uint32_t _v = rc_rd32((r11)); r1 = _v; }
    r5 = (r3) | (0x1u);
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r6 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0xE34u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r3) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r5) << 2u))); r1 = _v; }
    r5 = 0x950u;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r8 + 0xE30u)); r3 = _v; }
    r8 = r5;
    r5 = 0x12u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r6 + r8)); r6 = _v; }
    rc_wr32((sp + 0x24u), r12);
    rc_wr32((sp + 0x20u), r5);
    rc_wr32((sp + 0x1Cu), r6);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r6 = _v; }
    rc_wr32((sp + 0x18u), r6);
    rc_wr32((sp + 0x14u), r1);
    r1 = 0x1000u;
    rc_wr32((sp + 0x10u), r2);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0xCu), ctx->vfp.u[16]);
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x17u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r9);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00B473u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = r8;
    goto L_00B5EC;
L_00B476:;
    r1 = 0xCE64u;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00B488u));
    rc_wr32((sp + 0xCu), r6);
    r2 = 0x40000u;
    r3 = 0x50u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    r1 = 0x2u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r1);
    r1 = 0xF0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = (r8) + (0x88u);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x13u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x40u), r8);
    lr = slide + 0x00B4ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r0 = _v; }
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x950u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r2 = _v; }
    r0 = (r0) + (((r0) << 3u));
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    r5 = r3;
    r3 = 0xF0u; cpsr = rc_set_nz(cpsr, r3);
    r0 = (r1) + (((r0) << 3u));
    { uint32_t _v = rc_rd32((r2 + r5)); r2 = _v; }
    r10 = 0x2E50u;
    { uint32_t _v = rc_rd32((r0 + 0x960u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0x10u), r2);
    r2 = 0x50u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x3F000000u;
    rc_wr32((sp + 0x14u), r6);
    r6 = 0x1000u;
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x14u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r6);
    lr = slide + 0x00B4F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07AD36(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r10)); r0 = _v; }
    r10 = (r8) + (0x8u);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r1 = _v; }
    r2 = (r2) | (0x1u);
    { uint32_t _v = rc_rd32((r3 + r5)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r2) << 2u))); r2 = _v; }
    r5 = 0x12u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0x20u), r5);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0x1Cu), r3);
    r3 = 0x168u;
    rc_wr32((sp + 0x18u), r10);
    rc_wr32((sp + 0x14u), r2);
    r2 = 0x10000u;
    rc_wr32((sp + 0x10u), r1);
    r1 = 0x3F000000u;
    rc_wr32((sp + 0xCu), r1);
    r1 = 0xC8u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x24u), r5);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp), r1);
    r1 = 0x15u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B545u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r1);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x8u), r1);
    r1 = (r8) + (0x10u);
    rc_wr32((sp + 0x4u), r1);
    r3 = 0x1A4u;
    rc_wr32((sp + 0x44u), r1);
    r1 = 0x16u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r5);
    lr = slide + 0x00B565u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r4, r1, 0u);
    { uint32_t _v = rc_rd32((sp + 0x50u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00B79A;
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    r8 = 0x950u;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r3 = _v; }
    r6 = (r11) | (0x1u);
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
    r9 = 0x0u;
    { uint32_t _v = rc_rd32((r1 + ((r11) << 2u))); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + ((r6) << 2u))); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + r8)); r3 = _v; }
    r6 = 0x12u; cpsr = rc_set_nz(cpsr, r6);
    rc_wr32((sp + 0x24u), r9);
    rc_wr32((sp + 0x20u), r6);
    rc_wr32((sp + 0x1Cu), r3);
    r3 = 0x122u;
    rc_wr32((sp + 0x18u), r10);
    rc_wr32((sp + 0x14u), r1);
    r1 = 0x3F000000u;
    rc_wr32((sp + 0x10u), r2);
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x1000u;
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0xF0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r1);
    r1 = 0x17u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B5C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00B7B8;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_add_f(&cpsr, r0, r1, 0u);
L_00B5D0:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r5);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x4u), r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r1);
    r1 = 0x17u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B5E5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = 0x950u;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
L_00B5EC:;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r1 = _v; }
    r10 = (r4) + (0xD7Cu);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r11)); r0 = _v; }
    r1 = (r1) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r3 = _v; }
    r2 = (r6) | (0x30u);
    rc_wr32((sp + 0x28u), r11);
    r0 = (r0) + (((r1) << 4u));
    r11 = (r10) + (((r6) << 2u));
    { uint32_t _v = rc_rd32((r10 + ((r2) << 2u))); r9 = _v; }
    { uint32_t _v = rc_rd32((r3 + r5)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x994u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x990u)); r12 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0xBCu)); r3 = _v; }
    rc_wr32((sp + 0x1Cu), r2);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x14u), r1);
    r1 = 0x12u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x10u), r12);
    rc_wr32((sp + 0x24u), r5);
    rc_wr32((sp + 0x20u), r1);
    r1 = 0x1000u;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r8 = _v; }
    rc_wr32((sp + 0x18u), r8);
    rc_wr32((sp + 0xCu), ctx->vfp.u[16]);
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x18u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r9);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00B65Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r6) | (0x32u);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0xC4u)); r3 = _v; }
    r11 = 0x950u;
    { uint32_t _v = rc_rd32((r10 + ((r0) << 2u))); r9 = _v; }
    r11 = (r11 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r10 = _v; }
    r2 = 0x12u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r12 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x48u)); r1 = _v; }
    r0 = (r0) + (((r1) << 2u));
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x98Cu)); r6 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + r11)); r1 = _v; }
    rc_wr32((sp + 0x20u), r2);
    rc_wr32((sp + 0x1Cu), r1);
    r1 = 0x1000u;
    rc_wr32((sp + 0x18u), r8);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x14u), r6);
    rc_wr32((sp + 0x10u), r12);
    rc_wr32((sp + 0x24u), r5);
    rc_wr32((sp + 0xCu), ctx->vfp.u[16]);
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x19u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r9);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00B6C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCC12u;
    r8 = 0x1u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r4 + 0xE84u)); r3 = _v; }
    r0 = (r0) + ((slide + 0x00B6D6u));
    { uint32_t _v = rc_rd32((r4 + 0xE88u)); r2 = _v; }
    r3 = rc_sub_f(&cpsr, r3, 0x32u, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r0) + (0x98u);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x1Au; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r5);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp), r2);
    r2 = 0x80000u;
    lr = slide + 0x00B6F9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x1000000u;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r3 = 0x1A4u;
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x1Bu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r8);
    rc_wr32((sp + 0x8u), r8);
    rc_wr32((sp), r5);
    lr = slide + 0x00B719u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r2 = _v; }
    r0 = (r0) + (((r1) << 6u));
    { uint32_t _v = rc_rd32((sp + 0x34u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x96Cu)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r2 + r11)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    r1 = 0x3u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x24u), r8);
    rc_wr32((sp + 0x20u), r1);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r1 = _v; }
    rc_wr32((sp + 0x1Cu), r2);
    r2 = 0x200000u;
    r1 = rc_add_f(&cpsr, r1, 0x18u, 0u);
    rc_wr32((sp + 0x18u), r1);
    r1 = 0x1000u;
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r9);
    rc_wr32((sp + 0xCu), ctx->vfp.u[16]);
    rc_wr32((sp + 0x8u), r1);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x1Du; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r6);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00B76Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xE1Cu)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x5u, 0u);
    if (rc_cond(cpsr, 11u)) { r5 = 0x1u; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r0 = _v; }
    r0 = (r0) & (r5); cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00B792;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00B94E;
    { uint32_t _v = rc_rd32((r4 + 0xE50u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x4u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00B94E;
L_00B792:;
    r0 = r4;
    lr = slide + 0x00B799u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_038F8C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00B94E;
L_00B79A:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0xCu), r1);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x4u), r1);
    rc_wr32((sp), r1);
    r1 = 0x17u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B7B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r8 = 0x950u;
    r8 = (r8 & 0xFFFFu) | 0x00400000u;
L_00B7B8:;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r2 = _v; }
    r6 = r10;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r1 = _v; }
    r10 = 0x12u;
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    r11 = 0x1000u;
    r2 = (r2) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r1 + r8)); r1 = _v; }
    r2 = (r3) + (((r2) << 4u));
    { uint32_t _v = rc_rd32((r2 + 0x990u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r2 + 0x994u)); r2 = _v; }
    rc_wr32((sp + 0x1Cu), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x14u), r2);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x24u), r1);
    r1 = 0x3F000000u;
    rc_wr32((sp + 0x10u), r3);
    r3 = 0x168u;
    rc_wr32((sp + 0x20u), r10);
    rc_wr32((sp + 0x18u), r6);
    rc_wr32((sp + 0xCu), r1);
    r1 = 0x113u;
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r1);
    r1 = 0x18u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B815u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x48u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r1) << 2u))); r1 = _v; }
    r0 = (r0) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r3 + r8)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x98Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0x20u), r10);
    rc_wr32((sp + 0x1Cu), r3);
    r3 = 0x1AEu;
    rc_wr32((sp + 0x18u), r6);
    rc_wr32((sp + 0x14u), r2);
    r2 = 0x2u; cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((sp + 0x10u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x24u), r1);
    r1 = 0x3F000000u;
    rc_wr32((sp + 0xCu), r1);
    r1 = 0xF0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r1);
    r1 = 0x19u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B861u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xCA76u;
    r6 = 0x1u; cpsr = rc_set_nz(cpsr, r6);
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0x80000u;
    r0 = (r0) + ((slide + 0x00B872u));
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r10 = 0x0u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r1 = (r0) + (0x98u);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r1);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp), r1);
    r1 = 0x1Au; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B891u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x1000000u;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    r3 = 0x1A4u;
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x1Bu; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0xCu), r6);
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((sp), r10);
    lr = slide + 0x00B8AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r1 = _v; }
    r3 = 0x3u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r2 = _v; }
    r0 = (r0) + (((r1) << 6u));
    { uint32_t _v = rc_rd32((r2 + r8)); r2 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x96Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    rc_wr32((sp + 0x24u), r6);
    rc_wr32((sp + 0x20u), r3);
    r3 = 0x50u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x1Cu), r2);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r2 = _v; }
    r2 = rc_add_f(&cpsr, r2, 0x18u, 0u);
    rc_wr32((sp + 0x18u), r2);
    rc_wr32((sp + 0x14u), r10);
    r2 = 0x200000u;
    rc_wr32((sp + 0x10u), r1);
    r1 = 0x3F000000u;
    rc_wr32((sp + 0xCu), r1);
    r1 = 0xF0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp + 0x8u), r11);
    rc_wr32((sp + 0x4u), r11);
    rc_wr32((sp), r1);
    r1 = 0x1Du; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B8FBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACA2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x50u)); r0 = _v; }
    if (r0 != 0u) goto L_00B94E;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x15u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x168u;
    lr = slide + 0x00B90Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C200(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x15u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xF0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00B919u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C20E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x18u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1AEu;
    lr = slide + 0x00B927u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C200(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x18u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x113u;
    lr = slide + 0x00B935u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C20E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x19u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x1AEu;
    lr = slide + 0x00B943u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C200(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = 0x19u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0xC8u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00B94Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C20E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00B94E:;
    { uint32_t _v = rc_rd32((r4 + 0xEC4u)); r0 = _v; }
    if (r0 == 0u) goto L_00B97A;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    if (r0 == 0u) goto L_00B97A;
    r1 = 0x2E50u;
    { uint32_t _v = rc_rd32((r0 + 0x6A0u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + (((r2) << 3u));
    { uint32_t _v = rc_rd32((r1 + 0x9C8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x9CCu)); r3 = _v; }
    r1 = 0x19u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00B97Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C22A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00B97A:;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2 & 0xFFFFu) | 0x3FF80000u;
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1 & 0xC0000000u) | (((r2) << 0u) & 0x3FFFFFFFu);
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    sp = (sp) + (0x54u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00B99E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r4 = r0;
    r5 = 0x2CD0u;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r6 = 0x1284u;
    rc_wr32((r4 + r6), r0);
    r0 = r4;
    lr = slide + 0x00B9BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039CAC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1280u;
    r10 = (r4) + (r6);
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r5 = (r5) + (r4);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00B9E0;
    r0 = 0xC91Au;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r0 = (r0) + ((slide + 0x00B9DAu));
    r1 = rc_add_f(&cpsr, r1, 0x2u, 0u);
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r0 = _v; }
    goto L_00B9FA;
L_00B9E0:;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xAu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00B9FC;
    r2 = 0xC8FEu;
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x00B9F6u));
    { uint32_t _v = rc_rd32((r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r2 + ((r0) << 2u))); r0 = _v; }
L_00B9FA:;
    r1 = rc_sub_f(&cpsr, r1, r0, 0u);
L_00B9FC:;
    r0 = r4;
    lr = slide + 0x00BA03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05036A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00BA09u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0497F0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    rc_wr32((r10), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00BAAA;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r1 = _v; }
    r0 = r4;
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r6 = (r4) + (0x1280u);
    lr = slide + 0x00BA23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061E0E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xC5Cu)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r0 = _v; }
    lr = slide + 0x00BA33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0793AA(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r0 = (r0) | (0x80000000u);
    rc_wr32((r4 + 0x78u), r0);
    r0 = r4;
    lr = slide + 0x00BA41u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_03DA40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1200u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x7u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_00BA5C;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    if (r0 != 0u) goto L_00BA5C;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00BC90;
L_00BA5C:;
    r0 = r4;
    lr = slide + 0x00BA63u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039860(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00BA62:;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r10)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x8u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_00BA7C;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r1 = _v; }
    r0 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00BA7Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_061E0E(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00BA7C:;
    r0 = r4;
    r8 = (r4) + (0x1200u);
    r5 = (r4) + (0xC5Cu);
    lr = slide + 0x00BA8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_050BB8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r1 = 0x0u; }
    if (rc_cond(cpsr, 0u)) { r1 = 0xDu; }
    r0 = r4;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00BA9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05C7B8(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    if (r0 != 0u) goto L_00BAB2;
    { uint32_t _v = rc_rd32((r4 + 0xC5Cu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC64u)); r1 = _v; }
    rc_wr32((r0 + 0x34u), r1);
    goto L_00BAB2;
L_00BAAA:;
    r8 = (r4) + (0x1200u);
    r5 = (r4) + (0xC5Cu);
L_00BAB2:;
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r0 = _v; }
    r1 = 0x2CD4u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r3 = 0x3E8u;
    rc_wr32((r0 + 0x514u), r1);
    r1 = 0x2CD8u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r0 + 0x518u), r1);
    r1 = 0x2CDCu;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r0 + 0x51Cu), r1);
    r1 = 0x2CE0u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r0 + 0x654u), r1);
    r1 = 0x2CE4u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r0 + 0x630u), r1);
    r1 = 0x2CE8u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r0 + 0x168u), r1);
    r1 = 0x2CECu;
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    r2 = (r3) * (r2); cpsr = rc_set_nz(cpsr, r2);
    rc_wr32((r0 + 0x16Cu), r2);
    r2 = 0x2254u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    rc_wr32((r4 + r2), r1);
    r1 = 0x2CF0u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r2 = 0x2258u;
    rc_wr32((r4 + r2), r1);
    { uint32_t _v = rc_rd32((r0 + 0x514u)); r1 = _v; }
    rc_wr32((r0 + 0x520u), r1);
    { uint32_t _v = rc_rd32((r0 + 0x518u)); r2 = _v; }
    rc_wr32((r0 + 0x524u), r2);
    { uint32_t _v = rc_rd32((r0 + 0x51Cu)); r3 = _v; }
    rc_wr32((r0 + 0x528u), r3);
    rc_wr32((r0 + 0x544u), r1);
    rc_wr32((r0 + 0x548u), r2);
    rc_wr32((r0 + 0x54Cu), r3);
    r0 = 0x2D28u;
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r1 + 0x284u), r0);
    r0 = 0x2D24u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r0 = r4;
    lr = slide + 0x00BB53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_05D272(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2D0Cu;
    r1 = 0x1354u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    r0 = 0x2D10u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1350u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2D14u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1320u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2D18u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1328u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CF8u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1358u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CF4u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1338u;
    rc_wr32((r4 + r1), r0);
    r0 = 0x2CC8u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x1CD8u;
    rc_wr32((r4 + r1), r0);
    r1 = 0x225Cu;
    rc_wr32((r4 + r1), r0);
    { uint32_t _v = rc_rd32((r8)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00BBCE;
    r0 = 0x2D04u;
    r1 = 0x2BE0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    rc_wr32((r4 + r1), r0);
    r0 = 0x2D08u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r1 = 0x2BE4u;
    rc_wr32((r4 + r1), r0);
    goto L_00BC20;
L_00BBCE:;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r2 = 0x1B40u;
    r1 = (r0) + (0x16Bu);
    rc_wr32((r4 + r2), r1);
    r1 = (r4) + (((r0) << 2u));
    r2 = 0x1DC0u;
    { uint32_t _v = rc_rd32((r1 + r2)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00BC20;
    r1 = 0x2FF4u;
    r5 = (r4) + (0x480u);
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r6 = (r4) + (0x1B40u);
    { uint32_t _v = rc_rd32((r1 + ((r0) << 2u))); r0 = _v; }
    r1 = (0x1000u) - (r0);
    r0 = r5;
    lr = slide + 0x00BC07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A7A0(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r1 = _v; }
    r0 = (r1) + (((r0) << 2u));
    r1 = 0xF74u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0 + r1)); r0 = _v; }
    r1 = r5;
    lr = slide + 0x00BC21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_011090(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00BC20:;
    r0 = 0x2D1Cu;
    r1 = 0x125Cu;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xC58u)); r1 = _v; }
    if (r2 == 0u) goto L_00BC5E;
    rc_wr32((r1 + 0x690u), r0);
    r0 = 0x2D20u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r0 = 0x2E50u;
    rc_wr32((r1 + 0x6A0u), r2);
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + (((r2) << 3u));
    { uint32_t _v = rc_rd32((r1 + 0x9C8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x9CCu)); r3 = _v; }
    r1 = 0x19u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00BC5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07C22A(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00BC62;
L_00BC5E:;
    rc_wr32((r1 + 0x68Cu), r0);
L_00BC62:;
    r0 = 0xFFFFFFFFu;
    rc_wr32((r4 + 0x1F4u), r0);
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 &= 0xC007FFFFu;
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    r1 = 0xFFFFu;
    { uint32_t _v = rc_rd32((r4 + 0x78u)); r0 = _v; }
    r1 = (r1 & 0xFFFFu) | 0x7F7F0000u;
    r0 = (r0) & (r1); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x78u), r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00BC90:;
    r0 = 0x1D8Cu;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r4 + r0), r1);
    r0 = r4;
    lr = slide + 0x00BC9Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_039980(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00BA62;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BCA0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 &= 0xC007FFFFu;
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BCB4(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r12, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00BCF6;
    r0 = 0xEC1Cu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r9 = 0xEED6u;
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00BCD8u));
    r9 = (r9) + ((slide + 0x00BCDAu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r9 = 0xF902u;
    r9 = (r9 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r12);
    r9 = (r9) + ((slide + 0x00BCEEu));
    rc_wr32((sp), r2);
    r2 = r9;
    lr = slide + 0x00BCF5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00BCF8;
L_00BCF6:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00BCF8:;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BCFC(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0xCu);
    r0 = 0xEBDEu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r9 = 0xEE98u;
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00BD16u));
    r9 = (r9) + ((slide + 0x00BD18u));
    rc_wr32((sp + 0x8u), r3);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r9)); r0 = _v; }
    r9 = 0xF8C2u;
    r9 = (r9 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r3);
    r9 = (r9) + ((slide + 0x00BD2Eu));
    r3 = (sp) + (0x8u);
    rc_wr32((sp), r2);
    r2 = r9;
    lr = slide + 0x00BD37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0xCu);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BD3A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00BD5C;
    { uint32_t _v = rc_rd32((r1 + 0x178u)); r6 = _v; }
    r6 = (r1) + (((r6) << 2u));
    { uint32_t _v = rc_rd8((r6 + 0x201u)); r6 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (0xF0u));
    if (rc_cond(cpsr, 0u)) goto L_00BD5C;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_00BE04;
L_00BD5C:;
    r6 = 0x2C78u;
    r9 = (r2) - (0x1u);
    { uint32_t _v = rc_rd8((r0 + r6)); r6 = _v; }
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { r0 = 0x4u; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { lr = rc_lsl_r((r2), (r0)); }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, lr, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00BDFC;
    { uint32_t _v = rc_rd32((r1 + 0x178u)); r0 = _v; }
    r8 = 0xF86Cu;
    r8 = (r8 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r12 = _v; }
    r2 = (r0) + (0x1Fu);
    r8 = (r8) + ((slide + 0x00BD94u));
    r10 = 0xFFFFFFFFu;
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
L_00BD98:;
    r0 = (r2) & (0x1Fu);
    r0 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x180u)); r5 = _v; }
    if (r5 == 0u) goto L_00BDEC;
    r0 = (r5) & (0xF000u); cpsr = rc_set_nz(cpsr, r0);
    if (rc_cond(cpsr, 0u)) goto L_00BDC2;
    { uint32_t _v = rc_rd32((r3 + ((r9) << 2u))); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00BDD0;
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00BDE8;
    r5 = (r5) | (0x80000000u);
    cpsr = rc_set_nz(cpsr, (r5) & (r10));
    goto L_00BDE0;
L_00BDC2:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00BE04;
    r5 = (r5) & (r12); cpsr = rc_set_nz(cpsr, r5);
    if (rc_cond(cpsr, 1u)) goto L_00BDEC;
    goto L_00BE04;
L_00BDD0:;
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00BDE6;
    r6 = (uint32_t)((int32_t)(r10) >> 12u);
    { uint32_t _v = rc_rd32((r8 + ((r6) << 2u))); r6 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (r5));
L_00BDE0:;
    r10 = r0;
    if (rc_cond(cpsr, 1u)) goto L_00BDE8;
    goto L_00BE02;
L_00BDE6:;
    r10 = r0;
L_00BDE8:;
    r9 = (r9) - (0x1u);
L_00BDEC:;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00BDFC;
    r0 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r4, lr, 0u);
    r4 = r0;
    if (rc_cond(cpsr, 11u)) goto L_00BD98;
L_00BDFC:;
    r0 = (r9) >> 31u;
    goto L_00BE04;
L_00BE02:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00BE04:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BE0A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r9 = 0x2C78u;
    lr = 0x0u;
    { uint32_t _v = rc_rd8((r0 + r9)); r0 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r9 = _v; }
    r0 = (r0) ^ (0x1u);
    r12 = rc_lsl_r((r2), (r0));
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r12, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00BE52;
    { uint32_t _v = rc_rd32((r1 + 0x178u)); r2 = _v; }
    lr = 0x0u;
L_00BE36:;
    r4 = (r2) & (0x1Fu);
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    r4 = (r1) + (((r4) << 2u));
    { uint32_t _v = rc_rd32((r4 + 0x180u)); r4 = _v; }
    cpsr = rc_set_nz(cpsr, (r4) & (r3));
    if (rc_cond(cpsr, 1u)) { lr = (lr) + (0x1u); }
    r12 = rc_sub_f(&cpsr, r12, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00BE36;
L_00BE52:;
    (void)rc_sub_f(&cpsr, lr, r9, 0u);
    if (rc_cond(cpsr, 10u)) { r0 = 0x1u; }
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BE5E(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x38000000u);
    r1 = (r1) | (0x7F80000u);
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BE76(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 16u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r7); rc_wr32(sp + 12u, lr);
    r7 = (sp) + (0x8u);
    sp = (sp) - (0x10u);
    r1 = 0xC45Eu;
    r4 = r0;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    r1 = (r1) + ((slide + 0x00BE8Eu));
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp + 0xCu), r2);
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp + 0x8u), r2);
    r2 = 0x10000u;
    r1 = rc_add_f(&cpsr, r1, 0x20u, 0u);
    rc_wr32((sp), r5);
    rc_wr32((sp + 0x4u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00BEA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_07ACFC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) | (0x8000000u);
    r1 = (r1) | (0x1u);
    rc_wr32((r0 + 0x8u), r1);
    rc_wr8((r0 + 0x49u), r5);
    sp = (sp) + (0x10u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r7 = rc_rd32(sp + 8u); lr = rc_rd32(sp + 12u); sp += 16u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BEC0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    { uint32_t _v = rc_rd32((r0 + 0xB0u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x8u)); r1 = _v; }
    r1 = (r1) & ~(0x1u);
    rc_wr32((r0 + 0x8u), r1);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr8((r0 + 0x49u), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BED8(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x2E44u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    if (r0 == 0u) goto L_00BF1A;
    r0 = 0xEA32u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xECCCu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00BEFAu));
    r2 = (r2) + ((slide + 0x00BEFCu));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00BF03u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xEA22u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00BF0Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    lr = slide + 0x00BF13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x1u; }
    goto L_00BF1C;
L_00BF1A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00BF1C:;
    r1 = 0x2E4Cu;
    rc_wr8((r4 + r1), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BF24(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp) - (0x8u);
    r5 = r0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x4u), r0);
    r6 = 0x2E34u;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x8u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r5 + r6), r0);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    r2 = 0x8267u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp), r1);
    r2 = (r2) + ((slide + 0x00BF4Eu));
    r1 = (sp) + (0x4u);
    lr = slide + 0x00BF53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013566(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r4 = _v; }
    r1 = 0x825Du;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x00BF62u));
    r0 = r4;
    lr = slide + 0x00BF67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 161u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r5 = (r5) + (r6);
    if (r0 != 0u) goto L_00BF6E;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_00BF6E:;
    r1 = 0x824Bu;
    r0 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x00BF7Eu));
    lr = slide + 0x00BF81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 161u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_00BF86;
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_00BF86:;
    r1 = 0x823Du;
    r0 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x00BF96u));
    lr = slide + 0x00BF99u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 161u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_00BF9E;
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_00BF9E:;
    r1 = 0x8230u;
    r0 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x00BFAEu));
    lr = slide + 0x00BFB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 161u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_00BFB6;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_00BFB6:;
    r1 = 0x8222u;
    r0 = r4;
    r1 = (r1 & 0xFFFFu) | 0x00070000u;
    r2 = 0x8u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1) + ((slide + 0x00BFC6u));
    lr = slide + 0x00BFC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 161u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 != 0u) goto L_00BFCE;
    r0 = 0x6u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5), r0);
L_00BFCE:;
    sp = (sp) + (0x8u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00BFD6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    sp = (sp) - (0x8u);
    r8 = r0;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 0u)) goto L_00C040;
    r1 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00C040;
    r0 = 0xE8DEu;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xEB98u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C016u));
    r2 = (r2) + ((slide + 0x00C018u));
    r1 = (r1) | (0x1u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF5BCu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C034u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C03Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
L_00C040:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x400u));
    if (rc_cond(cpsr, 0u)) goto L_00C09A;
    r1 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_00C09A;
    r0 = 0xE884u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xEB3Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C070u));
    r2 = (r2) + ((slide + 0x00C072u));
    r1 = (r1) | (0x2u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF562u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C08Eu));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C097u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
L_00C09A:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x800u));
    if (rc_cond(cpsr, 0u)) goto L_00C0F0;
    r0 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_00C0F0;
    r0 = 0xE82Au;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xEAE4u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C0CAu));
    r2 = (r2) + ((slide + 0x00C0CCu));
    r1 = (r1) | (0x4u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF508u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C0E8u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C0F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C0F0:;
    { uint32_t _v = rc_rd32((r8 + 0xF24u)); r0 = _v; }
    r0 = (r0) & (0xFu);
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C14C;
    r0 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_00C14C;
    r0 = 0xE7CEu;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xEA88u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C126u));
    r2 = (r2) + ((slide + 0x00C128u));
    r1 = (r1) | (0x8u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF4ACu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C144u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C14Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C14C:;
    { uint32_t _v = rc_rd32((r8 + 0xFD0u)); r0 = _v; }
    r0 = (r0) & (0xFu);
    (void)rc_sub_f(&cpsr, r0, 0xFu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C1A8;
    r0 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_00C1A8;
    r0 = 0xE772u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xEA2Cu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C182u));
    r2 = (r2) + ((slide + 0x00C184u));
    r1 = (r1) | (0x10u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF450u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C1A0u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C1A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C1A8:;
    { uint32_t _v = rc_rd32((r8 + 0xF84u)); r0 = _v; }
    r5 = 0xFFFFu;
    r5 = (r5 & 0xFFFFu) | 0x00030000u;
    r0 &= 0x0003FFFFu;
    (void)rc_sub_f(&cpsr, r0, r5, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C20C;
    r0 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_00C20C;
    r0 = 0xE70Eu;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE9C8u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C1E6u));
    r2 = (r2) + ((slide + 0x00C1E8u));
    r1 = (r1) | (0x20u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF3ECu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C204u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C20Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C20C:;
    r0 = 0x1030u;
    r6 = (r8) + (r0);
    { uint32_t _v = rc_rd32((r8 + r0)); r1 = _v; }
    r1 &= 0x0003FFFFu;
    (void)rc_sub_f(&cpsr, r1, r5, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C270;
    r0 = 0x1174u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_00C270;
    r0 = 0xE6AAu;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE964u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C24Au));
    r2 = (r2) + ((slide + 0x00C24Cu));
    r1 = (r1) | (0x40u);
    rc_wr32((r8 + r3), r1);
    r5 = 0x4u; cpsr = rc_set_nz(cpsr, r5);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF388u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r5);
    r2 = (r2) + ((slide + 0x00C268u));
    r5 = 0x3F4u;
    rc_wr32((sp), r5);
    lr = slide + 0x00C271u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C270:;
    r5 = 0x7u; cpsr = rc_set_nz(cpsr, r5);
L_00C272:;
    { uint32_t _v = rc_rd32((r8 + 0xF84u)); r0 = _v; }
    r1 = (r5) + (0xCu);
    r2 = 0x1u; cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_lsl_r((r2), (r1));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) { r0 = r8; }
    if (rc_cond(cpsr, 1u)) { r1 = r5; }
    if (rc_cond(cpsr, 1u)) { lr = slide + 0x00C28Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00C5E6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0xCu, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C272;
    r5 = 0xCu; cpsr = rc_set_nz(cpsr, r5);
    r4 = 0x1u; cpsr = rc_set_nz(cpsr, r4);
L_00C296:;
    r1 = rc_add_f(&cpsr, r5, 0x7u, 0u);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    r1 = rc_lsl_r((r4), (r1));
    cpsr = rc_set_nz(cpsr, (r0) & (r1));
    if (rc_cond(cpsr, 1u)) { r0 = r8; }
    if (rc_cond(cpsr, 1u)) { r1 = r5; }
    if (rc_cond(cpsr, 1u)) { lr = slide + 0x00C2ABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00C5E6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x11u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C296;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x80u));
    if (rc_cond(cpsr, 0u)) goto L_00C30E;
    r1 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x2u));
    if (rc_cond(cpsr, 1u)) goto L_00C30E;
    r0 = 0xE610u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE8CAu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C2E4u));
    r2 = (r2) + ((slide + 0x00C2E6u));
    r1 = (r1) | (0x20000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF2EEu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C302u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C30Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
L_00C30E:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x4000u));
    if (rc_cond(cpsr, 0u)) goto L_00C368;
    r1 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x4u));
    if (rc_cond(cpsr, 1u)) goto L_00C368;
    r0 = 0xE5B6u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE870u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C33Eu));
    r2 = (r2) + ((slide + 0x00C340u));
    r1 = (r1) | (0x40000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF294u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C35Cu));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C365u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
L_00C368:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1000u));
    if (rc_cond(cpsr, 0u)) goto L_00C3BE;
    r0 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x8u));
    if (rc_cond(cpsr, 1u)) goto L_00C3BE;
    r0 = 0xE55Cu;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE816u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C398u));
    r2 = (r2) + ((slide + 0x00C39Au));
    r1 = (r1) | (0x80000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF23Au;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C3B6u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C3BFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C3BE:;
    r0 = 0x1070u;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x34u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C41A;
    r0 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_00C41A;
    r0 = 0xE500u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE7BAu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C3F4u));
    r2 = (r2) + ((slide + 0x00C3F6u));
    r1 = (r1) | (0x100000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF1DEu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C412u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C41Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C41A:;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x100u));
    if (rc_cond(cpsr, 0u)) goto L_00C478;
    r1 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x20u));
    if (rc_cond(cpsr, 1u)) goto L_00C478;
    r0 = 0xE4A6u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE760u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C44Eu));
    r2 = (r2) + ((slide + 0x00C450u));
    r1 = (r1) | (0x200000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF184u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C46Cu));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C475u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
L_00C478:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x8000u));
    if (rc_cond(cpsr, 0u)) goto L_00C4D2;
    r1 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r1)); r1 = _v; }
    cpsr = rc_set_nz(cpsr, (r1) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_00C4D2;
    r0 = 0xE44Cu;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE706u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C4A8u));
    r2 = (r2) + ((slide + 0x00C4AAu));
    r1 = (r1) | (0x400000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF12Au;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C4C6u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C4CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r8 + 0xEC0u)); r0 = _v; }
L_00C4D2:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x2000u));
    if (rc_cond(cpsr, 0u)) goto L_00C528;
    r0 = 0x1176u;
    { uint32_t _v = rc_rd8((r8 + r0)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x80u));
    if (rc_cond(cpsr, 1u)) goto L_00C528;
    r0 = 0xE3F2u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE6ACu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C502u));
    r2 = (r2) + ((slide + 0x00C504u));
    r1 = (r1) | (0x800000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF0D0u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C520u));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C529u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C528:;
    r0 = 0x10E8u;
    r1 = 0x1174u;
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    r5 = (r8) + (r1);
    (void)rc_sub_f(&cpsr, r0, 0x34u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r5 + 0x3u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { cpsr = rc_set_nz(cpsr, (r0) & (0x1u)); }
    if (rc_cond(cpsr, 1u)) goto L_00C586;
    r0 = 0xE394u;
    r3 = 0x1170u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r8 + r3)); r1 = _v; }
    r2 = 0xE64Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C560u));
    r2 = (r2) + ((slide + 0x00C562u));
    r1 = (r1) | (0x1000000u);
    rc_wr32((r8 + r3), r1);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    r3 = (r3) + (r8);
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF072u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r6);
    r2 = (r2) + ((slide + 0x00C57Eu));
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C587u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C586:;
    { uint32_t _v = rc_rd32((r5)); r2 = _v; }
    cpsr = rc_set_nz(cpsr, (r2) & (0x20000000u));
    if (rc_cond(cpsr, 1u)) goto L_00C5DE;
    r1 = 0x1170u;
    r3 = ~(0xE0000000u);
    { uint32_t _v = rc_rd32((r8 + r1)); r0 = _v; }
    r2 = (r2) | (r0); cpsr = rc_set_nz(cpsr, r2);
    r2 = (r2) & ~(0xE0000000u);
    (void)rc_sub_f(&cpsr, r2, r3, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C5DE;
    r2 = 0xE5F4u;
    r3 = (r8) + (r1);
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r1 = 0xE336u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x00C5BCu));
    r1 = (r1) + ((slide + 0x00C5BEu));
    r0 = (r0) | (0x20000000u);
    rc_wr32((r3), r0);
    r6 = 0x4u; cpsr = rc_set_nz(cpsr, r6);
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    r2 = 0xF01Cu;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r2 = (r2) + ((slide + 0x00C5D4u));
    rc_wr32((sp + 0x4u), r6);
    r6 = 0x3F4u;
    rc_wr32((sp), r6);
    lr = slide + 0x00C5DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00C5DE:;
    sp = (sp) + (0x8u);
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C5E6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0x1174u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    r1 = rc_lsl_r((r3), (r1));
    cpsr = rc_set_nz(cpsr, (r2) & (r1));
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    r9 = 0xE2DAu;
    lr = 0x1170u;
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    { uint32_t _v = rc_rd32((r0 + lr)); r2 = _v; }
    r12 = 0xE594u;
    r12 = (r12 & 0xFFFFu) | 0x00090000u;
    r9 = (r9) + ((slide + 0x00C61Au));
    r12 = (r12) + ((slide + 0x00C61Cu));
    r1 = (r1) | (r2); cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((r0 + lr), r1);
    r3 = 0x4u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r9)); r1 = _v; }
    { uint32_t _v = rc_rd32((r12)); r9 = _v; }
    r2 = 0xEFB4u;
    r2 = (r2 & 0xFFFFu) | 0x00070000u;
    rc_wr32((sp + 0x4u), r3);
    r3 = 0x3F4u;
    r2 = (r2) + ((slide + 0x00C63Cu));
    rc_wr32((sp), r3);
    r3 = (r0) + (lr);
    r0 = r9;
    lr = slide + 0x00C647u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C64A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x1200u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x9u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C676;
    r1 = 0x1B50u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r1 = 0x1264u;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00C676;
    r1 = 0x125Cu;
    { uint32_t _v = rc_rd32((r0 + r1)); r1 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x19u, 0u);
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00C5E6(ctx); return; }
L_00C676:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C678(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x2E38u;
    r2 = 0x2E4Cu;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r12 = (r0) + (r9);
    { uint32_t _v = rc_rd8((r0 + r2)); r2 = _v; }
    if (r2 == 0u) goto L_00C6E6;
    r9 = (r3) | (0x40u);
    rc_wr32((r12), r9);
    (void)rc_sub_f(&cpsr, r1, 0x1Du, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00C6F2;
    r2 = 0x1170u;
    r3 = 0x1u; cpsr = rc_set_nz(cpsr, r3);
    { uint32_t _v = rc_rd32((r0 + r2)); r2 = _v; }
    r3 = rc_lsl_r((r3), (r1)); cpsr = rc_set_nz(cpsr, r3);
    cpsr = rc_set_nz(cpsr, (r2) & (r3));
    if (rc_cond(cpsr, 0u)) goto L_00C6FE;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x8u);
    ctx->vfp.u64[16] = rc_rd64(((slide + 0x00C6B0u) + 0x58u));
    r9 = 0xE124u;
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    lr = 0xBE96u;
    r3 = ctx->vfp.u[32]; r12 = ctx->vfp.u[33];
    lr = (lr & 0xFFFFu) | 0x00090000u;
    r9 = (r9) + ((slide + 0x00C6C8u));
    lr = (lr) + ((slide + 0x00C6CAu));
    r2 = 0x2E44u;
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    { uint32_t _v = rc_rd32((lr + ((r1) << 2u))); r2 = _v; }
    rc_wr32((sp + 0x4u), r1);
    r1 = r9;
    rc_wr32((sp), r12);
    lr = slide + 0x00C6E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x8u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00C6E6:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r3 = (r3 & 0xFFFFFF9Fu) | (((r0) << 5u) & 0x00000060u);
    rc_wr32((r12), r3);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00C6F2:;
    (void)rc_sub_f(&cpsr, r1, 0x1Eu, 0u);
    if (rc_cond(cpsr, 0u)) { r9 = (r3) | (0x60u); }
    if (rc_cond(cpsr, 0u)) { rc_wr32((r12), r9); }
L_00C6FE:;
    r0 = (r9) & ~(0x40u);
    rc_wr32((r12), r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = (r1) ^ (r3); cpsr = rc_set_nz(cpsr, r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C710(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r9 = 0x2E38u;
    r2 = 0x2E4Cu;
    { uint32_t _v = rc_rd32((r0 + r9)); r3 = _v; }
    r9 = (r9) + (r0);
    { uint32_t _v = rc_rd8((r0 + r2)); r2 = _v; }
    if (r2 == 0u) goto L_00C772;
    r2 = (r3) | (0x40u);
    rc_wr32((r9), r2);
    (void)rc_sub_f(&cpsr, r1, 0x3u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00C77E;
    r12 = (r0) + (((r1) << 2u));
    r3 = 0x1160u;
    { uint32_t _v = rc_rd32((r12 + r3)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00C786;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x4u);
    r9 = 0xE1F8u;
    r2 = 0x2E44u;
    r9 = (r9 & 0xFFFFu) | 0x00090000u;
    r12 = 0xBDDAu;
    r12 = (r12 & 0xFFFFu) | 0x00090000u;
    r9 = (r9) + ((slide + 0x00C75Cu));
    r12 = (r12) + ((slide + 0x00C75Eu));
    { uint32_t _v = rc_rd32((r0 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((r9)); r9 = _v; }
    { uint32_t _v = rc_rd32((r12 + ((r1) << 2u))); r2 = _v; }
    rc_wr32((sp), r1);
    r1 = r9;
    lr = slide + 0x00C76Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x4u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00C772:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r3 = (r3 & 0xFFFFFF9Fu) | (((r0) << 5u) & 0x00000060u);
    rc_wr32((r9), r3);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00C77E:;
    r2 = (r3) | (0x60u);
    rc_wr32((r9), r2);
L_00C786:;
    r0 = (r2) & ~(0x40u);
    rc_wr32((r9), r0);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C790(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r2 = 0xBD98u;
    r3 = 0x2E48u;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r2 = (r2) + ((slide + 0x00C7A0u));
    { uint32_t _v = rc_rd32((r2 + ((r1) << 2u))); r1 = _v; }
    rc_wr32((r0 + r3), r1);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C7A6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r6 = r0;
    r0 = 0xE198u;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r2 = 0xE40Eu;
    r2 = (r2 & 0xFFFFu) | 0x00090000u;
    r0 = (r0) + ((slide + 0x00C7C0u));
    r2 = (r2) + ((slide + 0x00C7C2u));
    { uint32_t _v = rc_rd32((r0)); r1 = _v; }
    { uint32_t _v = rc_rd32((r2)); r0 = _v; }
    lr = slide + 0x00C7C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 116u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->vfp.u[32] = r0; ctx->vfp.u[33] = r1;
    r3 = 0xDCDu;
    r0 = rc_add_f(&cpsr, r6, 0x4u, 0u);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[0] = (uint32_t)ctx->vfp.d[16];
    r3 = (r3 & 0xFFFFu) | 0x00010000u;
    r2 = ctx->vfp.u[0];
L_00C7E0:;
    r4 = (r2) * (r3);
    r4 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    r5 = (r4) * (r3);
    r2 = ((r2) & 0xFFFF0000u) | ((((uint32_t)((int32_t)(r4) >> 16u))) & 0xFFFFu);
    rc_wr32((r0 + ((r1) << 2u)), r2);
    r1 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r1, 0x270u, 0u);
    r2 = (r5) + (0x1u);
    if (rc_cond(cpsr, 1u)) goto L_00C7E0;
    r0 = 0x270u;
    rc_wr32((r6), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00C808(ArmCtx *ctx) {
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
    r5 = r1;
    r11 = r3;
    rc_wr32((sp + 0x20u), r5);
    if (r2 == 0u) goto L_00C832;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    if (r0 == 0u) goto L_00C838;
    r0 = ~(0x1u);
    goto L_00CE1A;
L_00C832:;
    r0 = ~(0x3u);
    goto L_00CE1A;
L_00C838:;
    { uint32_t _v = rc_rd8((r2)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x4Fu, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd8((r2 + 0x1u)); r0 = _v; } }
    if (rc_cond(cpsr, 0u)) { (void)rc_sub_f(&cpsr, r0, 0x54u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_00C84A;
    r0 = ~(0x2u);
    goto L_00CE1A;
L_00C84A:;
    r8 = 0x0u;
    rc_wr32((sp + 0x30u), r2);
    rc_wr32((sp + 0x34u), r8);
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    rc_wr32((sp + 0x38u), r11);
    rc_wr32((sp + 0x3Cu), r8);
    if (rc_cond(cpsr, 1u)) { r8 = 0x2u; }
    if (rc_cond(cpsr, 1u)) { rc_wr32((sp + 0x34u), r8); }
    (void)rc_sub_f(&cpsr, r8, r11, 0u);
    if (rc_cond(cpsr, 2u)) goto L_00C87C;
    { uint32_t _v = rc_rd8((r2 + r8)); r0 = _v; }
    r8 = (r8) | (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00C87E;
L_00C87C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00C87E:;
    r6 = (uint32_t)(int32_t)(int8_t)(r0);
    (void)rc_sub_f(&cpsr, r8, r11, 0u);
    rc_wr32((sp + 0x4u), r6);
    rc_wr32((sp + 0x3Cu), r6);
    if (rc_cond(cpsr, 2u)) goto L_00C8A0;
    r0 = (r2) + (r8);
    { uint32_t _v = rc_rd8((r2 + r8)); r1 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r0 + 0x1u)); r0 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r4 = (r1) | (((r0) << 8u));
    goto L_00C8A2;
L_00C8A0:;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_00C8A2:;
    r0 = (r4) + (((r4) << 1u));
    rc_wr16((r5 + 0x4u), r4);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00C8AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CE10;
    (void)rc_sub_f(&cpsr, r4, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CE00;
    ctx->vfp.u[16] = rc_rd32(((slide + 0x00C8C0u) + 0x364u));
    r4 = (sp) + (0x30u);
    ctx->vfp.u[18] = rc_rd32(((slide + 0x00C8C4u) + 0x364u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    r1 = (r6) & (0x1u);
    rc_wr32((sp + 0x2Cu), r1);
    goto L_00C8D6;
L_00C8D2:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_00C8D6:;
    r1 = (r3) + (((r3) << 1u));
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    r0 = (r0) + (((r1) << 2u));
    r1 = r0;
    r1 = (r1 + 0x8u); rc_wr32(r1, r2);
    rc_wr32((sp + 0x14u), r1);
    r1 = r0;
    r1 = (r1 + 0x4u); rc_wr32(r1, r2);
    rc_wr32((sp + 0x8u), r1);
    r1 = r0;
    rc_wr16(r1, r2); r1 += 0x1u;
    rc_wr32((sp + 0x10u), r1);
    r1 = r0;
    r1 = (r1 + 0x2u); rc_wr8(r1, r2);
    rc_wr32((sp + 0xCu), r1);
    if (rc_cond(cpsr, 9u)) goto L_00C912;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00C914;
L_00C912:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00C914:;
    rc_wr8((r0), r1);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00C92C;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    rc_wr32((sp), r3);
    { uint32_t _v = rc_rd8((r0 + r8)); r0 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00C930;
L_00C92C:;
    rc_wr32((sp), r3);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00C930:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    rc_wr8((r1), r0);
    r0 = (r0) + (((r0) << 2u));
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00C93Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((r1), r0);
    if (rc_cond(cpsr, 0u)) goto L_00CE0C;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CC0E;
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    goto L_00C962;
L_00C956:;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
L_00C962:;
    r1 = (r3) + (((r3) << 2u));
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    r2 = (r0) + (((r1) << 2u));
    rc_wr32((sp + 0x28u), r2);
    r5 = r2;
    r2 = 0x0u;
    r5 = (r5 + 0x4u); rc_wr32(r5, r2);
    rc_wr32((r5 + 0x4u), r2);
    rc_wr32((r5 + 0xBu), r2);
    rc_wr32((r5 + 0x7u), r2);
    if (rc_cond(cpsr, 9u)) goto L_00C994;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2 + r8)); r2 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00C996;
L_00C994:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_00C996:;
    rc_wr8((r0 + ((r1) << 2u)), r2);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00C9B0;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    rc_wr32((sp + 0x18u), r3);
    { uint32_t _v = rc_rd8((r0 + r8)); r0 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00C9B4;
L_00C9B0:;
    rc_wr32((sp + 0x18u), r3);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00C9B4:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r6 = _v; }
    r6 = (r6 + 0x12u); rc_wr8(r6, r0);
    r0 = (r0) << 4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x24u), r6);
    lr = slide + 0x00C9C3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 - 0x6u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd8((r6)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_00C9D2;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00CE0C;
L_00C9D2:;
    rc_wr32((sp + 0x1Cu), r5);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CA62;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r10 = (r1) - (0x6u);
L_00C9E2:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    if (r1 != 0u) goto L_00C9F8;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CA14;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r2 = (r8) + (0x1u);
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    rc_wr32((sp + 0x34u), r2);
    goto L_00CA16;
L_00C9F8:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CA1A;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r3 = (r8) + (0x2u);
    r2 = (r1) + (r8);
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x34u), r3);
    r1 = (r1) | (((r2) << 8u));
    goto L_00CA1C;
L_00CA14:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00CA16:;
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    goto L_00CA20;
L_00CA1A:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00CA1C:;
    r1 = (r1) << 16u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (uint32_t)((int32_t)(r1) >> 4u); cpsr = rc_set_nz(cpsr, r1);
L_00CA20:;
    rc_wr32((r0 + r6), r1);
    r0 = r4;
    lr = slide + 0x00CA29u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r6);
    rc_wr32((r1 + 0x4u), r0);
    r0 = r4;
    lr = slide + 0x00CA37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r6);
    rc_wr32((r1 + 0x8u), r0);
    r0 = r4;
    lr = slide + 0x00CA45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r0, r6, 0u);
    r6 = rc_add_f(&cpsr, r6, 0x10u, 0u);
    rc_wr32((r2 + 0xCu), r1);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r11 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00C9E2;
L_00CA62:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CA76;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r8)); r0 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00CA78;
L_00CA76:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00CA78:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r10 = _v; }
    r5 = (r5 + 0x10u); rc_wr8(r5, r0);
    r0 = (r0) << 4u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x24u), r5);
    lr = slide + 0x00CA8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd8((r5)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_00CA9A;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00CE0C;
L_00CA9A:;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CB22;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CAA2:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    if (r1 != 0u) goto L_00CAB8;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CAD4;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r2 = (r8) + (0x1u);
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    rc_wr32((sp + 0x34u), r2);
    goto L_00CAD6;
L_00CAB8:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CADA;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r3 = (r8) + (0x2u);
    r2 = (r1) + (r8);
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x34u), r3);
    r1 = (r1) | (((r2) << 8u));
    goto L_00CADC;
L_00CAD4:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00CAD6:;
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    goto L_00CAE0;
L_00CADA:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00CADC:;
    r1 = (r1) << 16u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (uint32_t)((int32_t)(r1) >> 4u); cpsr = rc_set_nz(cpsr, r1);
L_00CAE0:;
    rc_wr32((r0 + r5), r1);
    r0 = r4;
    lr = slide + 0x00CAE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r5);
    rc_wr32((r1 + 0x4u), r0);
    r0 = r4;
    lr = slide + 0x00CAF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r5);
    rc_wr32((r1 + 0x8u), r0);
    r0 = r4;
    lr = slide + 0x00CB05u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r0, r5, 0u);
    r5 = rc_add_f(&cpsr, r5, 0x10u, 0u);
    rc_wr32((r2 + 0xCu), r1);
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x34u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r11 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CAA2;
L_00CB22:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CB36;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r8)); r0 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00CB38;
L_00CB36:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00CB38:;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r5 = _v; }
    r5 = (r5 + 0x11u); rc_wr8(r5, r0);
    r0 = (r0) + (((r0) << 2u));
    rc_wr32((sp + 0x28u), r5);
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CB4Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 - 0x9u), r0);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    { uint32_t _v = rc_rd8((r5)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_00CB5A;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00CE0C;
L_00CB5A:;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CBF8;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r10 = (r1) - (0x9u);
    goto L_00CB74;
L_00CB6A:;
    r5 = rc_add_f(&cpsr, r5, 0x14u, 0u);
    { uint32_t _v = rc_rd32((sp + 0x34u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r11 = _v; }
L_00CB74:;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r1 = _v; }
    if (r1 != 0u) goto L_00CB8A;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CBA6;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r2 = (r8) + (0x1u);
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    rc_wr32((sp + 0x34u), r2);
    goto L_00CBA8;
L_00CB8A:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CBAC;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r1 = _v; }
    r3 = (r8) + (0x2u);
    r2 = (r1) + (r8);
    { uint32_t _v = rc_rd8((r1 + r8)); r1 = _v; }
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x34u), r3);
    r1 = (r1) | (((r2) << 8u));
    goto L_00CBAE;
L_00CBA6:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00CBA8:;
    r1 = (r1) << 12u; cpsr = rc_set_nz(cpsr, r1);
    goto L_00CBB2;
L_00CBAC:;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
L_00CBAE:;
    r1 = (r1) << 16u; cpsr = rc_set_nz(cpsr, r1);
    r1 = (uint32_t)((int32_t)(r1) >> 4u); cpsr = rc_set_nz(cpsr, r1);
L_00CBB2:;
    rc_wr32((r0 + r5), r1);
    r0 = r4;
    lr = slide + 0x00CBBBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r5);
    rc_wr32((r1 + 0x4u), r0);
    r0 = r4;
    lr = slide + 0x00CBC9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r5);
    rc_wr32((r1 + 0x8u), r0);
    r0 = r4;
    lr = slide + 0x00CBD7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10)); r1 = _v; }
    r1 = (r1) + (r5);
    rc_wr32((r1 + 0xCu), r0);
    r0 = r4;
    lr = slide + 0x00CBE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0171D4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    { uint32_t _v = rc_rd32((r10)); r0 = _v; }
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r2 = rc_add_f(&cpsr, r0, r5, 0u);
    rc_wr32((r2 + 0x10u), r1);
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CB6A;
L_00CBF8:;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r3 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rd8((r0)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00C956;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r11 = _v; }
L_00CC0E:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CC2C;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + r8)); r0 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00CC2E;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r7 = rc_add_f(&cpsr, r7, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
L_00CC2C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00CC2E:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r5 = _v; }
    rc_wr8((r5), r0);
    r0 = (r0) + (((r0) << 1u));
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CC3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    rc_wr32((r1), r0);
    { uint32_t _v = rc_rd8((r5)); r1 = _v; }
    if (rc_cond(cpsr, 1u)) goto L_00CC4C;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00CE0C;
L_00CC4C:;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CDF0;
    r10 = 0x0u;
L_00CC56:;
    r5 = (r10) + (((r10) << 1u));
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r0) + (((r5) << 2u));
    rc_wr32((r0 + ((r5) << 2u)), r2);
    rc_wr32((r1 + 0x4u), r2);
    rc_wr16((r1 + 0x8u), r2);
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r2 = _v; }
    if (r2 != 0u) goto L_00CC80;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CC9E;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    { uint32_t _v = rc_rd8((r2 + r8)); r2 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00CCA0;
L_00CC80:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CCA4;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r2 = _v; }
    r3 = (r2) + (r8);
    { uint32_t _v = rc_rd8((r2 + r8)); r2 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r3 + 0x1u)); r3 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r2 = (r2) | (((r3) << 8u));
    goto L_00CCA6;
L_00CC9E:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_00CCA0:;
    r2 = (r2) << 12u; cpsr = rc_set_nz(cpsr, r2);
    goto L_00CCAA;
L_00CCA4:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_00CCA6:;
    r2 = (r2) << 16u; cpsr = rc_set_nz(cpsr, r2);
    r2 = (uint32_t)((int32_t)(r2) >> 4u); cpsr = rc_set_nz(cpsr, r2);
L_00CCAA:;
    rc_wr32((r0 + ((r5) << 2u)), r2);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CCCC;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r0 = _v; }
    r2 = (r0) + (r8);
    { uint32_t _v = rc_rd8((r0 + r8)); r0 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r2 + 0x1u)); r2 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r0 = (r0) | (((r2) << 8u));
    goto L_00CCCE;
L_00CCCC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00CCCE:;
    rc_wr16((r1 + 0x8u), r0);
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    r0 = (r0) + (((r0) << 2u));
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CCDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    r2 = (r0) + (((r5) << 2u));
    rc_wr32((r2 + 0x4u), r1);
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CDE2;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00CE0C;
    r1 = rc_add_f(&cpsr, r1, 0x8u, 0u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
L_00CCFA:;
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CD0E;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    { uint32_t _v = rc_rd8((r6 + r8)); r6 = _v; }
    r8 = (r8) + (0x1u);
    rc_wr32((sp + 0x34u), r8);
    goto L_00CD10;
L_00CD0E:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CD10:;
    rc_wr8((r1), r6);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CD30;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    r5 = (r6) + (r8);
    { uint32_t _v = rc_rd8((r6 + r8)); r6 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r6 = (r6) | (((r5) << 8u));
    goto L_00CD32;
L_00CD30:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CD32:;
    rc_wr16((r1 - 0x8u), r6);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    if (rc_cond(cpsr, 9u)) goto L_00CD54;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    r5 = (r6) + (r8);
    { uint32_t _v = rc_rd8((r6 + r8)); r6 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r6 = (r6) | (((r5) << 8u));
    goto L_00CD56;
L_00CD54:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CD56:;
    r6 = (uint32_t)(int32_t)(int16_t)(r6);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    ctx->vfp.u[0] = r6;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    rc_wr32((r1 + 0x4u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_00CD8A;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    r5 = (r6) + (r8);
    { uint32_t _v = rc_rd8((r6 + r8)); r6 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r6 = (r6) | (((r5) << 8u));
    goto L_00CD8C;
L_00CD8A:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CD8C:;
    r6 = (uint32_t)(int32_t)(int16_t)(r6);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    ctx->vfp.u[0] = r6;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    rc_wr32((r1 + 0x8u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 9u)) goto L_00CDC0;
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    r5 = (r6) + (r8);
    { uint32_t _v = rc_rd8((r6 + r8)); r6 = _v; }
    r8 = (r8) + (0x2u);
    { uint32_t _v = rc_rd8((r5 + 0x1u)); r5 = _v; }
    rc_wr32((sp + 0x34u), r8);
    r6 = (r6) | (((r5) << 8u));
    goto L_00CDC2;
L_00CDC0:;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CDC2:;
    r6 = (uint32_t)(int32_t)(int16_t)(r6);
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    ctx->vfp.u[0] = r6;
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[0] = (ctx->vfp.f[32] * ctx->vfp.f[18]); ctx->vfp.f[1] = (ctx->vfp.f[33] * ctx->vfp.f[19]);
    rc_wr32((r1 - 0x4u), ctx->vfp.u[0]);
    r1 = (r1) + (0x14u);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 11u)) goto L_00CCFA;
L_00CDE2:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r10 = (r10) + (0x1u);
    { uint32_t _v = rc_rd8((r1)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r10, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CC56;
L_00CDF0:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r5 = _v; }
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    r3 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r5 + 0x4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00C8D2;
L_00CE00:;
    cpsr = rc_set_nz(cpsr, (r6) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_00CE2C;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r5 + 0x8u), r0);
    goto L_00CE1A;
L_00CE0C:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r5 = _v; }
    if (r5 == 0u) goto L_00CE16;
L_00CE10:;
    r0 = r5;
    lr = slide + 0x00CE17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00CE80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00CE16:;
    r0 = 0xFFFFFFFFu;
L_00CE1A:;
    r4 = (sp) + (0x40u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); }
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00CE2C:;
    r0 = (sp) + (0x30u);
    lr = slide + 0x00CE33u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01727C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x8u), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_00CE1A;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00CE3A(ArmCtx *ctx) {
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
    if (r4 == 0u) goto L_00CE52;
    r0 = r4;
    lr = slide + 0x00CE53u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00CE80(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00CE52:;
    r1 = sp;
    r0 = r5;
    r2 = r6;
    lr = slide + 0x00CE5Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_013138(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    if (r0 == 0u) goto L_00CE7A;
    r0 = 0x490u;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r1 = r4;
    { uint32_t _v = rc_rd32((r5 + r0)); r3 = _v; }
    r0 = r5;
    lr = slide + 0x00CE73u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00C808(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) { r0 = 0x0u; }
    goto L_00CE7C;
L_00CE7A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00CE7C:;
    sp = (sp) + (0x4u);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00CE80(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    { uint32_t _v = rc_rd16((r4 + 0x4u)); r1 = _v; }
    if (r1 == 0u) goto L_00CEA2;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CE90:;
    r0 = (r0) + (r5);
    lr = slide + 0x00CE97u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00CEB2(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0xCu, 0u);
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd16((r4 + 0x4u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CE90;
L_00CEA2:;
    if (r0 == 0u) goto L_00CEAC;
    lr = slide + 0x00CEA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_00CEAC:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r4 + 0x4u), r0);
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00CEB2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    r10 = r0;
    { uint32_t _v = rc_rd8((r10 + 0x2u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r0 = _v; }
    if (r2 == 0u) goto L_00CEF4;
    r8 = 0x0u;
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
L_00CECE:;
    r4 = rc_add_f(&cpsr, r0, r6, 0u);
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r1 = _v; }
    if (r1 == 0u) goto L_00CEE6;
    r0 = r1;
    lr = slide + 0x00CEDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x4u), r8);
    { uint32_t _v = rc_rd32((r10 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r10 + 0x2u)); r2 = _v; }
L_00CEE6:;
    r6 = rc_add_f(&cpsr, r6, 0xCu, 0u);
    r5 = rc_add_f(&cpsr, r5, 0x1u, 0u);
    r1 = (r2) & 0xFFu;
    rc_wr16((r4 + 0x8u), r8);
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CECE;
L_00CEF4:;
    if (r0 == 0u) goto L_00CF00;
    lr = slide + 0x00CEFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x8u), r0);
L_00CF00:;
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r10 + 0x1u)); r1 = _v; }
    if (r1 == 0u) goto L_00CF24;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00CF0E:;
    r0 = (r0) + (r5);
    lr = slide + 0x00CF15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00CF40(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + 0x4u)); r0 = _v; }
    r5 = rc_add_f(&cpsr, r5, 0x14u, 0u);
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    { uint32_t _v = rc_rd8((r10 + 0x1u)); r1 = _v; }
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00CF0E;
L_00CF24:;
    if (r0 == 0u) goto L_00CF30;
    lr = slide + 0x00CF2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r10 + 0x4u), r0);
L_00CF30:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r10), r0);
    rc_wr8((r10 + 0x2u), r0);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00CF40(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    { uint32_t _v = rc_rd32((r4 + 0x4u)); r0 = _v; }
    if (r0 == 0u) goto L_00CF52;
    lr = slide + 0x00CF4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x4u), r0);
L_00CF52:;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    if (r0 == 0u) goto L_00CF5E;
    lr = slide + 0x00CF5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x8u), r0);
L_00CF5E:;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    if (r0 == 0u) goto L_00CF6A;
    lr = slide + 0x00CF67u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
L_00CF6A:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r4 + 0x10u), r0);
    rc_wr8((r4 + 0x12u), r0);
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00CF72(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r6 = r3;
    r8 = r2;
    r0 = (r6) + (((r6) << 1u));
    r10 = r1;
    r0 = (r0) << 2u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CF8Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x8u), r0);
    r0 = (r6) << 3u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CF95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    rc_wr32((r10 + 0xCu), r0);
    r0 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CFA1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r10 + 0x10u), r0);
    r0 = (r8) << 2u;
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
    rc_wr16((r10 + 0x6u), r8);
    rc_wr16((r10 + 0x4u), r4);
    lr = slide + 0x00CFB7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r0;
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    rc_wr32((r10), r6);
    if (rc_cond(cpsr, 11u)) goto L_00D004;
    r5 = 0x64u; cpsr = rc_set_nz(cpsr, r5);
    r11 = 0x0u;
L_00CFC8:;
    r0 = 0xB0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00CFCFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r6 + ((r11) << 2u)), r0);
    r1 = 0x3F800000u;
    { uint32_t _v = rc_rd32((r10)); r6 = _v; }
    { uint32_t _v = rc_rd32((r6 + ((r11) << 2u))); r0 = _v; }
    rc_wr32((r0 + 0x8u), r4);
    rc_wr32((r0 + 0x1Cu), r4);
    rc_wr32((r0 + 0x24u), r4);
    { uint32_t _v = rc_rd32((r6 + ((r11) << 2u))); r0 = _v; }
    rc_wr16((r0), r4);
    rc_wr16((r0 + 0x4u), r4);
    rc_wr32((r0 + 0x8u), r4);
    { uint32_t _v = rc_rd32((r6 + ((r11) << 2u))); r0 = _v; }
    r11 = (r11) + (0x1u);
    (void)rc_sub_f(&cpsr, r11, r8, 0u);
    rc_wr16((r0 + 0xCu), r4);
    rc_wr16((r0 + 0xEu), r4);
    rc_wr32((r0 + 0x10u), r5);
    rc_wr8((r0 + 0x18u), r5);
    rc_wr32((r0 + 0x20u), r1);
    if (rc_cond(cpsr, 11u)) goto L_00CFC8;
L_00D004:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D00A(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr16((r1 + 0x4u), r0);
    { uint32_t _v = rc_rds16((r1 + 0x6u)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x1u, 0u);
    if (rc_cond(cpsr, 12u)) { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r9 = 0x3F800000u;
    r1 = (r1) + (((r2) << 2u));
    r2 = 0x64u; cpsr = rc_set_nz(cpsr, r2);
    r1 = rc_sub_f(&cpsr, r1, 0x4u, 0u);
L_00D026:;
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    rc_wr16((r3), r0);
    rc_wr16((r3 + 0x4u), r0);
    rc_wr32((r3 + 0x8u), r0);
    { uint32_t _v = rc_rd32(r1); r1 += 0xFFFFFFFCu; r3 = _v; }
    rc_wr16((r3 + 0xCu), r0);
    rc_wr16((r3 + 0xEu), r0);
    rc_wr32((r3 + 0x10u), r2);
    rc_wr32((r3 + 0xACu), r2);
    rc_wr8((r3 + 0x18u), r2);
    rc_wr32((r3 + 0x20u), r9);
    goto L_00D026;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D044(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    r4 = r1;
    { uint32_t _v = rc_rd32((r4 + 0x8u)); r0 = _v; }
    if (r0 == 0u) goto L_00D056;
    lr = slide + 0x00D053u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x8u), r0);
L_00D056:;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r0 = _v; }
    if (r0 == 0u) goto L_00D062;
    lr = slide + 0x00D05Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0xCu), r0);
L_00D062:;
    { uint32_t _v = rc_rd32((r4 + 0x10u)); r0 = _v; }
    if (r0 == 0u) goto L_00D06E;
    lr = slide + 0x00D06Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4 + 0x10u), r0);
L_00D06E:;
    { uint32_t _v = rc_rds16((r4 + 0x6u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00D09A;
    r5 = 0x0u; cpsr = rc_set_nz(cpsr, r5);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00D07C:;
    { uint32_t _v = rc_rd32((r0 + ((r6) << 2u))); r1 = _v; }
    if (r1 == 0u) goto L_00D092;
    r0 = r1;
    lr = slide + 0x00D089u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    rc_wr32((r0 + ((r6) << 2u)), r5);
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    { uint32_t _v = rc_rd16((r4 + 0x6u)); r2 = _v; }
L_00D092:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
    r1 = (uint32_t)(int32_t)(int16_t)(r2);
    (void)rc_sub_f(&cpsr, r6, r1, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00D07C;
L_00D09A:;
    if (r0 == 0u) goto L_00D0A4;
    lr = slide + 0x00D0A1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((r4), r0);
L_00D0A4:;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D0A6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    if (r2 == 0u) goto L_00D0B0;
    r3 = 0x3F000000u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D0B2(ctx); return; }
L_00D0B0:;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D0B2(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 8u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10);
    { uint32_t _v = rc_rd32((r2 + 0x98u)); r12 = _v; }
    (void)rc_sub_f(&cpsr, r12, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd8((r12 + 0x2Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_00D16E;
    ctx->vfp.u[0] = r3; ctx->vfp.u[1] = r3;
    r3 = (r0) + (((r0) << 3u));
    { uint32_t _v = rc_rd32((r12 + 0x28u)); r9 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    lr = 0x0u;
    r3 = (r9) + (((r3) << 2u));
    r3 = rc_sub_f(&cpsr, r3, 0x24u, 0u);
L_00D0E4:;
    (void)rc_sub_f(&cpsr, r9, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D16E;
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r5 = _v; }
    { uint32_t _v = rc_rds16((r1 + 0x6u)); r4 = _v; }
    (void)rc_sub_f(&cpsr, r4, r5, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00D16E;
    { uint32_t _v = rc_rds8((r3)); r6 = _v; }
    r8 = (r0) - (0x2u);
    (void)rc_sub_f(&cpsr, r6, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 1u)) { r6 = (r2) + (((r6) << 2u)); }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r6 + 0xA4u)); r6 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r6, 0x0u, 0u); }
    if (rc_cond(cpsr, 1u)) goto L_00D116;
    r10 = 0xFFFFFFFFu;
    goto L_00D11A;
L_00D116:;
    { uint32_t _v = rc_rd32((r6 + 0xCu)); r10 = _v; }
L_00D11A:;
    { uint32_t _v = rc_rd32((r1)); r4 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    { uint32_t _v = rc_rd8((r3 + 0x14u)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r4 + ((r5) << 2u))); r4 = _v; }
    r5 = (r5) + (0x1u);
    rc_wr16((r1 + 0x4u), r5);
    { uint32_t _v = rc_rd16((r12 + 0x4u)); r5 = _v; }
    r5 = (r5) + (((r5) << 1u));
    rc_wr16((r4), r5);
    { uint32_t _v = rc_rd16((r12 + 0x1Cu)); r5 = _v; }
    r5 = (r5) << 1u;
    rc_wr16((r4 + 0x4u), r5);
    { uint32_t _v = rc_rd32((r3 + 0x20u)); r5 = _v; }
    rc_wr32((r4 + 0x8u), r5);
    rc_wr16((r4 + 0xEu), lr);
    { uint32_t _v = rc_rd16((r3 + 0x18u)); r5 = _v; }
    rc_wr16((r4 + 0xCu), r5);
    rc_wr32((r4 + 0x10u), r10);
    lr = (lr) + (r5);
    rc_wr32((r4 + 0xACu), r8);
    rc_wr8((r4 + 0x18u), r6);
    r6 = (r3) + (0x4u);
    r3 = (r3) - (0x24u);
    rc_wr32((r4 + 0x1Cu), r6);
    rc_wr32((r4 + 0x24u), r2);
    rc_wr32((r4 + 0x20u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_00D0E4;
L_00D16E:;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); sp += 8u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D174(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x8u);
    { uint32_t _v = rc_rd32((r2 + 0x98u)); r10 = _v; }
    rc_wr32((sp + 0x4u), r2);
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd8((r10 + 0x2Cu)); r0 = _v; } }
    if (rc_cond(cpsr, 1u)) { (void)rc_sub_f(&cpsr, r0, 0x0u, 0u); }
    if (rc_cond(cpsr, 0u)) goto L_00D258;
    ctx->vfp.u[0] = r3; ctx->vfp.u[1] = r3;
    { uint32_t _v = rc_rd32((r10 + 0x28u)); r6 = _v; }
    r3 = (r0) + (((r0) << 3u));
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    r0 = rc_add_f(&cpsr, r0, 0x1u, 0u);
    r8 = 0x0u;
    r3 = (r6) + (((r3) << 2u));
    lr = (r2) & (0xFu);
    r3 = rc_sub_f(&cpsr, r3, 0x24u, 0u);
    rc_wr32((sp), r6);
L_00D1B2:;
    { uint32_t _v = rc_rd32((sp)); r2 = _v; }
    (void)rc_sub_f(&cpsr, r2, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D258;
    { uint32_t _v = rc_rds8((r3)); r4 = _v; }
    r2 = rc_sub_f(&cpsr, r0, 0x2u, 0u);
    (void)rc_sub_f(&cpsr, r4, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D1D6;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r6 = _v; }
    r4 = (r6) + (((r4) << 2u));
    { uint32_t _v = rc_rd32((r4 + 0xA4u)); r4 = _v; }
    if (r4 == 0u) goto L_00D1D6;
    { uint32_t _v = rc_rd32((r4 + 0xCu)); r11 = _v; }
    goto L_00D1DA;
L_00D1D6:;
    r11 = 0xFFFFFFFFu;
L_00D1DA:;
    { uint32_t _v = rc_rd8((r3 + 0x14u)); r12 = _v; }
    (void)rc_sub_f(&cpsr, lr, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D1F0;
    (void)rc_sub_f(&cpsr, lr, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) { r12 = (r12) | (0x80u); }
    goto L_00D1F4;
L_00D1F0:;
    r12 = (r12) | (0x40u);
L_00D1F4:;
    { uint32_t _v = rc_rds16((r1 + 0x4u)); r4 = _v; }
    r5 = (r12) & (0xF0u);
    { uint32_t _v = rc_rd32((r1)); r9 = _v; }
    r0 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    { uint32_t _v = rc_rd32((r9 + ((r4) << 2u))); r6 = _v; }
    r4 = (r4) + (0x1u);
    rc_wr16((r1 + 0x4u), r4);
    { uint32_t _v = rc_rd16((r10 + 0x4u)); r4 = _v; }
    r4 = (r4) + (((r4) << 1u));
    rc_wr16((r6), r4);
    { uint32_t _v = rc_rd16((r10 + 0x1Cu)); r4 = _v; }
    r4 = (r4) << 1u;
    rc_wr16((r6 + 0x4u), r4);
    { uint32_t _v = rc_rd32((r3 + 0x20u)); r4 = _v; }
    rc_wr32((r6 + 0x8u), r4);
    rc_wr16((r6 + 0xEu), r8);
    { uint32_t _v = rc_rd16((r3 + 0x18u)); r4 = _v; }
    rc_wr16((r6 + 0xCu), r4);
    rc_wr32((r6 + 0x10u), r11);
    r8 = (r8) + (r4);
    rc_wr32((r6 + 0xACu), r2);
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r2 = _v; }
    r5 = (r5) | (r2);
    rc_wr8((r6 + 0x18u), r5);
    r5 = (r3) + (0x4u);
    r3 = (r3) - (0x24u);
    rc_wr32((r6 + 0x1Cu), r5);
    { uint32_t _v = rc_rd32((sp + 0x4u)); r5 = _v; }
    rc_wr32((r6 + 0x24u), r5);
    rc_wr32((r6 + 0x20u), ctx->vfp.u[0]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 12u)) goto L_00D1B2;
L_00D258:;
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D260(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r11 = r3;
    r8 = r1;
    r10 = r0;
    lr = ~(0x3u);
L_00D272:;
    r0 = (r2) + (r11);
    r4 = r11;
    r0 = (lr) & (((r0) << 1u));
    { uint32_t _v = rc_rd32((r8 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r1 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x18u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x98u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x3Cu)); r6 = _v; }
    r1 = (r3) & (0x7u);
    r12 = (r6) & (0x10u);
    r6 = r2;
    goto L_00D29C;
L_00D29A:;
    r6 = rc_add_f(&cpsr, r6, 0x1u, 0u);
L_00D29C:;
    { uint32_t _v = rc_rd32((r8 + ((r6) << 2u))); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x18u)); r3 = _v; }
    r3 = (r3) & (0x7u);
    (void)rc_sub_f(&cpsr, r3, r1, 0u);
    if (rc_cond(cpsr, 3u)) goto L_00D29A;
    if (rc_cond(cpsr, 1u)) goto L_00D2D6;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x98u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x3Cu)); r3 = _v; }
    r3 = (r3) & (0x10u);
    (void)rc_sub_f(&cpsr, r3, r12, 0u);
    if (rc_cond(cpsr, 3u)) goto L_00D29A;
    { uint32_t _v = rc_rd32((r0 + 0x24u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x98u)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x3Cu)); r3 = _v; }
    r3 = (r3) & (0x10u);
    (void)rc_sub_f(&cpsr, r3, r12, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00D2D6;
    { uint32_t _v = rc_rd32((r0 + 0x10u)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, r9, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00D29A;
    goto L_00D2D6;
L_00D2D4:;
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
L_00D2D6:;
    { uint32_t _v = rc_rd32((r8 + ((r4) << 2u))); r3 = _v; }
    { uint32_t _v = rc_rd8((r3 + 0x18u)); r5 = _v; }
    r5 = (r5) & (0x7u);
    (void)rc_sub_f(&cpsr, r5, r1, 0u);
    if (rc_cond(cpsr, 8u)) goto L_00D2D4;
    if (rc_cond(cpsr, 1u)) goto L_00D30C;
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x98u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x3Cu)); r5 = _v; }
    r5 = (r5) & (0x10u);
    (void)rc_sub_f(&cpsr, r5, r12, 0u);
    if (rc_cond(cpsr, 8u)) goto L_00D2D4;
    { uint32_t _v = rc_rd32((r3 + 0x24u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x98u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5 + 0x3Cu)); r5 = _v; }
    r5 = (r5) & (0x10u);
    (void)rc_sub_f(&cpsr, r5, r12, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00D30C;
    { uint32_t _v = rc_rd32((r3 + 0x10u)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, r9, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00D2D4;
L_00D30C:;
    (void)rc_sub_f(&cpsr, r6, r4, 0u);
    if (rc_cond(cpsr, 10u)) goto L_00D31C;
    rc_wr32((r8 + ((r6) << 2u)), r3);
    rc_wr32((r8 + ((r4) << 2u)), r0);
    r4 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    goto L_00D29A;
L_00D31C:;
    r3 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r3, r2, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00D32E;
    r0 = r10;
    r1 = r8;
    lr = slide + 0x00D32Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D260(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = ~(0x3u);
L_00D32E:;
    r2 = rc_add_f(&cpsr, r4, 0x1u, 0u);
    (void)rc_sub_f(&cpsr, r2, r11, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00D272;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

static void fn_00D33A_impl(ArmCtx *ctx);
void fn_00D33A(ArmCtx *ctx) {
    uint32_t t0 = sceKernelGetSystemTimeLow();
    fn_00D33A_impl(ctx);
    g_prof_r3d_us += sceKernelGetSystemTimeLow() - t0;
}
static void fn_00D33A_impl(ArmCtx *ctx) {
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
    r5 = r1;
    r6 = r0;
    { uint32_t _v = rc_rd16((r5 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x4u), r2);
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D62C;
    r0 = r6;
    r1 = 0x8074u;
    lr = slide + 0x00D361u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8078u;
    lr = slide + 0x00D36Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xB71u;
    lr = slide + 0x00D375u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rds16((r5 + 0x4u)); r0 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r5)); r1 = _v; }
    r3 = rc_sub_f(&cpsr, r0, 0x1u, 0u);
    r0 = r6;
    lr = slide + 0x00D385u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D260(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rds16((r5 + 0x4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00D622;
    r8 = 0x0u;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
L_00D396:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + ((r8) << 2u))); r10 = _v; }
    { uint32_t _v = rc_rd16((r10 + 0xCu)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D614;
    { uint32_t _v = rc_rd32((r10 + 0x24u)); r4 = _v; }
    { uint32_t _v = rc_rd8((r10 + 0x18u)); r0 = _v; }
    rc_wr32((sp + 0x14u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r10 + 0x10u)); r0 = _v; }
    ctx->vfp.u[16] = rc_rd32((r10 + 0x20u));
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rd8((r11 + 0x3Du)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D3D4;
    r0 = r6;
    r1 = 0x8076u;
    lr = slide + 0x00D3D3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D3DE;
L_00D3D4:;
    r0 = r6;
    r1 = 0x8076u;
    lr = slide + 0x00D3DFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D3DE:;
    { uint32_t _v = rc_rd32((r10 + 0xACu)); r1 = _v; }
    r0 = r4;
    lr = slide + 0x00D3E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0120E4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00D3FC;
    { uint32_t _v = rc_rd32((r11 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_00D416;
    { uint32_t _v = rc_rd32((r10 + 0xACu)); r1 = _v; }
    { uint32_t _v = rc_rds16((r0 + ((r1) << 2u))); r0 = _v; }
    goto L_00D410;
L_00D3FC:;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_00D416;
    { uint32_t _v = rc_rd32((r10 + 0xACu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r1 + ((r0) << 2u))); r0 = _v; }
L_00D410:;
    r0 = (r0) + (((r0) << 1u));
    goto L_00D418;
L_00D416:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
L_00D418:;
    rc_wr32((sp + 0x8u), r0);
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0x30u)); r0 = _v; }
    if (r0 == 0u) goto L_00D432;
    { uint32_t _v = rc_rd32((r10 + 0xACu)); r0 = _v; }
    { uint32_t _v = rc_rd32((r11 + 0x30u)); r1 = _v; }
    { uint32_t _v = rc_rds16((r1 + ((r0) << 2u))); r0 = _v; }
    r2 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r2);
    goto L_00D434;
L_00D432:;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
L_00D434:;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    { uint32_t _v = rc_rd16((r10 + 0xCu)); r1 = _v; }
    r0 = (r0) & (0x3u);
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D4AE;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D46A;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00D4EE;
    rc_wr32((sp + 0xCu), r1);
    r0 = r6;
    r1 = 0xBC0u;
    rc_wr32((sp + 0x10u), r2);
    lr = slide + 0x00D459u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D45Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00D469u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D4F2;
L_00D46A:;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0xCu), r1);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D49C;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D47Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00D487u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBC0u;
    lr = slide + 0x00D491u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    lr = slide + 0x00D497u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010B14(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    lr = slide + 0x00D49Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0108EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D49C:;
    r0 = 0x302u;
    r1 = 0x303u;
    lr = slide + 0x00D4A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    goto L_00D4F2;
L_00D4AE:;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0xCu), r1);
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D4E0;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D4C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00D4CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBC0u;
    lr = slide + 0x00D4D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    lr = slide + 0x00D4DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010B14(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    lr = slide + 0x00D4E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0108EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D4E0:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    rc_wr32((sp), r0);
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D4EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D4F2;
L_00D4EE:;
    rc_wr32((sp + 0x10u), r2);
    rc_wr32((sp + 0xCu), r1);
L_00D4F2:;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D534;
    r0 = r6;
    r1 = 0xDE1u;
    lr = slide + 0x00D505u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8078u;
    lr = slide + 0x00D50Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r11 + 0x3Du)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D568;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r11 = r6;
    cpsr = rc_set_nz(cpsr, (r0) & (0x40u));
    if (rc_cond(cpsr, 1u)) goto L_00D590;
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    r3 = 0x3F800000u;
    goto L_00D5A0;
L_00D534:;
    r0 = r6;
    r1 = 0xDE1u;
    lr = slide + 0x00D53Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8078u;
    lr = slide + 0x00D549u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r11 + 0x3Du)); r0 = _v; }
    r11 = r6;
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D57C;
    { uint32_t _v = rc_rd32((r10 + 0x1Cu)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r0 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x4u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0x8u)); r2 = _v; }
    { uint32_t _v = rc_rd32((r3 + 0xCu)); r3 = _v; }
    lr = slide + 0x00D565u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    goto L_00D5B2;
L_00D568:;
    { uint32_t _v = rc_rd32((r4 + 0xF4u)); r3 = _v; }
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1401u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r11 = r6;
    lr = slide + 0x00D57Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 34u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D5A4;
L_00D57C:;
    { uint32_t _v = rc_rd32((r4 + 0xF4u)); r3 = _v; }
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1401u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00D58Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 34u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    goto L_00D5B2;
L_00D590:;
    r3 = ctx->vfp.u[16];
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
L_00D5A0:;
    lr = slide + 0x00D5A5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D5A4:;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    r0 = r11;
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r6 = _v; }
    lr = slide + 0x00D5B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D5B2:;
    { uint32_t _v = rc_rd32((r4 + 0xDCu)); r0 = _v; }
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = (r0) + (((r6) << 2u));
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D5C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((r4 + 0xE0u)); r0 = _v; }
    r3 = (r0) + (((r1) << 2u));
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    lr = slide + 0x00D5DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + 0x98u)); r0 = _v; }
    { uint32_t _v = rc_rd8((r0 + 0x3Cu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) goto L_00D5FA;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r10 + 0x8u)); r3 = _v; } }
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r5 + 0x10u)); r3 = _v; } }
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    goto L_00D608;
L_00D5FA:;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 1u)) { { uint32_t _v = rc_rd32((r5 + 0x10u)); r3 = _v; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _v = rc_rd32((r10 + 0x8u)); r3 = _v; } }
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
L_00D608:;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r1 = _v; }
    r2 = 0x1403u;
    lr = slide + 0x00D613u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 46u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r6 = r11;
L_00D614:;
    r8 = (r8) + (0x1u);
    { uint32_t _v = rc_rds16((r5 + 0x4u)); r0 = _v; }
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00D396;
L_00D622:;
    lr = slide + 0x00D627u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 50u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D62Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D62C:;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x1Cu);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

static void fn_00D63A_impl(ArmCtx *ctx);
void fn_00D63A(ArmCtx *ctx) {
    uint32_t t0 = sceKernelGetSystemTimeLow();
    fn_00D63A_impl(ctx);
    g_prof_r3d_us += sceKernelGetSystemTimeLow() - t0;
}
static void fn_00D63A_impl(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp = (sp) - (0x4u);
    r6 = r2;
    r5 = r3;
    r4 = r0;
    r0 = (r6) + (((r5) << 2u));
    { uint32_t _v = rc_rd32((r6 + 0x98u)); r8 = _v; }
    r2 = (r5) + (((r5) << 3u));
    { uint32_t _v = rc_rd32((r0 + 0xA4u)); r0 = _v; }
    { uint32_t _v = rc_rd32((r8 + 0x28u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r11 = _v; }
    r0 = (r1) + (((r2) << 2u));
    { uint32_t _v = rc_rd32((r0 + 0x20u)); r1 = _v; }
    rc_wr32((sp), r1);
    r1 = 0x8074u;
    { uint32_t _v = rc_rd16((r0 + 0x18u)); r10 = _v; }
    r0 = r4;
    lr = slide + 0x00D679u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r8 + 0x3Du)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D68E;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00D68Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D698;
L_00D68E:;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00D699u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D698:;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00D6A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00D6A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = r5;
    lr = slide + 0x00D6B1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0120E4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00D6BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xDE1u;
    (void)rc_sub_f(&cpsr, r11, 0xFFFFFFFFu, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00D6E2;
    lr = slide + 0x00D6CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00D6D5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xDE1u;
    r2 = r11;
    lr = slide + 0x00D6E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D6F0;
L_00D6E2:;
    lr = slide + 0x00D6E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00D6F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D6F0:;
    { uint32_t _v = rc_rd32((r6 + 0xDCu)); r3 = _v; }
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00D701u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd8((r8 + 0x3Du)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x1u));
    if (rc_cond(cpsr, 1u)) goto L_00D720;
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    r3 = 0x3F800000u;
    lr = slide + 0x00D71Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00D730;
L_00D720:;
    { uint32_t _v = rc_rd32((r6 + 0xF4u)); r3 = _v; }
    r0 = 0x4u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1401u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00D731u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 34u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00D730:;
    { uint32_t _v = rc_rd32((r6 + 0xE0u)); r3 = _v; }
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00D741u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r6 + 0x98u)); r0 = _v; }
    r1 = r10;
    r2 = 0x1403u;
    { uint32_t _v = rc_rd8((r0 + 0x3Cu)); r0 = _v; }
    cpsr = rc_set_nz(cpsr, (r0) & (0x10u));
    if (rc_cond(cpsr, 1u)) { r0 = 0x5u; }
    if (rc_cond(cpsr, 0u)) { r0 = 0x4u; }
    { uint32_t _v = rc_rd32((sp)); r3 = _v; }
    lr = slide + 0x00D75Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 46u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    sp = (sp) + (0x4u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081628(ctx); return; }
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D770(ArmCtx *ctx) {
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
    r0 = 0x56Cu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r8 = (r4) + (r0);
    r0 = (r1) + (((r1) << 1u));
    r6 = (r1) << 5u; cpsr = rc_set_nz(cpsr, r6);
    r10 = 0x20u;
    rc_wr32((sp + 0x4u), r3);
    r11 = (r0) << 2u;
    r5 = (r0) << 4u; cpsr = rc_set_nz(cpsr, r5);
    rc_wr32((sp), r2);
L_00D79C:;
    r0 = r5;
    lr = slide + 0x00D7A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8), r0);
    r0 = r6;
    lr = slide + 0x00D7ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x80u), r0);
    r0 = r11;
    lr = slide + 0x00D7B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r8 + 0x100u), r0);
    r10 = (r10) - (0x1u);
    r8 = (r8) - (0x4u);
    (void)rc_sub_f(&cpsr, r10, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00D79C;
    r0 = 0x17C4u;
    r1 = r4;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r4 = rc_add_f(&cpsr, r1, r0, 0u);
    r10 = r6;
    r8 = r1;
    r6 = 0x20u; cpsr = rc_set_nz(cpsr, r6);
L_00D7DA:;
    r0 = r5;
    lr = slide + 0x00D7E1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r0);
    r0 = r10;
    lr = slide + 0x00D7E9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x80u), r0);
    r0 = r11;
    lr = slide + 0x00D7F3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 160u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x100u), r0);
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r4 = rc_sub_f(&cpsr, r4, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00D7DA;
    r0 = 0x1A8Cu;
    { uint32_t _v = rc_rd32((sp)); r1 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r8 + r0), r1);
    r0 = 0x1A90u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r1 = _v; }
    rc_wr32((r8 + r0), r1);
    sp = (sp) + (0x8u);
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D822(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp = (sp - 0x4u); rc_wr32(sp, r8);
    r8 = r0;
    r0 = 0x56Cu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r5 = (r8) + (r0);
    r6 = 0x20u; cpsr = rc_set_nz(cpsr, r6);
    r4 = 0x0u; cpsr = rc_set_nz(cpsr, r4);
L_00D83C:;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    if (r0 == 0u) goto L_00D846;
    lr = slide + 0x00D845u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5), r4);
L_00D846:;
    { uint32_t _v = rc_rd32((r5 + 0x80u)); r0 = _v; }
    if (r0 == 0u) goto L_00D854;
    lr = slide + 0x00D851u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x80u), r4);
L_00D854:;
    { uint32_t _v = rc_rd32((r5 + 0x100u)); r0 = _v; }
    if (r0 == 0u) goto L_00D862;
    lr = slide + 0x00D85Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r5 + 0x100u), r4);
L_00D862:;
    r6 = rc_sub_f(&cpsr, r6, 0x1u, 0u);
    r5 = rc_sub_f(&cpsr, r5, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r6, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00D83C;
    r0 = 0x17C4u;
    r5 = 0x20u; cpsr = rc_set_nz(cpsr, r5);
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r4 = (r8) + (r0);
    r6 = 0x0u; cpsr = rc_set_nz(cpsr, r6);
L_00D87A:;
    { uint32_t _v = rc_rd32((r4)); r0 = _v; }
    if (r0 == 0u) goto L_00D884;
    lr = slide + 0x00D883u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4), r6);
L_00D884:;
    { uint32_t _v = rc_rd32((r4 + 0x80u)); r0 = _v; }
    if (r0 == 0u) goto L_00D892;
    lr = slide + 0x00D88Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x80u), r6);
L_00D892:;
    { uint32_t _v = rc_rd32((r4 + 0x100u)); r0 = _v; }
    if (r0 == 0u) goto L_00D8A0;
    lr = slide + 0x00D89Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 154u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((r4 + 0x100u), r6);
L_00D8A0:;
    r5 = rc_sub_f(&cpsr, r5, 0x1u, 0u);
    r4 = rc_sub_f(&cpsr, r4, 0x4u, 0u);
    (void)rc_sub_f(&cpsr, r5, 0x0u, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00D87A;
    { uint32_t _v = rc_rd32(sp); sp += 0x4u; r8 = _v; }
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D8B0(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    r1 = 0x7F0u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[32]=0x0u; ctx->vfp.u[33]=0x0u; ctx->vfp.u[34]=0x0u; ctx->vfp.u[35]=0x0u;
    rc_wr32((r0 + r1), r2);
    r0 = (r0) + (0x400000u);
    ctx->vfp.u[36]=0xFFFFFFFFu; ctx->vfp.u[37]=0xFFFFFFFFu; ctx->vfp.u[38]=0xFFFFFFFFu; ctx->vfp.u[39]=0xFFFFFFFFu;
    r0 = (r0) + (0x7E0u);
    r1 = 0x20u; cpsr = rc_set_nz(cpsr, r1);
L_00D8CE:;
    { uint32_t _a = r0; rc_wr64(_a + 0u, ctx->vfp.u64[16]); rc_wr64(_a + 8u, ctx->vfp.u64[17]); }
    r2 = (r0) - (0x80u);
    r1 = rc_sub_f(&cpsr, r1, 0x4u, 0u);
    r0 = (r0) - (0x10u);
    { uint32_t _a = r2; rc_wr64(_a + 0u, ctx->vfp.u64[18]); rc_wr64(_a + 8u, ctx->vfp.u64[19]); }
    if (rc_cond(cpsr, 1u)) goto L_00D8CE;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D8E6(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r3 = 0x6ECu;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    lr = (r0) + (r3);
    r3 = 0x7F0u;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    r9 = (r0) + (r3);
    { uint32_t _v = rc_rd32((r0 + r3)); r12 = _v; }
    r4 = r12;
L_00D908:;
    (void)rc_sub_f(&cpsr, r4, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00D91A;
    r3 = rc_sub_f(&cpsr, r4, 0x1u, 0u);
    { uint32_t _v = rc_rd32((lr + ((r4) << 2u))); r4 = _v; }
    (void)rc_sub_f(&cpsr, r4, r2, 0u);
    r4 = r3;
    if (rc_cond(cpsr, 1u)) goto L_00D908;
    goto L_00D950;
L_00D91A:;
    (void)rc_sub_f(&cpsr, r12, 0x1Fu, 0u);
    if (rc_cond(cpsr, 13u)) goto L_00D926;
    r3 = 0xFFFFFFFFu;
    goto L_00D950;
L_00D926:;
    r4 = 0x6F0u;
    r3 = (r0) + (((r12) << 2u));
    r4 = (r4 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r3 + r4), r2);
    { uint32_t _v = rc_rd32((r9)); r2 = _v; }
    r0 = (r0) + (((r2) << 2u));
    r2 = 0x670u;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r0 + r2), r1);
    { uint32_t _v = rc_rd32((r9)); r3 = _v; }
    r0 = rc_add_f(&cpsr, r3, 0x1u, 0u);
    rc_wr32((r9), r0);
L_00D950:;
    r0 = r3;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D954(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 8u; rc_wr32(sp + 0u, r7); rc_wr32(sp + 4u, lr);
    r7 = sp;
    sp = (sp) - (0x4u);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    rc_wr32((sp), r3);
    r3 = 0x0u; cpsr = rc_set_nz(cpsr, r3);
    lr = slide + 0x00D965u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D968(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    sp = (sp) + (0x4u);
    r7 = rc_rd32(sp + 0u); lr = rc_rd32(sp + 4u); sp += 8u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00D968(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    sp -= 8u; rc_wr64(sp + 0u, ctx->vfp.u64[8]);
    sp = (sp) - (0x8u);
    r4 = r0;
    r0 = 0x1A98u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r6 = r1;
    { uint32_t _v = rc_rd32((r4 + r0)); r1 = _v; }
    r10 = r2;
    ctx->vfp.u[16] = rc_rd32((r7 + 0x8u));
    r8 = r3;
    r2 = rc_add_f(&cpsr, r1, 0x1u, 0u);
    rc_wr32((r4 + r0), r2);
    if (r1 == 0u) goto L_00D99E;
    sp = (sp) + (0x8u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
L_00D99E:;
    ctx->vfp.u[34] = r6; ctx->vfp.u[35] = r6;
    r0 = r4;
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.u[32] = r10; ctx->vfp.u[33] = r10;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r5 = ctx->vfp.u[2];
    r11 = ctx->vfp.u[0];
    r3 = r5;
    rc_wr32((sp), r11);
    lr = slide + 0x00D9C7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0105E4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x00D9CBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 50u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    r3 = r5;
    rc_wr32((sp), r11);
    lr = slide + 0x00D9DBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0105E4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1701u;
    lr = slide + 0x00D9E3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 68u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x00D9E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 64u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = ctx->vfp.u[16];
    r0 = 0x3F800000u;
    rc_wr32((sp + 0x4u), r0);
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp), r0);
    r0 = r8;
    r1 = r6;
    r2 = r10;
    lr = slide + 0x00D9FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 69u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1700u;
    lr = slide + 0x00DA07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 68u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x00DA0Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 64u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1D00u;
    lr = slide + 0x00DA13u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 74u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xC50u;
    r1 = 0x1101u;
    lr = slide + 0x00DA1Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 58u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DA29u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x100u;
    lr = slide + 0x00DA31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 31u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8074u;
    lr = slide + 0x00DA3Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00DA45u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00DA4Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    lr = slide + 0x00DA55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_0108EE(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    sp = (sp) + (0x8u);
    ctx->vfp.u64[8] = rc_rd64(sp + 0u); sp += 8u;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010B14(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00DA68(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 12u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r7); rc_wr32(sp + 8u, lr);
    r7 = (sp) + (0x4u);
    r4 = r0;
    r0 = 0x1A98u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + r0)); r2 = _v; }
    r2 = rc_sub_f(&cpsr, r2, 0x1u, 0u);
    rc_wr32((r4 + r0), r2);
    if (rc_cond(cpsr, 1u)) { r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    r0 = r4;
    lr = slide + 0x00DA87u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01068C(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1D01u;
    lr = slide + 0x00DA8Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 74u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0xC50u;
    r1 = 0x1102u;
    lr = slide + 0x00DA9Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 58u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DAA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xB71u;
    lr = slide + 0x00DAAFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8074u;
    lr = slide + 0x00DAB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00DAC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00DACDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r4 = rc_rd32(sp + 0u); r7 = rc_rd32(sp + 4u); lr = rc_rd32(sp + 8u); sp += 12u;
    { ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_081634(ctx); return; }
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00DAD4(ArmCtx *ctx) {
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
    sp = (sp) - (0x60u);
    r5 = 0xA7D6u;
    r4 = r0;
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    r5 = (r5) + ((slide + 0x00DAFEu));
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    rc_wr32((sp + 0x5Cu), r5);
    { uint32_t _v = rc_rd32((r1)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r0, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00DFFA;
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r5 = _v; }
    ctx->vfp.u[8] = r0;
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r12 = _v; }
    ctx->vfp.u[6] = r6;
    rc_wr32((sp + 0x18u), r1);
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    { uint32_t _v = rc_rds16((r2)); r1 = _v; }
    r0 = (r12) + (r5);
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r9 = _v; }
    ctx->vfp.u[14] = r5;
    ctx->vfp.u[10] = r0;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); lr = _v; }
    r0 = (r9) + (r1);
    ctx->vfp.u[16] = r1;
    ctx->vfp.f[8] = (float)(int32_t)ctx->vfp.u[8]; ctx->vfp.f[9] = (float)(int32_t)ctx->vfp.u[9];
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r8 = _v; }
    ctx->vfp.u[12] = r0;
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r11 = _v; }
    ctx->vfp.f[10] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[11] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.u[24] = rc_rd32((r4));
    ctx->vfp.f[12] = (float)(int32_t)ctx->vfp.u[12]; ctx->vfp.f[13] = (float)(int32_t)ctx->vfp.u[13];
    ctx->vfp.u[4] = rc_rd32((r7 + 0x18u));
    ctx->vfp.f[14] = (float)(int32_t)ctx->vfp.u[14]; ctx->vfp.f[15] = (float)(int32_t)ctx->vfp.u[15];
    ctx->vfp.u[2] = rc_rd32((r7 + 0x14u));
    ctx->vfp.f[16] = (float)(int32_t)ctx->vfp.u[16]; ctx->vfp.f[17] = (float)(int32_t)ctx->vfp.u[17];
    ctx->vfp.u[0] = rc_rd32((r7 + 0x10u));
    ctx->vfp.f[18]=(float)1.0; ctx->vfp.f[19]=(float)1.0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], ctx->vfp.s[18]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00DBAC;
    ctx->vfp.u[18] = lr;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[18]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[19];
    ctx->vfp.u[18] = r3;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[18]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[19];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.u[18] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[19] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[20] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[21] = (uint32_t)(int32_t)ctx->vfp.f[35];
    lr = ctx->vfp.u[18];
    r3 = ctx->vfp.u[20];
L_00DBAC:;
    ctx->vfp.s[20] = (ctx->vfp.s[16] / ctx->vfp.s[6]);
    r0 = 0x1A90u;
    r1 = 0x1A8Cu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r5 = (r9) & 0xFFFFu;
    r9 = (r0) + (lr);
    r3 = (r3) + (r1);
    r10 = (r8) & 0xFFFFu;
    r2 = (r11) & 0xFFFFu;
    r6 = (r12) & 0xFFFFu;
    ctx->vfp.s[19] = (ctx->vfp.s[10] / ctx->vfp.s[8]);
    ctx->vfp.s[18] = (ctx->vfp.s[12] / ctx->vfp.s[6]);
    ctx->vfp.s[22] = (ctx->vfp.s[14] / ctx->vfp.s[8]);
    ctx->vfp.f[16] = (ctx->vfp.f[24] * ctx->vfp.f[4]); ctx->vfp.f[17] = (ctx->vfp.f[25] * ctx->vfp.f[5]);
    ctx->vfp.f[24] = (ctx->vfp.f[24] * ctx->vfp.f[2]); ctx->vfp.f[25] = (ctx->vfp.f[25] * ctx->vfp.f[3]);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[0], 0.0f);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00DDF2;
    ctx->vfp.u[28] = rc_rd32(((slide + 0x00DBFCu) + 0x378u));
    r0 = (r4) + (0x400000u);
    r0 = (r0) + (0x4A8u);
    rc_wr32((sp + 0x4u), r10);
    ctx->vfp.f[32] = (ctx->vfp.f[0] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[1] * ctx->vfp.f[29]);
    rc_wr32((sp), r6);
    r10 = r0;
    rc_wr32((sp + 0x14u), r2);
    rc_wr32((sp + 0xCu), r5);
    r6 = r3;
    rc_wr32((sp + 0x8u), r9);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r1 = ctx->vfp.u[0];
    lr = slide + 0x00DC29u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (0x0u) - (r11);
    r5 = 0x4E8u;
    r1 = 0x4ECu;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r8);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r8 = (r4) + (r5);
    ctx->vfp.u[0] = r0;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r0 = r8;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[28]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[29]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r11 = ctx->vfp.u[0];
    r2 = ctx->vfp.u[2];
    rc_wr32((r4 + r5), r11);
    rc_wr32((r4 + r1), r2);
    r1 = r10;
    rc_wr32((sp + 0x10u), r2);
    lr = slide + 0x00DC85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp)); r0 = _v; }
    ctx->vfp.u[0] = r6;
    ctx->vfp.u[30] = rc_rd32(((slide + 0x00DC8Cu) + 0x394u));
    ctx->vfp.f[26] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[27] = (float)(int32_t)ctx->vfp.u[1];
    r1 = 0x4ECu;
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    r6 = r1;
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0x4u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[6] = r0;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[0] = (ctx->vfp.f[26] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[27] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[7];
    rc_wr32((sp + 0x3Cu), ctx->vfp.u[0]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r0 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[4] = r0;
    r0 = r8;
    ctx->vfp.f[16] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[17] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.f[0] = (ctx->vfp.f[16] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[17] + ctx->vfp.f[35]);
    rc_wr32((sp + 0x40u), ctx->vfp.u[0]);
    rc_wr32((r4 + r5), r11);
    r11 = ctx->vfp.u[2];
    rc_wr32((r4 + r1), r11);
    r1 = r10;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00DD15u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r2 = r6;
    r1 = r10;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[0] = (ctx->vfp.f[26] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[27] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x44u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.f[0] = (ctx->vfp.f[16] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[17] + ctx->vfp.f[35]);
    r6 = ctx->vfp.u[2];
    rc_wr32((sp + 0x48u), ctx->vfp.u[0]);
    rc_wr32((r4 + r5), r6);
    rc_wr32((r4 + r2), r0);
    r0 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00DD85u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = 0x4ECu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[0] = (ctx->vfp.f[26] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[27] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    r0 = r8;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[0] = (ctx->vfp.f[16] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[17] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x50u), ctx->vfp.u[0]);
    rc_wr32((r4 + r5), r6);
    r6 = r1;
    rc_wr32((r4 + r1), r11);
    r1 = r10;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00DDCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((r4 + r5)); r1 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    ctx->vfp.f[2] = (ctx->vfp.f[16] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[17] + ctx->vfp.f[33]);
    ctx->vfp.f[4] = (ctx->vfp.f[26] + ctx->vfp.f[34]); ctx->vfp.f[5] = (ctx->vfp.f[27] + ctx->vfp.f[35]);
    goto L_00DE90;
L_00DDF2:;
    r1 = (uint32_t)(int32_t)(int16_t)(r2);
    r0 = (uint32_t)(int32_t)(int16_t)(r5);
    ctx->vfp.u[0] = r1;
    r1 = (uint32_t)(int32_t)(int16_t)(r6);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (uint32_t)(int32_t)(int16_t)(r10);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r11);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r3;
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r9;
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r8);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[16]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[17]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[16]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[17]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.f[44] = (ctx->vfp.f[44] * ctx->vfp.f[24]); ctx->vfp.f[45] = (ctx->vfp.f[45] * ctx->vfp.f[25]);
    ctx->vfp.f[46] = (ctx->vfp.f[46] * ctx->vfp.f[16]); ctx->vfp.f[47] = (ctx->vfp.f[47] * ctx->vfp.f[17]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[36] - ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[37] - ctx->vfp.f[39]);
    ctx->vfp.f[0] = (ctx->vfp.f[44] + ctx->vfp.f[40]); ctx->vfp.f[1] = (ctx->vfp.f[45] + ctx->vfp.f[41]);
    ctx->vfp.f[6] = (ctx->vfp.f[46] + ctx->vfp.f[42]); ctx->vfp.f[7] = (ctx->vfp.f[47] + ctx->vfp.f[43]);
    ctx->vfp.f[4] = (ctx->vfp.f[40] + ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[41] + ctx->vfp.f[33]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] + ctx->vfp.f[42]); ctx->vfp.f[3] = (ctx->vfp.f[35] + ctx->vfp.f[43]);
    rc_wr32((sp + 0x3Cu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x40u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x44u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x48u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[4]);
    rc_wr32((sp + 0x50u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_00DE90:;
    r0 = r4;
    r1 = 0xDE1u;
    rc_wr32((sp + 0x54u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x1Cu), ctx->vfp.u[20]);
    rc_wr32((sp + 0x20u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x2Cu), ctx->vfp.u[18]);
    rc_wr32((sp + 0x30u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x24u), ctx->vfp.u[20]);
    rc_wr32((sp + 0x28u), ctx->vfp.u[19]);
    rc_wr32((sp + 0x34u), ctx->vfp.u[18]);
    ctx->vfp.u[24] = rc_rd32((r7 + 0xCu));
    rc_wr32((sp + 0x58u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x38u), ctx->vfp.u[19]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00DECBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00DED5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00DEDFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8074u;
    lr = slide + 0x00DEE9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x1Cu)); r0 = _v; }
    r0 = (r0) & (0x7u);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_00DF9C;
    switch (r0) { case 0u: goto L_00DEFC; case 1u: goto L_00DF12; case 2u: goto L_00DF32; case 3u: goto L_00DF50; case 4u: goto L_00DF78; case 5u: goto L_00DEF6; default: break; }
L_00DEF6:;
    r3 = (r0) >> 24u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r5, 0x1Eu, 0u);
    r1 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r1);
L_00DEFC:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00DF07u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DF11u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00DF9C;
L_00DF12:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00DF1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00DF23u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DF2Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    goto L_00DF6E;
L_00DF32:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00DF3Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00DF43u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DF4Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_00DF96;
L_00DF50:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00DF5Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00DF61u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DF6Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x304u;
L_00DF6E:;
    r1 = 0x303u;
    goto L_00DF98;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
L_00DF78:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00DF83u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00DF89u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00DF93u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
L_00DF96:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
L_00DF98:;
    lr = slide + 0x00DF9Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00DF9C:;
    r3 = (sp) + (0x3Cu);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00DFABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (sp) + (0x1Cu);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00DFB9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = ctx->vfp.u[24];
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    lr = slide + 0x00DFCDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    r0 = r4;
    lr = slide + 0x00DFDBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00DFE5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00DFEBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0xA2DEu;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00DFF6u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r5 = r1;
L_00DFFA:;
    { uint32_t _v = rc_rd32((sp + 0x5Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r5, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x60u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x00E01Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

static void fn_00E024_impl(ArmCtx *ctx);
void fn_00E024(ArmCtx *ctx) {
    uint32_t t0 = sceKernelGetSystemTimeLow();
    fn_00E024_impl(ctx);
    g_prof_r2d_us += sceKernelGetSystemTimeLow() - t0;
}
static void fn_00E024_impl(ArmCtx *ctx) {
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
    r6 = r3;
    r3 = 0xA286u;
    r3 = (r3 & 0xFFFFu) | 0x00090000u;
    r3 = (r3) + ((slide + 0x00E04Eu));
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    { uint32_t _v = rc_rd32((r3)); r3 = _v; }
    rc_wr32((sp + 0x6Cu), r3);
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r5 = _v; }
    (void)rc_sub_f(&cpsr, r5, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00E592;
    { uint32_t _v = rc_rd32((r1)); r10 = _v; }
    (void)rc_sub_f(&cpsr, r10, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r1 + 0x4u)); r5 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r5, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00E592;
    r4 = r0;
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x1Cu), r0);
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r0 = _v; }
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r0 = _v; }
    rc_wr32((sp + 0x20u), r0);
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r0 = _v; }
    rc_wr32((sp + 0x28u), r1);
    r1 = 0xDE1u;
    rc_wr32((sp + 0x24u), r0);
    r0 = r4;
    ctx->vfp.u[26] = rc_rd32((r7 + 0x18u));
    ctx->vfp.u[16] = rc_rd32((r7 + 0x14u));
    { uint32_t _v = rc_rds16((r2)); r8 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r11 = _v; }
    lr = slide + 0x00E0A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00E0ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00E0B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8074u;
    lr = slide + 0x00E0C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r2 = _v; }
    ctx->vfp.u[0] = r10;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    ctx->vfp.u[2] = r5;
    r0 = (r2) + (r11);
    ctx->vfp.u[8] = r11;
    ctx->vfp.u[10] = r8;
    r10 = r4;
    ctx->vfp.u[4] = r0;
    r0 = (r1) + (r8);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[12] = rc_rd32((r10));
    ctx->vfp.u[6] = r0;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[8] = (float)(int32_t)ctx->vfp.u[8]; ctx->vfp.f[9] = (float)(int32_t)ctx->vfp.u[9];
    ctx->vfp.f[10] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[11] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.f[14]=(float)1.0; ctx->vfp.f[15]=(float)1.0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[12], ctx->vfp.s[14]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00E13C;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    ctx->vfp.u[14] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[14]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[15];
    ctx->vfp.u[14] = r6;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[14]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[15];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[12]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[13]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[12]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[13]);
    ctx->vfp.u[14] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[15] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[18] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[19] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r5 = ctx->vfp.u[14];
    r6 = ctx->vfp.u[18];
    goto L_00E13E;
L_00E13C:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r5 = _v; }
L_00E13E:;
    ctx->vfp.s[19] = (ctx->vfp.s[4] / ctx->vfp.s[2]);
    lr = (r2) & 0xFFFFu;
    r2 = (r1) & 0xFFFFu;
    r1 = 0x1A8Cu;
    r0 = 0x1A90u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r10 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r8 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r11 = _v; }
    r4 = rc_add_f(&cpsr, r1, r6, 0u);
    { uint32_t _v = rc_rd32((r10 + r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x1Cu)); r9 = _v; }
    r5 = (r5) + (r0);
    r12 = (r8) & 0xFFFFu;
    r3 = (r11) & 0xFFFFu;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    ctx->vfp.s[18] = (ctx->vfp.s[6] / ctx->vfp.s[0]);
    ctx->vfp.s[22] = (ctx->vfp.s[8] / ctx->vfp.s[2]);
    ctx->vfp.s[20] = (ctx->vfp.s[10] / ctx->vfp.s[0]);
    ctx->vfp.u[24] = rc_rd32(((slide + 0x00E18Cu) + 0x374u));
    ctx->vfp.f[32] = (ctx->vfp.f[12] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[13] * ctx->vfp.f[25]);
    ctx->vfp.f[30] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[31] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[26] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[27] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    if (rc_cond(cpsr, 0u)) goto L_00E3A6;
    r0 = (r10) + (0x400000u);
    rc_wr32((sp + 0x1Cu), r3);
    r0 = (r0) + (0x4A8u);
    rc_wr32((sp + 0x18u), r2);
    rc_wr32((sp + 0x14u), r5);
    r6 = r0;
    rc_wr32((sp + 0x10u), r12);
    rc_wr32((sp + 0xCu), lr);
    lr = slide + 0x00E1B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (0x0u) - (r11);
    ctx->vfp.u[16] = rc_rd32(((slide + 0x00E1C0u) + 0x344u));
    r5 = 0x4E8u;
    r1 = 0x4ECu;
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r8);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r11 = r1;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[16]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[17]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r8 = ctx->vfp.u[0];
    r0 = ctx->vfp.u[2];
    rc_wr32((r10 + r5), r8);
    rc_wr32((r10 + r1), r0);
    r1 = r6;
    rc_wr32((sp + 0x24u), r0);
    r0 = (r10) + (r5);
    rc_wr32((sp + 0x20u), r0);
    lr = slide + 0x00E21Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[28] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[29] = (float)(int32_t)ctx->vfp.u[1];
    r1 = r11;
    r11 = r5;
    r4 = r1;
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((r10 + r5)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[6] = r0;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[0] = (ctx->vfp.f[28] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[29] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r10 + r1)); r0 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    ctx->vfp.u[4] = r0;
    ctx->vfp.f[30] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[31] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.f[0] = (ctx->vfp.f[30] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[31] + ctx->vfp.f[35]);
    r0 = ctx->vfp.u[2];
    rc_wr32((sp + 0x50u), ctx->vfp.u[0]);
    rc_wr32((r10 + r11), r8);
    { uint32_t _v = rc_rd32((sp + 0x20u)); r8 = _v; }
    rc_wr32((r10 + r1), r0);
    r1 = r6;
    rc_wr32((sp + 0x14u), r0);
    r0 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00E2AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + r11)); r0 = _v; }
    r1 = r4;
    r4 = r8;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[0] = (ctx->vfp.f[28] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[29] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x54u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r10 + r1)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[16]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[17]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.f[0] = (ctx->vfp.f[30] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[31] + ctx->vfp.f[35]);
    r5 = ctx->vfp.u[2];
    rc_wr32((sp + 0x58u), ctx->vfp.u[0]);
    rc_wr32((r10 + r11), r5);
    rc_wr32((r10 + r1), r0);
    r0 = r8;
    r1 = r6;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00E329u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + r11)); r0 = _v; }
    r2 = 0x4ECu;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    r1 = r6;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[0] = (ctx->vfp.f[28] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[29] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x5Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r10 + r2)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[0] = (ctx->vfp.f[30] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[31] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x60u), ctx->vfp.u[0]);
    rc_wr32((r10 + r11), r5);
    r5 = r2;
    rc_wr32((r10 + r2), r0);
    r0 = r4;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00E379u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r10 + r5)); r0 = _v; }
    { uint32_t _v = rc_rd32((r10 + r11)); r1 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x1Cu)); r2 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    r9 = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.f[2] = (ctx->vfp.f[30] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[31] + ctx->vfp.f[33]);
    ctx->vfp.f[4] = (ctx->vfp.f[28] + ctx->vfp.f[34]); ctx->vfp.f[5] = (ctx->vfp.f[29] + ctx->vfp.f[35]);
    goto L_00E446;
L_00E3A6:;
    r1 = (uint32_t)(int32_t)(int16_t)(r3);
    r0 = (uint32_t)(int32_t)(int16_t)(r2);
    ctx->vfp.u[0] = r1;
    r1 = (uint32_t)(int32_t)(int16_t)(lr);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (uint32_t)(int32_t)(int16_t)(r12);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r11);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r5;
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r8);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[30]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[31]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[30]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[31]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.f[44] = (ctx->vfp.f[44] * ctx->vfp.f[26]); ctx->vfp.f[45] = (ctx->vfp.f[45] * ctx->vfp.f[27]);
    ctx->vfp.f[46] = (ctx->vfp.f[46] * ctx->vfp.f[30]); ctx->vfp.f[47] = (ctx->vfp.f[47] * ctx->vfp.f[31]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[36] - ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[37] - ctx->vfp.f[39]);
    ctx->vfp.f[0] = (ctx->vfp.f[40] + ctx->vfp.f[44]); ctx->vfp.f[1] = (ctx->vfp.f[41] + ctx->vfp.f[45]);
    ctx->vfp.f[6] = (ctx->vfp.f[46] + ctx->vfp.f[42]); ctx->vfp.f[7] = (ctx->vfp.f[47] + ctx->vfp.f[43]);
    ctx->vfp.f[4] = (ctx->vfp.f[40] + ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[41] + ctx->vfp.f[33]);
    ctx->vfp.f[2] = (ctx->vfp.f[42] + ctx->vfp.f[34]); ctx->vfp.f[3] = (ctx->vfp.f[43] + ctx->vfp.f[35]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x50u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x54u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x58u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x5Cu), ctx->vfp.u[4]);
    rc_wr32((sp + 0x60u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_00E446:;
    r0 = (r9) & (0x7u);
    ctx->vfp.u[24] = rc_rd32((r7 + 0xCu));
    rc_wr32((sp + 0x64u), ctx->vfp.u[4]);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    rc_wr32((sp + 0x2Cu), ctx->vfp.u[20]);
    rc_wr32((sp + 0x30u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x3Cu), ctx->vfp.u[18]);
    rc_wr32((sp + 0x40u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x34u), ctx->vfp.u[20]);
    rc_wr32((sp + 0x38u), ctx->vfp.u[19]);
    rc_wr32((sp + 0x44u), ctx->vfp.u[18]);
    rc_wr32((sp + 0x68u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x48u), ctx->vfp.u[19]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 8u)) goto L_00E52C;
    switch (r0) { case 0u: goto L_00E488; case 1u: goto L_00E49E; case 2u: goto L_00E4BE; case 3u: goto L_00E4DC; case 4u: goto L_00E508; case 5u: goto L_00E482; default: break; }
L_00E482:;
    r3 = (r0) >> 24u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r5, 0x1Eu, 0u);
    r3 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r3);
L_00E488:;
    r0 = r10;
    r1 = 0xBC0u;
    lr = slide + 0x00E493u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00E49Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00E52C;
L_00E49E:;
    r0 = r10;
    r1 = 0xBC0u;
    lr = slide + 0x00E4A9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00E4AFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00E4B9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    goto L_00E4FA;
L_00E4BE:;
    r0 = r10;
    r1 = 0xBC0u;
    lr = slide + 0x00E4C9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00E4CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00E4D9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_00E526;
L_00E4DC:;
    r0 = r10;
    r1 = 0xBC0u;
    lr = slide + 0x00E4E7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00E4EDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00E4F7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x304u;
L_00E4FA:;
    r1 = 0x303u;
    goto L_00E528;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
L_00E508:;
    r0 = r10;
    r1 = 0xBC0u;
    lr = slide + 0x00E513u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00E519u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r10;
    r1 = 0xBE2u;
    lr = slide + 0x00E523u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
L_00E526:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
L_00E528:;
    lr = slide + 0x00E52Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00E52C:;
    r3 = (sp) + (0x4Cu);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00E53Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (sp) + (0x2Cu);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00E549u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = ctx->vfp.u[24];
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    lr = slide + 0x00E55Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    r0 = r10;
    lr = slide + 0x00E56Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x00E56Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00E579u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00E57Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    lr = slide + 0x00E583u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x9D46u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00E58Eu));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r3 = r1;
L_00E592:;
    { uint32_t _v = rc_rd32((sp + 0x6Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r3, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x70u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x00E5B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    /* nop/trap */
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00E5B8(ArmCtx *ctx) {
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
    sp = (sp) - (0x80u);
    r5 = 0x9CF4u;
    r5 = (r5 & 0xFFFFu) | 0x00090000u;
    r5 = (r5) + ((slide + 0x00E5E0u));
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    { uint32_t _v = rc_rd32((r5)); r5 = _v; }
    rc_wr32((sp + 0x7Cu), r5);
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r6 = _v; }
    (void)rc_sub_f(&cpsr, r6, 0x1u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00EBB8;
    { uint32_t _v = rc_rd32((r1)); r8 = _v; }
    (void)rc_sub_f(&cpsr, r8, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r1 + 0x4u)); r10 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r10, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00EBB8;
    r6 = r0;
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x18u), r0);
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r0 = _v; }
    rc_wr32((sp + 0x20u), r0);
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r0 = _v; }
    rc_wr32((sp + 0x28u), r1);
    r1 = 0xDE1u;
    rc_wr32((sp + 0x24u), r0);
    r0 = r6;
    rc_wr32((sp + 0x1Cu), r3);
    ctx->vfp.u[20] = rc_rd32((r7 + 0x1Cu));
    ctx->vfp.u[22] = rc_rd32((r7 + 0x18u));
    { uint32_t _v = rc_rds16((r2)); r11 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r5 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r4 = _v; }
    lr = slide + 0x00E639u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8078u;
    lr = slide + 0x00E643u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8076u;
    lr = slide + 0x00E64Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8074u;
    lr = slide + 0x00E657u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[20], 0.0f);
    r1 = r4;
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    r0 = (r1) + (r5);
    { uint32_t _v = rc_rd32((sp + 0x18u)); lr = _v; }
    ctx->vfp.u[0] = r8;
    ctx->vfp.u[4] = r0;
    r0 = (lr) + (r11);
    ctx->vfp.u[10] = r11;
    ctx->vfp.u[2] = r10;
    r11 = r6;
    ctx->vfp.u[6] = r5;
    ctx->vfp.u[8] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[10] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[11] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[8] = (float)(int32_t)ctx->vfp.u[8]; ctx->vfp.f[9] = (float)(int32_t)ctx->vfp.u[9];
    ctx->vfp.s[18] = (ctx->vfp.s[10] / ctx->vfp.s[0]);
    ctx->vfp.s[16] = (ctx->vfp.s[6] / ctx->vfp.s[2]);
    ctx->vfp.s[6] = (ctx->vfp.s[8] / ctx->vfp.s[0]);
    ctx->vfp.s[4] = (ctx->vfp.s[4] / ctx->vfp.s[2]);
    ctx->vfp.f[2] = -ctx->vfp.f[20]; ctx->vfp.f[3] = -ctx->vfp.f[21];
    ctx->vfp.u64[0] = ctx->vfp.u64[10] | ctx->vfp.u64[10];
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[22], 0.0f);
    if (rc_cond(cpsr, 4u)) { ctx->vfp.u[0] = ctx->vfp.u[2]; }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[20], 0.0f);
    ctx->vfp.f[8] = -ctx->vfp.f[22]; ctx->vfp.f[9] = -ctx->vfp.f[23];
    ctx->vfp.u64[1] = ctx->vfp.u64[11] | ctx->vfp.u64[11];
    ctx->vfp.u[20] = ctx->vfp.u[4];
    ctx->vfp.f[10]=(float)1.0; ctx->vfp.f[11]=(float)1.0;
    if (rc_cond(cpsr, 4u)) { ctx->vfp.u[2] = ctx->vfp.u[8]; }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[22], 0.0f);
    ctx->vfp.u[22] = ctx->vfp.u[6];
    if (rc_cond(cpsr, 4u)) { ctx->vfp.u[20] = ctx->vfp.u[16]; }
    if (rc_cond(cpsr, 4u)) { ctx->vfp.u[16] = ctx->vfp.u[4]; }
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 4u)) { ctx->vfp.u[22] = ctx->vfp.u[18]; }
    if (rc_cond(cpsr, 4u)) { ctx->vfp.u[18] = ctx->vfp.u[6]; }
    ctx->vfp.u[4] = rc_rd32((r11));
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[10]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00E73E;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    ctx->vfp.u[6] = r0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.u[6] = r0;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[5]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[5]);
    ctx->vfp.u[6] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[7] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[8] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[9] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r3 = ctx->vfp.u[6];
    r6 = ctx->vfp.u[8];
    goto L_00E742;
L_00E73E:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r3 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r6 = _v; }
L_00E742:;
    ctx->vfp.u[26] = rc_rd32(((slide + 0x00E744u) + 0x3C8u));
    r0 = (r1) & 0xFFFFu;
    r1 = 0x1A8Cu;
    rc_wr32((sp + 0x1Cu), r0);
    ctx->vfp.f[32] = (ctx->vfp.f[4] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[5] * ctx->vfp.f[27]);
    r0 = 0x1A90u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r11 + r1)); r1 = _v; }
    r5 = (lr) & 0xFFFFu;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r10 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r12 = _v; }
    r8 = (r1) + (r6);
    ctx->vfp.f[24] = (ctx->vfp.f[0] * ctx->vfp.f[32]); ctx->vfp.f[25] = (ctx->vfp.f[1] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r11 + r0)); r0 = _v; }
    ctx->vfp.f[28] = (ctx->vfp.f[2] * ctx->vfp.f[32]); ctx->vfp.f[29] = (ctx->vfp.f[3] * ctx->vfp.f[33]);
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r1 = _v; }
    r3 = (r3) + (r0);
    { uint32_t _v = rc_rd32((r7 + 0x20u)); r9 = _v; }
    r4 = (r10) & 0xFFFFu;
    ctx->vfp.u[8] = rc_rd32((r7 + 0xCu));
    r2 = (r12) & 0xFFFFu;
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00E994;
    r0 = (r11) + (0x400000u);
    rc_wr32((sp + 0xCu), r4);
    r0 = (r0) + (0x4A8u);
    r4 = r11;
    r6 = r12;
    rc_wr32((sp + 0x18u), r2);
    r11 = r0;
    rc_wr32((sp + 0x14u), r5);
    rc_wr32((sp + 0x10u), r3);
    lr = slide + 0x00E7B3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = rc_sub_f(&cpsr, 0x0u, r6, 0u);
    r6 = 0x4E8u;
    r1 = 0x4ECu;
    r6 = (r6 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r10);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    r5 = r11;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x00E7DCu) + 0x334u));
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[0]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[1]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r10 = ctx->vfp.u[0];
    r0 = ctx->vfp.u[2];
    rc_wr32((r4 + r6), r10);
    rc_wr32((r4 + r1), r0);
    r1 = r5;
    rc_wr32((sp + 0x24u), r0);
    r0 = rc_add_f(&cpsr, r4, r6, 0u);
    rc_wr32((sp + 0x20u), r0);
    lr = slide + 0x00E811u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    ctx->vfp.u[0] = r8;
    ctx->vfp.f[30] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[31] = (float)(int32_t)ctx->vfp.u[1];
    r1 = 0x4ECu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r11 = _v; }
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    r8 = r1;
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0xCu)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[24]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[25]);
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[6] = r0;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[0] = (ctx->vfp.f[30] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[31] + ctx->vfp.f[33]);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[24]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[25]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x00E870u) + 0x36Cu));
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.u[4] = r0;
    ctx->vfp.f[24] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[25] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.f[0] = (ctx->vfp.f[24] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[25] + ctx->vfp.f[35]);
    r0 = ctx->vfp.u[2];
    rc_wr32((sp + 0x50u), ctx->vfp.u[0]);
    rc_wr32((r4 + r6), r10);
    r10 = r5;
    rc_wr32((r4 + r1), r0);
    r1 = r5;
    rc_wr32((sp + 0x1Cu), r0);
    r0 = r11;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00E8A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = r8;
    r8 = r11;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[0] = (ctx->vfp.f[30] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[31] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x58u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[28]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32(((slide + 0x00E8F4u) + 0x2E8u));
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.f[0] = (ctx->vfp.f[24] + ctx->vfp.f[34]); ctx->vfp.f[1] = (ctx->vfp.f[25] + ctx->vfp.f[35]);
    r5 = ctx->vfp.u[2];
    rc_wr32((sp + 0x5Cu), ctx->vfp.u[0]);
    rc_wr32((r4 + r6), r5);
    rc_wr32((r4 + r1), r0);
    r0 = r11;
    r1 = r10;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00E91Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x4ECu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[0] = (ctx->vfp.f[30] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[31] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x64u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[0] = (ctx->vfp.f[24] + ctx->vfp.f[32]); ctx->vfp.f[1] = (ctx->vfp.f[25] + ctx->vfp.f[33]);
    rc_wr32((sp + 0x68u), ctx->vfp.u[0]);
    rc_wr32((r4 + r6), r5);
    r5 = r1;
    rc_wr32((r4 + r1), r0);
    r0 = r8;
    r1 = r10;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00E965u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r11 = r4;
    { uint32_t _v = rc_rd32((r4 + r6)); r1 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x20u)); r2 = _v; }
    ctx->vfp.u[0] = r0;
    ctx->vfp.u[8] = rc_rd32((r7 + 0xCu));
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    r9 = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.f[2] = (ctx->vfp.f[24] + ctx->vfp.f[32]); ctx->vfp.f[3] = (ctx->vfp.f[25] + ctx->vfp.f[33]);
    ctx->vfp.f[4] = (ctx->vfp.f[30] + ctx->vfp.f[34]); ctx->vfp.f[5] = (ctx->vfp.f[31] + ctx->vfp.f[35]);
    goto L_00EA32;
L_00E994:;
    r1 = (uint32_t)(int32_t)(int16_t)(r2);
    r0 = (uint32_t)(int32_t)(int16_t)(r5);
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r1 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (uint32_t)(int32_t)(int16_t)(r4);
    r1 = (uint32_t)(int32_t)(int16_t)(r1);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r12);
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r8;
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r3;
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r10);
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[24]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[25]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[24]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[25]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[28]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[29]);
    ctx->vfp.f[44] = (ctx->vfp.f[44] * ctx->vfp.f[28]); ctx->vfp.f[45] = (ctx->vfp.f[45] * ctx->vfp.f[29]);
    ctx->vfp.f[46] = (ctx->vfp.f[46] * ctx->vfp.f[24]); ctx->vfp.f[47] = (ctx->vfp.f[47] * ctx->vfp.f[25]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[36] - ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[37] - ctx->vfp.f[39]);
    ctx->vfp.f[0] = (ctx->vfp.f[40] + ctx->vfp.f[44]); ctx->vfp.f[1] = (ctx->vfp.f[41] + ctx->vfp.f[45]);
    ctx->vfp.f[6] = (ctx->vfp.f[46] + ctx->vfp.f[42]); ctx->vfp.f[7] = (ctx->vfp.f[47] + ctx->vfp.f[43]);
    ctx->vfp.f[4] = (ctx->vfp.f[40] + ctx->vfp.f[32]); ctx->vfp.f[5] = (ctx->vfp.f[41] + ctx->vfp.f[33]);
    ctx->vfp.f[2] = (ctx->vfp.f[42] + ctx->vfp.f[34]); ctx->vfp.f[3] = (ctx->vfp.f[43] + ctx->vfp.f[35]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x50u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x58u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x5Cu), ctx->vfp.u[2]);
    rc_wr32((sp + 0x64u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x68u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_00EA32:;
    ctx->vfp.f[0] = -ctx->vfp.f[8]; ctx->vfp.f[1] = -ctx->vfp.f[9];
    r6 = (r9) & (0x7u);
    ctx->vfp.u[26] = rc_rd32((r7 + 0x10u));
    (void)rc_sub_f(&cpsr, r6, 0x6u, 0u);
    rc_wr32((sp + 0x70u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x74u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x2Cu), ctx->vfp.u[18]);
    rc_wr32((sp + 0x78u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x6Cu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x60u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x30u), ctx->vfp.u[16]);
    rc_wr32((sp + 0x3Cu), ctx->vfp.u[22]);
    rc_wr32((sp + 0x40u), ctx->vfp.u[16]);
    rc_wr32((sp + 0x34u), ctx->vfp.u[18]);
    rc_wr32((sp + 0x38u), ctx->vfp.u[20]);
    rc_wr32((sp + 0x44u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x54u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x48u), ctx->vfp.u[20]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 8u)) goto L_00EB38;
    switch (r6) { case 0u: goto L_00EA8A; case 1u: goto L_00EAA0; case 2u: goto L_00EAB2; case 3u: goto L_00EB38; case 4u: goto L_00EAC4; case 5u: goto L_00EAE4; case 6u: goto L_00EB14; case 7u: goto L_00EA82; default: break; }
L_00EA82:;
    r4 = (r0) >> 28u; cpsr = rc_set_nz(cpsr, r4);
    { uint32_t _v = rc_rd16((r3 + r4)); r0 = _v; }
    r1 = rc_add_f(&cpsr, r1, 0x21u, 0u);
    r1 = (r1) << 1u; cpsr = rc_set_nz(cpsr, r1);
L_00EA8A:;
    r0 = r11;
    r1 = 0xBC0u;
    lr = slide + 0x00EA95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = 0xBE2u;
    lr = slide + 0x00EA9Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00EB38;
L_00EAA0:;
    r0 = r11;
    r1 = 0xBC0u;
    lr = slide + 0x00EAABu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00EAB1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00EAF6;
L_00EAB2:;
    r0 = r11;
    r1 = 0xBC0u;
    lr = slide + 0x00EABDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00EAC3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00EB26;
L_00EAC4:;
    r0 = r11;
    r1 = 0xBC0u;
    lr = slide + 0x00EACFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00EAD5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = 0xBE2u;
    lr = slide + 0x00EADFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    goto L_00EB32;
L_00EAE4:;
    r0 = 0x201u;
    lr = slide + 0x00EAEDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 41u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = 0xBC0u;
    lr = slide + 0x00EAF7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00EAF6:;
    r0 = r11;
    r1 = 0xBE2u;
    lr = slide + 0x00EB01u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    r1 = 0x303u;
    goto L_00EB34;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    r1 = rc_sub_f(&cpsr, r1, 0x80u, 0u);
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
L_00EB14:;
    r0 = 0x201u;
    lr = slide + 0x00EB1Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 41u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r11;
    r1 = 0xBC0u;
    lr = slide + 0x00EB27u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00EB26:;
    r0 = r11;
    r1 = 0xBE2u;
    lr = slide + 0x00EB31u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_00EB32:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
L_00EB34:;
    lr = slide + 0x00EB39u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00EB38:;
    r3 = (sp) + (0x4Cu);
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00EB47u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (sp) + (0x2Cu);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00EB55u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = ctx->vfp.u[26];
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    lr = slide + 0x00EB69u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    r0 = r11;
    lr = slide + 0x00EB77u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00EB81u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r6, 0x6u, 0u);
    if (rc_cond(cpsr, 8u)) goto L_00EBA4;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    r0 = rc_lsl_r((r0), (r6)); cpsr = rc_set_nz(cpsr, r0);
    cpsr = rc_set_nz(cpsr, (r0) & (0x16u));
    if (rc_cond(cpsr, 0u)) goto L_00EB96;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00EB95u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00EBA4;
L_00EB96:;
    cpsr = rc_set_nz(cpsr, (r0) & (0x60u));
    if (rc_cond(cpsr, 1u)) { r0 = 0x203u; }
    if (rc_cond(cpsr, 1u)) { lr = slide + 0x00EBA5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 41u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr; }
L_00EBA4:;
    lr = slide + 0x00EBA9u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 56u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x9720u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00EBB4u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r5 = r1;
L_00EBB8:;
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r5, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x80u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x00EBDDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

static void fn_00EBE0_impl(ArmCtx *ctx);
void fn_00EBE0(ArmCtx *ctx) {
    uint32_t t0 = sceKernelGetSystemTimeLow();
    fn_00EBE0_impl(ctx);
    g_prof_r2d_us += sceKernelGetSystemTimeLow() - t0;
}
static void fn_00EBE0_impl(ArmCtx *ctx) {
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
    sp = (sp) - (0x80u);
    r6 = 0x96C8u;
    r11 = r3;
    r6 = (r6 & 0xFFFFu) | 0x00090000u;
    r4 = r0;
    r6 = (r6) + ((slide + 0x00EC0Cu));
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    { uint32_t _v = rc_rd32((r6)); r6 = _v; }
    rc_wr32((sp + 0x7Cu), r6);
    { uint32_t _v = rc_rd32((r1)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r3, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r1 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r0, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00F118;
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r6 = _v; }
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r12 = _v; }
    ctx->vfp.u[0] = r3;
    rc_wr32((sp + 0x28u), r1);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rds16((r2)); r1 = _v; }
    r0 = (r12) + (r6);
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r9 = _v; }
    ctx->vfp.u[8] = r6;
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r10 = _v; }
    r0 = (r9) + (r1);
    ctx->vfp.u[10] = r1;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r8 = _v; }
    ctx->vfp.u[6] = r0;
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r0 = _v; }
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.u[12] = rc_rd32((r4));
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.u[28] = rc_rd32((r7 + 0x1Cu));
    ctx->vfp.f[8] = (float)(int32_t)ctx->vfp.u[8]; ctx->vfp.f[9] = (float)(int32_t)ctx->vfp.u[9];
    ctx->vfp.u[26] = rc_rd32((r7 + 0x18u));
    ctx->vfp.f[10] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[11] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.u[24] = rc_rd32((r7 + 0x14u));
    ctx->vfp.f[14]=(float)1.0; ctx->vfp.f[15]=(float)1.0;
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[12], ctx->vfp.s[14]);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00ECC2;
    ctx->vfp.u[14] = r10;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[14]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[15];
    ctx->vfp.u[14] = r11;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[14]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[15];
    ctx->vfp.f[28] = (ctx->vfp.f[12] * ctx->vfp.f[28]); ctx->vfp.f[29] = (ctx->vfp.f[13] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[12]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[13]);
    ctx->vfp.f[26] = (ctx->vfp.f[12] * ctx->vfp.f[26]); ctx->vfp.f[27] = (ctx->vfp.f[13] * ctx->vfp.f[27]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[12]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[13]);
    ctx->vfp.u[12] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[13] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[14] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[15] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r10 = ctx->vfp.u[12];
    r11 = ctx->vfp.u[14];
L_00ECC2:;
    r1 = (r0) & 0xFFFFu;
    rc_wr32((sp + 0x10u), r0);
    r0 = 0x1A8Cu;
    rc_wr32((sp + 0x18u), r1);
    r1 = (r8) & 0xFFFFu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((sp + 0x20u), r1);
    r1 = (r12) & 0xFFFFu;
    { uint32_t _v = rc_rd32((r4 + r0)); r6 = _v; }
    r0 = 0x1A90u;
    rc_wr32((sp + 0x14u), r1);
    r1 = (r9) & 0xFFFFu;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((sp + 0x1Cu), r1);
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((r4 + r0)); r5 = _v; }
    r0 = r4;
    ctx->vfp.u[30] = rc_rd32((r7 + 0xCu));
    ctx->vfp.s[16] = (ctx->vfp.s[4] / ctx->vfp.s[2]);
    ctx->vfp.s[18] = (ctx->vfp.s[6] / ctx->vfp.s[0]);
    ctx->vfp.s[22] = (ctx->vfp.s[8] / ctx->vfp.s[2]);
    ctx->vfp.s[20] = (ctx->vfp.s[10] / ctx->vfp.s[0]);
    lr = slide + 0x00ED0Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8078u;
    lr = slide + 0x00ED17u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8076u;
    lr = slide + 0x00ED21u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0x8074u;
    lr = slide + 0x00ED2Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (r5) + (r10);
    r10 = (r6) + (r11);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[24], 0.0f);
    rc_wr32((sp + 0x24u), r0);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00EF20;
    ctx->vfp.u[30] = rc_rd32(((slide + 0x00ED44u) + 0x354u));
    r0 = (r4) + (0x400000u);
    r0 = (r0) + (0x4A8u);
    rc_wr32((sp + 0xCu), r0);
    ctx->vfp.f[32] = (ctx->vfp.f[24] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[25] * ctx->vfp.f[31]);
    rc_wr32((sp + 0x8u), r10);
    r11 = r0;
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r1 = ctx->vfp.u[0];
    lr = slide + 0x00ED65u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = (0x0u) - (r8);
    r5 = 0x4E8u;
    r5 = (r5 & 0xFFFFu) | 0x00400000u;
    r8 = (r4) + (r5);
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    ctx->vfp.u[0] = r0;
    r0 = 0x4ECu;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[28]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[30]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[31]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r6 = ctx->vfp.u[0];
    r1 = ctx->vfp.u[2];
    rc_wr32((r4 + r5), r6);
    rc_wr32((r4 + r0), r1);
    r0 = r8;
    rc_wr32((sp + 0x10u), r1);
    r1 = r11;
    lr = slide + 0x00EDBFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r1 = 0x4ECu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r11 = _v; }
    r3 = r1;
    r0 = (r10) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    r0 = (r11) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    rc_wr32((sp + 0x50u), ctx->vfp.u[0]);
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r4 + r5), r6);
    r6 = r3;
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r5 = _v; }
    ctx->vfp.u[2] = r0;
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[28]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[29]);
    r1 = r5;
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[28]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r0 = ctx->vfp.u[0];
    rc_wr32((sp + 0x18u), r0);
    rc_wr32((r4 + r6), r0);
    r0 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00EE37u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x4E8u;
    r2 = r6;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r1 = r5;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r0 = (r10) + (((uint32_t)((int32_t)(r0) >> 12u)));
    r10 = 0x4E8u;
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x58u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r0 = (r11) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r0 = _v; }
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[3];
    rc_wr32((sp + 0x5Cu), ctx->vfp.u[0]);
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.u[4] = r0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[30]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[31]);
    ctx->vfp.u[30] = rc_rd32((r7 + 0xCu));
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[33];
    r6 = ctx->vfp.u[2];
    rc_wr32((r4 + r10), r6);
    rc_wr32((r4 + r2), r0);
    r0 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00EEB5u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = r10;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r10 = _v; }
    { uint32_t _v = rc_rd32((r4 + r2)); r0 = _v; }
    r1 = 0x4ECu;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    r0 = (r10) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x64u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    r0 = (r11) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((sp + 0x68u), ctx->vfp.u[0]);
    rc_wr32((r4 + r2), r6);
    r6 = r1;
    rc_wr32((r4 + r1), r0);
    r0 = r8;
    r1 = r5;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00EEFBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A074(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    r1 = 0x4E8u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + r1)); r1 = _v; }
    r0 = (r11) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    r0 = (r10) + (((uint32_t)((int32_t)(r1) >> 12u)));
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[1];
    goto L_00EFC6;
L_00EF20:;
    { uint32_t _v = rc_rd32((sp + 0x20u)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r0 = _v; }
    r1 = (uint32_t)(int32_t)(int16_t)(r1);
    ctx->vfp.u[0] = r1;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r1 = _v; }
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x18u)); r0 = _v; }
    r1 = (uint32_t)(int32_t)(int16_t)(r1);
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r1;
    r0 = (uint32_t)(int32_t)(int16_t)(r0);
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r0 = _v; }
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r10;
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = (0x0u) - (r8);
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x10u)); r0 = _v; }
    ctx->vfp.f[44] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[45] = (float)(int32_t)ctx->vfp.u[1];
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[28]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[29]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[28]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[29]);
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[46] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[47] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[26]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[27]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[26]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[27]);
    ctx->vfp.f[44] = (ctx->vfp.f[44] * ctx->vfp.f[26]); ctx->vfp.f[45] = (ctx->vfp.f[45] * ctx->vfp.f[27]);
    ctx->vfp.f[46] = (ctx->vfp.f[46] * ctx->vfp.f[28]); ctx->vfp.f[47] = (ctx->vfp.f[47] * ctx->vfp.f[29]);
    ctx->vfp.f[32] = (ctx->vfp.f[34] - ctx->vfp.f[32]); ctx->vfp.f[33] = (ctx->vfp.f[35] - ctx->vfp.f[33]);
    ctx->vfp.f[34] = (ctx->vfp.f[36] - ctx->vfp.f[38]); ctx->vfp.f[35] = (ctx->vfp.f[37] - ctx->vfp.f[39]);
    ctx->vfp.f[0] = (ctx->vfp.f[44] + ctx->vfp.f[40]); ctx->vfp.f[1] = (ctx->vfp.f[45] + ctx->vfp.f[41]);
    ctx->vfp.f[6] = (ctx->vfp.f[46] + ctx->vfp.f[42]); ctx->vfp.f[7] = (ctx->vfp.f[47] + ctx->vfp.f[43]);
    ctx->vfp.f[4] = (ctx->vfp.f[32] + ctx->vfp.f[40]); ctx->vfp.f[5] = (ctx->vfp.f[33] + ctx->vfp.f[41]);
    ctx->vfp.f[2] = (ctx->vfp.f[34] + ctx->vfp.f[42]); ctx->vfp.f[3] = (ctx->vfp.f[35] + ctx->vfp.f[43]);
    rc_wr32((sp + 0x4Cu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x50u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x58u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x5Cu), ctx->vfp.u[2]);
    rc_wr32((sp + 0x64u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x68u), ctx->vfp.u[6]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_00EFC6:;
    ctx->vfp.f[0] = -ctx->vfp.f[30]; ctx->vfp.f[1] = -ctx->vfp.f[31];
    { uint32_t _v = rc_rd32((r7 + 0x20u)); r0 = _v; }
    ctx->vfp.u[26] = rc_rd32((r7 + 0x10u));
    r0 = (r0) & (0x7u);
    rc_wr32((sp + 0x70u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x74u), ctx->vfp.u[2]);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    rc_wr32((sp + 0x2Cu), ctx->vfp.u[20]);
    rc_wr32((sp + 0x54u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x60u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x6Cu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x30u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x3Cu), ctx->vfp.u[18]);
    rc_wr32((sp + 0x40u), ctx->vfp.u[22]);
    rc_wr32((sp + 0x34u), ctx->vfp.u[20]);
    rc_wr32((sp + 0x38u), ctx->vfp.u[16]);
    rc_wr32((sp + 0x44u), ctx->vfp.u[18]);
    rc_wr32((sp + 0x78u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x48u), ctx->vfp.u[16]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    if (rc_cond(cpsr, 8u)) goto L_00F0C0;
    switch (r0) { case 0u: goto L_00F01E; case 1u: goto L_00F034; case 2u: goto L_00F054; case 3u: goto L_00F072; case 4u: goto L_00F09C; case 5u: goto L_00F018; default: break; }
L_00F018:;
    r3 = (r0) >> 24u; cpsr = rc_set_nz(cpsr, r3);
    (void)rc_sub_f(&cpsr, r5, 0x1Eu, 0u);
    r2 = (r0) << 1u; cpsr = rc_set_nz(cpsr, r2);
L_00F01E:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00F029u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00F033u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00F0C0;
L_00F034:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00F03Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F045u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00F04Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    goto L_00F090;
L_00F054:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00F05Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F065u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00F06Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    goto L_00F0BA;
L_00F072:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00F07Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F083u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00F08Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x304u;
L_00F090:;
    r1 = 0x303u;
    goto L_00F0BC;
    /* nop/trap */
    r0 = r0; cpsr = rc_set_nz(cpsr, r0);
    (void)rc_sub_f(&cpsr, r8, r0, 0u);
L_00F09C:;
    r0 = r4;
    r1 = 0xBC0u;
    lr = slide + 0x00F0A7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F0ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r4;
    r1 = 0xBE2u;
    lr = slide + 0x00F0B7u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
L_00F0BA:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
L_00F0BC:;
    lr = slide + 0x00F0C1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00F0C0:;
    r3 = (sp) + (0x4Cu);
    r0 = 0x3u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00F0CFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = (sp) + (0x2Cu);
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x1406u;
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00F0DDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 75u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r3 = ctx->vfp.u[26];
    r0 = 0x3F800000u;
    r1 = 0x3F800000u;
    r2 = 0x3F800000u;
    lr = slide + 0x00F0F1u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r0 = _v; }
    r1 = 0xDE1u;
    { uint32_t _v = rc_rd32((r0 + 0xCu)); r2 = _v; }
    r0 = r4;
    lr = slide + 0x00F0FFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010DBC(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00F109u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r1 = 0x91C0u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00F114u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r6 = r1;
L_00F118:;
    { uint32_t _v = rc_rd32((sp + 0x7Cu)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, r6, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x80u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); r4 = _a + 32u; } }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[12] = rc_rd64(_a + 0u); ctx->vfp.u64[13] = rc_rd64(_a + 8u); ctx->vfp.u64[14] = rc_rd64(_a + 16u); ctx->vfp.u64[15] = rc_rd64(_a + 24u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x00F13Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00F13C(ArmCtx *ctx) {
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
    r6 = r0;
    r0 = 0x916Eu;
    r0 = (r0 & 0xFFFFu) | 0x00090000u;
    r4 = 0x1A8Cu;
    r0 = (r0) + ((slide + 0x00F166u));
    r4 = (r4 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    { uint32_t _v = rc_rd32((r0)); r0 = _v; }
    rc_wr32((sp + 0x2Cu), r0);
    { uint32_t _v = rc_rd32((r1 + 0x4u)); r5 = _v; }
    { uint32_t _v = rc_rd32((r6 + r4)); r4 = _v; }
    { uint32_t _v = rc_rd32((r1)); r9 = _v; }
    { uint32_t _v = rc_rd32((r1 + 0x8u)); r0 = _v; }
    ctx->vfp.u[0] = r5;
    { uint32_t _v = rc_rd32((r1 + 0xCu)); r1 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r4;
    r5 = r3;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r0;
    r0 = 0x1A90u;
    ctx->vfp.u[2] = r1;
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.f[38] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[39] = (float)(int32_t)ctx->vfp.u[3];
    { uint32_t _v = rc_rd32((r6 + r0)); r0 = _v; }
    ctx->vfp.u[2] = r9;
    ctx->vfp.f[40] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[41] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[36] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[37] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = rc_rd32((r6));
    ctx->vfp.u[2] = r0;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    ctx->vfp.f[42] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[43] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[0]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[1]);
    r0 = (r0) & (0x7u);
    ctx->vfp.f[40] = (ctx->vfp.f[40] * ctx->vfp.f[0]); ctx->vfp.f[41] = (ctx->vfp.f[41] * ctx->vfp.f[1]);
    (void)rc_sub_f(&cpsr, r0, 0x4u, 0u);
    ctx->vfp.f[38] = (ctx->vfp.f[38] * ctx->vfp.f[0]); ctx->vfp.f[39] = (ctx->vfp.f[39] * ctx->vfp.f[1]);
    ctx->vfp.f[36] = (ctx->vfp.f[36] * ctx->vfp.f[0]); ctx->vfp.f[37] = (ctx->vfp.f[37] * ctx->vfp.f[1]);
    ctx->vfp.f[32] = (ctx->vfp.f[32] + ctx->vfp.f[42]); ctx->vfp.f[33] = (ctx->vfp.f[33] + ctx->vfp.f[43]);
    ctx->vfp.f[34] = (ctx->vfp.f[40] + ctx->vfp.f[34]); ctx->vfp.f[35] = (ctx->vfp.f[41] + ctx->vfp.f[35]);
    ctx->vfp.u[20] = (uint32_t)(int32_t)ctx->vfp.f[38]; ctx->vfp.u[21] = (uint32_t)(int32_t)ctx->vfp.f[39];
    ctx->vfp.u[22] = (uint32_t)(int32_t)ctx->vfp.f[36]; ctx->vfp.u[23] = (uint32_t)(int32_t)ctx->vfp.f[37];
    ctx->vfp.u[16] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[17] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[18] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[19] = (uint32_t)(int32_t)ctx->vfp.f[35];
    if (rc_cond(cpsr, 0u)) goto L_00F21E;
    (void)rc_sub_f(&cpsr, r0, 0x2u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00F23A;
    rc_wr32((sp + 0x8u), r2);
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 1u)) goto L_00F25A;
    r0 = r6;
    r1 = 0xBC0u;
    lr = slide + 0x00F201u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F207u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00F211u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    r1 = 0x303u;
    lr = slide + 0x00F21Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00F274;
L_00F21E:;
    r0 = r6;
    r1 = 0xBC0u;
    rc_wr32((sp + 0x8u), r2);
    lr = slide + 0x00F22Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00F235u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x302u;
    goto L_00F252;
L_00F23A:;
    r0 = r6;
    r1 = 0xBC0u;
    rc_wr32((sp + 0x8u), r2);
    lr = slide + 0x00F247u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00F251u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
L_00F252:;
    r1 = 0x1u; cpsr = rc_set_nz(cpsr, r1);
    lr = slide + 0x00F259u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 29u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    goto L_00F274;
L_00F25A:;
    r0 = r6;
    r1 = 0xBC0u;
    lr = slide + 0x00F265u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x0u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F26Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0xBE2u;
    lr = slide + 0x00F275u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00F274:;
    r0 = r6;
    r1 = 0xDE1u;
    r8 = ctx->vfp.u[20];
    r4 = ctx->vfp.u[22];
    r11 = ctx->vfp.u[16];
    r10 = ctx->vfp.u[18];
    lr = slide + 0x00F28Fu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8078u;
    lr = slide + 0x00F299u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8076u;
    lr = slide + 0x00F2A3u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_010004(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = r6;
    r1 = 0x8074u;
    lr = slide + 0x00F2ADu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00FD28(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r6 = _v; }
    cpsr = rc_set_nz(cpsr, (r6) & (0x20u));
    if (rc_cond(cpsr, 0u)) goto L_00F364;
    r0 = (r11) + (r8);
    r1 = (r10) + (r4);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[18]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[19];
    r3 = (sp) + (0xCu);
    ctx->vfp.u[4] = r0;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[6] = r1;
    r1 = 0x1406u;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[16]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[17];
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    rc_wr32((sp + 0x14u), ctx->vfp.u[0]);
    rc_wr32((sp + 0xCu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x20u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x10u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x1Cu), ctx->vfp.u[6]);
    rc_wr32((sp + 0x24u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x18u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x28u), ctx->vfp.u[4]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00F307u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = ((r5) >> 16u) & 0xFFu;
    r1 = ((r5) >> 8u) & 0xFFu;
    ctx->vfp.u[0] = rc_rd32(((slide + 0x00F310u) + 0x140u));
    ctx->vfp.u[2] = r1;
    r1 = (r5) >> 24u; cpsr = rc_set_nz(cpsr, r1);
    ctx->vfp.f[32] = (float)ctx->vfp.u[2]; ctx->vfp.f[33] = (float)ctx->vfp.u[3];
    ctx->vfp.u[2] = r0;
    r0 = (r5) & 0xFFu;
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
    lr = slide + 0x00F35Bu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x5u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00F365u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00F364:;
    cpsr = rc_set_nz(cpsr, (r6) & (0x10u));
    if (rc_cond(cpsr, 0u)) goto L_00F41C;
    r0 = (r11) + (r8);
    r1 = (r10) + (r4);
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[18]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[19];
    r3 = (sp) + (0xCu);
    ctx->vfp.u[4] = r0;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    ctx->vfp.u[6] = r1;
    r1 = 0x1406u;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[16]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[17];
    r2 = 0x0u; cpsr = rc_set_nz(cpsr, r2);
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    rc_wr32((sp + 0xCu), ctx->vfp.u[0]);
    rc_wr32((sp + 0x10u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x14u), ctx->vfp.u[6]);
    rc_wr32((sp + 0x1Cu), ctx->vfp.u[6]);
    rc_wr32((sp + 0x18u), ctx->vfp.u[2]);
    rc_wr32((sp + 0x24u), ctx->vfp.u[0]);
    rc_wr32((sp + 0x28u), ctx->vfp.u[4]);
    rc_wr32((sp + 0x20u), ctx->vfp.u[4]);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00F3BDu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 78u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x8u)); r2 = _v; }
    ctx->vfp.u[0] = rc_rd32(((slide + 0x00F3C0u) + 0x90u));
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
    lr = slide + 0x00F413u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 33u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r0 = 0x2u; cpsr = rc_set_nz(cpsr, r0);
    r1 = 0x0u; cpsr = rc_set_nz(cpsr, r1);
    r2 = 0x4u; cpsr = rc_set_nz(cpsr, r2);
    lr = slide + 0x00F41Du; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 45u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
L_00F41C:;
    r0 = 0x1u; cpsr = rc_set_nz(cpsr, r0);
    lr = slide + 0x00F423u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 42u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r0 = _v; }
    r1 = 0x8EA4u;
    r1 = (r1 & 0xFFFFu) | 0x00090000u;
    r1 = (r1) + ((slide + 0x00F430u));
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((r1)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, r1, r0, 0u);
    if (rc_cond(cpsr, 0u)) { r4 = (sp) + (0x30u); }
    if (rc_cond(cpsr, 0u)) { { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); } }
    if (rc_cond(cpsr, 0u)) { r4 = (r7) - (0x18u); }
    if (rc_cond(cpsr, 0u)) { sp = r4; }
    if (rc_cond(cpsr, 0u)) { r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u; }
    if (rc_cond(cpsr, 0u)) { r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return; }
    lr = slide + 0x00F451u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; ios_import_call(ctx, 142u); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    rc_wr32((sp + 0x90u), r7);
    r3 = rc_sub_f(&cpsr, r3, 0x7Fu, 0u);
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}

void fn_00F454(ArmCtx *ctx) {
    uint32_t r0=ctx->r[0], r1=ctx->r[1], r2=ctx->r[2], r3=ctx->r[3];
    uint32_t r4=ctx->r[4], r5=ctx->r[5], r6=ctx->r[6], r7=ctx->r[7];
    uint32_t r8=ctx->r[8], r9=ctx->r[9], r10=ctx->r[10], r11=ctx->r[11];
    uint32_t r12=ctx->r[12], sp=ctx->r[13], lr=ctx->r[14], cpsr=ctx->cpsr;
    const uint32_t slide = ctx->slide;
    sp -= 20u; rc_wr32(sp + 0u, r4); rc_wr32(sp + 4u, r5); rc_wr32(sp + 8u, r6); rc_wr32(sp + 12u, r7); rc_wr32(sp + 16u, lr);
    r7 = (sp) + (0xCu);
    sp -= 12u; rc_wr32(sp + 0u, r8); rc_wr32(sp + 4u, r10); rc_wr32(sp + 8u, r11);
    r4 = (sp) - (0x28u);
    r4 &= 0xFFFFFFF0u;
    sp = r4;
    { uint32_t _a = r4; rc_wr64(_a + 0u, ctx->vfp.u64[8]); rc_wr64(_a + 8u, ctx->vfp.u64[9]); rc_wr64(_a + 16u, ctx->vfp.u64[10]); rc_wr64(_a + 24u, ctx->vfp.u64[11]); }
    rc_wr64((r4 + 0x20u), ctx->vfp.u64[12]);
    sp = (sp) - (0x50u);
    r5 = r1;
    r4 = r0;
    { uint32_t _v = rc_rd32((r5)); r0 = _v; }
    r6 = r3;
    (void)rc_sub_f(&cpsr, r0, 0x1u, 0u);
    if (rc_cond(cpsr, 10u)) { { uint32_t _v = rc_rd32((r5 + 0x4u)); r0 = _v; } }
    if (rc_cond(cpsr, 10u)) { (void)rc_sub_f(&cpsr, r0, 0x1u, 0u); }
    if (rc_cond(cpsr, 11u)) goto L_00F8D2;
    { uint32_t _v = rc_rds16((r2)); r0 = _v; }
    r1 = r5;
    rc_wr32((sp + 0x3Cu), r0);
    { uint32_t _v = rc_rds16((r2 + 0x4u)); r0 = _v; }
    rc_wr32((sp + 0x4Cu), r0);
    { uint32_t _v = rc_rds16((r2 + 0x6u)); r0 = _v; }
    rc_wr32((sp + 0x48u), r0);
    { uint32_t _v = rc_rds16((r2 + 0xAu)); r0 = _v; }
    rc_wr32((sp + 0x40u), r0);
    { uint32_t _v = rc_rds16((r2 + 0x8u)); r0 = _v; }
    { uint32_t _v = rc_rds16((r2 + 0x2u)); r10 = _v; }
    { uint32_t _v = rc_rds16((r5 + 0xAu)); r2 = _v; }
    rc_wr32((sp + 0x44u), r0);
    r0 = r4;
    { uint32_t _v = rc_rd32((r7 + 0x18u)); r11 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r8 = _v; }
    lr = slide + 0x00F4BBu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_00D8E6(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    r12 = r11;
    r2 = r8;
    if (rc_cond(cpsr, 4u)) { r12 = (0x0u) - (r11); }
    (void)rc_sub_f(&cpsr, r8, 0x0u, 0u);
    if (rc_cond(cpsr, 4u)) { { uint32_t _v = rc_rd32((r7 + 0x14u)); r1 = _v; } }
    if (rc_cond(cpsr, 4u)) { r2 = (0x0u) - (r1); }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    if (rc_cond(cpsr, 11u)) goto L_00F8D2;
    r9 = 0x770u;
    r3 = (r4) + (((r0) << 2u));
    r9 = (r9 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r3 + r9)); r0 = _v; }
    r1 = (uint32_t)((int32_t)(r0) >> 2u); cpsr = rc_set_nz(cpsr, r1);
    (void)rc_sub_f(&cpsr, r1, 0x3Fu, 0u);
    if (rc_cond(cpsr, 12u)) goto L_00F8D2;
    r1 = (r3) + (r9);
    rc_wr32((sp + 0x30u), r1);
    r1 = r0;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); lr = _v; }
    ctx->vfp.u[16] = r6; ctx->vfp.u[17] = r6;
    rc_wr32((sp + 0x34u), r3);
    r6 = (r10) & 0xFFFFu;
    { uint32_t _v = rc_rd32((r5)); r3 = _v; }
    (void)rc_sub_f(&cpsr, r11, 0x0u, 0u);
    { uint32_t _v = rc_rd32((r5 + 0x4u)); r9 = _v; }
    r5 = (r0) + (r10);
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    r8 = (lr) & 0xFFFFu;
    ctx->vfp.u[0] = r5;
    r5 = (uint32_t)(int32_t)(int16_t)(r6);
    r0 = (r0) + (lr);
    ctx->vfp.u[8] = r9;
    ctx->vfp.u[2] = r5;
    r6 = (uint32_t)(int32_t)(int16_t)(r8);
    ctx->vfp.u[10] = r0;
    { uint32_t _v = rc_rd32((r7 + 0x14u)); r0 = _v; }
    ctx->vfp.u[4] = r6;
    r9 = r1;
    ctx->vfp.u[6] = r3;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.f[8] = (float)(int32_t)ctx->vfp.u[8]; ctx->vfp.f[9] = (float)(int32_t)ctx->vfp.u[9];
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[10] = (float)(int32_t)ctx->vfp.u[10]; ctx->vfp.f[11] = (float)(int32_t)ctx->vfp.u[11];
    ctx->vfp.s[18] = (ctx->vfp.s[2] / ctx->vfp.s[8]);
    ctx->vfp.s[8] = (ctx->vfp.s[0] / ctx->vfp.s[8]);
    ctx->vfp.s[20] = (ctx->vfp.s[4] / ctx->vfp.s[6]);
    ctx->vfp.s[6] = (ctx->vfp.s[10] / ctx->vfp.s[6]);
    ctx->vfp.u[0] = r12;
    ctx->vfp.u[4] = rc_rd32((r4));
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[0] = r2;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[1];
    ctx->vfp.u[22] = ctx->vfp.u[8];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[5]);
    if (rc_cond(cpsr, 11u)) { ctx->vfp.u[22] = ctx->vfp.u[18]; }
    if (rc_cond(cpsr, 11u)) { ctx->vfp.u[18] = ctx->vfp.u[8]; }
    ctx->vfp.f[10]=(float)1.0; ctx->vfp.f[11]=(float)1.0;
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[5]);
    ctx->vfp.u[24] = ctx->vfp.u[6];
    ctx->vfp.u[0] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[1] = (uint32_t)(int32_t)ctx->vfp.f[33];
    if (rc_cond(cpsr, 11u)) { ctx->vfp.u[24] = ctx->vfp.u[20]; }
    (void)rc_sub_f(&cpsr, r0, 0x0u, 0u);
    r0 = (r9) + (((r9) << 1u));
    ctx->vfp.u[2] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[3] = (uint32_t)(int32_t)ctx->vfp.f[35];
    if (rc_cond(cpsr, 11u)) { ctx->vfp.u[20] = ctx->vfp.u[6]; }
    rc_wr32((sp + 0x38u), r0);
    r0 = (uint32_t)((int32_t)(r0) >> 1u); cpsr = rc_set_nz(cpsr, r0);
    ctx->fpscr = rc_fcmp32(ctx->vfp.s[4], ctx->vfp.s[10]);
    rc_wr32((sp + 0x2Cu), r0);
    cpsr = (cpsr & 0x0FFFFFFFu) | (ctx->fpscr & 0xF0000000u);
    if (rc_cond(cpsr, 0u)) goto L_00F5F4;
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r0 = _v; }
    ctx->vfp.u[6] = r0;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r0 = _v; }
    ctx->vfp.f[32] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[33] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.u[6] = r0;
    ctx->vfp.f[34] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[35] = (float)(int32_t)ctx->vfp.u[7];
    ctx->vfp.f[32] = (ctx->vfp.f[32] * ctx->vfp.f[4]); ctx->vfp.f[33] = (ctx->vfp.f[33] * ctx->vfp.f[5]);
    ctx->vfp.f[34] = (ctx->vfp.f[34] * ctx->vfp.f[4]); ctx->vfp.f[35] = (ctx->vfp.f[35] * ctx->vfp.f[5]);
    ctx->vfp.u[4] = (uint32_t)(int32_t)ctx->vfp.f[32]; ctx->vfp.u[5] = (uint32_t)(int32_t)ctx->vfp.f[33];
    ctx->vfp.u[6] = (uint32_t)(int32_t)ctx->vfp.f[34]; ctx->vfp.u[7] = (uint32_t)(int32_t)ctx->vfp.f[35];
    r8 = ctx->vfp.u[4];
    r1 = ctx->vfp.u[6];
    goto L_00F5FA;
L_00F5F4:;
    { uint32_t _v = rc_rd32((r7 + 0x8u)); r1 = _v; }
    { uint32_t _v = rc_rd32((r7 + 0xCu)); r8 = _v; }
L_00F5FA:;
    r5 = ctx->vfp.u[0];
    r0 = 0x1A8Cu;
    r6 = ctx->vfp.u[2];
    { uint32_t _v = rc_rd32((sp + 0x34u)); r12 = _v; }
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    r2 = 0x1A90u;
    r3 = 0x4F0u;
    { uint32_t _v = rc_rd32((r4 + r0)); r0 = _v; }
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    r3 = (r3 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + r2)); r2 = _v; }
    { uint32_t _v = rc_rd32((r12 + r3)); lr = _v; }
    r0 = (r0) + (r1);
    { uint32_t _v = rc_rd32((r7 + 0x10u)); r1 = _v; }
    r8 = (r8) + (r2);
    r10 = (r9) << 1u;
    rc_wr32((sp + 0x3Cu), r0);
    (void)rc_sub_f(&cpsr, r1, 0x0u, 0u);
    if (rc_cond(cpsr, 0u)) goto L_00F7D4;
    r0 = (r4) + (0x400000u);
    rc_wr32((sp + 0x10u), r6);
    r11 = (r0) + (0x4A8u);
    rc_wr32((sp + 0x24u), r11);
    rc_wr32((sp + 0x1Cu), r9);
    r0 = r11;
    rc_wr32((sp + 0x18u), r10);
    rc_wr32((sp + 0x28u), lr);
    lr = slide + 0x00F659u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A800(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x40u)); r0 = _v; }
    r10 = 0x4E8u;
    rc_wr32((sp + 0x20u), r8);
    r10 = (r10 & 0xFFFFu) | 0x00400000u;
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    rc_wr32((sp + 0xCu), r5);
    r1 = (r5) * (r0);
    { uint32_t _v = rc_rd32((sp + 0x44u)); r0 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r0, 0u);
    r8 = (r6) * (r0);
    r0 = 0x4ECu;
    r6 = (r4) + (r10);
    r0 = (r0 & 0xFFFFu) | 0x00400000u;
    rc_wr32((sp + 0x14u), r1);
    r5 = r0;
    rc_wr32((sp + 0x8u), r6);
    rc_wr32((r4 + r10), r8);
    rc_wr32((r4 + r0), r1);
    r0 = r6;
    r1 = r11;
    lr = slide + 0x00F697u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0B4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r0 = _v; }
    r2 = r10;
    { uint32_t _v = rc_rd32((sp + 0x28u)); r1 = _v; }
    r11 = (r1) + (((r0) << 2u));
    { uint32_t _v = rc_rd32((r4 + r10)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r10 = _v; }
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r0 = (r10) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11 + 0x4u), ctx->vfp.u[0]);
    rc_wr32((r4 + r2), r8);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x24u)); r8 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r2, 0u);
    { uint32_t _v = rc_rd32((sp + 0xCu)); r2 = _v; }
    r1 = r8;
    r0 = (r2) * (r0); cpsr = rc_set_nz(cpsr, r0);
    rc_wr32((sp + 0x48u), r0);
    rc_wr32((r4 + r5), r0);
    r0 = r6;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00F6EFu; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0B4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r0 = _v; }
    r2 = 0x4E8u;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r1 = _v; }
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r5 = _v; }
    r0 = rc_sub_f(&cpsr, r0, r1, 0u);
    { uint32_t _v = rc_rd32((sp + 0x10u)); r1 = _v; }
    r6 = (r1) * (r0);
    { uint32_t _v = rc_rd32((r4 + r2)); r0 = _v; }
    r1 = 0x4ECu;
    r0 = (r5) + (((uint32_t)((int32_t)(r0) >> 12u)));
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11 + 0xCu), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    r0 = (r10) + (((uint32_t)((int32_t)(r0) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x8u)); r10 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x14u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11 + 0x10u), ctx->vfp.u[0]);
    rc_wr32((r4 + r2), r6);
    rc_wr32((r4 + r1), r0);
    r0 = r10;
    r1 = r8;
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00F747u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0B4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    r2 = 0x4E8u;
    r1 = 0x4ECu;
    r2 = (r2 & 0xFFFFu) | 0x00400000u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r4 + r2)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x20u)); r8 = _v; }
    r0 = (r5) + (((uint32_t)((int32_t)(r0) >> 12u)));
    r5 = r1;
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11 + 0x18u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r1)); r0 = _v; }
    r0 = (r8) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x48u)); r0 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11 + 0x1Cu), ctx->vfp.u[0]);
    rc_wr32((r4 + r2), r6);
    r6 = r2;
    rc_wr32((r4 + r1), r0);
    r0 = r10;
    { uint32_t _v = rc_rd32((sp + 0x24u)); r1 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    lr = slide + 0x00F795u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; fn_01A0B4(ctx); r0=ctx->r[0]; r1=ctx->r[1]; r2=ctx->r[2]; r3=ctx->r[3]; r4=ctx->r[4]; r5=ctx->r[5]; r6=ctx->r[6]; r7=ctx->r[7]; r8=ctx->r[8]; r9=ctx->r[9]; r10=ctx->r[10]; r11=ctx->r[11]; r12=ctx->r[12]; sp=ctx->r[13]; lr=ctx->r[14]; cpsr=ctx->cpsr;
    { uint32_t _v = rc_rd32((r4 + r6)); r0 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    r0 = (r1) + (((uint32_t)((int32_t)(r0) >> 12u)));
    { uint32_t _v = rc_rd32((sp + 0x28u)); lr = _v; }
    { uint32_t _v = rc_rd32((sp + 0x18u)); r10 = _v; }
    ctx->vfp.u[0] = r0;
    { uint32_t _v = rc_rd32((sp + 0x34u)); r12 = _v; }
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    { uint32_t _v = rc_rd32((sp + 0x1Cu)); r9 = _v; }
    rc_wr32((r11 + 0x24u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r4 + r5)); r0 = _v; }
    r0 = (r8) + (((uint32_t)((int32_t)(r0) >> 12u)));
    ctx->vfp.u[0] = r0;
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    rc_wr32((r11 + 0x28u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((r6)); r0 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
    goto L_00F84C;
L_00F7D4:;
    { uint32_t _v = rc_rd32((sp + 0x44u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x4Cu)); r1 = _v; }
    r0 = rc_sub_f(&cpsr, 0x0u, r2, 0u);
    { uint32_t _v = rc_rd32((sp + 0x40u)); r3 = _v; }
    r1 = rc_sub_f(&cpsr, r1, r2, 0u);
    { uint32_t _v = rc_rd32((sp + 0x48u)); r2 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x38u)); r4 = _v; }
    r0 = (r6) * (r0); cpsr = rc_set_nz(cpsr, r0);
    r2 = rc_sub_f(&cpsr, r2, r3, 0u);
    r3 = rc_sub_f(&cpsr, 0x0u, r3, 0u);
    r1 = (r6) * (r1); cpsr = rc_set_nz(cpsr, r1);
    r6 = (lr) + (((r4) << 2u));
    r2 = (r5) * (r2); cpsr = rc_set_nz(cpsr, r2);
    { uint32_t _v = rc_rd32((sp + 0x3Cu)); r4 = _v; }
    r3 = (r5) * (r3); cpsr = rc_set_nz(cpsr, r3);
    r0 = (r4) + (((uint32_t)((int32_t)(r0) >> 12u)));
    r1 = (r4) + (((uint32_t)((int32_t)(r1) >> 12u)));
    ctx->vfp.u[4] = r0;
    ctx->vfp.f[4] = (float)(int32_t)ctx->vfp.u[4]; ctx->vfp.f[5] = (float)(int32_t)ctx->vfp.u[5];
    r0 = r9;
    ctx->vfp.u[0] = r1;
    r2 = (r8) + (((uint32_t)((int32_t)(r2) >> 12u)));
    ctx->vfp.f[0] = (float)(int32_t)ctx->vfp.u[0]; ctx->vfp.f[1] = (float)(int32_t)ctx->vfp.u[1];
    r1 = (r8) + (((uint32_t)((int32_t)(r3) >> 12u)));
    ctx->vfp.u[2] = r2;
    ctx->vfp.f[2] = (float)(int32_t)ctx->vfp.u[2]; ctx->vfp.f[3] = (float)(int32_t)ctx->vfp.u[3];
    ctx->vfp.u[6] = r1;
    rc_wr32((r6 + 0xCu), ctx->vfp.u[4]);
    ctx->vfp.f[6] = (float)(int32_t)ctx->vfp.u[6]; ctx->vfp.f[7] = (float)(int32_t)ctx->vfp.u[7];
    rc_wr32((r6), ctx->vfp.u[4]);
    rc_wr32((r6 + 0x1Cu), ctx->vfp.u[6]);
    rc_wr32((r6 + 0x4u), ctx->vfp.u[6]);
    rc_wr32((r6 + 0x28u), ctx->vfp.u[2]);
    rc_wr32((r6 + 0x10u), ctx->vfp.u[2]);
    rc_wr32((r6 + 0x24u), ctx->vfp.u[0]);
    rc_wr32((r6 + 0x18u), ctx->vfp.u[0]);
    { uint32_t _v = rc_rd32((sp + 0x30u)); r6 = _v; }
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_00F84C:;
    { uint32_t _v = rc_rd32((sp + 0x38u)); r1 = _v; }
    ctx->vfp.f[0] = -ctx->vfp.f[16]; ctx->vfp.f[1] = -ctx->vfp.f[17];
    r3 = (r10) | (0x1u);
    r0 = rc_add_f(&cpsr, r0, 0x4u, 0u);
    r1 = (lr) + (((r1) << 2u));
    rc_wr32((r1 + 0x8u), ctx->vfp.u[0]);
    rc_wr32((r1 + 0x14u), ctx->vfp.u[0]);
    rc_wr32((r1 + 0x20u), ctx->vfp.u[0]);
    rc_wr32((r1 + 0x2Cu), ctx->vfp.u[0]);
    r1 = 0x570u;
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    { uint32_t _v = rc_rd32((r12 + r1)); r1 = _v; }
    r2 = (r1) + (((r10) << 2u));
    r1 = (r1) + (((r3) << 2u));
    rc_wr32((r2), ctx->vfp.u[20]);
    rc_wr32((r1), ctx->vfp.u[18]);
    r1 = 0x5F0u;
    rc_wr32((r2 + 0x8u), ctx->vfp.u[20]);
    r1 = (r1 & 0xFFFFu) | 0x00400000u;
    rc_wr32((r2 + 0xCu), ctx->vfp.u[22]);
    rc_wr32((r2 + 0x10u), ctx->vfp.u[24]);
    rc_wr32((r2 + 0x14u), ctx->vfp.u[18]);
    rc_wr32((r2 + 0x18u), ctx->vfp.u[24]);
    rc_wr32((r2 + 0x1Cu), ctx->vfp.u[22]);
    { uint32_t _v = rc_rd32((r12 + r1)); r1 = _v; }
    { uint32_t _v = rc_rd32((sp + 0x2Cu)); r2 = _v; }
    rc_wr16((r1 + ((r2) << 1u)), r9);
    r1 = (r1) + (((r2) << 1u));
    r2 = (r9) + (0x1u);
    rc_wr16((r1 + 0x6u), r2);
    rc_wr16((r1 + 0x2u), r2);
    r2 = (r9) + (0x2u);
    rc_wr16((r1 + 0xAu), r2);
    rc_wr16((r1 + 0x4u), r2);
    r2 = (r9) + (0x3u);
    rc_wr16((r1 + 0x8u), r2);
    rc_wr32((r6), r0);
    ctx->vfp.u64[0] = ctx->vfp.u64[0] | ctx->vfp.u64[0];
L_00F8D2:;
    r4 = (sp) + (0x50u);
    { uint32_t _a = r4; ctx->vfp.u64[8] = rc_rd64(_a + 0u); ctx->vfp.u64[9] = rc_rd64(_a + 8u); ctx->vfp.u64[10] = rc_rd64(_a + 16u); ctx->vfp.u64[11] = rc_rd64(_a + 24u); }
    ctx->vfp.u64[12] = rc_rd64((r4 + 0x20u));
    r4 = (r7) - (0x18u);
    sp = r4;
    r8 = rc_rd32(sp + 0u); r10 = rc_rd32(sp + 4u); r11 = rc_rd32(sp + 8u); sp += 12u;
    r4 = rc_rd32(sp + 0u); r5 = rc_rd32(sp + 4u); r6 = rc_rd32(sp + 8u); r7 = rc_rd32(sp + 12u); lr = rc_rd32(sp + 16u); sp += 20u; ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr; return;
    r8 = r8;
    ctx->r[0]=r0; ctx->r[1]=r1; ctx->r[2]=r2; ctx->r[3]=r3; ctx->r[4]=r4; ctx->r[5]=r5; ctx->r[6]=r6; ctx->r[7]=r7; ctx->r[8]=r8; ctx->r[9]=r9; ctx->r[10]=r10; ctx->r[11]=r11; ctx->r[12]=r12; ctx->r[13]=sp; ctx->r[14]=lr; ctx->cpsr=cpsr;
}
