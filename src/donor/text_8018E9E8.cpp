#pragma readonly_strings on
#pragma pool_strings on
#pragma force_active on
#define ITEMSLOT_OBJECTS
#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/version.h"

#include "game/record/ui_help_frame_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/team_record.h"
#include "game/system_data_record.h"
#include "game/gamestrings.h"
#include "game/ownernames.h"
#include "game/rankletters.h"
#include "game/bases/convoy_item_count.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/sound/item_type_icon_draw.h"
#include "game/unit/item_slot_name.h"
#include "game/unit/key_item_action.h"
#include "game/unit/unit_equip_slots.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/unit/item_display_text.h"
#include "game/unit/item_slot_set.h"
#include "game/unit/item_slot_ctor.h"

extern "C" s32 fn_8018F374(const void*);
extern "C" s32 fn_8018FC58(void*);

extern "C" void fn_80006B18(s32, s32, s32, s32, void*);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001019C(s16, s16, s32, void*, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" void __dt__8ItemSlotFv(void*, s32);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/game_data_record.h"
#include "game/record/list_sub_pane_fields.h"
#include "game/record/supply_row_fields.h"
#include "game/record/price_pane_fields.h"
#include "game/unit_record.h"
extern "C" u16 fn_80104E58(s32);
extern "C" void fn_80152A18(s32, s32, s32);
extern "C" void fn_80154004(s32, s32, s32);
extern "C" void fn_80161AA8(s16, s16, s16, s16, u16, void*);

extern const f32 lbl_8036ADF0;
extern const f32 lbl_8036ADF4;

extern Teams lbl_802CA264;
extern u8 lbl_803200AC[];
extern GameData lbl_80330708;
extern SystemData lbl_80331FB8;

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018E9E8(void* uiHelpFrame, void* drawArg) {
    s16 line;
    s32 raw;
    s16 span;
    ((UiHelpFrame*)uiHelpFrame)->setCentredTransform(drawArg);
    raw = ((UiHelpFrameFields*)uiHelpFrame)->lineSpan;
    span = raw;
    line = (s16)((span + (0x1c - fn_800102BC(-1, lbl_8036ADF0))) >> 1);
    fn_8000A258();
    fn_80009C0C(lbl_8036ADF4);
    fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)uiHelpFrame)->drawFlags | 0x13));
    fn_8000A248();
    switch (((UiHelpFrameFields*)uiHelpFrame)->mode) {
    case 0:
    case 2:
        ((UiHelpFrame*)uiHelpFrame)->centreCaption(line);
        break;
    case 1:
        ((UiHelpFrame*)uiHelpFrame)->capacityLineDraw(line);
        break;
    }
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)uiHelpFrame)->drawFlags | 0x13));
    fn_8000A248();
    switch (((UiHelpFrameFields*)uiHelpFrame)->mode) {
    case 0:
    case 2:
        ((UiHelpFrame*)uiHelpFrame)->capacityLineDraw((s16)(line + 0x1c));
        break;
    case 1:
        ((UiHelpFrame*)uiHelpFrame)->nameDrawCentred((s16)(line + 0x1c));
        break;
    }
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)uiHelpFrame)->drawFlags | 0x13));
    fn_8000A248();
    switch (((UiHelpFrameFields*)uiHelpFrame)->mode) {
    case 0:
    case 1:
        ((UiHelpFrame*)uiHelpFrame)->rowDraw((s16)(line + 0x38), 1);
        break;
    case 2:
        ((UiHelpFrame*)uiHelpFrame)->rowDraw((s16)(line + 0x38), 0);
        break;
    }
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018EBC0(UiHelpFrameFields* uiHelpFrame, s16 lineY) {
    u8 buf[8];
    s32 raw;
    s16 span;
    s16 down;
    __ct__8ItemSlotFv((ItemSlot*)(buf));
    fn_8001D818(buf, uiHelpFrame->record);
    raw = uiHelpFrame->textLeft;
    span = raw;
    down = (s16)((0x1c - fn_800102BC(-1, lbl_8036ADF0)) >> 1);
    fn_8001019C((s16)(span + 0x18), (s16)((s32)lineY + down), 2,
                (void*)((u8*)"%s"), fn_8001D2C8(buf));
    fn_8008CFB4(buf, span, (s32)lineY + down);
    __dt__8ItemSlotFv(buf, -1);
}
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

