#ifndef GAME_RENDER_GX_CACHE_COUNTS_H
#define GAME_RENDER_GX_CACHE_COUNTS_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_CACHE_MAPPED
void gxSetNumIndStagesCached(s32 count);
void gxSetNumTexGensCached(s32 count);
void gxSetNumTevStagesCached(s32 count);
#endif

#ifdef __cplusplus
}
#endif

#endif
