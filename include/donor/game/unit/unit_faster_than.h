#ifndef GAME_UNIT_UNIT_FASTER_THAN_H
#define GAME_UNIT_UNIT_FASTER_THAN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8003DC80(void* unit, void* opponent);
void fn_8003DCDC(void* unit, void* target, s32 tiles, s8* outCol, s8* outRow);

#ifdef __cplusplus
}
#endif

#endif
