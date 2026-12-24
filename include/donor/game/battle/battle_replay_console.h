#ifndef GAME_BATTLE_BATTLE_REPLAY_CONSOLE_H
#define GAME_BATTLE_BATTLE_REPLAY_CONSOLE_H

#include <dolphin/types.h>
struct BattleEventLog;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80033418(BattleEventLog* record);

#ifdef __cplusplus
}
#endif

#endif
