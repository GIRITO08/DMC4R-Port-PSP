#ifndef IOS_RUNTIME_H
#define IOS_RUNTIME_H

#include "arm_ctx.h"

int  ios_runtime_load_macho(ArmCtx *ctx, const char *path);
uint32_t ios_objc_get_class(const char *name);
uint32_t ios_objc_send0(ArmCtx *ctx, uint32_t obj, const char *sel);
uint32_t ios_objc_send1(ArmCtx *ctx, uint32_t obj, const char *sel, uint32_t a1);
void ios_arp_push(void);
void ios_arp_drain(void);

extern uint64_t g_ios_io_ticks;
extern int      g_objc_live;   /* live synthetic ObjC objects (diagnostics) */
extern int      g_oom_count;   /* failed shim allocations (diagnostics) */
extern uint32_t g_ios_eagl_view;
extern uint32_t g_ios_view_ctrl;
extern uint32_t g_ios_app_delegate;

#endif
