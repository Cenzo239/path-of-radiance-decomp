#ifndef GAME_UNIT_UNIT_BEST_TARGET_H
#define GAME_UNIT_UNIT_BEST_TARGET_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8003CCB0(Unit* unit, void* outColRaw, void* outRowRaw);
void fn_8003CE88(Unit* unit, s32 range);
u8 fn_8003CFF0(void* unit, void* target);

#ifdef __cplusplus
}
#endif

#endif
