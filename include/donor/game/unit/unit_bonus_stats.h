#ifndef GAME_UNIT_UNIT_BONUS_STATS_H
#define GAME_UNIT_UNIT_BONUS_STATS_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_8003701C(Unit* unit);
void fn_80037040(Unit* unit, s32 build, s32 move);
void fn_8003708C(void* unitRaw, void* deltaRaw);

#ifdef __cplusplus
}
#endif

#endif
