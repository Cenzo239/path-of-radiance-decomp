#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/effect/effect_chain.h"
#include "game/effect/effect_create_in_list.h"
#include "game/effect/effect_list.h"
#include "game/effect/effect_timer_reset.h"
#include "game/event/event_control.h"
#include "game/event/tutorial_event_node.h"
#include "game/map/terrain_height_bilinear_high.h"
#include "game/script/node_system.h"

#include "game/alloc.h"
#include "game/record/effect_play_node.h"

extern u32 lbl_80367110;

extern u8 lbl_80296FA8[];
extern Map lbl_802CA518;

#pragma dont_inline on

static inline void* effectOwnerFindOrCreate(void) {
    void* owner = ((void*)fn_8000C0C0(lbl_80296FA8));
    if (owner != 0) {
        return owner;
    }
    owner = fn_80127C48();
    if (owner == 0) {
        owner = fn_800C0658();
    }
    return ((void*)fn_8000CAF0(lbl_80296FA8, (u32)owner));
}

#pragma dont_inline off

extern "C" void fn_8019E8B0(EffectPlayNode* effectPlay) {
    void* data;
    void* fx;
    if ((lbl_80367110 & 0x1) != 0) {
        fn_8000C188((u8*)effectPlay);
        return;
    }
    if (fn_80055248((void*)((u32)effectPlay + 0x30)) == 0) {
        return;
    }
    data = effectOwnerFindOrCreate();
    fx = fn_80053AE8((u8*)&effectPlay->chain[0], data);
    switch (fn_80052F9C((MapUnitEffectNode*)fx)) {
    case 0: {

        fn_800536B0((MapUnitEffectNode*)fx, 0.5f + (f32)effectPlay->col, 0.5f + (f32)effectPlay->row,
                          fn_80023068((u8*)&lbl_802CA518, (f32)(s8)effectPlay->col, (f32)(s8)effectPlay->row));
        break;
    }
    default:
        fn_800536B0((MapUnitEffectNode*)fx, (f32)effectPlay->col, (f32)effectPlay->row, 0.0f);
        break;
    }
    fn_8000C188((u8*)effectPlay);
}