static inline s32 convoyHeldCount(void* item) {
    s32 held = 0;
    u8* p;
    s32 i;

    if (item == 0) {
        return held;
    }
    p = (u8*)lbl_803200AC;
    for (i = 0; i < 0xc8; p += 8, i++) {
        if (*(void**)p != 0 && (*(u8*)(p + 0x5) & 0x3f) == 0 && item == *(void**)p) {
            held++;
        }
    }
    return held;
}

extern "C" void fn_8018EC8C(UiHelpFrameFields* uiHelpFrame, s32 lineY, u8 showHeld) {
    u32 tintA;
    u32 tintB;
    UiHelpFrameFields* self;
    s32 leftRaw;
    s16 left;
    s32 row;
    s16 lift;
    s32 held;
    u8* note;
    u8* rules;
    self = uiHelpFrame;
    leftRaw = uiHelpFrame->textLeft;
    left = leftRaw;
    lift = (s16)((0x1c - fn_800102BC(-1, lbl_8036ADF0)) >> 1);
    void* caption = fn_8000E0E4((u8*)"MESS_SHOPINFO_HAVE");
    row = (s16)lineY + lift;
    fn_8001019C(left, (s16)row, 0xf, caption);
    rules = (u8*)&lbl_80331FB8;
    if (LANGUAGE_IS_JAPANESE(rules[0x44])) {
        fn_8001019C((s16)(left + 0x32), (s16)row, 0xf, (u8*)"：");
    }
    if (showHeld != 0 && self->record != 0) {
        fn_80007898(6);
        tintA = *(u32*)fn_8018D900(2);
        fn_80007668((const u8*)&tintA);
        held = convoyHeldCount(self->record);
        fn_80006B18((s16)left + 0xa4, row, 0, 0, (void*)held);
        fn_80007884();
    } else if (LANGUAGE_IS_JAPANESE(rules[0x44])) {
        note = (u8*)"－－－－－";
        fn_8001019C((s16)((left + 0xa4) - (s16)fn_80010B78(note, lbl_8036ADF0, -1)),
                    (s16)row, 0, note);
    } else {
        fn_80007898(6);
        tintB = *(u32*)fn_8018D900(2);
        fn_80007668((const u8*)&tintB);
        fn_80006B18((s16)left + 0xa4, row, 0, 0, 0);
        fn_80007884();
    }
    fn_8001019C((s16)(left + 0xb0), (s16)row, 0xf,
                fn_8000E0E4((u8*)"MESS_SHOPINFO_NUM"));
}

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

static inline s16 shopPaneLeft(UiHelpFrameFields* pane) {
    s32 x = pane->textLeft;
    return x;
}

static inline s16 shopPaneWidth(UiFrameFields* pane) {
    return pane->innerRight - pane->innerLeft;
}

