#ifndef GAME_BATTLE_LEVEL_UP_CLASS_CHANGE_NODES_H
#define GAME_BATTLE_LEVEL_UP_CLASS_CHANGE_NODES_H

#include <dolphin/types.h>
struct LevelUpNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801B3258(void* unit, void* owner);
void fn_801B32C8(void* unit, void* parent);
void fn_801B3338(LevelUpNode* node);

#ifdef __cplusplus
}
#endif

#endif
