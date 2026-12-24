#ifndef GAME_RENDER_GX_CACHE_TEV_IN_H
#define GAME_RENDER_GX_CACHE_TEV_IN_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetTevAlphaInCached(u32 stage, u32 a, u32 b, u32 c, u32 d);
void gxSetTevColorInCached(u32 stage, u32 a, u32 b, u32 c, u32 d);
#endif

#ifdef __cplusplus
}
#endif

#endif
