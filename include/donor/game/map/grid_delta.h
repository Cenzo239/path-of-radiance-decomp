#ifndef GAME_MAP_GRID_DELTA_H
#define GAME_MAP_GRID_DELTA_H

#include <dolphin/types.h>
struct Map;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8001F9C4(Map* map, s8 cx, s8 cy, s8 radius, s16 delta);

#ifdef __cplusplus
}
#endif

#endif
