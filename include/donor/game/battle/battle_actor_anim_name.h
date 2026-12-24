#ifndef GAME_BATTLE_BATTLE_ACTOR_ANIM_NAME_H
#define GAME_BATTLE_BATTLE_ACTOR_ANIM_NAME_H

#include <dolphin/types.h>
struct BattleActorFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80112F44(BattleActorFields* battleActor);
void fn_80113030(void* actor, u32 armyIndex, void* fallbackClip, void* requestedClip);
void fn_80113298(BattleActorFields* battleActor, void* animName, s32 blendFrames, s32 loop, s32 compensateRoot);
void fn_801134EC(void* out, u8* battleActor, void* animName);

#ifdef __cplusplus
}
#endif

#endif