extern "C" void fn_8018EEB0(void* uiHelpFrame, s16 lineY) {
    u8 rule[4];
    s16 left;
    s16 span;
    s16 pad;
    s16 lineH;
    left = shopPaneLeft((UiHelpFrameFields*)uiHelpFrame);
    span = shopPaneWidth((UiFrameFields*)uiHelpFrame);
    lineH = fn_800102BC(-1, lbl_8036ADF0);
    pad = (0x1c - lineH) >> 1;
    fn_8001019C(left, lineY + pad, 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_CAPACITY"));
    if (LANGUAGE_IS_JAPANESE(lbl_80331FB8.language)) {
        fn_8001019C((s16)(left + 0x32), lineY + pad, 0xf, (void*)((u8*)"："));
    }
    fn_8001019C((s16)(left + 0x58), lineY + pad, 1, (void*)((u8*)"#C02%3d#C0c／%3d"),
                fn_800C3E54(lbl_803200AC), 0xc8);
    fn_8001019C((s16)(left + 0xb0), lineY + pad, 0xf,
                fn_8000E0E4((u8*)"MESS_SHOPINFO_NUM"));
    rule[0] = 0x70;
    rule[1] = 0x5f;
    rule[2] = 0x1f;
    rule[3] = 0x7f;
    fn_80161AA8(0, (s16)(lineY + lineH), span, (s16)(lineY + lineH), 0x10, rule);
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018EFE0(UiFrameFields* uiFrame, s32 lineY) {
    void* text = fn_8000E0E4((u8*)"MMM_YUSO");
    s16 across;
    across = ((s16)(uiFrame->innerRight - uiFrame->innerLeft) -
              (s16)fn_80010B78(text, lbl_8036ADF0, -1)) >>
             1;
    fn_8001019C(across, (s16)(lineY + (s16)((0x1c - fn_800102BC(-1, lbl_8036ADF0)) >> 1)), 2,
                text);
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_8018F090(void* uiHelpFrame, void* drawArg) {
    ((UiHelpFrame*)uiHelpFrame)->setTransform(drawArg);
    fn_80152A18(0, 0, 0x10);
}
#pragma dont_inline off
#pragma dont_inline on

#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void fn_8018F0CC(void* frame, void* drawArg) {
    u32 tintA;
    u32 tintB;
    s16 left;
    s16 top;
    s16 right;
    s32 span;
    void* item;
    s16 base;
    s32 y;
    s16 uses;
    u8* note;
    ((SupplyRow*)frame)->drawFramed(drawArg);
    ((SupplyRow*)frame)->setCentredTransform(drawArg);
    top = (s16)((0x20 - fn_800102BC(-1, lbl_8036ADF0)) >> 1);
    span = (s16)(((UiFrameFields*)frame)->innerRight - ((UiFrameFields*)frame)->innerLeft) - ((SupplyRowFields*)frame)->marginX;
    left = ((SupplyRowFields*)frame)->marginX;
    top += ((SupplyRowFields*)frame)->marginY;
    right = (s16)span;
    right -= fn_80104E58(span) + 8;
    fn_8000A258();
    fn_80009C0C(lbl_8036ADF4);
    fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)frame)->drawFlags | 0x13));
    fn_8000A248();
    item = fn_80105710((SkillRecord*)(((SupplyRowFields*)frame)->item));
    if (item != 0) {
        ItemSlot label;

        fn_8001D818(&label, item);
        fn_8001ED58((ItemData*)item);
        void* nm = fn_8001D2C8(&label);
        base = (s16)left;
        fn_8001019C((s16)(base + 0x18), top, 2, nm);
        fn_8008CFB4(&label, base, top);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)frame)->drawFlags | 0x13));
        fn_8000A248();
    } else {
        u8* empty = (u8*)"－－－－－－－－－－";
        fn_8001019C(left, top, 0, empty);
    }
    void* lb1 = fn_8000E0E4((u8*)"MESS_SHOPINFO_HAVE");
    y = top;
    fn_8001019C(left, (s16)(y + 0x20), 0xf, lb1);
    fn_8001019C((s16)(right + 8), (s16)(y + 0x20), 0xf,
                fn_8000E0E4((u8*)"MESS_SHOPINFO_NUM"));
    uses = fn_8018F374(frame);
    if (uses >= 0) {
        fn_80007898(6);
        tintA = *(u32*)fn_8018D900(2);
        fn_80007668((const u8*)&tintA);
        fn_80006B18(right, (s16)(y + 0x20), 0, 0, (void*)uses);
        fn_80007884();
    } else if (LANGUAGE_IS_JAPANESE(lbl_80331FB8.language)) {
        note = (u8*)"－－－－－";
        fn_8001019C((s16)(right - (s16)fn_80010B78(note, lbl_8036ADF0, -1)),
                    (s16)(y + 0x20), 0, note);
    } else {
        fn_80007898(6);
        tintB = *(u32*)fn_8018D900(2);
        fn_80007668((const u8*)&tintB);
        fn_80006B18(right, (s16)(y + 0x20), 0, 0, 0);
        fn_80007884();
    }
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_8018F338(void* supplyRow, void* drawArg) {
    ((SupplyRow*)supplyRow)->setTransform(drawArg);
    fn_80154004(0, 0, 0x10);
}
#pragma dont_inline off
#pragma dont_inline off

