#pragma force_active on
#include <dolphin/types.h>
#include "game/record/support_list.h"
#include "game/record/person_data.h"
#include "game/unit_record.h"
extern "C" {

#include "game/alloc.h"

#pragma auto_inline on

#pragma dont_inline off

void fn_80036834(void* unitRaw) {
    u8* unit = (u8*)unitRaw;

    s32 i;
    for (i = 0; i < 10; i++) {
        unit[0x214 + i] = 0;
        unit[0x21e + i] = 0;
    }

    if (((PersonData*)((Unit*)unit)->person)->supports == 0) return;
    for (i = 0; i < (u8)((PersonData*)((Unit*)unit)->person)->supports->count; i++) {
        unit[0x21e + i] = 5;
    }
}

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

}
