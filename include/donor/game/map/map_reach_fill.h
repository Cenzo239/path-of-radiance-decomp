#ifndef GAME_MAP_MAP_REACH_FILL_H
#define GAME_MAP_MAP_REACH_FILL_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8002011C(void* map, u8 startCol, u8 startRow, u8 minRange, s32 maxRange);
s16 fn_8002134C(void* mapRaw, s8 col, s8 row);

#ifdef __cplusplus
}
#endif

#endif
