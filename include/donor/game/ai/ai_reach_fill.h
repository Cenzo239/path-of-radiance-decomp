#ifndef GAME_AI_AI_REACH_FILL_H
#define GAME_AI_AI_REACH_FILL_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800FE074(Unit* unit, s32 channel, s32 radius);
void fn_800FE180(Unit* unit, s32 channel, s32 radius);
void fn_800FE2A0(void* unit, s32 channel, s32 radius);
void fn_800FE398(Unit* unit, s32 channel, s32 radius);
void fn_800FE490(s8 col, s8 row, Unit* unitRec, s32 palette, s32 frameArg);
void fn_800FE590(s8 col, s8 row, Unit* unitRec, s32 palette, s32 frameArg);

#ifdef __cplusplus
}
#endif

#endif
