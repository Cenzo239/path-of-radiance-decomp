#pragma force_active on
#include <dolphin/types.h>
#include "game/record/price_pane_fields.h"
#include "game/record/list_item_node.h"
#include "game/record/scroll_list_fields.h"
#include "game/record/shop_messages.h"
#include "game/record/bases_weapon_item_shop_node.h"
#include "game/game_data_record.h"
#include "game/event/talk_event_start.h"
#include "game/map/map_help_balloon.h"
#include "game/menu/column_lists_sort.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/menu/scrolling_roster_panel.h"
#include "game/sound/sound_cue_manager.h"
#include "game/class/scroll_list_captioned.h"
#include "game/unit/item_slot_name.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/unit_item_find.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/bases/convoy_find_item.h"
#include "game/event/talk_advance.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"
#include "game/menu/row_take_free.h"
#include "game/script/node_system.h"
#include "game/system/str_assign_buffer.h"
#include "game/text/message_slots.h"
#include "game/unit/data_record_lookup.h"

struct PaneSize {
    s16 w;
    s16 h;
    PaneSize(s16 i_w, s16 i_h) : w(i_w), h(i_h) {}
};

extern "C" void fn_80193344(BasesWeaponItemShopNode* basesWeaponItemShop);

#include "game/alloc.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/pad_record.h"

extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern const u32 lbl_80368DC4;
extern const f32 lbl_8036AE20;
extern const f32 lbl_8036AE30;

extern const u8 lbl_80279DF0[];
extern u8 lbl_802B14E4[];
extern u8 lbl_803200AC[];
extern GameData lbl_80330708;
extern u8 lbl_80330D68[];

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

static inline void cursorCreateMode2WithBox(void* pane, void* row, const PaneSize& box) {
    fn_80140258(pane, row, (void*)&box, (void*)(0));
}

static inline s32 shopPrice(BasesWeaponItemShopNode* shop, s32 v) {
    return (s32)(shop->markup * (f32)v);
}

