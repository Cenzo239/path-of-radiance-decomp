#ifndef GAME_RENDER_GX_CACHE_TEV_OP_H
#define GAME_RENDER_GX_CACHE_TEV_OP_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetTevAlphaOpCached(u32 stage, u32 op, u32 bias, u32 scale, u32 clamp, u32 outReg);
void gxSetTevColorOpCached(u32 stage, u32 op, u32 bias, u32 scale, u32 clamp, u32 outReg);
#endif

#ifdef __cplusplus
}
#endif

#endif
