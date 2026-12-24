#ifndef GAME_BATTLE_MAP_SCENE_WEAPON_ACTOR_H
#define GAME_BATTLE_MAP_SCENE_WEAPON_ACTOR_H

#include <dolphin/types.h>
struct WeaponActorFields;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_801992F0(WeaponActorFields* p);
const char* fn_801992F8(WeaponActorFields* p);
u32 fn_80199310(WeaponActorFields* p);
void fn_80199318(void* p, WeaponActorFields* weaponActor);
void fn_8019933C(void* out, WeaponActorFields* weaponActor);

#ifdef __cplusplus
}
#endif

#endif
