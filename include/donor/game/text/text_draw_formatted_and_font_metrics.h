#ifndef GAME_TEXT_TEXT_DRAW_FORMATTED_AND_FONT_METRICS_H
#define GAME_TEXT_TEXT_DRAW_FORMATTED_AND_FONT_METRICS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8001019C(s16 x, s16 y, u8 colour, const char* fmt, ...);
s32 fn_800102BC(s32 font, float scale);
s32 fn_80010428(void** text, s32 font, float scale);
s32 fn_8001059C(void* text, s32 font, float scale);

#ifdef __cplusplus
}
#endif

#endif
