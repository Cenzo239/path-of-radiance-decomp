#ifndef GAME_AI_AI_CHEAPEST_FROM_POSITION_H
#define GAME_AI_AI_CHEAPEST_FROM_POSITION_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80101D8C(void* accept, Unit* unit, s16* outCol, s16* outRow);
s32 fn_80101F0C(void* accept, Unit* unit, s16* outCol, s16* outRow);
s32 fn_8010207C(void* name, s16* outCol, s16* outRow);

#ifdef __cplusplus
}
#endif

#endif
