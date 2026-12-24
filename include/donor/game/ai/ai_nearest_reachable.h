#ifndef GAME_AI_AI_NEAREST_REACHABLE_H
#define GAME_AI_AI_NEAREST_REACHABLE_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_801021F0(void* name, s16* outCol, s16* outRow);
s32 fn_80102334(Unit* unit, u32 flags, s16* outCol, s16* outRow);

#ifdef __cplusplus
}
#endif

#endif
