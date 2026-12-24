#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/unit/item_range.h"
#include "game/unit/unit_strike_class.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" s32 fn_80100F10(void*, void*, void**);

#include "game/alloc.h"

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on

extern "C" s32 fn_80100F10(void* unit, void* other, void** itemSlot) {
    u8 ox = *(u8*)&((Unit*)other)->col;
    u8 sx = *(u8*)&((Unit*)unit)->col;
    s32 dist;
    u8 bonus;
    s32 reach;

    s32 dy = fn_80230BCC(((Unit*)unit)->row - ((Unit*)other)->row);
    s32 dx = fn_80230BCC((s8)sx - (s8)ox);
    dist = dx + dy;
    if (*itemSlot != 0) {
        bonus = (u8)fn_8001DD54(*itemSlot, other);
    } else {
        bonus = 0;
    }
    {
        s32 his = (s8)fn_8003A398((u8*)other);
        s32 own = (s8)fn_8003A398((u8*)unit);
        reach = his + bonus;
        reach = own + reach;
    }
    return (reach >= dist) ? 1 : 0;
}
