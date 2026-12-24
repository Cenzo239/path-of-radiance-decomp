#ifndef GAME_MAP_SCENERY_UPDATE_H
#define GAME_MAP_SCENERY_UPDATE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void sceneryUnregisterUpdate(void);
void fn_8003FF90(void* scenery, u32 parent);
void fn_8003FFD8(void);
void fn_8003FFF8(void);

#ifdef __cplusplus
}
#endif

#endif
