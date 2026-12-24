#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_effect_state.h"
#include "game/effect/effect_list.h"
#include "game/effect/effect_create_in_list.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
#include "game/record/map_unit_effect_node.h"
extern u32 lbl_8036C530;

extern const u8 lbl_8027DF20[];
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma opt_propagation off
void fn_801D029C(void* selfRaw, s32 slot, s32 col, s32 row, const u8* rgb, f32 scale) {
    u8* self = (u8*)selfRaw;
    u8* ent = self + slot * 8 + 0x28;
    MapUnitEffectNode* marker;
    u8* model;
    u8 copy[4];
    u8 tint[4];
    s32 red;
    u32 base;

    ent[0] = 1;
    ent[1] = 0;
    marker = (MapUnitEffectNode*)(fn_8005397C((u8*)lbl_8027DF20 + 0x1c9, (u32)(*(void**)(self + 0x150))));
    *(void**)(ent + 0x4) = (u8*)marker;
    fn_800536B0(marker, (f32)(s32)col, (f32)(s32)row, 935.0f);

    model = marker->state;
    ((MapEffectState*)model)->scale = 0.200000003f * scale;

    red = rgb[0] >> 1;
    base = lbl_8036C530;
    *(u32*)tint = base;
    tint[0] = red;
    tint[1] = rgb[1] >> 1;
    tint[2] = rgb[2] >> 1;
    *(u32*)copy = *(u32*)tint;
    model = marker->state;
    ((MapEffectState*)model)->colour[0] = copy[0];
    ((MapEffectState*)model)->colour[1] = copy[1];
    ((MapEffectState*)model)->colour[2] = copy[2];
    ((MapEffectState*)model)->colour[3] = copy[3];
    model = marker->state;
    ((MapEffectState*)model)->flags = ((MapEffectState*)model)->flags | 0x1004;
}
#pragma opt_propagation reset

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
