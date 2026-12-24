#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scroll_list_fields.h"
#include "game/record/secondhand_shop_messages.h"
#include "game/unit_record.h"
#include "game/record/bases_secondhand_shop_node.h"
#include "game/team_record.h"
#include "game/game_data_record.h"
#include "game/event/talk_event_start.h"
#include "game/menu/column_lists_sort.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/save/game_data_early_chapter_test.h"
#include "game/unit/unit_equip_slots.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_take_free.h"

struct PaneSize {
    s16 w;
    s16 h;
    PaneSize(s16 i_w, s16 i_h) : w(i_w), h(i_h) {}
};

extern "C" void* fn_80194DA0(void* scrollList, s32 x, s32 y, s32 width, s32 height, s32 style);

#include "game/alloc.h"
extern "C" void fn_8014027C(void* a, void* b, const PaneSize& c, s32 d);

extern Teams lbl_802CA264;
extern u8 lbl_803200AC[];
extern GameData lbl_80330708;

#pragma dont_inline off
#include "game/uiframe.h"
#include "game/class/scroll_list_captioned.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/price_pane_fields.h"
inline void* operator new(unsigned long, void* p) { return p; }

struct PricePane : UiFrame {
    void* entry;
    u32 margin;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    PricePane(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), entry(0) {
        layout();
    }
    ~PricePane();
    virtual void destroy(s32);
};

extern "C" void fn_8019477C(BasesSecondhandShopNode* basesSecondhandShop) {
    void* price;
    UiFrameFields* pane;
    void* other;
    void* list;
    pane = (UiFrameFields*)(fn_8013FF94(basesSecondhandShop, 0, 0));
    if (pane == 0) {
        pane = (UiFrameFields*)(basesSecondhandShop->itemList);
        fn_801400F4(basesSecondhandShop, pane);
    }
    if (pane->left != 0x108) {
        fn_8014027C(basesSecondhandShop, pane, PaneSize(0x108, pane->top), 0);
    }
    if (fn_8013FF94(basesSecondhandShop, 1, 0) != 0) {
        goto tail;
    }
    price = gameAlloc(0x44);
    ::new (price) PricePane(0x260, 0x14c, 0xe9, 0x47, 0x1f4);
    ((UiFrameFields*)price)->id = 1;
    ((UiFrameFields*)price)->fadeFrames = 0x8;
    if (((s32**)fn_80143A84(pane)) != 0) {
        *(s32*)&((PricePaneFields*)price)->entry = **((s32**)fn_80143A84(pane));
    }
    fn_801400F4(basesSecondhandShop, price);
    fn_8014027C(basesSecondhandShop, price, PaneSize(0x158, ((UiFrameFields*)price)->top), 0);
tail:
    fn_8013FF00((u8*)basesSecondhandShop, (void*)((u32)pane));
    other = (void*)((SecondhandShopMessages*)basesSecondhandShop->messages)->help00;
    list = fn_8013FF94(basesSecondhandShop, -0x1000, 0);
    if (list != 0) {
        fn_801658DC(list, other);
    }
}

static inline void convoyAddCarriedRows(void* list, void* army) {
    u8* slot;
    void* cell;
    s32 j;

    j = 0;
    slot = (u8*)army;
    for (; j < 4; j++, slot += 0x8) {
        cell = slot + 0x1ec;
        if (*(void**)cell == 0) {
            break;
        }
        fn_801439F0(list, cell, army);
    }
}

static inline void convoyAddUnitRows(void* list, void* army) {
    u8* item;
    s32 i;

    for (i = 0; i < 4; i++) {
        item = (u8*)fn_80037BBC(army, i);
        if (*(u32*)item == 0) {
            break;
        }
        fn_801439F0(list, item, army);
    }
    convoyAddCarriedRows(list, army);
}

static inline void convoyAddArmyRows(BasesSecondhandShopNode* screen, s32 side) {
    void* list;
    void* army;

    list = screen->itemList;
    army = (void*)lbl_802CA264.teams[side * 5].first;
    for (; army != 0; army = (void*)((Unit*)army)->next) {
        convoyAddUnitRows(list, army);
    }
}

static inline void convoyAddConvoyRows(BasesSecondhandShopNode* screen) {
    struct {
        u8* p;
    } entry;
    void* held;
    s32 i;

    held = screen->itemList;
    entry.p = (u8*)lbl_803200AC;
    for (i = 0; i < 0xc8; i++, entry.p += 0x8) {
        if (*(u32*)entry.p != 0) {
            fn_801439F0(held, entry.p, 0);
        }
    }
}

static inline void convoyShowHelp(void* self, void* text) {
    void* w = fn_8013FF94(self, -0x1000, 0);
    if (w != 0) {
        fn_801658DC(w, text);
    }
}

static inline void convoyScreenHelp(BasesSecondhandShopNode* self) {
    fn_8011D908(*(void**)(self->messages + 0x4), self);
    convoyShowHelp(self, *(void**)(self->messages + 0x2c));
}

#pragma opt_lifetimes off
extern "C" void fn_80194988(BasesSecondhandShopNode* basesSecondhandShop) {
    void* panel;
    panel = gameAlloc(0x12c);
    if (panel != 0) {
        panel = fn_80194DA0(panel, 0x108, 0x84, 0x138, 0xc4, 0x1f4);
    }
    basesSecondhandShop->itemList = panel;
    if (basesSecondhandShop->itemList != 0) {
        *(s32*)(((u8*)basesSecondhandShop->itemList) + 0x4) =
            *(s32*)(((u8*)basesSecondhandShop->itemList) + 0x4) + 1;
    }
    *(s16*)(((u8*)basesSecondhandShop->itemList) + 0x8) = 0;
    *(s16*)(((u8*)basesSecondhandShop->itemList) + 0x24) = 8;
    *(s16*)(((u8*)basesSecondhandShop->itemList) + 0x8a) = 0xa;
    convoyAddArmyRows(basesSecondhandShop, 0);

    {
        u8* item2;
        u8* slot2;
        void* cell2;
        s32 i2;
        void* army2;
        void* list2;
        army2 = (void*)lbl_802CA264.teams[5].first;
        list2 = basesSecondhandShop->itemList;
        for (; army2 != 0; army2 = (void*)((Unit*)army2)->next) {
            for (i2 = 0; i2 < 4; i2++) {
                item2 = (u8*)fn_80037BBC(army2, i2);
                if (*(u32*)item2 == 0) {
                    break;
                }
                fn_801439F0(list2, item2, army2);
            }
            i2 = 0;
            slot2 = (u8*)army2;
            for (; i2 < 4; i2++, slot2 += 0x8) {
                cell2 = slot2 + 0x1ec;
                if (*(void**)cell2 == 0) {
                    break;
                }
                fn_801439F0(list2, cell2, army2);
            }
        }
    }
    if ((u8)fn_8014D8DC((GameData*)(&lbl_80330708)) != 0) {
        convoyAddConvoyRows(basesSecondhandShop);
    }
    fn_80143570(basesSecondhandShop->itemList);
    ((ScrollListFields*)basesSecondhandShop->itemList)->itemMode = 3;
    *(u8*)(((u8*)basesSecondhandShop->itemList) + 0x4c) = 0;
    ((ScrollListCaptioned*)basesSecondhandShop->itemList)->restoreSelection();
    fn_801400F4(basesSecondhandShop, basesSecondhandShop->itemList);
    convoyScreenHelp(basesSecondhandShop);
}
#pragma opt_lifetimes reset

#pragma dont_inline on
extern "C" void* fn_80194DA0(void* scrollList, s32 x, s32 y, s32 width, s32 height,
                             s32 style);
