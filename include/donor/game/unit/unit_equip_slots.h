#ifndef GAME_UNIT_UNIT_EQUIP_SLOTS_H
#define GAME_UNIT_UNIT_EQUIP_SLOTS_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_80037BBC(void* unit, s32 index);
void* fn_80037BD0(void* unit, s32 index);
void* fn_80037C20(void* unitRaw);
s8 fn_80037CCC(void* unit);
void* fn_80037D54(void* unitRaw);
s8 fn_80037E00(Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
