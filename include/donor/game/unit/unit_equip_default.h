#ifndef GAME_UNIT_UNIT_EQUIP_DEFAULT_H
#define GAME_UNIT_UNIT_EQUIP_DEFAULT_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8003BD58(u8* unit);
void fn_8003BE50(void* unitRaw);
s32 fn_8003BF5C(Unit* unit);
s32 fn_8003C038(Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
