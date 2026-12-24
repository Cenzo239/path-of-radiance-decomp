#ifndef GAME_BATTLE_BATTLE_ACTOR_ANIM_AND_WEAPON_ACCESS_H
#define GAME_BATTLE_BATTLE_ACTOR_ANIM_AND_WEAPON_ACCESS_H

#include <dolphin/types.h>
struct BattleActorFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80114AF0(u8* self, s32 hitKind, u8 keepHitKind, u8 finishing);
void fn_80115264(BattleActorFields* self, s32 kind, s32 clearIdle);
s32 fn_80115AF0(u8* battleActor);
s32 fn_80115C0C(u8* battleActor, s32 kind);
void fn_8011631C(BattleActorFields* battleActor, u8 stanceByte);
s32 fn_8011654C(void* battleActor);
s32 fn_80116580(void* battleActor);
void*fn_80116604(void* p);
void fn_8011660C(BattleActorFields* battleActor, s32 count);
void fn_8011662C(BattleActorFields* battleActor, void* stage);
void fn_801166C4(BattleActorFields* battleActor, void* weapon);
void fn_80116760(void* battleActor, void* lhs);
void fn_801167BC(void* battleActor, void* weapon);
void fn_801168F4(BattleActorFields* battleActor, void* name);
void fn_80116944(void* battleActor);
void fn_80116988(u8* self, u8 swing, f32 scale);
void fn_80116FE8(BattleActorFields* self);

#ifdef __cplusplus
}
#endif

#endif
