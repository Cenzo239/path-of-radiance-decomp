#ifndef GAME_SAVE_GAME_DATA_TEAM_RECORD_H
#define GAME_SAVE_GAME_DATA_TEAM_RECORD_H

#include <dolphin/types.h>
struct GameData;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8014C5A8(void* gameData, s32 team);
void fn_8014C5F4(GameData* p, s32 v);
void* fn_8014C604(void* gameData);

#ifdef __cplusplus
}
#endif

#endif
