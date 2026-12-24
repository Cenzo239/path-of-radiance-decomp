#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/ui/get_item_notice.h"
#include "game/unit/unit_equip_slots.h"
#include "game/script/node_system.h"
#include "game/unit/item_slot_assign.h"

extern "C" {

extern "C" u8 fn_80094ABC(void* unit, void* item);

extern u32 lbl_80367468;
extern u8 lbl_8036746C;
extern u8 lbl_80287378[];

#include "game/itemslot.h"

void fn_8007386C(Unit* unit, ItemSlot got, void* scene) {
    got.equipped = 0;
    got.drops = 0;

    if (((u8*)unit->team)[0x8] == 1) {
        s32 i;
        for (i = 0; i < 8; i++) {
            ItemSlot* slot = (ItemSlot*)fn_80037BD0(unit, i);
            if (slot->item) {
                if (slot->drops)
                    goto not_full;
            }
        }
        got.drops = 1;
    not_full:;
    }

    if (fn_80094ABC(unit, &got)) {
        if (((u8*)unit->team)[0x8] != 1) {
            fn_80091788(&got, scene, unit);
        } else {
            fn_800916B8(&got, scene, unit);
        }
    } else {
        u8 team = ((u8*)unit->team)[0x8];
        if (team == 0 || team == 5) {
            lbl_80367468 = (u32)unit;
            fn_8001C4FC((ItemSlot*)&lbl_8036746C, (ItemSlot*)(&got));
            ((void*)fn_8000CAA0(lbl_80287378, (s32)scene));
        }
    }
}

namespace _merged_fn_80074A88 {
extern "C" {

void fn_80073E70(void);

#pragma init(fn_80073E70)

}
}

}
