#ifndef GAME_SAVE_GAME_DATA_SETTERS_H
#define GAME_SAVE_GAME_DATA_SETTERS_H

#include <dolphin/types.h>
struct GameData;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8014D244(void* p, u8 idx, u8 v);
void fn_8014D254(GameData* game, u8 a, u8 b, u8 c, u8 d);
void fn_8014D268(void* gameData, s32 funds);
void fn_8014D2B0(GameData* game, s32 chapter);

#ifdef __cplusplus
}
#endif

#endif
