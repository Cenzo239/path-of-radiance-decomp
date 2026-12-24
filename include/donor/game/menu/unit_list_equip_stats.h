#ifndef GAME_MENU_UNIT_LIST_EQUIP_STATS_H
#define GAME_MENU_UNIT_LIST_EQUIP_STATS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8013196C(void* self, void* unitListRow, u32 column);
s32 fn_80131AA8(void* self, void* unitListRow, u32 column);
void* fn_80131B24(void* self, s32 column);
void fn_80131B9C(void* self, s32 column, s32* outLeft, s32* outTop, s32* outRight, s32* outBottom);

#ifdef __cplusplus
}
#endif

#endif