extern "C" void fn_80192F70(BasesWeaponItemShopNode* basesWeaponItemShop) {
    ScreenPoint spot;
    ScreenPoint at;
    ScrollListFields* list;
    s32** sel;
    void* row;
    void* owner;
    u32 keys;
    u8 held;
    list = (ScrollListFields*)(basesWeaponItemShop->pane4c);
    sel = ((s32**)fn_80143A84(list));
    list->active = 1;
    fn_8013FDA0((ListPane*)basesWeaponItemShop);
    if (sel != ((s32**)fn_80143A84(list))) {
        sel = ((s32**)fn_80143A84(list));
        if ((u8)fn_80166D8C(lbl_80330D68) != 0) {
            if (sel != 0) {
                spot = ((ScrollList*)list)->cursorScreenPos();
                fn_80166DD0(lbl_80330D68, (f32)(s32)spot.col, (f32)(s32)spot.row, (void*)*sel);
            } else {
                fn_801673D0(lbl_80330D68);
            }
        }
    }
    row = fn_8013FF94(basesWeaponItemShop, 1, 0);
    *(s32*)&((PricePaneFields*)row)->entry = **sel;
    held = 0;
    if ((lbl_80367110 & 0x10) != 0 && (lbl_80367110 & 0x20) == 0) {
        held = 1;
    }
    if ((u8)held != 0) {
        return;
    }
    keys = ((PadRecord*)lbl_80367240)->buttons &
           (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    if ((keys & 0x100) != 0 && sel != 0 &&
        (u8)fn_80166D8C(lbl_80330D68) == 0) {
        void* item;
        item = (void*)*sel;
        if (shopPrice(basesWeaponItemShop, fn_8001D2A4(item)) > lbl_80330708.funds) {
            void* top;
            fn_801475FC((u8*)lbl_80279DF0 + 0x501, 0x64);
            fn_8011D79C((void*)(((ShopMessages*)basesWeaponItemShop->messages)->nomoneyNg));
            owner = basesWeaponItemShop->messages;
            top = (void*)((ShopMessages*)owner)->help04;
            {
                void* pane = fn_8013FF94(basesWeaponItemShop, -0x1000, 0);

                if (pane != 0) {
                    fn_801658DC(pane, top);
                }
            }
            fn_8000C070((u8*)basesWeaponItemShop, 0xb);
            return;
        }
        fn_801475FC((u8*)lbl_80279DF0 + 0x4bc, 0x64);
        fn_8000D8BC(0, shopPrice(basesWeaponItemShop, fn_8001D2A4(item)));
        fn_8011D79C((void*)(((ShopMessages*)basesWeaponItemShop->messages)->askConfirm));
        fn_8000C188((u8*)basesWeaponItemShop);
        return;
    }
    if ((keys & 0x800) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0 && sel != 0) {
        at = ((ScrollList*)list)->cursorScreenPos();
        fn_8016746C(lbl_80330D68, (f32)(s32)at.col, (f32)(s32)at.row, basesWeaponItemShop, (void*)*sel);
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
        return;
    }
    if ((keys & 0xa00) != 0 && (u8)fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
        return;
    }
    if ((keys & 0x200) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0) {
        list->active = 0;
        cursorCreateMode2WithBox(basesWeaponItemShop, row, PaneSize(0x260, ((UiFrameFields*)row)->top));
        fn_8000C070((u8*)basesWeaponItemShop, 0x11);
        fn_801475FC((u8*)lbl_80279DF0 + 0x4de, 0x64);
    }
}

static inline void cursorCreateMode1WithBox(void* pane, void* row, const PaneSize& box) {
    fn_8014027C(pane, row, (void*)&box, (void*)(0));
}

#include "game/uiframe.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/record/scroll_list_fields.h"
#include "game/record/framed_caption_fields.h"
#include "game/record/caption_frame_fields.h"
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

extern "C" void fn_80193344(BasesWeaponItemShopNode* basesWeaponItemShop) {
    void* price;
    UiFrameFields* pane;
    void* other;
    void* list;
    pane = (UiFrameFields*)(fn_8013FF94(basesWeaponItemShop, 0, 0));
    if (pane == 0) {
        pane = (UiFrameFields*)(basesWeaponItemShop->pane4c);
        fn_801400F4(basesWeaponItemShop, pane);
    }
    if (pane->left != 0x108) {
        cursorCreateMode1WithBox(basesWeaponItemShop, pane, PaneSize(0x108, pane->top));
    }
    if (fn_8013FF94(basesWeaponItemShop, 1, 0) != 0) {
        goto tail;
    }
    price = gameAlloc(0x44);
    ::new (price) PricePane(0x260, 0x148, 0xe9, 0x47, 0x1f4);
    ((UiFrameFields*)price)->id = 1;
    ((UiFrameFields*)price)->fadeFrames = 0x8;
    *(s32*)&((PricePaneFields*)price)->entry = **((s32**)fn_80143A84(pane));
    fn_801400F4(basesWeaponItemShop, price);
    cursorCreateMode1WithBox(basesWeaponItemShop, price, PaneSize(0x158, ((UiFrameFields*)price)->top));
tail:
    fn_8013FF00((u8*)basesWeaponItemShop, (void*)((u32)pane));
    other = (void*)((ShopMessages*)basesWeaponItemShop->messages)->help00;
    list = fn_8013FF94(basesWeaponItemShop, -0x1000, 0);
    if (list != 0) {
        fn_801658DC(list, other);
    }
}
#pragma dont_inline on

extern "C" void fn_80193540(BasesWeaponItemShopNode* basesWeaponItemShop) {
    void* alloc;
    void* pane;
    u8* at;
    void* cap;
    u8* end;
    void* list;
    alloc = gameAlloc(0x12c);
    if (alloc != 0) {
        alloc = fn_80193BB8(alloc, 0x108, 0x6c, 0x138, 0xd8, 0x1f4);
    }
    basesWeaponItemShop->pane4c = alloc;
    if (basesWeaponItemShop->pane4c != 0) {
        ((UiFrameFields*)basesWeaponItemShop->pane4c)->refCount =
            ((UiFrameFields*)basesWeaponItemShop->pane4c)->refCount + 1;
    }
    list = basesWeaponItemShop->pane4c;
    ((UiFrameFields*)list)->id = 0;
    ((UiFrameFields*)list)->fadeFrames = 0x8;
    ((ScrollListFields*)list)->cursorY = 0x2;
    end = (u8*)&basesWeaponItemShop->stockTail;
    ((ScrollListFields*)list)->priceMarkup = basesWeaponItemShop->markup;
    for (at = ((u8*)basesWeaponItemShop->stockHead); at != end; at = (u8*)((ListItemNode*)at)->next) {
        fn_801439F0(list, at + 0x8, 0);
    }
    fn_80143570(list);
    ((ScrollListFields*)list)->active = 0;
    fn_801400F4(basesWeaponItemShop, list);
    fn_8011D908((void*)((ShopMessages*)basesWeaponItemShop->messages)->welcome, basesWeaponItemShop);
    pane = (void*)((ShopMessages*)basesWeaponItemShop->messages)->help03;
    cap = fn_8013FF94(basesWeaponItemShop, -0x1000, 0);
    if (cap != 0) {
        fn_801658DC(cap, pane);
    }
}
#pragma dont_inline off

struct CaptionFrame : UiFrame {
    u32 captionLength, captionCapacity, captionText, align;
    u8 colour;
    s16 marginLeft, marginTop, marginRight, marginBottom;
    CaptionFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), captionLength(0), captionCapacity(0), captionText(0) {
        captionCapacity = 0;
        align = 0;
        colour = 1;
        marginLeft = 0;
        marginTop = 0;
        marginRight = 0;
        marginBottom = 0;
    }
    ~CaptionFrame();
    virtual void destroy(s32);
};

