#ifndef GAME_RENDER_PRIM2D_TRANSFORM_H
#define GAME_RENDER_PRIM2D_TRANSFORM_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80009D74(float x, float y, float z, float scale);
u8* fn_80009E44(float* depthOut);
void fn_80009E64(float depth, void* src);

#ifdef __cplusplus
}
#endif

#endif
