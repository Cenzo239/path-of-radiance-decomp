#pragma force_active on
#include <dolphin/types.h>
#include "game/map/active_unit_equip_slot.h"
#include "game/ui/overlay_line_push.h"
#include "game/unit/item_slot_name.h"
#include "game/action_record.h"
extern "C" {

extern ActionData lbl_802EF4C8;

void fn_800727E0(void) {
    fn_80091A1C(fn_8001D2C8(fn_800285C0((void*)&lbl_802EF4C8)));
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
