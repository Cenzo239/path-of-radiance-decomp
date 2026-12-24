#pragma force_active on
#include <dolphin/types.h>
#include "game/record/cell_panel_fields.h"
#include "game/record/bases_manage_node.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

#include "game/class/entry_plate.h"
#include "game/record/unit_info_panel_fields.h"
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern const u8 lbl_8027C698[];

extern "C" {

#pragma dont_inline on

void fn_801BD8B4(BasesManageNode* basesManageNode) {
    BasesManageNode* self = basesManageNode;
    CellPanelFields* title;
    UnitInfoPanelFields* pane;
    s16 titleSize[2];
    s16 listSize[2];
    s16 gaugeSize[2];
    s16 footSize[2];
    void* help;
    f32 flat;

    title = (CellPanelFields*)((u8*)fn_8013FF94(basesManageNode, 0x100, 0));
    if (title == 0) {
        title = (CellPanelFields*)self->unitGrid;
        fn_801400F4(basesManageNode, title);
    }
    if (title->frame.top != 0x10) {
        titleSize[0] = title->frame.left;
        titleSize[1] = 0x10;
        fn_8014027C(basesManageNode, title, titleSize, (void*)(0));
    }
    title->parkedShown = 0;
    title->frame.shade = 1.0f;

    pane = (UnitInfoPanelFields*)fn_8013FF94(basesManageNode, 0x101, 0);
    if (pane == 0) {
        pane = (UnitInfoPanelFields*)self->infoPanel;
        fn_801400F4(basesManageNode, pane);
    }
    pane->layoutFlags = 0x1003c;
    ((UnitInfoPanel*)(u8*)pane)->layout();
    if (pane->frame.left != 0x20) {
        s16 down = pane->frame.top;

        listSize[0] = 0x20;
        listSize[1] = down;
        fn_8014027C(basesManageNode, pane, listSize, (void*)(0));
    }

    pane = (UnitInfoPanelFields*)fn_8013FF94(basesManageNode, 0x102, 0);
    if (pane == 0) {
        pane = (UnitInfoPanelFields*)self->captionStrip;
        fn_801400F4(basesManageNode, pane);
    }
    if (fn_8013893C((UiFrameFields*)(u8*)pane) < 1.0f) {
        fn_80140234(basesManageNode, pane, (void*)(0));
    }

    pane = (UnitInfoPanelFields*)fn_8013FF94(basesManageNode, 0x103, 0);
    if (pane == 0) {
        pane = (UnitInfoPanelFields*)self->statPage;
        fn_801400F4(basesManageNode, pane);
    }
    if (pane->frame.left != 0x20) {
        s16 down = pane->frame.top;

        gaugeSize[0] = 0x20;
        gaugeSize[1] = down;
        fn_8014027C(basesManageNode, pane, gaugeSize, (void*)(0));
    }

    pane = (UnitInfoPanelFields*)fn_8013FF94(basesManageNode, 0x104, 0);
    if (pane == 0) {
        pane = (UnitInfoPanelFields*)self->supplyList;
        fn_801400F4(basesManageNode, pane);
    }
    if (pane->frame.left != 0x134) {
        s16 down = pane->frame.top;

        footSize[0] = 0x134;
        footSize[1] = down;
        fn_8014027C(basesManageNode, pane, footSize, (void*)(0));
    }

    fn_8013FF00((u8*)basesManageNode, (u8*)title);
    help = fn_8013FF94(basesManageNode, -0x1000, 0);
    if (help != 0) {
        fn_801658DC(help, (u8*)lbl_8027C698 + 0x277);
    }
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
