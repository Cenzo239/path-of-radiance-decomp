#ifndef GAME_ITEMSLOT_H
#define GAME_ITEMSLOT_H

#include <dolphin/types.h>

#include "game/itemslot_type.h"

extern "C" {

extern u8 lbl_803206EC[];
void fn_800C3220(void* table, s32 n);
}

static inline void itemSlotClearInline(ItemSlot* s) {
    s->item = 0;
    s->uses = 0;
    s->equipped = 0;
    s->drops = 0;
    if (s->forge) {
        fn_800C3220((void*)lbl_803206EC, s->forge);
        s->forge = 0;
    }
}

#endif
