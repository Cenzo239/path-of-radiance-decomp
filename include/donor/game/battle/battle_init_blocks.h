#ifndef GAME_BATTLE_BATTLE_INIT_BLOCKS_H
#define GAME_BATTLE_BATTLE_INIT_BLOCKS_H

#include <dolphin/types.h>

struct Battle;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801A75DC(u8* self, void* unit, s32 weaponStyle);
void fn_801A7794(u8* self, void* leftUnit, void* rightUnit);
void fn_801A7A68(struct Battle* self, const void* attacker, const void* defender);

#ifdef __cplusplus
}
#endif

#endif
