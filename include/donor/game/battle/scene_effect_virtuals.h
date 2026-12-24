#ifndef GAME_BATTLE_SCENE_EFFECT_VIRTUALS_H
#define GAME_BATTLE_SCENE_EFFECT_VIRTUALS_H

#include <dolphin/types.h>
struct ScenePlacementFields;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_800DBEC8(ScenePlacementFields* p);
void fn_800DBED0(void);
void fn_800DBED4(void);
void* fn_800DBED8(ScenePlacementFields* cursor, s16 freeFlag);

#ifdef __cplusplus
}
#endif

#endif
