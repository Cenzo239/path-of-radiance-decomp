#ifndef GAME_RENDER_GX_SET_TEV_ORDER_CACHED_H
#define GAME_RENDER_GX_SET_TEV_ORDER_CACHED_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetTevOrderCached(u32 stage, u32 coord, u32 map, u32 channel);
#endif

#ifdef __cplusplus
}
#endif

#endif
