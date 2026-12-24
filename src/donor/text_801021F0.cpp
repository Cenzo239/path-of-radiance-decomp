#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/ai_state_record.h"
#include "game/ai/ai_cheapest_reachable.h"
#include "game/unit/unit_slot_lookup.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" s32 fn_801021F0(void*, s16*, s16*);

#include "game/alloc.h"

extern AiState lbl_8032B3C0;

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

extern "C" s32 fn_801021F0(void* name, s16* outCol, s16* outRow) {
    Unit* unit;
    s32 ok;
    u32 flags;

    unit = (Unit*)fn_80016BDC(name);
    ok = 1;
    if (unit == 0 || (void*)unit->person == 0) {
        lbl_8032B3C0.step = 9;
        lbl_8032B3C0.stepCopy = 9;
        return 0;
    }
    flags = unit->flags;
    if (flags & 0x18) {
        lbl_8032B3C0.step = 1;
        lbl_8032B3C0.stepCopy = 1;
        ok = 0;
    } else if (flags & 0x4) {
        lbl_8032B3C0.step = 4;
        lbl_8032B3C0.stepCopy = 4;
        ok = 1;
    } else if (flags & 0x20) {
        lbl_8032B3C0.step = 5;
        lbl_8032B3C0.stepCopy = 5;
        ok = 1;
    } else if (flags & 0x40) {
        lbl_8032B3C0.step = 6;
        lbl_8032B3C0.stepCopy = 6;
        ok = 1;
    } else if (flags & 0x80) {
        lbl_8032B3C0.step = 7;
        lbl_8032B3C0.stepCopy = 7;
        ok = 0;
    }
    if ((u8)ok != 0) {
        *outCol = unit->col;
        *outRow = unit->row;
    }
    return ok;
}

extern "C" s32 fn_80102334(Unit* unit, u32 flags, s16* outCol, s16* outRow) {
    return fn_80102810(unit, (u32)flags, 0x2c, outCol, outRow);
}