static inline s32 unitItemCopies(void* unit, void* item) {
    s32 mine = 0;
    s32 i;
    void* held;
    if ((*(unsigned long long*)((u8*)item + 0x38) & 5ULL) != 0) {
        for (i = 0; i < 4; i++) {
            held = fn_80037BBC(unit, i);
            if (((ItemSlot*)held)->item == 0) {
                break;
            }
            if (((ItemSlot*)held)->forge == 0 && item == ((ItemSlot*)held)->item) {
                mine++;
            }
        }
    } else {
        for (i = 0; i < 4; i++) {
            held = (u8*)unit + 0x1ec + i * 8;
            if (((ItemSlot*)held)->item == 0) {
                break;
            }
            if (((ItemSlot*)held)->forge == 0 && item == ((ItemSlot*)held)->item) {
                mine++;
            }
        }
    }
    return mine;
}

extern "C" s32 fn_8018F374(const void* supplyRow) {
    void* item;
    void* next;
    void* held;
    s32 total;
    void* unit;
    s32 i;
    total = 0;
    if (((const SupplyRowFields*)supplyRow)->item == 0) {
        return -1;
    }
    if (fn_80105710((SkillRecord*)(((const SupplyRowFields*)supplyRow)->item)) == 0) {
        return -1;
    }
    item = fn_80105710((SkillRecord*)(((const SupplyRowFields*)supplyRow)->item));
    for (unit = (void*)lbl_802CA264.teams[0].first; unit != 0; unit = next) {
        next = (void*)((Unit*)unit)->next;
        total += unitItemCopies(unit, item);
    }
    for (unit = (void*)lbl_802CA264.teams[5].first; unit != 0; unit = next) {
        next = (void*)((Unit*)unit)->next;
        total += unitItemCopies(unit, item);
    }
    for (i = 0; i < 0xc8; i++) {
        held = ((ItemSlot*)((u8*)lbl_803200AC + i * 8))->item;
        if (held == 0) {
            continue;
        }
        if (((ItemSlot*)((u8*)lbl_803200AC + i * 8))->forge != 0) {
            continue;
        }
        if (item == held) {
            total++;
        }
    }
    return total;
}
#pragma dont_inline off
#pragma dont_inline on

