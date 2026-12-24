#ifndef GAME_MAP_TERRAIN_CORNER_HEIGHT_HIGH_H
#define GAME_MAP_TERRAIN_CORNER_HEIGHT_HIGH_H

#include <dolphin/types.h>
struct Map;

#ifdef __cplusplus
extern "C" {
#endif

float fn_8002300C(Map* map, s8 col, s8 row, u8 corner);

#ifdef __cplusplus
}
#endif

#endif
