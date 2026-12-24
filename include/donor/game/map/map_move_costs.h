#ifndef GAME_MAP_MAP_MOVE_COSTS_H
#define GAME_MAP_MAP_MOVE_COSTS_H

#include <dolphin/types.h>
struct Map;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800227F8(Map* map, void* job);
void fn_8002297C(u8* mapRaw);
void fn_80022DAC(void* mapRaw, s32 channel, s32 value);

#ifdef __cplusplus
}
#endif

#endif
