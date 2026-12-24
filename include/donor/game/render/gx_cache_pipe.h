#ifndef GAME_RENDER_GX_CACHE_PIPE_H
#define GAME_RENDER_GX_CACHE_PIPE_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetZCompLocCached(s32 beforeTexture);
#endif
void gxCurrentMtxCacheReset(void);
#ifndef GX_CACHE_MAPPED
void gxSetCurrentMtxCached(void* mtx);
#endif

#ifdef __cplusplus
}
#endif

#endif
