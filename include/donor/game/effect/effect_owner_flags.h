#ifndef GAME_EFFECT_EFFECT_OWNER_FLAGS_H
#define GAME_EFFECT_EFFECT_OWNER_FLAGS_H

#include <dolphin/types.h>
struct ScenePlacementFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80151894(ScenePlacementFields* p);
void fn_801518B4(void* dst, void* src);
s32 fn_801518D0(ScenePlacementFields* scenePlacement, s32 tagId);
s32 fn_80151948(ScenePlacementFields* scenePlacement, s32 tagId);

#ifdef __cplusplus
}
#endif

#endif
