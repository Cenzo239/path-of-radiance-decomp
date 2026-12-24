#pragma force_active on
#include <dolphin/types.h>
#include "game/map/active_unit_equip_slot.h"
#include "game/unit/item_slot_worth.h"
#include "game/action_record.h"
extern "C" {

extern ActionData lbl_802EF4C8;

void fn_80072740(void* sceneNode) {
    void* slot = fn_800285C0((void*)&lbl_802EF4C8);
    fn_8001C878((void*)lbl_802EF4C8.actor, *(void**)slot, sceneNode);
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
