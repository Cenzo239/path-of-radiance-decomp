#ifndef GAME_MAP_SCENERY_TURN_ANIM_START_H
#define GAME_MAP_SCENERY_TURN_ANIM_START_H

#include <dolphin/types.h>
struct BuildColorNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800494F0(BuildColorNode* buildColorNode);
void fn_80049520(void* scenery, void* parent, s32 frames, float angle);

#ifdef __cplusplus
}
#endif

#endif
