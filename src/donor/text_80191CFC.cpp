#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_strip_frame_fields.h"
#include "game/record/shop_messages.h"
#include "game/team_record.h"
#include "game/uiframe.h"
#include "game/bases/bases_popup_help.h"
#include "game/bases/convoy_item_count.h"
#include "game/bases/shop_buy_list_run.h"
#include "game/menu/inventory_dtor.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/option_pane_two_column.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/menu/roster_add_unit.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/save/game_data_early_chapter_test.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/unit_item_count.h"
#include "game/unit/unit_item_slots_used.h"
#include "game/bases/bases_spawn.h"
#include "game/event/talk_advance.h"
#include "game/menu/grid_cursor_row.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"
#include "game/menu/row_take_free.h"
#include "game/script/node_system.h"
#include "game/unit/item_slot_worth.h"

extern "C" void fn_801925A0(BasesWeaponItemShopNode* basesWeaponItemShop);
extern "C" void* __ct__10OptionPaneFiii(void*, s16, s16, s16);

#include "game/alloc.h"
#include "game/class/cell_panel.h"
#include "game/class/option_pane.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/record/bases_weapon_item_shop_node.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/item_strip_frame_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/ui_help_frame_fields.h"
#include "game/record/pad_record.h"
#include "game/unit_record.h"

extern u32 lbl_80367110;
extern u32 lbl_80367240;

extern const u8 lbl_80279DF0[];
extern Teams lbl_802CA264;
extern ActionData lbl_802EF4C8;
extern u8 lbl_803200AC[];
extern GameData lbl_80330708;

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*) & o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*) & o;
        return *this;
    }
};

#pragma dont_inline off
inline void* operator new(unsigned long, void* p) { return p; }

struct UnitInfoPanel : UiFrame {
    void* model;
    u32 layoutFlags;
    u32 clipTopLeft, clipBottomRight;
    u32 shown, drawNode;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UnitInfoPanel(s16 x_, s16 y_, s16 w, s16 h, s16 st, u32 layout = 0x1003c)
        : UiFrame(x_, y_, w, h, st), model(0), layoutFlags(layout), shown(0), drawNode(0) {
        this->layout();
    }
    ~UnitInfoPanel();
    virtual void destroy(s32);
};

extern "C" void fn_80191CFC(BasesWeaponItemShopNode* basesWeaponItemShop) {
    s16 rosterBox[2];
    s16 listBox[2];
    s16 detailBox[2];
    UiFrameFields* detail;
    void* roster;
    ItemStripFrameFields* list;
    roster = basesWeaponItemShop->pane50;
    list = (ItemStripFrameFields*)(fn_8013FF94(basesWeaponItemShop, 2, 0));
    s16 rosterH = ((CellPanelFields*)roster)->frame.top;
    rosterBox[0] = 0x260;
    rosterBox[1] = rosterH;
    fn_80140258(basesWeaponItemShop, roster, rosterBox, (void*)(0));
    listBox[0] = 0x138;
    listBox[1] = 0x74;
    fn_8014027C(basesWeaponItemShop, list, listBox, (void*)(0));
    list->frame.right = list->frame.left + 0x108;
    list->itemX = 0x14;
    list->itemY = 0;
    ((UiObject*)list)->layout();
    list->frameShown = 1;
    list->arrowDirection = 2;
    detail = (UiFrameFields*)(new UnitInfoPanel(0x260, 0xa7, 0x108, 0x55, 0x190, 0x1003a));
    detail->id = 4;
    detail->fadeFrames = 0x8;
    detail->drawFlags = detail->drawFlags | 0x10;
    fn_80138808(detail, fn_8013AC54(roster));
    fn_801400F4(basesWeaponItemShop, detail);
    s16 detailH = detail->top;
    detailBox[0] = 0x138;
    detailBox[1] = detailH;
    fn_8014027C(basesWeaponItemShop, detail, detailBox, (void*)(0));
    fn_8011D79C((void*)(((ShopMessages*)basesWeaponItemShop->messages)->askWhomConfirm));
}
struct PaneSize {
    s16 w;
    s16 h;
    PaneSize(s16 i_w, s16 i_h) : w(i_w), h(i_h) {}
};

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}

static inline void cursorCreateMode2WithBox(void* pane, void* row, const PaneSize& box) {
    fn_80140258(pane, row, (void*)&box, (void*)(0));
}

static inline void* listSelection(void* list) {
    return fn_8013AC54(list);
}

