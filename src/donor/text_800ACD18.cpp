#pragma force_active on
#include <dolphin/types.h>
#include "game/record/trade_node.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/cursor_sprite_blit.h"
#include "game/ui/roster_row_price.h"
#include "game/ui/unit_info_card_draw.h"
#include "game/unit/unit_item_usable.h"
#include "game/record/trade_slot_cell.h"

extern "C" void fn_800ACD18(TradeNode* trade);

extern "C" void fn_800067BC(s32, f32, f32, f32, f32);
extern "C" void fn_80009B8C(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
extern "C" void fn_8008BBF8(s32, s32, s32, s32, s32, s32);
extern "C" void fn_8008BF68(s32, s32, s32);
extern "C" u8 fn_80166D8C(void*);

extern u8 lbl_80312ACC[];
extern u8 lbl_80330D68[];

#pragma dont_inline off

static inline void tradeRowsDraw(u8*& p, void* unit, s32 shift) {
    u8* slot;
    s32 i;
    s32 used;
    for (i = 0; i < 8; i++) {
        slot = p + 0x4;
        used = (((TradeSlotCell*)p)->slot.item != 0);
        if (used) {
            fn_8008D510(slot, (s32)(((void*)fn_80093DA8((u8*)unit, ((TradeSlotCell*)p)->slot.item))), ((TradeSlotCell*)p)->x - shift, ((TradeSlotCell*)p)->y);
        }
        p += 0x10;
    }
}

struct UnitPair {
    void* first;
    void* second;
};
extern const UnitPair lbl_8036C480;

static inline void fn_801645D8(TradeNode* self, void* unit, s32 row, s32 shift) {
    fn_8008B464((u8*)unit, 0, 0);
    fn_8008BBF8(0, 0x64, 0x108, 0x110, 0, self->promptId);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    struct {
        u8* p;
    } rows;
    rows.p = (u8*)lbl_80312ACC + row * 0x80;
    tradeRowsDraw(rows.p, unit, shift);
}

#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void fn_800ACD18(TradeNode* trade) {
    f32 fade;
    s32 n = (s32)trade->node.wait + 1;
    struct {
        u8* p;
    } rows;
    s32 dx;
    s32 dy;
    void* unit;

    switch ((s32)trade->phase) {
    case 0:
        fade = 1.0f;
        break;
    case 1:
        fade = 0.200000003f * (f32)(5 - n);
        break;
    case 2:
        fade = 0.200000003f * (f32)n;
        break;
    default:
        fade = 0.0f;
        break;
    }
    fn_800067BC(5, 0.0f, 1.0f, fade, 1.0f);

    fn_8000A258();
    fn_80009D74(312.0f, 35.0f, 100.0f, 1.0f);
    fade = 255.990005f * fade;
    fn_80009B8C((s32)fade);
    fn_8000A248();

    UnitPair pair = lbl_8036C480;
    unit = trade->unitA;
    pair.first = unit;
    pair.second = trade->unitB;
    unit = pair.second;
    fn_801645D8(trade, unit, 1, 0x118);

    fn_8000A258();
    fn_80009D74(32.0f, 35.0f, 100.0f, 1.0f);
    fn_80009B8C((s32)fade);
    fn_8000A248();
    UnitPair pair2 = lbl_8036C480;
    pair2.first = trade->unitA;
    pair2.second = trade->unitB;
    fn_8008B464((u8*)(trade->unitA), 0, 0);
    fn_8008BBF8(0, 0x64, 0x108, 0x110, 0, trade->promptId);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    rows.p = (u8*)lbl_80312ACC;
    tradeRowsDraw(rows.p, pair2.first, 0);

    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
    if (trade->phase != 0) {
        return;
    }

    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    if ((s16)trade->arrowX < 0) {
        trade->arrowX =
            ((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 + (s32)(s8)trade->row * 0x10))->x;
        trade->arrowY =
            ((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 + (s32)(s8)trade->row * 0x10))->y;
    } else {
        trade->arrowX = (s16)(((s32)trade->arrowX +
            (s32)((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 + (s32)(s8)trade->row * 0x10))->x) / 2);
        trade->arrowY = (s16)(((s32)trade->arrowY +
            (s32)((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 + (s32)(s8)trade->row * 0x10))->y) / 2);
    }
    dx = ((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->savedSide * 0x80 + (s32)(s8)trade->savedRow * 0x10))->x;
    dy = ((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->savedSide * 0x80 + (s32)(s8)trade->savedRow * 0x10))->y;

    fn_8000A258();
    fn_80009C0C((-5.0f));
    fn_8000A248();
    fn_8008BF68(trade->arrowX, trade->arrowY,
                (s32)((u32)__cntlzw(fn_80166D8C(lbl_80330D68)) >> 5));
    fn_8000A258();
    fn_80009C0C(5.0f);
    fn_8000A248();
    if (trade->holding == 1) {
        fn_8008BE84(dx, dy);
        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
        fn_8008AB7C(dx + 0x74, dy + 0xd, 0xed, 0x18, 0x19, 0x4b, 0);
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8008AB7C(((TradeSlotCell*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 + (s32)(s8)trade->row * 0x10))->x + 0x74,
                (s32)trade->arrowY + 0xd, 0xed, 0x18, 0x19, 0x4b, 1);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
