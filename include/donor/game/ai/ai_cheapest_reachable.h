#ifndef GAME_AI_AI_CHEAPEST_REACHABLE_H
#define GAME_AI_AI_CHEAPEST_REACHABLE_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80102810(Unit* unit, u32 flags, s32 nodeKind, s16* outCol, s16* outRow);
s32 fn_80102ACC(Unit* unit, u32 flags, void* ctx, s16* outCol, s16* outRow);

#ifdef __cplusplus
}
#endif

#endif
