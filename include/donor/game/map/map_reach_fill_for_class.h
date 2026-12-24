#ifndef GAME_MAP_MAP_REACH_FILL_FOR_CLASS_H
#define GAME_MAP_MAP_REACH_FILL_FOR_CLASS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_800FE690(s8 col, s8 row, void* unit, void* blockingTeams, s32 channel, s32 budget);
void fn_800FE770(s8 col, s8 row, void* classRecord, s32 plane, s32 budget);
bool fn_800FE84C(s8 col, s8 row);

#ifdef __cplusplus
}
#endif

#endif
