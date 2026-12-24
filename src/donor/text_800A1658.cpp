#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/menu_row.h"
#include "game/save/game_data_setters.h"

extern "C" u8 lbl_80330708[];
extern "C" void* lbl_80367240;

extern "C" {

s32 fn_800A1658(void* a, void* b, MenuRow* menuRow) {
    PadRecord* p = (PadRecord*)lbl_80367240;
    s32 slot = menuRow->index + 1;
    u32 prev = p->buttons;
    u32 cur = p->prevButtons;
    u8 option = lbl_80330708[slot + 0x14];
    u32 edge = prev & (cur ^ prev);
    u8 value = option;
    if (edge & 0x1000001) {
        value = option + 2;
    }
    if (edge & 0x2000002) {
        value = (u8)value + 1;
    }
    value %= 3;
    fn_8014D244(lbl_80330708, (u8)slot, value);
    return 0;
}

}
