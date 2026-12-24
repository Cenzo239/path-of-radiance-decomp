#include <dolphin/types.h>
#include "game/unit/unit_equip_default.h"
#include "game/unit/unit_equip_flag.h"
#include "game/map/map_unit_actions.h"
#include "game/script/node_system.h"
#include "game/unit_record.h"
#include "game/action_record.h"
extern "C" {

extern ActionData lbl_802EF4C8;
extern u8 lbl_80286860[];

void fn_800725F8(void* parent) {
    fn_8000CAA0(lbl_80286860, (s32)parent);
}

void fn_80072624(void) {
    void* action;
    Unit* unit = lbl_802EF4C8.actor;
    if (unit->flags & (1u << (31 - 8))) {
        u8 res = fn_80091D74(unit);
        if (!res) {
            unit = lbl_802EF4C8.actor;
            fn_8003BE50(unit);
        }
    }
    action = (void*)&lbl_802EF4C8;
    unit = lbl_802EF4C8.target;
    if (unit->flags & (1u << (31 - 8))) {
        u8 res = fn_80091D74(unit);
        if (!res) {
            unit = (Unit*)((u32)((ActionData*)action)->target);
            fn_8003BE50(unit);
        }
    }
}

void fn_800726A8(void* owner) {
    void* node = owner;
    void* action;
    Unit* unit = lbl_802EF4C8.actor;
    if (unit->flags & (1u << (31 - 8))) {
        u8 res = fn_80091D74(unit);
        if (!res) {
            unit = lbl_802EF4C8.actor;
            fn_80183BE4(unit, node);
        }
    }
    action = (void*)&lbl_802EF4C8;
    unit = lbl_802EF4C8.target;
    if (unit->flags & (1u << (31 - 8))) {
        u8 res = fn_80091D74(unit);
        if (!res) {
            unit = (Unit*)((u32)((ActionData*)action)->target);
            fn_80183BE4(unit, node);
        }
    }
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
