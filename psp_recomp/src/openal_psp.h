#ifndef OPENAL_PSP_H
#define OPENAL_PSP_H

#include "arm_ctx.h"

void openal_psp_init(void);
void openal_psp_tick(void);
void openal_psp_shutdown(void);
int  openal_psp_dispatch(ArmCtx *ctx, uint32_t imp_idx);

#endif
