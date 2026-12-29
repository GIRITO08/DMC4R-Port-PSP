#ifndef GLES_PSP_H
#define GLES_PSP_H

#include "arm_ctx.h"

void gles_psp_init(void);
void gles_psp_init_texpool(void);
void gles_psp_begin_frame(void);
void gles_psp_end_frame(void);
void gles_psp_present(void);
void gles_psp_set_cursor(int visible, float x480, float y320);
void gles_psp_set_hide_touch_ui(int hide);
int  gles_psp_dispatch(ArmCtx *ctx, uint32_t imp_idx);

extern uint64_t g_gls_submit_ticks;
extern uint32_t g_gl_frame_draws;
extern uint32_t g_gl_total_frames;
extern uint32_t g_gl_fast_draws;
extern uint32_t g_gl_subdiv_draws;
extern uint32_t g_gl_cache_hits;
extern uint32_t g_gl_vram_copies;
extern uint32_t g_gl_gu_flushes;
extern int      g_trace_post_f3;
extern int      g_proj_trace;

#endif
