#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_stat_page_fields.h"
#include "game/skill_code.h"
#include "game/record/face_node.h"
#include "game/system_data_record.h"
#include "game/menu/set_scissor_box.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/face_delay_delete_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/portrait_card_build.h"
#include "game/unit/unit_face_id.h"
#include "game/unit/unit_weapon_exp.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" ScreenPoint* fn_8013F748(void* self, ScreenPoint* result, ScreenPoint* offset);
extern "C" void* fn_80140830(void*, void*, ScreenPoint*, RowFn1, RowFnPt, u8);

extern "C" void fn_80009B98(void);
extern "C" void fn_80009BC0(void*, void*);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(s32, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001019C(s16, s16, u8, void*, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" u8* fn_8001CDE4(s32 rank);
extern "C" void* fn_8001E5D0(s32, s32);
extern "C" s8 fn_80038748(void*);
extern "C" s8 fn_800388C8(void*);
extern "C" s8 fn_8003A1E0(void*);
extern "C" s32 fn_8003A398(void*);
extern "C" s32 fn_8003A5B4(void*);
extern "C" s32 fn_8003A778(void*);
extern "C" s32 fn_8003AA40(void*);
extern "C" s32 fn_8003ACF8(void*);
extern "C" s32 fn_8003AEB0(void*);
extern "C" s32 fn_8003AF28(void*);
extern "C" s32 fn_8003AFA0(void*);
extern "C" s32 fn_8003B258(void*);
extern "C" s32 fn_8003B2D0(void*);
extern "C" s32 fn_8003B490(void*);
extern "C" s32 fn_8003B4D4(void*);
extern "C" s32 fn_8003B518(void*);
extern "C" s32 fn_8003B548(void*);
extern "C" s32 fn_8003B58C(void*);
extern "C" s32 fn_8003B5D0(void*);
extern "C" s32 fn_8003B614(void*);
extern "C" s32 fn_8003B658(void*);
extern "C" s32 fn_8005A310(void*, s32, s32);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/version.h"
#include "game/record/ui_frame_fields.h"
#include "game/unit_record.h"
#include "game/record/supply_list_fields.h"
extern "C" u32 fn_80105BC0(s32, u32);
extern "C" void fn_80154370(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
extern "C" void fn_801546B0(s32, s32, s16, s16, s32);

extern u32 lbl_8036A608;
extern u32 lbl_8036A60C;
extern u32 lbl_8036A610;
extern u32 lbl_8036A614;

extern u8 lbl_802767E0[];
extern u8 lbl_802F0308[];
extern SystemData lbl_80331FB8;

#pragma dont_inline off

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_80137024(void* frame, void* drawArg) {
    s32 row;
    s32 left;
    u8* cfg;
    char* name;
    s32 textX;
    s16 y;
    s16 wide;
    void* label;
    s16 ys[4];
    s8 shown;
    u32 flags;
    s32 lift;
    void* unit;
    u8 slot;
    s32 i;
    u8 icon;
    s16 xs[4];
    s16 x;
    ((SupplyList*)frame)->setTransform(drawArg);
    fn_801546B0(0, 0, ((UiFrameFields*)frame)->right - ((UiFrameFields*)frame)->left,
                ((UiFrameFields*)frame)->bottom - ((UiFrameFields*)frame)->top, 0x10);
    ((SupplyList*)frame)->setCentredTransform(drawArg);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    cfg = (u8*)&lbl_80331FB8;
    shown = 0;
    for (i = 0; i < 8; i++) {
        *(u32*)&xs[0] = lbl_8036A608;
        slot = i;
        *(u32*)&xs[2] = lbl_8036A60C;
        *(u32*)&ys[0] = lbl_8036A610;
        *(u32*)&ys[2] = lbl_8036A614;
        unit = ((SupplyListFields*)frame)->unit;
        flags = ((UiFrameFields*)frame)->drawFlags;
        name = (char*)fn_8001CDE4(fn_80092ADC(unit, slot));
        if (*name == '-') {
            continue;
        }
        row = shown;
        x = (s16)xs[row];
        y = (s16)ys[row];
        if ((s8)i == 7
            && (u8)fn_80105BC0((s32)((Unit*)unit)->skillFlags, SKILL_LUMINA) != 0) {
            icon = 0x53;
            label = fn_8000E0E4((void*)((u32)lbl_802767E0 + BY_VERSION(0x54, 0x3B)));
        } else {
            icon = (u8)fn_8005A310(lbl_802F0308, slot, 0);
            label = fn_8001E5D0(slot, 0);
        }
        lift = (fn_800102BC(-1, 1.0f) - 0x18) >> 1;
        fn_8005AC24(lbl_802F0308, left = (s16)x, (s16)y + lift, (u8)icon);
        fn_8000A258();
        fn_8000A174(0, (u16)(flags | 3));
        fn_8000A248();
        fn_8001019C((s16)(left + 0x20), y, 2, name);
        shown = (s8)(row + 1);
    }
    fn_8000A258();
    fn_8000A174(0, (u16)(((UiFrameFields*)frame)->drawFlags | 3));
    fn_8000A248();
    fn_8001019C(0xe0, 0x12, 2, (u8*)lbl_802767E0 + BY_VERSION(0x5d, 0x44),
                (s8)fn_8003A398(((SupplyListFields*)frame)->unit));
    fn_8001019C(0xe0, 0x34, 2, (u8*)lbl_802767E0 + BY_VERSION(0x5d, 0x44),
                (s8)fn_8003A1E0(((SupplyListFields*)frame)->unit));
    fn_8001019C(0xe0, 0x54, 2, (u8*)lbl_802767E0 + BY_VERSION(0x5d, 0x44),
                (s8)fn_8003A5B4(((SupplyListFields*)frame)->unit));
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline off

static inline void cardMirror(void* pic, u8 on) {
    ((FaceNode*)pic)->flags &= ~1;
    ((FaceNode*)pic)->flags |= on;
}

extern "C" void fn_8013729C(void* statPage, void* drawArg) {
    u8* p;
    Unit* unit;
    void* pic;
    s32 spanX;
    s32 spanY;
    s32 top;
    s32 bot;
    s32 mid;
    p = (u8*)statPage;
    ((StatPage*)statPage)->setTransform(drawArg);
    fn_80154370(0, 0, (s16)(((UiFrameFields*)p)->right - ((UiFrameFields*)p)->left),
                (s16)(((UiFrameFields*)p)->bottom - ((UiFrameFields*)p)->top), 0xff, 0x10);
    ((StatPage*)statPage)->setCentredTransform(drawArg);
    spanY = ((UiFrameFields*)p)->innerBottom - ((UiFrameFields*)p)->innerTop;
    spanX = ((UiFrameFields*)p)->innerRight - ((UiFrameFields*)p)->innerLeft;
    ((UnitStatPageFields*)p)->scissorX = 0;
    ((UnitStatPageFields*)p)->scissorY = 0;
    ((UnitStatPageFields*)p)->scissorWidth = spanX;
    ((UnitStatPageFields*)p)->scissorHeight = spanY;
    fn_8013F748(statPage, (ScreenPoint*)((u32)p + 0x3c), (ScreenPoint*)((u32)p + 0x3c));
    fn_8013F748(statPage, (ScreenPoint*)((u32)p + 0x40), (ScreenPoint*)((u32)p + 0x40));
    fn_8000A258();
    fn_80009BC0(fn_8013F920, p + 0x3c);
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (u16)(((UiFrameFields*)p)->drawFlags | 3));
    fn_8000A248();
    unit = (Unit*)(((UnitStatPageFields*)p)->unit);
    ((StatPage*)statPage)->drawRow(0xc, 0x22, (u8*)lbl_802767E0 + BY_VERSION(0x61, 0x48),
                            fn_8003B658(unit), fn_8003B2D0(unit), (s8)unit->job[0x4c]);
    ((StatPage*)statPage)->drawRow(0xc, 0x42, (u8*)lbl_802767E0 + BY_VERSION(0x67, 0x4E),
                            fn_8003B614(unit), fn_8003B258(unit), (s8)unit->job[0x4d]);
    ((StatPage*)statPage)->drawRow(0xc, 0x62, (u8*)lbl_802767E0 + BY_VERSION(0x6e, 0x55),
                            fn_8003B5D0(unit), fn_8003AFA0(unit), (s8)unit->job[0x4e]);
    ((StatPage*)statPage)->drawRow(0xc, 0x82, (u8*)lbl_802767E0 + BY_VERSION(0x76, 0x5D),
                            fn_8003B58C(unit), fn_8003AF28(unit), (s8)unit->job[0x4f]);
    ((StatPage*)statPage)->drawRow(0xc, 0xa2, (u8*)lbl_802767E0 + BY_VERSION(0x7e, 0x65),
                            (s8)(fn_8003A398(unit) - fn_80038748(unit)), fn_8003A398(unit), 0x14);
    ((StatPage*)statPage)->drawRow(0x8c, 0x22, (u8*)lbl_802767E0 + BY_VERSION(0x85, 0x6C),
                            fn_8003B548(unit), fn_8003AEB0(unit), (s8)unit->job[0x50]);
    ((StatPage*)statPage)->drawRow(0x8c, 0x42, (u8*)lbl_802767E0 + BY_VERSION(0x8e, 0x75),
                            fn_8003B518(unit), fn_8003ACF8(unit), 0x28);
    ((StatPage*)statPage)->drawRow(0x8c, 0x62, (u8*)lbl_802767E0 + BY_VERSION(0x96, 0x7D),
                            fn_8003B4D4(unit), fn_8003AA40(unit), (s8)unit->job[0x52]);
    ((StatPage*)statPage)->drawRow(0x8c, 0x82, (u8*)lbl_802767E0 + BY_VERSION(0x9d, 0x84),
                            fn_8003B490(unit), fn_8003A778(unit), (s8)unit->job[0x53]);
    ((StatPage*)statPage)->drawRow(0x8c, 0xa2, (u8*)lbl_802767E0 + BY_VERSION(0xa5, 0x8C),
                            (s8)(fn_8003A5B4(unit) - fn_800388C8(unit)), fn_8003A5B4(unit), 0x63);
    if (((UnitStatPageFields*)p)->showCard != 0) {
        fn_8000A258();
        fn_80009C0C(0.5f);
        fn_8000A248();
        pic = fn_8007BA4C(fn_8003A114(unit), 0x100);
        top = ((UiFrameFields*)p)->left;
        bot = ((UiFrameFields*)p)->right;
        mid = (s16)(top + ((s16)(bot - top) >> 1));
        s8 mirrored = mid < 0x130;
        cardMirror(pic, mirrored);
        s16 paneW = (s16)(((UiFrameFields*)p)->innerRight - ((UiFrameFields*)p)->innerLeft);
        s16 paneH = (s16)(((UiFrameFields*)p)->innerBottom - ((UiFrameFields*)p)->innerTop);
        fn_8007B4D8((s16)(paneW >> 1),
                    (s16)(paneH + ((FaceNode*)pic)->record->panelOffsetY),
                    0x7f, pic);
        fn_8007B990((FaceNode*)pic);
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
#pragma dont_inline on

#pragma dont_inline off
extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline on
