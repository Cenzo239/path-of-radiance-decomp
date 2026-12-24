#ifndef GAME_AI_AI_FLOOD_AND_MOVE_TOWARD_H
#define GAME_AI_AI_FLOOD_AND_MOVE_TOWARD_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80101448(void* unit, s16 targetCol, s16 targetRow, s32 command, u16 maxDanger, s32 ignoreUnits, s32 flagB, s32 radius);
void fn_801014BC(void* unit, s16 targetCol, s16 targetRow, s32 command, u16 maxDanger, s32 ignoreUnits, s32 flagB, s32 radius);

#ifdef __cplusplus
}
#endif

#endif
