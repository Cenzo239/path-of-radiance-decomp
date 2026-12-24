#ifndef GAME_MENU_UNIT_LIST_ROWS_DRAW_H
#define GAME_MENU_UNIT_LIST_ROWS_DRAW_H

#include <dolphin/types.h>
struct UnitListNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8012EF5C(void* unitListClassAnimColumn, UnitListNode* unitList, s32 page);
void fn_8012F154(void* unitListClassAnimColumn, void* entry, u8 colour, f32 baseX, f32 y, s32 column);

#ifdef __cplusplus
}
#endif

#endif
