#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/unit_record.h"
#include "game/record/partner_list_fields.h"
#include "game/record/pad_record.h"
#include "game/bases/bases_popup_help.h"
#include "game/bases/bases_spawn.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/node_list_insert.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/support_entries.h"
#include "game/unit/unit_bonus_stats.h"
#include "game/script/node_system.h"

struct ScreenPoint {
    u32 w;
    ScreenPoint() {}
};

extern "C" void fn_80181DF0(void* list, void** order);

#include "game/alloc.h"
#include "game/class/cell_panel.h"
#include "game/version.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/list_pane.h"

extern "C" void fn_80136F2C(void* out, void* count, void** first, void** last);

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern const u8 lbl_802789F0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

struct SortCmp {
    void* sel;
    SortCmp() {}
    SortCmp& operator=(const SortCmp& o) {
        ((u32*)this)[0] = ((const u32*)&o)[0];
        return *this;
    }
};

static inline u32 padPressedNow(void) {
    PadRecord* pad = (PadRecord*)(*(u8**)&lbl_80367240);

    return pad->buttons & (pad->prevButtons ^ pad->buttons);
}

static inline void partnerListRefill(PartnerListFields* list, Unit* sel) {
    void* built;
    void* at;
    SortCmp thirdA;
    SortCmp thirdB;
    SortCmp thirdC;
    void* made;
    void* first;
    void* last;
    void* item;
    SortCmp keep;
    void* tail;
    s32 i;
    u8 idx;

    tail = (u8*)(void*)list + 0x60;
    last = tail;
    first = list->rowHead;
    fn_80136F2C(&made, (u8*)(void*)list + 0x5c, &first, &last);
    for (i = 0; (u8)i < (u8)fn_8003701C(sel); i++) {
        idx = i;
        if (fn_80037004(sel, idx) != 0) {
            item = fn_80037004(sel, idx);
            at = tail;
            fn_8013FCE0(&built, (void*)((u32)(void*)list + 0x5c), &at, &item);
        }
    }
    keep.sel = sel;
    thirdC = keep;
    thirdB = thirdC;
    thirdA = thirdB;
    fn_80181DF0((void*)((u32)(void*)list + 0x5c), &thirdA.sel);
}

#pragma opt_loop_invariants off
extern "C" void fn_80180624(ListPane* listPane) {
    ScreenPoint spot;
    ScreenPoint pos;
    void* roster;
    PartnerListFields* list;
    void* sel;
    void* pane;
    u32 edge;
    u8 busy;

    roster = fn_8013FF94(listPane, 0x81, 0);
    list = (PartnerListFields*)(fn_8013FF94(listPane, 0x82, 0));
    sel = fn_8013AC54(roster);
    fn_8013FDA0(listPane);
    if (sel != fn_8013AC54(roster)) {
        sel = fn_8013AC54(roster);
        if (list->unit != sel) {
            list->unit = sel;
            partnerListRefill(list, (Unit*)sel);
        }
        list->cursor = 0;
        list->highlightX = -1;
        list->highlightY = -1;
    }
    busy = scriptInputHeld();
    if (busy != 0) {
        return;
    }
    edge = padPressedNow();
    if ((edge & 0x100) != 0 && sel != 0) {
        if ((u8)((DeployPanel*)roster)->cellSelectable(sel) == 0) {
            spot = ((DeployPanel*)roster)->selectedCellPos();
            fn_80176888((u8*)lbl_802789F0 + BY_VERSION(0x15b, 0xCB), listPane, (f32)(s32) * (s16*)&spot,
                        (f32)(s32) * ((s16*)&spot + 1));
        } else {
            pane = fn_8013FF94(listPane, 0x82, 0);
            pos = *(ScreenPoint*)&((CellPanelFields*)roster)->cursorX;
            *(s16*)&pos = *(s16*)&pos +
                          (((UiFrameFields*)roster)->left - ((UiFrameFields*)pane)->left);
            ((PartnerListFields*)pane)->highlightX = *(s16*)&pos;
            ((PartnerListFields*)pane)->highlightY = *((s16*)&pos + 1);
            fn_8000C188((u8*)listPane);
            fn_801475FC((u8*)lbl_802789F0 + BY_VERSION(0x114, 0x84), 0x64);
        }
    } else if ((edge & 0x800) != 0 && sel != 0) {
        fn_801695BC(sel, listPane, (void*)0x1000000);
        fn_8000C070((u8*)listPane, 0x8);
    } else if ((edge & 0x400) != 0 && sel != 0) {
        fn_801694AC(sel, listPane);
        fn_8000C070((u8*)listPane, 0x9);
    } else if ((edge & 0x200) != 0) {
        fn_8000C070((u8*)listPane, 0xa);
        fn_801475FC((u8*)lbl_802789F0 + BY_VERSION(0x124, 0x94), 0x64);
    }
}
#pragma opt_loop_invariants reset
