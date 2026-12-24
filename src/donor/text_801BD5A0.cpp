#pragma force_active on
#include <dolphin/types.h>
#include "game/record/cell_panel_fields.h"
#include "game/record/supply_list_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/bases_manage_node.h"
#include "game/bases/bases_spawn.h"
#include "game/menu/row_marker_create.h"
#include "game/menu/unit_stat_page.h"
#include "game/script/node_system.h"
#include "game/unit/unit_experience_budget.h"

struct ScreenPoint {
    ScreenPoint() {}
    s16 down;
    s16 across;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
s16 fn_8017D604(void* unit, s16 stat);
void fn_8002833C(void* action, void* unitRaw);
void fn_8013FDA0(void* listPane);
#include "game/alloc.h"
extern void* fn_8013AC54(void* rowList);
void fn_80138808(void* unitInfoPanel, void* unitModel);
void fn_80176888(const char* self, void* owner, f32 x, f32 y);

#include "game/class/cell_panel.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/record/pad_record.h"
s8 fn_801475FC(void* cueName, s32 level);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u32 lbl_80367240;
extern GameData lbl_80330708;
extern const u8 lbl_8027C698[];
extern ActionData lbl_802EF4C8;
extern u8 lbl_80367110[8];

static inline u8 scriptInputHeld(void) {
    return (*(u32*)lbl_80367110 & 0x10) && !(*(u32*)lbl_80367110 & 0x20);
}

extern "C" {

#pragma dont_inline off

struct PaneExtent {
    s16 across;
    s16 down;
    PaneExtent(s16 a, s16 d) {
        across = a;
        down = d;
    }
};

void fn_801BD5A0(void* basesManageNode) {
    BasesManageNode* self = (BasesManageNode*)basesManageNode;
    void* row;
    u32 hits;

    row = fn_8013AC54(self->unitGrid);
    fn_8013FDA0(basesManageNode);
    if (row != fn_8013AC54(self->unitGrid)) {
        row = fn_8013AC54(self->unitGrid);
        fn_80138808(self->infoPanel, row);
        fn_80137EA0(self->statPage, row);
        ((SupplyListFields*)self->supplyList)->unit = row;
    }
    if (scriptInputHeld()) {
        return;
    }
    hits = ((PadRecord*)lbl_80367240)->buttons & (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);

    if ((hits & 0x100) != 0 && row != 0) {
        if (fn_8003D13C((u8*)row) == 0) {
            const ScreenPoint& got = ((CellPanel*)self->unitGrid)->selectedCellPos();
            u32 at = *(u32*)&got;
            fn_80176888((const char*)((u8*)lbl_8027C698 + 0x24f), basesManageNode, (f32)*(s16*)&at, (f32)*(s16*)((u8*)&at + 2));
        } else {
            s32 pool = lbl_80330708.bonusExp;

            if (pool < fn_8017D604(row, 1)) {
                const ScreenPoint& got = ((CellPanel*)self->unitGrid)->selectedCellPos();
                u32 at = *(u32*)&got;
                fn_80176888((const char*)((u8*)lbl_8027C698 + 0x263), basesManageNode, (f32)*(s16*)&at, (f32)*(s16*)((u8*)&at + 2));
            } else {
                UiFrameFields* pane;

                fn_8002833C((u8*)&lbl_802EF4C8, row);
                lbl_802EF4C8.extra[1] = (u8)((CellPanelFields*)self->unitGrid)->topLine;
                ((UiFrameFields*)self->unitGrid)->shade = 0.5f;
                pane = (UiFrameFields*)self->unitGrid;
                s16 h = pane->bottom - pane->top;
                const PaneExtent& size = PaneExtent(pane->left, -h);
                fn_80140258(basesManageNode, pane, (void*)&size, (void*)(0));
                fn_80140210(basesManageNode, self->captionStrip, (void*)(0));
                fn_8000C070((u8*)basesManageNode, 5);
                fn_801475FC((u8*)lbl_8027C698 + 0x10c, 0x64);
            }
        }
        return;
    }
    if ((hits & 0x800) != 0 && row != 0) {
        fn_801695BC(row, basesManageNode, (void*)(0x1000000));
        self->view = 4;
        fn_8000C070((u8*)basesManageNode, 0x1d);
        return;
    }
    if ((hits & 0x400) != 0 && row != 0) {
        fn_801694AC(row, basesManageNode);
        self->view = 4;
        fn_8000C070((u8*)basesManageNode, 0x1e);
        return;
    }
    if ((hits & 0x200) != 0) {
        fn_8000C070((u8*)basesManageNode, 0xc);
        fn_801475FC((u8*)lbl_8027C698 + 0x11c, 0x64);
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
