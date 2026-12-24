#ifndef GAME_TEXT_FORMATTED_TEXT_DRAW_H
#define GAME_TEXT_FORMATTED_TEXT_DRAW_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8000E394(float x, float y, float z, float size, float slant, s16 shadowSize, s16 outlineSize, u8 alpha, u8* topColour, u8* bottomColour, u8* text);
void fn_8000E50C(float x, float y, float z, float size, float slant, s16 shadowSize, s16 outlineSize, u8 alpha, u8* topColour, u8* bottomColour, u8* text);
void fn_8000E684(float x, float y, float z, float size, float slant, s16 shadowSize, s16 outlineSize, u8 alpha, u8* topColour, u8* bottomColour, u8* text);

#ifdef __cplusplus
}
#endif

#endif
