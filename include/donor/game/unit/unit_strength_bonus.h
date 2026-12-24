#ifndef GAME_UNIT_UNIT_STRENGTH_BONUS_H
#define GAME_UNIT_UNIT_STRENGTH_BONUS_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s8 fn_80039408(u8* unit);
s8 fn_800398B0(Unit* unitRec, u8 which);

#ifdef __cplusplus
}
#endif

#endif
