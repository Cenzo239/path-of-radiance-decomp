#include <dolphin/types.h>
#include "game/record/vi_adjustment_proc_node.h"
#include "game/system_data_record.h"
#include "game/system/file_load_done.h"
#include "game/system/resident_open_modes.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

#include "game/class/strip_cap.h"
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern SystemData lbl_80331FB8;
extern u8 lbl_802983A4[];

extern "C" {

#pragma dont_inline on

void fn_801C838C(ViAdjustmentProcNode* node) {
    ViAdjustmentProcNode* self = node;

    if (self->sheet != 0) {
        fn_8006EDA0((void**)((u8*)&self->sheet));
    }
    if (self != 0) {
        if (self->arrows[2] != 0) {
            ((StripCap*)(void*)self->arrows[2])->destroy(1);
        }
        if (self->arrows[3] != 0) {
            ((StripCap*)(void*)self->arrows[3])->destroy(1);
        }
        if (self->arrows[0] != 0) {
            ((StripCap*)(void*)self->arrows[0])->destroy(1);
        }
        if (self->arrows[1] != 0) {
            ((StripCap*)(void*)self->arrows[1])->destroy(1);
        }
        if (self->arrows[4] != 0) {
            ((StripCap*)(void*)self->arrows[4])->destroy(1);
        }
        if (self->arrows[5] != 0) {
            ((StripCap*)(void*)self->arrows[5])->destroy(1);
        }
    }
}

void fn_801C8490(void* unused) {
    fn_8005C8B4(((void**)lbl_802983A4)[1]);
}

void fn_801C84BC(void* node) {
    if ((u8)fn_8005BA10(((void**)lbl_802983A4)[1]) != 0)
        fn_8000C188((u8*)node);
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
