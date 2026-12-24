#ifndef GAME_RENDER_GX_CACHE_CHANNELS_H
#define GAME_RENDER_GX_CACHE_CHANNELS_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetCullModeCached(void* mode);
void gxSetNumChansCached(s32 count);
#endif

#ifdef __cplusplus
}
#endif

#endif
