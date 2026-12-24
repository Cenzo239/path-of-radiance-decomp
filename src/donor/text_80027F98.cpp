#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/phase.h"
#include "game/map/fog_vision_refresh.h"
#include "game/map/map_move_costs.h"
#include "game/unit/unit_strike_class.h"

extern "C" {

extern Map lbl_802CA518;

void fn_80027F98(u8* cell, u8 quiet) {
    if (!*(s8*)(cell + 0x12)) {
        cell[0x9] = cell[0x8];
    }
    cell[0x12] = 0;

    fn_8002297C((u8*)&lbl_802CA518);
    if (fogOfWarOn()) {
        fn_800C1060((void*)(0));
    }

    if (!*(s8*)(*(u8**)cell + 0x1a8)) {
        return;
    }
    *(u16*)(*(u8**)cell + 0x22e) += (u16)(fn_8003A398((u8*)(*(void**)cell)) - cell[0x11]);
    if (quiet) {
        return;
    }
    *(u32*)(*(u8**)cell + 0x1a0) |= 1;
}

}
