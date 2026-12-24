#ifndef GAME_BATTLE_ACTION_WEAPON_SLOT_DISPATCH_H
#define GAME_BATTLE_ACTION_WEAPON_SLOT_DISPATCH_H

#include <dolphin/types.h>
struct Battle;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801A4958(Battle* battle);
void fn_801A49AC(Battle* battle, s32 slot);

#ifdef __cplusplus
}
#endif

#endif