#pragma opt_common_subs off
extern "C" void fn_8018F6E8(void* listSubPane, void* drawArg) {
    s16 right;
    s32 mid;
    s16 left;
    s16 top;
    s32 span;
    s32 price;
    ((ListSubPane*)listSubPane)->drawBorder(drawArg);
    ((ListSubPane*)listSubPane)->setCentredTransform(drawArg);
    top = (s16)((0x20 - fn_800102BC(-1, lbl_8036ADF0)) >> 1);
    span = (s16)(((UiFrameFields*)listSubPane)->innerRight - ((UiFrameFields*)listSubPane)->innerLeft) - ((ListSubPaneFields*)listSubPane)->marginX;
    left = ((ListSubPaneFields*)listSubPane)->marginX;
    top += ((ListSubPaneFields*)listSubPane)->marginY;
    right = (s16)span;
    right -= fn_80104E58(span) + 8;
    fn_8000A258();
    fn_80009C0C(lbl_8036ADF4);
    fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)listSubPane)->drawFlags | 0x13));
    fn_8000A248();
    fn_8001019C(left, top, 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_COST"));
    fn_8001019C((s16)(mid = right + 8), top, 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_GOLD"));
    price = ((ListSubPaneFields*)listSubPane)->value;
    if (price >= 0) {
        s32 shade = 0;
        u32 tintA;
        if (price <= lbl_80330708.funds) {
            shade = 2;
        }
        fn_80007898(6);
        tintA = *(u32*)fn_8018D900((u8)shade);
        fn_80007668((const u8*)&tintA);
        fn_80006B18(right, top, 0, 0, ((void*)((ListSubPaneFields*)listSubPane)->value));
        fn_80007884();
    } else if (LANGUAGE_IS_JAPANESE(lbl_80331FB8.language)) {
        u8* note = (u8*)"－－－－－";
        fn_8001019C((s16)(right - (s16)fn_80010B78(note, lbl_8036ADF0, -1)), top, 0, note);
    } else {
        u8* note = (u8*)"－－－－";
        fn_8001019C((s16)(right - (s16)fn_80010B78(note, lbl_8036ADF0, -1)), top, 0, note);
    }
    s32 low;
    u32 tintB;
    fn_8001019C(left, (s16)((low = top) + 0x20), 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_MONEY"));
    fn_8001019C((s16)mid, (s16)(low + 0x20), 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_GOLD"));
    fn_80007898(6);
    tintB = *(u32*)fn_8018D900(2);
    fn_80007668((const u8*)&tintB);
    fn_80006B18(right, (s16)(low + 0x20), 0, 0, (void*)lbl_80330708.funds);
    fn_80007884();
}
#pragma opt_common_subs reset
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018F94C(void* listSubPane, void* drawArg) {
    ((ListSubPane*)listSubPane)->setTransform(drawArg);
    fn_80154004(0, 0, 0x10);
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_8018F988(void* pricePane, void* drawArg) {
    ((PricePane*)pricePane)->drawFramed(drawArg);
    ((PricePane*)pricePane)->moneyAndHeldRowsDraw(drawArg);
}
#pragma dont_inline off
#pragma dont_inline on

extern "C" void fn_8018F9E4(void* pricePane, void* drawArg) {
    u32 tintA;
    u32 tintB;
    u32 tintC;
    s16 top;
    s32 mid;
    s16 left;
    s16 right;
    s32 span;
    u8* note;
    ((PricePane*)pricePane)->setCentredTransform(drawArg);
    top = (s16)((0x20 - fn_800102BC(-1, lbl_8036ADF0)) >> 1);
    left = ((PricePaneFields*)pricePane)->marginX;
    span = (s16)(((UiFrameFields*)pricePane)->innerRight - ((UiFrameFields*)pricePane)->innerLeft) - ((PricePaneFields*)pricePane)->marginX;
    right = span;
    top += ((PricePaneFields*)pricePane)->marginY;
    right -= fn_80104E58(span) + 8;
    fn_8000A258();
    fn_80009C0C(lbl_8036ADF4);
    fn_8000A174((u32*)(0), (u16)(((UiFrameFields*)pricePane)->drawFlags | 0x13));
    fn_8000A248();
    fn_8001019C(left, top, 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_MONEY"));
    void* cap2 = fn_8000E0E4((u8*)"MESS_SHOPINFO_GOLD");
    mid = right + 8;
    fn_8001019C((s16)mid, top, 0xf, cap2);
    fn_80007898(6);
    tintA = *(u32*)fn_8018D900(2);
    fn_80007668((const u8*)&tintA);
    s32 y = top;
    fn_80006B18(right, y, 0, 0, (void*)lbl_80330708.funds);
    fn_80007884();
    fn_8001019C(left, (s16)(y + 0x20), 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_HAVE"));
    fn_8001019C((s16)mid, (s16)(y + 0x20), 0xf, fn_8000E0E4((u8*)"MESS_SHOPINFO_NUM"));
    if (((PricePaneFields*)pricePane)->entry != 0) {
        fn_80007898(6);
        tintB = *(u32*)fn_8018D900(2);
        fn_80007668((const u8*)&tintB);
        fn_80006B18(right, (s16)(y + 0x20), 0, 0, (void*)fn_8018FC58(pricePane));
        fn_80007884();
        return;
    }
    if (LANGUAGE_IS_JAPANESE(lbl_80331FB8.language)) {
        note = (u8*)"－－－－－";
        fn_8001019C((s16)((s16)(right - (s16)fn_80010B78(note, lbl_8036ADF0, -1))),
                    (s16)(y + 0x20), 0, note);
        return;
    }
    fn_80007898(6);
    tintC = *(u32*)fn_8018D900(2);
    fn_80007668((const u8*)&tintC);
    fn_80006B18(right, (s16)(y + 0x20), 0, 0, 0);
    fn_80007884();
}

#pragma push
#pragma force_active off
extern "C" void blankValueDrawRightAligned(s16 right, s16 y) {
    u8* note = (u8*)"－－－－－－";
    fn_8001019C((s16)(right - (s16)fn_80010B78(note, lbl_8036ADF0, -1)), y, 0, note);
}
#pragma pop
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
extern "C" s32 fn_8018FC58(void* self);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
