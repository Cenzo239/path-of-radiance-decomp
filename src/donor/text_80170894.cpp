#include <dolphin/types.h>
#include "game/bases/convoy_frame.h"
#include "game/bases/inventory_free_slot.h"
#include "game/bases/inventory_rows.h"
#include "game/bases/slot_first_usable_from.h"
#include "game/map/map_help_balloon.h"
#include "game/menu/column_refile_rows.h"
#include "game/menu/cursor_set_row.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/menu/row_take_free.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/item_slot_worth.h"
#include "game/script/node_system.h"
#include "game/unit/item_slot_assign.h"

struct ScreenPointWord {
    ScreenPointWord() {}
    ScreenPointWord& operator=(const ScreenPointWord& o) { w = o.w; return *this; }
    u32 w;
};

struct ScrollListMidView {
    virtual void destroy(s32);
    virtual void* findChildById(s16, u8);
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawList(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual void layout();
    virtual void setSelection(u32);
    virtual s32 getSelection();
    virtual void restoreSelection();
    virtual s32 cursorShape(void*);
    virtual ScreenPointWord cursorScreenPos();
};

extern "C" void fn_8001D580(void* s);
#include "game/alloc.h"
#include "game/version.h"
#include "game/record/bases_popup_help_node.h"
#include "game/record/convoy_frame_fields.h"
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/pad_record.h"

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;
extern u32 lbl_80368DC4;

extern u8 lbl_80278080[];
extern u8 lbl_80294580[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_80330D68[];

#pragma dont_inline off

extern "C" void fn_80170894(BasesOutfitProcNode* basesOutfitProc) {
    void* list;
    ConvoyFrameFields* ctrl;
    void* item;
    BasesPopupHelpNode* obj;
    ScreenPointWord spotA;
    ScreenPointWord spotB;
    s16 n;
    s16 res;

    list = basesOutfitProc->tradeList;
    ctrl = (ConvoyFrameFields*)(basesOutfitProc->itemList);
    item = *(void**)fn_80143A84(list);
    if ((*(unsigned long long*)fn_8001CB64(item) & 5ULL) != 0) {
        n = fn_80164D24(ctrl);
        if ((ctrl->halfMask & 1) == 0 || (s16)n < 0) {
            spotA = ((ScrollListMidView*)list)->cursorScreenPos();
            obj = (BasesPopupHelpNode*)(((void*)fn_8000CAA0(lbl_80294580, (s32)basesOutfitProc)));
            obj->x = (f32)(s32) * (s16*)&spotA;
            obj->y = (f32)(s32) * ((s16*)&spotA + 1);
            obj->text = (u8*)lbl_80278080 + BY_VERSION(0x279, 0x260);
            return;
        }
    } else {
        n = fn_80164CAC(ctrl);
        if ((ctrl->halfMask & 2) == 0 || (s16)n < 0) {
            spotB = ((ScrollListMidView*)list)->cursorScreenPos();
            obj = (BasesPopupHelpNode*)(((void*)fn_8000CAA0(lbl_80294580, (s32)basesOutfitProc)));
            obj->x = (f32)(s32) * (s16*)&spotB;
            obj->y = (f32)(s32) * ((s16*)&spotB + 1);
            obj->text = (u8*)lbl_80278080 + BY_VERSION(0x279, 0x260);
            return;
        }
    }
    fn_801475FC((u8*)lbl_80278080 + BY_VERSION(0x1f6, 0x1DD), 0x64);
    fn_8001C4FC((ItemSlot*)(fn_80164A24(ctrl, n)), (ItemSlot*)(item));
    fn_80164A48(ctrl);
    fn_801436AC(list, item);
    fn_80143C9C(list);
    fn_8001D580(item);
    res = fn_80164FBC((UiRowFrameFields*)ctrl, ctrl->cursor);
    if ((s16)res < 0) {
        res = fn_80164E78((UiRowFrameFields*)ctrl, ctrl->cursor);
    }
    if ((s16)res >= 0) {
        ctrl->cursor = res;
    } else {
        fn_8000C070((u8*)basesOutfitProc, 0x24);
    }
}

extern "C" void fn_80170AD0(void* basesOutfitProcNode) {
    void* list;
    void* sel;
    void* panel;
    u32 edge;
    u8 busy;
    ScreenPointWord spotA;
    ScreenPointWord spotB;

    list = ((BasesOutfitProcNode*)basesOutfitProcNode)->tradeList;
    sel = fn_80143A84(list);
    if (sel != 0) {
        panel = fn_8013FF94(basesOutfitProcNode, -0x1000, 0);
        if (panel != 0) {
            fn_801658DC(panel, (u8*)lbl_80278080 + BY_VERSION(0x28b, 0x272));
        }
    } else {
        panel = fn_8013FF94(basesOutfitProcNode, -0x1000, 0);
        if (panel != 0) {
            fn_801658DC(panel, (u8*)lbl_80278080 + BY_VERSION(0x2a3, 0x28A));
        }
    }
    fn_8013FDA0((ListPane*)basesOutfitProcNode);
    if (sel != fn_80143A84(list)) {
        sel = fn_80143A84(list);
        if ((u8)fn_80166D8C(lbl_80330D68) != 0) {
            if (sel != 0) {
                spotA = ((ScrollListMidView*)list)->cursorScreenPos();
                fn_80166DD0(lbl_80330D68, (f32)(s32) * (s16*)&spotA,
                            (f32)(s32) * ((s16*)&spotA + 1), *(void**)sel);
            } else {
                fn_801673D0(lbl_80330D68);
            }
        }
    }
    busy = scriptInputHeld();
    if (busy != 0) {
        return;
    }
    edge = ((PadRecord*)lbl_80367240)->buttons & (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    if ((edge & 0x100) != 0 && sel != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0) {
        fn_8000C188((u8*)basesOutfitProcNode);
    } else if ((edge & 0x800) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0 && sel != 0) {
        spotB = ((ScrollListMidView*)list)->cursorScreenPos();
        fn_8016746C(lbl_80330D68, (f32)(s32) * (s16*)&spotB, (f32)(s32) * ((s16*)&spotB + 1), basesOutfitProcNode,
                    *(void**)sel);
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
    } else if ((edge & 0xa00) != 0 && (u8)fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
    } else if ((edge & 0x200) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0) {
        fn_8000C070((u8*)basesOutfitProcNode, 0x24);
        fn_801475FC((u8*)lbl_80278080 + BY_VERSION(0x206, 0x1ED), 0x64);
    }
}