extern "C" void fn_80191F2C(void* basesWeaponItemShopNode) {
    ScreenPoint spot;
    ItemStripFrameFields* row;
    void* sel;
    CellPanelFields* list;
    void* item;
    ShopMessages* owner;
    void* top;
    UiFrameFields* held;
    s32 left;
    u32 keys;
    list = (CellPanelFields*)(((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane50);
    row = (ItemStripFrameFields*)(fn_8013FF94(basesWeaponItemShopNode, 2, 0));
    sel = listSelection(list);
    fn_8013FDA0((ListPane*)basesWeaponItemShopNode);
    if (sel != fn_8013AC54(list)) {
        if (sel != 0 && fn_8013AC54(list) != 0) {
            void* cur = fn_8013AC54(list);
            ((OptionPane*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54)->cursorToFirstUsable(cur);
        } else if (sel != 0 && fn_8013AC54(list) == 0) {
            PaneSize boxA(0x260, ((UiFrameFields*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54)->top);
            fn_80140258(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54, &boxA, (void*)(1));
            if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) != 0) {
                fn_801400F4(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58);
                PaneSize boxB(0x134, ((UiFrameFields*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58)->top);
                fn_8014027C(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58, &boxB, (void*)(0));
            }
            fn_8013FF00((u8*)basesWeaponItemShopNode, (void*)((u32)list));
        } else {
            fn_801400F4(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54);
            PaneSize boxC(0x138, ((UiFrameFields*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54)->top);
            fn_8014027C(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54, &boxC, (void*)(1));
            ((OptionPane*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54)->cursorToFirstUsable(fn_8013AC54(list));
            if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) != 0) {
                PaneSize boxD(0x260, ((UiFrameFields*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58)->top);
                fn_80140258(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58, &boxD, (void*)(0));
            }
            fn_8013FF00((u8*)basesWeaponItemShopNode, (void*)((u32)list));
        }
        sel = fn_8013AC54(list);
    }
    row->unit = sel;
    if (scriptInputHeld()) {
        return;
    }
    keys = ((PadRecord*)lbl_80367240)->buttons &
           (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    if ((keys & 0x100) != 0 && sel != 0) {
        item = row->item;
        fn_801475FC((u8*)lbl_80279DF0 + 0x4bc, 0x64);
        if ((*((unsigned long long*)fn_8001CB64(item)) & 5ULL) != 0 && (u8)fn_80092F9C(sel) >= 4) {
            fn_8011D79C((void*)(((ShopMessages*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages)->itemmaxNg));
            owner = (ShopMessages*)(((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages);
            top = (void*)owner->help04;
            {
                void* pane = fn_8013FF94(basesWeaponItemShopNode, -0x1000, 0);

                if (pane != 0) {
                    fn_801658DC(pane, top);
                }
            }
            fn_8000C070((u8*)basesWeaponItemShopNode, 0xc);
            return;
        }
        if ((*((unsigned long long*)fn_8001CB64(item)) & 0x18ULL) != 0 && (u8)fn_80092F38((Unit*)sel) >= 4) {
            fn_8011D79C((void*)(((ShopMessages*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages)->itemmaxNg));
            owner = (ShopMessages*)(((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages);
            top = (void*)owner->help04;
            {
                void* pane = fn_8013FF94(basesWeaponItemShopNode, -0x1000, 0);

                if (pane != 0) {
                    fn_801658DC(pane, top);
                }
            }
            fn_8000C070((u8*)basesWeaponItemShopNode, 0xc);
            return;
        }
        fn_8000C070((u8*)basesWeaponItemShopNode, 9);
        return;
    }
    if ((keys & 0x100) != 0 && sel == 0 && list->cursor == 0x7fff) {
        if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) == 0) {
            spot = ((UnitListPanel*)list)->selectedCellPos();
            fn_80176888((u8*)lbl_80279DF0 + 0x4cc, basesWeaponItemShopNode, (f32)(s32)spot.col,
                        (f32)(s32)spot.row);
            return;
        }
        fn_801475FC((u8*)lbl_80279DF0 + 0x4bc, 0x64);
        if (fn_800C3D48(lbl_803200AC) < 0) {
            fn_8011D79C((void*)(((ShopMessages*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages)->whmaxNg));
            owner = (ShopMessages*)(((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages);
            top = (void*)owner->help04;
            {
                void* pane = fn_8013FF94(basesWeaponItemShopNode, -0x1000, 0);

                if (pane != 0) {
                    fn_801658DC(pane, top);
                }
            }
            fn_8000C070((u8*)basesWeaponItemShopNode, 0xe);
            return;
        }
        fn_8000C070((u8*)basesWeaponItemShopNode, 0xa);
        return;
    }
    if ((keys & 0x800) != 0 && sel != 0) {
        fn_801695BC(sel, basesWeaponItemShopNode, (void*)(0x1000000));
        ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->returnLabel = 7;
        fn_8000C070((u8*)basesWeaponItemShopNode, 0xf);
        return;
    }
    if ((keys & 0x400) != 0 && sel != 0) {
        fn_801694AC(sel, basesWeaponItemShopNode);
        ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->returnLabel = 7;
        fn_8000C070((u8*)basesWeaponItemShopNode, 0x10);
        return;
    }
    if ((keys & 0x200) == 0) {
        return;
    }
    cursorCreateMode2WithBox(basesWeaponItemShopNode, list, PaneSize(0x260, list->frame.top));
    if (fn_8013FF94(basesWeaponItemShopNode, 5, 0) != 0) {
        cursorCreateMode2WithBox(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54, PaneSize(0x260, ((UiFrameFields*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54)->top));
    }
    held = (UiFrameFields*)(((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54);
    if (held != 0) {
        left = held->refCount - 1;
        held->refCount = left;
        if (left == 0 && held != 0) {
            ((UiObject*)held)->destroy(1);
        }
        ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane54 = 0;
    }
    if (fn_8013FF94(basesWeaponItemShopNode, 6, 0) != 0) {
        cursorCreateMode2WithBox(basesWeaponItemShopNode, ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58, PaneSize(0x260, ((UiFrameFields*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58)->top));
    }
    held = (UiFrameFields*)(((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58);
    if (held != 0) {
        left = held->refCount - 1;
        held->refCount = left;
        if (left == 0 && held != 0) {
            ((UiObject*)held)->destroy(1);
        }
        ((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->pane58 = 0;
    }
    cursorCreateMode2WithBox(basesWeaponItemShopNode, row, PaneSize(0x260, row->frame.top));
    fn_8011D79C((void*)(((ShopMessages*)((BasesWeaponItemShopNode*)basesWeaponItemShopNode)->messages)->askOtherNo));
    fn_80193344((BasesWeaponItemShopNode*)basesWeaponItemShopNode);
    fn_8000C070((u8*)basesWeaponItemShopNode, 3);
    fn_801475FC((u8*)lbl_80279DF0 + 0x4de, 0x64);
}

static inline void paneCaptionIfPresent(void* pane, void* text) {
    if (pane != 0) {
        fn_801658DC(pane, text);
    }
}

extern "C" void fn_801925A0(BasesWeaponItemShopNode* basesWeaponItemShop) {
    s16 listBox[2];
    s16 detailBox[2];
    s16 helpBox[2];
    s16 promptBox[2];
    CellPanelFields* list;
    void* x;
    void* pane;
    s16 wide;
    void* owner;
    void* top;
    list = (CellPanelFields*)(fn_8013FF94(basesWeaponItemShop, 3, 0));
    if (list == 0) {
        list = (CellPanelFields*)(basesWeaponItemShop->pane50);
        fn_801400F4(basesWeaponItemShop, list);
    }
    list->cursorShown = 1;
    if (list->frame.left != 0x118) {
        wide = list->frame.top;
        listBox[0] = 0x118;
        listBox[1] = wide;
        fn_8014027C(basesWeaponItemShop, list, listBox, (void*)(0));
    }
    if (list->cursor != 0x7fff) {
        pane = fn_8013FF94(basesWeaponItemShop, 5, 0);
        if (pane == 0) {
            pane = basesWeaponItemShop->pane54;
            fn_801400F4(basesWeaponItemShop, pane);
        }
        ((OptionPane*)pane)->cursorToFirstUsable(fn_8013AC54(list));
        if (((UiFrameFields*)pane)->left != 0x138) {
            wide = ((UiFrameFields*)pane)->top;
            detailBox[0] = 0x138;
            detailBox[1] = wide;
            fn_8014027C(basesWeaponItemShop, pane, detailBox, (void*)(0));
        }
    } else if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) != 0) {
        pane = fn_8013FF94(basesWeaponItemShop, 6, 0);
        if (pane == 0) {
            pane = basesWeaponItemShop->pane58;
            fn_801400F4(basesWeaponItemShop, pane);
        }
        if (((UiFrameFields*)pane)->left != 0x134) {
            wide = ((UiFrameFields*)pane)->top;
            helpBox[0] = 0x134;
            helpBox[1] = wide;
            fn_8014027C(basesWeaponItemShop, pane, helpBox, (void*)(0));
        }
    }
    pane = fn_8013FF94(basesWeaponItemShop, 2, 0);
    if (((ItemStripFrameFields*)pane)->frameShown != 0) {
        promptBox[0] = 0x14c;
        promptBox[1] = 0x30;
        fn_801402A0(basesWeaponItemShop, pane, promptBox, (void*)(0));
    }
    ((UiFrameFields*)pane)->right = (s16)(((UiFrameFields*)pane)->left + 0xe8);
    ((ItemStripFrameFields*)pane)->itemX = 8;
    ((ItemStripFrameFields*)pane)->itemY = 0;
    ((UiObject*)pane)->layout();
    ((ItemStripFrameFields*)pane)->frameShown = 0;
    ((ItemStripFrameFields*)pane)->arrowDirection = 0;
    fn_8013FF00((u8*)basesWeaponItemShop, (void*)((u32)list));
    owner = basesWeaponItemShop->messages;
    paneCaptionIfPresent(fn_8013FF94(basesWeaponItemShop, -0x1000, 0),
                         (void*)((ShopMessages*)owner)->help01);
}

struct UiHelpFrame : UiFrame {
    u32 mode, record;
    u32 rowLayout;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UiHelpFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), mode(0), record(0) {
        layout();
    }
    ~UiHelpFrame();
    virtual void destroy(s32);
};

struct UiStripFrame : UiFrame {
    void* caption;
    u32 unit;
    u8 arrowDirection;
    s16 contentHeight;
    u8 frameShown;
    s16 itemX, itemY;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UiStripFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), caption(0), unit(0), arrowDirection(0), contentHeight(0x20), frameShown(0), itemX(0x14), itemY(0) {
        layout();
    }
    ~UiStripFrame();
    virtual void destroy(s32);
};

extern "C" void fn_801927DC(BasesWeaponItemShopNode* basesWeaponItemShop) {
    s16 stripSize[2];
    s16 innerSize[2];
    s16 outerSize[2];
    void* strip;
    s32* item;
    CellPanelFields* pane;
    void* have;
    void* owner;
    UiFrameFields* detail;
    s16 row;
    u32 conv;
    f32 one;
    item = *((s32**)fn_80143A84(basesWeaponItemShop->pane4c));
    strip = new UiStripFrame(basesWeaponItemShop->stripX, basesWeaponItemShop->stripY, 0xe8, 0, 0x32);
    ((ItemStripFrameFields*)strip)->frame.id = 2;
    ((ItemStripFrameFields*)strip)->frame.fadeFrames = 8;
    ((ItemStripFrameFields*)strip)->itemX = 8;
    ((ItemStripFrameFields*)strip)->itemY = 0;
    ((UiObject*)strip)->layout();
    ((ItemStripFrameFields*)strip)->item = item;
    ((ItemStripFrameFields*)strip)->frameShown = 0;
    ((ItemStripFrameFields*)strip)->arrowDirection = 0;
    fn_801400F4(basesWeaponItemShop, strip);
    stripSize[0] = 0x14c;
    stripSize[1] = 0x30;
    fn_801402A0(basesWeaponItemShop, strip, stripSize, (void*)(0));
    have = basesWeaponItemShop->pane50;
    pane = (CellPanelFields*)have;
    if (have == 0) {
        UiFrameFields* made;

        made = (UiFrameFields*)(gameAlloc(0xd8));
        if (made != 0) {
            innerSize[0] = 0x128;
            innerSize[1] = 0x9a;
            outerSize[0] = 0x260;
            outerSize[1] = 0x6c;
            made = (UiFrameFields*)(fn_80193B60(made, outerSize, innerSize, 0x1f4));
        }
        basesWeaponItemShop->pane50 = made;
        made = (UiFrameFields*)(basesWeaponItemShop->pane50);
        if (made != 0) {
            made->refCount = made->refCount + 1;
        }
        pane = (CellPanelFields*)(basesWeaponItemShop->pane50);
        pane->frame.id = 3;
        pane->frame.fadeFrames = 8;
        pane->rowHeight = 0x1a;
        pane->originY = 2;
        ((UnitListPanel*)pane)->setCursor(4);
        pane->columns = 2;
        strip = (void*)lbl_802CA264.teams[0].first;
        while (strip != 0) {
            fn_8013B064(pane, strip);
            strip = (void*)((Unit*)strip)->next;
        }
        strip = (void*)lbl_802CA264.teams[5].first;
        while (strip != 0) {
            fn_8013B064(pane, strip);
            strip = (void*)((Unit*)strip)->next;
        }
        conv = (u32)lbl_802EF4C8.actor;
        if (conv != 0) {
            fn_8013AD70(pane, (void*)conv);
        }
    }
    pane->cursorShown = 0;
    fn_801400F4(basesWeaponItemShop, pane);
    if (pane->frame.left != 0x118) {
        UiPoint listSize(0x118, pane->frame.top);
        fn_8014027C(basesWeaponItemShop, pane, &listSize, (void*)(0));
    }
    if ((*((unsigned long long*)fn_8001CB64(item)) & 5ULL) != 0) {
        detail = (UiFrameFields*)(gameAlloc(0x78));
        if (detail != 0) {
            detail = (UiFrameFields*)(__ct__10OptionPaneFiii(detail, 0x260, 0x108, 0x1f4));
        }
        basesWeaponItemShop->pane54 = detail;
    } else {
        detail = (UiFrameFields*)(gameAlloc(0x78));
        if (detail != 0) {
            detail = (UiFrameFields*)(fn_801938F8(detail, 0x260, 0x108, 0x1f4));
        }
        basesWeaponItemShop->pane54 = detail;
    }
    detail = (UiFrameFields*)(basesWeaponItemShop->pane54);
    if (detail != 0) {
        detail->refCount = detail->refCount + 1;
    }
    ((UiFrameFields*)basesWeaponItemShop->pane54)->id = 5;
    ((UiFrameFields*)basesWeaponItemShop->pane54)->fadeFrames = 8;
    ((UiStripFrameFields*)basesWeaponItemShop->pane54)->frameShown = 0;
    strip = new UiHelpFrame(0x260, 0x108, 0x110, 0x80, 0x1f4);
    basesWeaponItemShop->pane58 = strip;
    strip = basesWeaponItemShop->pane58;
    if (strip != 0) {
        ((ItemStripFrameFields*)strip)->frame.refCount = ((ItemStripFrameFields*)strip)->frame.refCount + 1;
    }
    ((UiHelpFrameFields*)basesWeaponItemShop->pane58)->frame.id = 6;
    ((UiHelpFrameFields*)basesWeaponItemShop->pane58)->frame.fadeFrames = 8;
    ((UiHelpFrameFields*)basesWeaponItemShop->pane58)->record = (void*)*(u32*)item;
    ((UiHelpFrameFields*)basesWeaponItemShop->pane58)->mode = 1;
    fn_8013FF00((u8*)basesWeaponItemShop, (void*)((u32)pane));
    if (pane->cursor != 0x7fff) {
        fn_801400F4(basesWeaponItemShop, basesWeaponItemShop->pane54);
        ((OptionPane*)basesWeaponItemShop->pane54)->cursorToFirstUsable(fn_8013AC54(pane));
        detail = (UiFrameFields*)(basesWeaponItemShop->pane54);
        if (detail->left != 0x138) {
            UiPoint detailSize(0x138, detail->top);
            fn_8014027C(basesWeaponItemShop, detail, &detailSize, (void*)(0));
        }
    } else if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) != 0) {
        fn_801400F4(basesWeaponItemShop, basesWeaponItemShop->pane58);
        detail = (UiFrameFields*)(basesWeaponItemShop->pane58);
        if (detail->left != 0x134) {
            UiPoint helpSize(0x134, detail->top);
            fn_8014027C(basesWeaponItemShop, detail, &helpSize, (void*)(0));
        }
    }
    fn_8011D79C((void*)(((ShopMessages*)basesWeaponItemShop->messages)->askWhom));
    owner = basesWeaponItemShop->messages;
    pane = (CellPanelFields*)(((ShopMessages*)owner)->help01);
    detail = (UiFrameFields*)(fn_8013FF94(basesWeaponItemShop, -0x1000, 0));
    if (detail != 0) {
        fn_801658DC(detail, pane);
    }
}
extern "C" void* __ct__10OptionPaneFiii(void* r3, s16 r4, s16 r5, s16 r6);
#pragma dont_inline on
