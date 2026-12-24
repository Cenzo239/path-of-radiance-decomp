#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/itemslot.h"
extern "C" {

#include "game/alloc.h"

extern float lbl_80368D60;

static inline void forgeStepCost(f32* cost, ItemData* item, u8 n, f32 base, f32 step) {
    f32 b2 = base * base;
    f32 to = base + step;
    f64 change = __fabs(to * to - b2);
    *cost += n * ((f32)change * (item->price / b2));
}

s32 fn_8001C284(void* itemData, u32 count, s8 might, s8 hit, s8 crit, s8 weight) {
    ItemData* item = (ItemData*)itemData;
    f32 cost = 0.0f;
    if ((might | hit | crit | weight) == 0) return 0;
    if (might) forgeStepCost(&cost, item, count, item->might, might);
    if (hit) forgeStepCost(&cost, item, count, item->hit, hit * 5);
    if (crit) forgeStepCost(&cost, item, count, item->critical + 10, crit * 3);
    if (weight) forgeStepCost(&cost, item, count, 0x17 - item->weight, weight);
    return (s32)(cost * lbl_80368D60);
}

namespace _merged_fn_8001EFA0 {
extern "C" {

void fn_8001EE58(void);

#pragma init(fn_8001EE58)

}
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

extern "C" {
}

}
