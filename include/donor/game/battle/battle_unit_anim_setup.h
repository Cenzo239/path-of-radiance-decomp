#ifndef GAME_BATTLE_BATTLE_UNIT_ANIM_SETUP_H
#define GAME_BATTLE_BATTLE_UNIT_ANIM_SETUP_H

#include <dolphin/types.h>
struct BattleScene;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801EEF74(void* selfPtr, s32 side);
void fn_801EF39C(void* outName, void* unitPtr, s32 entryIndex);
void fn_801EF6BC(BattleScene* self);

#ifdef __cplusplus
}
#endif

#endif
