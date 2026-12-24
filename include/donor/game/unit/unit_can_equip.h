#ifndef GAME_UNIT_UNIT_CAN_EQUIP_H
#define GAME_UNIT_UNIT_CAN_EQUIP_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8003DAC4(Unit* unit, u8* slot);
u8 fn_8003DBA8(Unit* unit, u8* slot);

#ifdef __cplusplus
}
#endif

#endif