struct FramedCaption : CaptionFrame {
    u32 backdropMode;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    FramedCaption(s16 x_, s16 y_, s16 w, s16 h, s16 st) : CaptionFrame(x_, y_, w, h, st), backdropMode(1) {
        marginLeft = 0x30;
        marginRight = 0x30;
    }
    ~FramedCaption();
    virtual void destroy(s32);
};

extern "C" void fn_80193668(BasesWeaponItemShopNode* basesWeaponItemShop) {
    void* strip;
    void* owner;
    void* back;
    Unit* unit;
    s32 at;
    void* kind;
    u8 usable;
    void* top;
    u8 sides[8];
    s8 slot;
    strip = gameAlloc(0x5c);
    ::new (strip) FramedCaption(0, 0x190, 0x260, 0x30, 0x5a);
    ((UiFrameFields*)strip)->id = -0x1000;
    ((CaptionFrameFields*)strip)->align = 1;
    fn_800C96F8((u8*)&((CaptionFrameFields*)strip)->captionLength, (u8*)lbl_80279DF0 + 0x50f,
                strlen((char*)((u32)lbl_80279DF0 + 0x50f)));
    ((UiFrameFields*)strip)->drawFlags = ((UiFrameFields*)strip)->drawFlags | 0x10;
    ((FramedCaptionFields*)strip)->backdropMode = 1;
    fn_801400F4(basesWeaponItemShop, strip);
    owner = basesWeaponItemShop->messages;
    top = (void*)((ShopMessages*)owner)->help03;
    back = fn_8013FF94(basesWeaponItemShop, -0x1000, 0);
    if (back != 0) {
        fn_801658DC(back, top);
    }
    basesWeaponItemShop->markup = lbl_8036AE20;
    usable = 0;
    kind = fn_80019E04((s32)((u8*)lbl_80279DF0 + 0x510));
    fn_80015320(4, sides);
    for (at = 1; at <= 0x9f; at++) {
        unit = (Unit*)(((u8)at != 0) ? (void*)((u8*)lbl_802B14E4 + ((u8)at - 1) * 0x280) : 0);
        if (unit->person == 0) {
            continue;
        }
        if (sides[((Team*)unit->team)->kind] == 0) {
            continue;
        }
        slot = fn_80091DE0(unit, kind);
        if (slot >= 0) {
            usable = 1;
            break;
        }
    }
    if (usable == 0 && fn_800C39A4(lbl_803200AC, (u32)kind) >= 0) {
        usable = 1;
    }
    if (usable != 0) {
        basesWeaponItemShop->markup = basesWeaponItemShop->markup * lbl_8036AE30;
    }
}
#pragma dont_inline on
