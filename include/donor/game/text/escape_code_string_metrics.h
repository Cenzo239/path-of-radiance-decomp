#ifndef GAME_TEXT_ESCAPE_CODE_STRING_METRICS_H
#define GAME_TEXT_ESCAPE_CODE_STRING_METRICS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80010710(u8* text);
s32 fn_80010770(u8* text, s32 font, float scale);
s32 fn_80010B78(u8* text, float scale, s32 font);

#ifdef __cplusplus
}
#endif

#endif
