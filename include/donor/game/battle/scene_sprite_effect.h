#ifndef GAME_BATTLE_SCENE_SPRITE_EFFECT_H
#define GAME_BATTLE_SCENE_SPRITE_EFFECT_H

#include <dolphin/types.h>
struct SceneSpriteEffectFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800E378C(void* effect, void* name);
void* fn_800E37CC(SceneSpriteEffectFields* effect, s16 freeFlag);

#ifdef __cplusplus
}
#endif

#endif
