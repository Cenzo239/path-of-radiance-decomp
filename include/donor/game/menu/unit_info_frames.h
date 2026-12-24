#ifndef GAME_MENU_UNIT_INFO_FRAMES_H
#define GAME_MENU_UNIT_INFO_FRAMES_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8008563C(u8* colour, f32 x, f32 y, f32 w, f32 h);
void fn_80086020(s32 alpha, s32 style, f32 x, f32 y, f32 w, f32 h);
void fn_80086C14(s32 alpha, s32 style, f32 x, f32 y, f32 w, f32 h);
void fn_800875B4(s32 alpha, s32 tint, f32 x, f32 y, f32 w, f32 h);
void fn_80087F50(s32 count, f32 x, f32 y);

#ifdef __cplusplus
}
#endif

#endif
