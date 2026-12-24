#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_cursor_fields.h"
#include "game/sound/sound_cue_manager.h"
#include "game/menu/name_keyboard_layout.h"
#include "game/class/entry_plate.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
#include "game/record/pad_record.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u32 lbl_80367240;
extern u8 lbl_8027DD30[];
extern u8 lbl_80367110[8];

static inline u8 scriptInputHeld(void) {
    return (*(u32*)lbl_80367110 & 0x10) && !(*(u32*)lbl_80367110 & 0x20);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

struct Keyboard : ListCursor {
    void* layout;
    u8 pad40[6];
    s16 top;
    s16 col;
    s16 row;
    u8 pad4c[0xc];
    f32 scroll;
};

void fn_801CC094(void* keyboard) {
    Keyboard* kb = (Keyboard*)keyboard;
    u32 held;
    u32 hits;
    s16 wasCol;
    s16 wasRow;
    s16 wasTop;
    s32 want;

    if (scriptInputHeld()) {
        return;
    }
    wasCol = kb->col;
    held = ((PadRecord*)lbl_80367240)->slowRepeat;
    wasRow = kb->row;
    wasTop = kb->top;
    hits = ((PadRecord*)lbl_80367240)->buttons &
           (((PadRecord*)lbl_80367240)->prevButtons ^
            ((PadRecord*)lbl_80367240)->buttons);

    if ((held & 0x1000001) != 0) {
        s8 done;
        s8 step;
        s8 key;
        if ((kb->col = (s16)(wasCol - 1)) < 0) {
            if (hits == held) {
                want = kb->columnCount() - 1;
            } else {
                want = ++kb->col;
            }
            kb->col = want;
        }
        done = 0;
        step = -1;
        while (done == 0) {
            key = *(s8*)fn_801CD480((s32)(kb->layout), (s16)kb->col, (s16)kb->row);
            switch (key) {
            case '\n':
                if (hits == held) {
                    kb->col = (s16)((kb->columnCount() - step) - 1);
                } else {
                    step *= -1;
                }
                break;
            case '\t':
                break;
            default:
                done = 1;
                break;
            }
            kb->col += (done == 0 ? step : 0);
        }
    } else if ((held & 0x2000002) != 0) {
        s8 done;
        s8 step;
        s8 key;
        if (++kb->col >= kb->columnCount()) {
            if (hits == held) {
                want = 0;
            } else {
                want = --kb->col;
            }
            kb->col = want;
        }
        done = 0;
        step = 1;
        while (done == 0) {
            key = *(s8*)fn_801CD480((s32)(kb->layout), (s16)kb->col, (s16)kb->row);
            switch (key) {
            case '\n':
                if (hits == held) {
                    kb->col = (s16)-step;
                } else {
                    step *= -1;
                }
                break;
            case '\t':
                break;
            default:
                done = 1;
                break;
            }
            kb->col += (done == 0 ? step : 0);
        }
    }

    if ((held & 0x8000008) != 0) {
        if (kb->row == 0) {
            if (held == hits) {
                kb->row = (s16)(kb->totalRows() - 1);
                if ((s16)kb->visibleRows() < (s16)kb->totalRows()) {
                    want = (s16)kb->totalRows() - (s16)kb->visibleRows();
                } else {
                    want = 0;
                }
                kb->top = want;
            }
        } else {
            kb->row -= 1;
            if (kb->row > 0 && kb->row - kb->top == 0) {
                kb->top -= 1;
                kb->scroll = (f32)-(s16)kb->cellHeight();
            }
        }
    } else if ((held & 0x4000004) != 0) {
        if (kb->row == kb->totalRows() - 1) {
            if (held == hits) {
                kb->top = 0;
                kb->row = 0;
            }
        } else {
            kb->row += 1;
            if (kb->row < kb->totalRows() - 1 && kb->row - kb->top == kb->visibleRows() - 1) {
                kb->top += 1;
                kb->scroll = (f32)(s16)kb->cellHeight();
            }
        }
    }

    {
        s8 done;
        s8 step;
        s8 key;
        done = 0;
        step = -1;
        while (done == 0) {
            key = *(s8*)fn_801CD480((s32)(kb->layout), (s16)kb->col, (s16)kb->row);
            switch (key) {
            case '\n':
                step *= -1;
                break;
            case '\t':
                break;
            default:
                done = 1;
                break;
            }
            kb->col += (done == 0 ? step : 0);
        }
    }
    if (wasCol != kb->col || wasRow != kb->row || wasTop != kb->top) {
        fn_801475FC((u8*)lbl_8027DD30 + 8, 0x64);
    }
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
