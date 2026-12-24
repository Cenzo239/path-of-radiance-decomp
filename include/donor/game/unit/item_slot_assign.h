#ifndef GAME_UNIT_ITEM_SLOT_ASSIGN_H
#define GAME_UNIT_ITEM_SLOT_ASSIGN_H

#include <dolphin/types.h>

struct ItemSlot;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8001C4FC(ItemSlot* s, ItemSlot* o);
void* __dt__8ItemSlotFv(ItemSlot* s, s16 del);

#ifdef __cplusplus
}
#endif

#endif
