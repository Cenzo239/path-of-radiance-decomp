#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/bases_proc_node.h"
#include "game/record/chapter_data.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/bases/bases_pane_file_hold_and_help_window.h"
#include "game/bases/bases_popup_help.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/menu/roster_add_unit.h"
#include "game/save/game_data_chapter_record.h"
#include "game/system/data_file_load.h"
#include "game/script/node_system.h"
#include "game/system/resident_release.h"
#include "game/class/cell_panel.h"

extern "C" void* fn_80169104(void*, s32, s32, s32, s32);
extern "C" void* __ct__11OrnatePanelFiiii(void*, s32, s32, s32, s32);

#include "game/alloc.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/record/list_pane.h"

extern "C" void fn_80161F7C(void*);
extern "C" s32 fn_80161FB8(void);
extern "C" void fn_80162018(void);
extern "C" void fn_80162054(void);
extern "C" void* fn_801620AC(void);

extern u32 lbl_80367240;

extern u8 lbl_80277B10[];
extern u8 lbl_80277B7C[];
extern u8 lbl_80291AC8[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern Teams lbl_802CA264;
extern ActionData lbl_802EF4C8;
extern GameData lbl_80330708;

#pragma dont_inline on

extern "C" void* fn_80168E90(void* self) {
    void* p = ((void*)fn_8000CAA0(lbl_80277B10, (s32)self));
    if (p != 0)
        fn_8016A6A4((BasesProcNode*)p);
    return p;
}

extern "C" void fn_80168ED4(BasesProcNode* basesProcNode) {
    fn_80161F7C(basesProcNode);
    fn_8003F670(basesProcNode->residentA);
    if (basesProcNode != 0)
        fn_8016A650(basesProcNode, 0);
}

extern "C" void fn_80168F1C(BasesProcNode* basesProcNode) {
    fn_80162018();
    basesProcNode->residentA = fn_8003FCCC(fn_801620AC());
}

extern "C" void fn_80168F54(void* unit) {
    if (fn_80161FB8() != 0)
        fn_8000C188((u8*)unit);
}

extern "C" void fn_80168F90(BasesProcNode* basesProcNode) {
    void* panel;
    Unit* unit;
    fn_80162054();
    fn_8016A5DC(basesProcNode, ((ChapterData*)fn_8014D8FC((u8*)&lbl_80330708))->baseRect, 90.0f);
    if (lbl_802EF4C8.extra[0] == 0) {
        fn_80176888((u8*)lbl_80277B7C + 0x2b, basesProcNode, 240.0f, 200.0f);
        fn_8000C070((u8*)basesProcNode, 1);
    } else {
        panel = gameAlloc(0xd8);
        if (panel != 0) {
            panel = fn_80169104(panel, 0x138, 0x50, 0xd3, 0x1f4);
        }
        ((CellPanelFields*)panel)->columns = 2;
        unit = (Unit*)lbl_802CA264.teams[0].first;
        while (unit != 0) {
            fn_8013B064(panel, unit);
            unit = (Unit*)unit->next;
        }
        unit = (Unit*)lbl_802CA264.teams[5].first;
        while (unit != 0) {
            fn_8013B064(panel, unit);
            unit = (Unit*)unit->next;
        }
        fn_801400F4(basesProcNode, panel);
    }
}

extern "C" void fn_801690B0(ListPane* listPane) {
    u32 cur;
    u8* g;
    g = (u8*)lbl_80367240;
    cur = ((PadRecord*)g)->prevButtons;
    if (cur & (cur ^ ((PadRecord*)g)->buttons) & 0x200)
        fn_8000C070((u8*)listPane, 1);
    fn_8013FDA0(listPane);
}

extern "C" void* fn_80169104(void* cellPanel, s32 x, s32 y, s32 h, s32 style) {
    __ct__11OrnatePanelFiiii(cellPanel, x, y, h, style);
    *(void**)cellPanel = (void*)lbl_80291AC8;
    ((CellPanelFields*)cellPanel)->cursorValue = 1;
    ((UnitListPanel*)cellPanel)->layout();
    return cellPanel;
}

extern "C" void* __ct__11OrnatePanelFiiii(void* r3, s32 x, s32 y, s32 h, s32 style);
