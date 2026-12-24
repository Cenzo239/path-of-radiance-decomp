#pragma force_active on
#include <dolphin/types.h>
#include "game/record/secondhand_shop_messages.h"
#include "game/record/bases_secondhand_shop_node.h"
#include "game/map/map_help_balloon.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/item_slot_name.h"
#include "game/event/talk_advance.h"
#include "game/menu/row_take_free.h"
#include "game/script/node_system.h"
#include "game/text/message_slots.h"
#include "game/unit/item_slot_worth.h"

struct PaneSize {
    s16 w;
    s16 h;
    PaneSize(s16 i_w, s16 i_h) : w(i_w), h(i_h) {}
};

#include "game/alloc.h"
#include "game/class/scroll_list_captioned.h"
#include "game/record/pad_record.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/scroll_list_fields.h"
#include "game/record/price_pane_fields.h"
extern "C" void fn_80140258(void* a, void* b, const PaneSize& c, s32 d);

extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern const u32 lbl_80368DC4;

extern const u8 lbl_8027A360[];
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

extern "C" void fn_801943FC(void* basesSecondhandShopNode) {
    ScreenPoint spot;
    ScreenPoint at;
    ScrollListFields* list;
    s32** sel;
    void* row;
    void* owner;
    u32 keys;
    u8 held;
    list = (ScrollListFields*)(((BasesSecondhandShopNode*)basesSecondhandShopNode)->itemList);
    sel = ((s32**)fn_80143A84(list));
    list->active = 1;
    fn_8013FDA0((ListPane*)basesSecondhandShopNode);
    if (sel != ((s32**)fn_80143A84(list))) {
        sel = ((s32**)fn_80143A84(list));
        if ((u8)fn_80166D8C(lbl_80330D68) != 0) {
            if (sel != 0) {
                spot = ((ScrollListCaptioned*)list)->cursorScreenPos();
                fn_80166DD0(lbl_80330D68, (f32)(s32)spot.col, (f32)(s32)spot.row, (void*)*sel);
            } else {
                fn_801673D0(lbl_80330D68);
            }
        }
    }
    row = fn_8013FF94(basesSecondhandShopNode, 1, 0);
    *(s32*)&((PricePaneFields*)row)->entry = (sel != 0) ? **sel : 0;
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
        fn_801475FC((u8*)lbl_8027A360 + 0x1a0, 0x64);
        if ((*((unsigned long long*)fn_8001CB64(item)) & 0x20000000000ULL) != 0) {
            void* top;
            fn_8011D79C((void*)(((SecondhandShopMessages*)((BasesSecondhandShopNode*)basesSecondhandShopNode)->messages)->rejectValuable));
            owner = (void*)((BasesSecondhandShopNode*)basesSecondhandShopNode)->messages;
            top = (void*)((SecondhandShopMessages*)owner)->help03;
            {
                void* pane = fn_8013FF94(basesSecondhandShopNode, -0x1000, 0);

                if (pane != 0) {
                    fn_801658DC(pane, top);
                }
            }
            fn_8000C070((u8*)basesSecondhandShopNode, 5);
            return;
        }
        fn_8000D8BC(0, (s32)((u32)fn_8001D2A4(item) >> 1) & 0x7fff);
        fn_8011D79C((void*)(((SecondhandShopMessages*)((BasesSecondhandShopNode*)basesSecondhandShopNode)->messages)->askConfirm));
        fn_8000C188((u8*)basesSecondhandShopNode);
        return;
    }
    if ((keys & 0x800) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0 && sel != 0) {
        at = ((ScrollListCaptioned*)list)->cursorScreenPos();
        fn_8016746C(lbl_80330D68, (f32)(s32)at.col, (f32)(s32)at.row, basesSecondhandShopNode, (void*)*sel);
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
        return;
    }
    if ((keys & 0xa00) != 0 && (u8)fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
        return;
    }
    if ((keys & 0x200) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0) {
        list->active = 0;
        fn_80140258(basesSecondhandShopNode, row, PaneSize(0x260, ((UiFrameFields*)row)->top), 0);
        fn_8000C070((u8*)basesSecondhandShopNode, 6);
        fn_801475FC((u8*)lbl_8027A360 + 0x1b0, 0x64);
    }
}

#pragma dont_inline on
