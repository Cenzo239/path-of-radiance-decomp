#ifndef GAME_UNIT_ITEM_DISPLAY_TEXT_H
#define GAME_UNIT_ITEM_DISPLAY_TEXT_H

#include <dolphin/types.h>
struct ItemData;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8001ED1C(ItemData* itemData);
void* fn_8001ED58(ItemData* itemData);
void fn_8001EDA0(void* mask);

#ifdef __cplusplus
}
#endif

#endif
