#ifndef GAME_SYSTEM_RECT_OVERLAP_AND_TIME_SPLIT_H
#define GAME_SYSTEM_RECT_OVERLAP_AND_TIME_SPLIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

int fn_80006650(s16* rectA, s16* rectB);
void fn_800066B4(u64 ticks, u32* hoursOut, u32* minsOut, u32* secsOut);

#ifdef __cplusplus
}
#endif

#endif
