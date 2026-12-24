#ifndef GAME_RENDER_GX_CACHE_CHAN_COLOUR_H
#define GAME_RENDER_GX_CACHE_CHAN_COLOUR_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetChanMatColorCached(s32 channel, void* colour);
void gxSetChanAmbColorCached(s32 channel, void* colour);
void gxSetTevSwapModeCached(u32 stage, u32 rasSwap, u32 texSwap);
#endif

#ifdef __cplusplus
}
#endif

#endif
