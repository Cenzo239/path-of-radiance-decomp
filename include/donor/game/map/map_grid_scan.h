#ifndef GAME_MAP_MAP_GRID_SCAN_H
#define GAME_MAP_MAP_GRID_SCAN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8001EF80(void* mapRaw, s8 px, s8 py, u8 dir);
void fn_8001F140(void* sizeRaw);

#ifdef __cplusplus
}
#endif

#endif
