#pragma force_active on
#include <dolphin/types.h>
#include "game/map/map_bounds_init.h"
#include "game/script/node_system.h"
#include "game/action_record.h"
#include "game/version.h"
extern "C" {

extern ActionData lbl_802EF4C8;
extern u8 lbl_80286DA8[];
extern u8 lbl_8026BE40[];
extern u8 lbl_8036723A;

void fn_80072988(void) {
    void* phaseNode;
    if (lbl_802EF4C8.kind != 1 || (lbl_8036723A & 0x8) != 0) {
        return;
    }
    void* found = ((void*)fn_8000BCA4((u8*)(((u8*)lbl_8026BE40 + BY_VERSION(0x11a, 0x101)))));
    phaseNode = found;
    if (!phaseNode)
        return;
    fn_80023DE8();
    fn_8000CAA0(lbl_80286DA8, (s32)phaseNode);
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
