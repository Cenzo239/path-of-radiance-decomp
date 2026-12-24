#ifndef GAME_MAP_FOG_VISION_REFRESH_H
#define GAME_MAP_FOG_VISION_REFRESH_H

#include <dolphin/types.h>
struct UnitSightChangedNode;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800C1010(void);
void fn_800C1060(void* arg);
void fn_800C10B4(void);
void fn_800C10D4(UnitSightChangedNode* unit);
void fn_800C11F4(UnitSightChangedNode* p);

#ifdef __cplusplus
}
#endif

#endif
