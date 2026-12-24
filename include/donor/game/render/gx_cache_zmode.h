#ifndef GAME_RENDER_GX_CACHE_ZMODE_H
#define GAME_RENDER_GX_CACHE_ZMODE_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetZModeCached(s32 enable, s32 func, s32 update);
void gxSetAlphaCompareCached(u32 comp0, u32 ref0, u32 op, u32 comp1, u32 ref1);
#endif

#ifdef __cplusplus
}
#endif

#endif
