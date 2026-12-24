#pragma force_active on
#include <dolphin/types.h>
extern "C" {

extern "C" void fn_8003EA24(void*, s32, s32);

#include "game/alloc.h"
#include "game/unit_record.h"

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit);

void fn_8003816C(void* unit, s32 col, s32 row);

#pragma dont_inline on

void fn_8003EA24(void* unit, s32 col, s32 row) {
    Unit* carrier = (Unit*)unit;
    Unit* held = carrier->partner;

    carrier->flags &= ~2u;
    held->flags &= ~4u;
    carrier->partner = 0;
    held->partner = 0;
    fn_8003816C(held, col, row);
    held->flags |= 1;
}

#pragma dont_inline off

}
