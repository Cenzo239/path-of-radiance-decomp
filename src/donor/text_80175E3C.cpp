#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_info_panel_fields.h"
#include "game/bases/bases_spawn.h"
#include "game/map/cursor_init_from_unit.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/sound/sound_cue_manager.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"
#include "game/script/node_system.h"

#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/class/convoy_frame.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/convoy_frame_fields.h"
#include "game/record/ui_frame_fields.h"

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern const u8 lbl_80278080[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern ActionData lbl_802EF4C8;

#pragma dont_inline off

extern "C" void fn_80175E3C(void* basesOutfitProcNode) {
    void* unit;
    u32 edge;
    u8 locked;
    s16 size[2];
    s16 span;
    unit = fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster);
    fn_8013FDA0((ListPane*)basesOutfitProcNode);
    if (unit != fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster)) {
        unit = fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster);
        ((ConvoyFrame*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->cursorToFirstUsable(unit);
        fn_80138808(((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel, unit);
    }
    locked = scriptInputHeld();
    if (locked != 0) {
        return;
    }
    u32* pad = *(u32**)&lbl_80367240;
    u32 cur = pad[1];
    edge = cur & (pad[2] ^ cur);
    if ((edge & 0x100) != 0 && unit != 0) {
        fn_8002833C((u8*)&lbl_802EF4C8, unit);
        ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->headerKind = 1;
        ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->showPortrait = 0;
        span = ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->top;
        size[0] = 0x260;
        size[1] = span;
        fn_80140258(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel, size, (void*)(1));
        fn_80140210(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip, (void*)(0));
        fn_8000C070((u8*)basesOutfitProcNode, 6);
        fn_801475FC((u8*)lbl_80278080 + BY_VERSION(0x1f6, 0x1DD), 0x64);
        return;
    }
    if ((edge & 0x800) != 0 && unit != 0) {
        fn_801695BC(unit, basesOutfitProcNode, (void*)0x1000000);
        ((BasesOutfitProcNode*)basesOutfitProcNode)->returnLabel = 5;
        fn_8000C070((u8*)basesOutfitProcNode, 0x31);
        return;
    }
    if ((edge & 0x400) != 0 && unit != 0) {
        fn_801694AC(unit, basesOutfitProcNode);
        ((BasesOutfitProcNode*)basesOutfitProcNode)->returnLabel = 5;
        fn_8000C070((u8*)basesOutfitProcNode, 0x32);
        return;
    }
    if ((edge & 0x200) != 0) {
        fn_8000C070((u8*)basesOutfitProcNode, 0x35);
        fn_801475FC((u8*)lbl_80278080 + BY_VERSION(0x206, 0x1ED), 0x64);
    }
}

#pragma opt_lifetimes off
#pragma dont_inline on
extern "C" void fn_80176024(BasesOutfitProcNode* basesOutfitProc) {
    CellPanelFields* pane;
    void* screen;
    s16 span;
    s16 sizeA[2];
    s16 sizeB[2];
    void* other;
    pane = (CellPanelFields*)(fn_8013FF94(basesOutfitProc, 0x100, 0));
    if (pane == 0) {
        pane = (CellPanelFields*)(basesOutfitProc->roster);
        fn_801400F4(basesOutfitProc, pane);
    }
    if (pane->frame.top != 0x10) {
        span = pane->frame.left;
        sizeA[0] = span;
        sizeA[1] = 0x10;
        fn_8014027C(basesOutfitProc, pane, sizeA, (void*)(0));
    }
    pane->parkedShown = 0;
    pane->rowFilter = 0;
    pane->filterOwner = 0;
    pane->frame.shade = 1.0f;
    other = fn_8013FF94(basesOutfitProc, 0x101, 0);
    if (other == 0) {
        other = basesOutfitProc->unitPanel;
        fn_801400F4(basesOutfitProc, other);
    }
    ((UnitInfoPanelFields*)other)->layoutFlags = 0x1003c;
    ((UnitInfoPanel*)other)->layout();
    if (((UiFrameFields*)other)->left != 0x138) {
        span = ((UiFrameFields*)other)->top;
        sizeB[0] = 0x138;
        sizeB[1] = span;
        fn_8014027C(basesOutfitProc, other, sizeB, (void*)(0));
    }
    other = fn_8013FF94(basesOutfitProc, 0x102, 0);
    if (other == 0) {
        other = basesOutfitProc->captionStrip;
        fn_801400F4(basesOutfitProc, other);
    }
    if (fn_8013893C((UiFrameFields*)other) < 1.0f) {
        fn_80140234(basesOutfitProc, other, (void*)(0));
    }
    other = fn_8013FF94(basesOutfitProc, 0x103, 0);
    if (other == 0) {
        other = basesOutfitProc->itemList;
        fn_801400F4(basesOutfitProc, other);
    }
    ((ConvoyFrameFields*)other)->headerKind = 0;
    ((ConvoyFrameFields*)other)->showPortrait = 1;
    fn_8013FF00((u8*)basesOutfitProc, pane);
    screen = fn_8013FF94(basesOutfitProc, -0x1000, 0);
    if (screen != 0) {
        fn_801658DC(screen, (u8*)lbl_80278080 + BY_VERSION(0x42a, 0x411));
    }
}
#pragma opt_lifetimes reset
