#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/save/first_empty_save_slot.h"
#include "game/record/pad_record.h"

extern "C" SystemData lbl_80331FB8;
extern "C" void* lbl_80367240;

extern "C" {

#pragma opt_propagation off
s32 fn_800A0E74(void) {
    s32 dir;
    s32 n;
    s32 i;

    dir = 0;
    if (((PadRecord*)lbl_80367240)->slowRepeat & 0x1000001) {
        dir = -1;
        if ((u8)fn_801E3308((u8*)&lbl_80331FB8) == 1) {
            return 0;
        }
    }
    if (((PadRecord*)lbl_80367240)->slowRepeat & 0x2000002) {
        dir = 1;
        if ((u8)fn_801E3308((u8*)&lbl_80331FB8) == 0x1f) {
            return 0;
        }
    }
    if (dir == 0) {
        return 0;
    }
    n = (u8)fn_801E3308((u8*)&lbl_80331FB8);
    n += dir;
    n -= 1;
    for (i = 0; i < 30; i++) {
        if (i < n) {
            ((u8*)&lbl_80331FB8)[0x12 + i] = (u8)(i + 1);
        } else {
            ((u8*)&lbl_80331FB8)[0x12 + i] = 0;
        }
    }
    return 0;
}
#pragma opt_propagation reset

}
