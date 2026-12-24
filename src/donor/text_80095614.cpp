#pragma force_active on
#include <dolphin/types.h>
#include "game/unit/unit_equip_slots.h"

#pragma dont_inline on

extern "C" s32 fn_80095614(void* unit) {
    s32 i = 0;
    do {
        void* e = fn_80037BBC(unit, i);
        if (*(u32*)e == 0) return i;
        i++;
    } while (i < 4);
    return -1;
}
