#ifndef GAME_RENDER_PRIM2D_STATE_H
#define GAME_RENDER_PRIM2D_STATE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80009B28();
void fn_80009B80(u8 scale);
void fn_80009B8C(u8 scale);
void fn_80009B98();
void fn_80009BC0(u32 hook, u32 hookArg);
void fn_80009BF4(float depth);
float fn_80009C00();
void fn_80009C0C(float delta);

#ifdef __cplusplus
}
#endif

#endif
