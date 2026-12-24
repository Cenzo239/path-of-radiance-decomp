#ifndef GAME_UI_PREVIEW_INVENTORY_H
#define GAME_UI_PREVIEW_INVENTORY_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80090874(void* unit, void* actor);
void fn_80090990(void* unit);
void fn_80090AA4(Unit* unit, s32 healAmount);
void fn_80090C50(Unit* unit);
void fn_80090E0C(s32 x, s32 y, s32 colorIdx);
void fn_800910D8(s8 weaponType, void* parent, s8 weaponType2, s8 weaponType3, s8 weaponType4);

#ifdef __cplusplus
}
#endif

#endif
