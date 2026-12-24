#ifndef GAME_RENDER_GX_CACHE_INVALIDATE_TEXGEN_TEV_OP_H
#define GAME_RENDER_GX_CACHE_INVALIDATE_TEXGEN_TEV_OP_H

#include <dolphin/types.h>
#include "game/render/gx_cache_us.h"

#ifdef __cplusplus
extern "C" {
#endif

void gxRegCacheInvalidateAll(void);
#ifndef GX_CACHE_MAPPED
void gxSetTexCoordGenCached(u32 coord, u32 function, u32 source, u32 matrix);
void gxSetTevOpCached(u32 stage, u32 mode);
#endif

#ifdef __cplusplus
}
#endif

#endif
