#ifndef GAME_MAP_MAP_LIGHT_STEP_H
#define GAME_MAP_MAP_LIGHT_STEP_H

#include <dolphin/types.h>
struct MapLightNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8018CC3C(MapLightNode* mapLight);
void fn_8018CCB8(void* mapLightNode);
void fn_8018CF08(void);
void fn_8018CF48(s32 offset);
void fn_8018CFA4(void* amplitude, s32 cycleLength, void* repeats, s32 force, void* parent);

#ifdef __cplusplus
}
#endif

#endif
