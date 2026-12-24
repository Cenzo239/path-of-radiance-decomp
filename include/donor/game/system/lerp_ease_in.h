#ifndef GAME_SYSTEM_LERP_EASE_IN_H
#define GAME_SYSTEM_LERP_EASE_IN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

float fn_80059F64(float start, float end, float duration, float time);
float fn_80059F78(s32 power, float start, float end, float duration, float elapsed);

#ifdef __cplusplus
}
#endif

#endif
