#pragma force_active on
#include <dolphin/types.h>
#include "game/map/map_obj_ballista_item_slot.h"
#include "game/ui/overlay_line_push.h"
#include "game/unit/item_slot_name.h"
#include "game/unit_record.h"
#include "game/action_record.h"
extern "C" {

extern "C" void* fn_8010FF24(void*, u8, u8, s32);

extern ActionData lbl_802EF4C8;
extern u8 lbl_8032BB58[];

#pragma opt_propagation off
void fn_80072810(void) {
    Unit* unit = lbl_802EF4C8.actor;
    u8 row = *(u8*)&unit->row;
    u8 col = *(u8*)&unit->col;
    fn_80091A1C(fn_8001D2C8(fn_8010FA2C(fn_8010FF24(lbl_8032BB58, col, row, 7))));
}
#pragma opt_propagation reset

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
