#ifndef GAME_RENDER_GX_SET_BLEND_MODE_CACHED_H
#define GAME_RENDER_GX_SET_BLEND_MODE_CACHED_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetBlendModeCached(s32 type, s32 srcFactor, s32 dstFactor, s32 logicOp);
#endif

#ifdef __cplusplus
}
#endif

#endif
