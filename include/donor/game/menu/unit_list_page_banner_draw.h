#ifndef GAME_MENU_UNIT_LIST_PAGE_BANNER_DRAW_H
#define GAME_MENU_UNIT_LIST_PAGE_BANNER_DRAW_H

#include <dolphin/types.h>
struct UnitListPageFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8012F26C(void);
void fn_8012F274(UnitListPageFields* unit, void* sheet, f32 x, f32 y);

#ifdef __cplusplus
}
#endif

#endif
