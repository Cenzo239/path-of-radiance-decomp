#pragma force_active on
#include <dolphin/types.h>
#include "game/menu/set_scissor_box.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/face_delay_delete_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/portrait_card_build.h"
#include "game/ui/sprite_blit.h"
#include "game/unit/unit_face_id.h"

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
extern "C" s32 fn_8003A778(void*);
extern "C" s32 fn_8003AA40(void*);
extern "C" s32 fn_8003ACF8(void*);
extern "C" s32 fn_8003AEB0(void*);
extern "C" s32 fn_8003AF28(void*);
extern "C" s32 fn_8003AFA0(void*);
extern "C" s32 fn_8003B258(void*);
extern "C" s32 fn_8003B490(void*);
extern "C" s32 fn_8003B4D4(void*);
extern "C" s32 fn_8003B518(void*);
extern "C" s32 fn_8003B548(void*);
extern "C" s32 fn_8003B58C(void*);
extern "C" s32 fn_8003B5D0(void*);
extern "C" s32 fn_8003B614(void*);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/version.h"
#include "game/unit_record.h"
#include "game/record/job_data.h"
#include "game/record/unit_stat_page_fields.h"
#include "game/record/face_node.h"

extern u8 lbl_802767E0[];

#pragma dont_inline off

extern "C" void fn_8013795C(void* unitStatPage, void* drawArg) {
    UnitStatPageFields* p;
    Unit* unit;
    void* pic;
    s16 spanX;
    s16 spanY;
    p = (UnitStatPageFields*)unitStatPage;
    ((UnitStatPage*)unitStatPage)->setTransform(drawArg);
    fn_80154370(0, 0, (s16)(p->frame.right - p->frame.left),
                (s16)(p->frame.bottom - p->frame.top), 0xff, 0x10);
    ((UnitStatPage*)unitStatPage)->setCentredTransform(drawArg);
    spanY = p->frame.innerBottom - p->frame.innerTop;
    spanX = p->frame.innerRight - p->frame.innerLeft;
    p->scissorX = 0;
    p->scissorY = 0;
    p->scissorWidth = spanX;
    p->scissorHeight = spanY;
    fn_8013F748(unitStatPage, (ScreenPoint*)((u32)p + 0x3c), (ScreenPoint*)((u32)p + 0x3c));
    fn_8013F748(unitStatPage, (ScreenPoint*)((u32)p + 0x40), (ScreenPoint*)((u32)p + 0x40));
    fn_8000A258();
    fn_80009BC0(fn_8013F920, (u8*)&p->scissorX);
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (u16)(p->frame.drawFlags | 3));
    fn_8000A248();
    unit = (Unit*)(p->unit);
    ((UnitStatPage*)unitStatPage)->drawRow(0xc, 0x29, (u8*)lbl_802767E0 + BY_VERSION(0x67, 0x4E), fn_8003B614(unit),
                            fn_8003B258(unit),
                            (s8)((JobData*)unit->job)->maxStats[1]);
    ((UnitStatPage*)unitStatPage)->drawRow(0xc, 0x48, (u8*)lbl_802767E0 + BY_VERSION(0x6e, 0x55), fn_8003B5D0(unit),
                            fn_8003AFA0(unit),
                            (s8)((JobData*)unit->job)->maxStats[2]);
    ((UnitStatPage*)unitStatPage)->drawRow(0xc, 0x67, (u8*)lbl_802767E0 + BY_VERSION(0x76, 0x5D), fn_8003B58C(unit),
                            fn_8003AF28(unit),
                            (s8)((JobData*)unit->job)->maxStats[3]);
    ((UnitStatPage*)unitStatPage)->drawRow(0x8c, 0xa, (u8*)lbl_802767E0 + BY_VERSION(0x85, 0x6C), fn_8003B548(unit),
                            fn_8003AEB0(unit),
                            (s8)((JobData*)unit->job)->maxStats[4]);
    ((UnitStatPage*)unitStatPage)->drawRow(0x8c, 0x29, (u8*)lbl_802767E0 + BY_VERSION(0x8e, 0x75), fn_8003B518(unit),
                            fn_8003ACF8(unit),
                            0x28);
    ((UnitStatPage*)unitStatPage)->drawRow(0x8c, 0x48, (u8*)lbl_802767E0 + BY_VERSION(0x96, 0x7D), fn_8003B4D4(unit),
                            fn_8003AA40(unit),
                            (s8)((JobData*)unit->job)->maxStats[6]);
    ((UnitStatPage*)unitStatPage)->drawRow(0x8c, 0x67, (u8*)lbl_802767E0 + BY_VERSION(0x9d, 0x84), fn_8003B490(unit),
                            fn_8003A778(unit),
                            (s8)((JobData*)unit->job)->maxStats[7]);
    if (p->showCard != 0) {
        fn_8000A258();
        fn_80009C0C(0.5f);
        fn_8000A248();
        pic = fn_8007BA4C(fn_8003A114(unit), 0x100);

        s32 top = p->frame.left;
        s32 bot = p->frame.right;
        s32 mid = (s16)(top + ((s16)(bot - top) >> 1));
        s8 mirrored = mid < 0x130;
        ((FaceNode*)pic)->flags &= ~1;
        ((FaceNode*)pic)->flags = ((FaceNode*)pic)->flags | (u8)mirrored;
        spanX = p->frame.innerRight - p->frame.innerLeft;
        spanY = p->frame.innerBottom - p->frame.innerTop;
        fn_8007B4D8((s16)(spanX >> 1), (s16)(spanY + *(s16*)((u8*)((void*)((FaceNode*)pic)->record) + 0x1e)), 0x7f, pic);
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
