#include <dolphin/types.h>
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/face_delay_delete_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/name_plate_blit.h"
#include "game/ui/portrait_card_build.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_face_id.h"
#include "game/render/Prim2D_state.h"
#include "game/ui/unit_info_card_draw.h"

struct ConvoyFrameView {
    virtual void* destroy(s16);
    virtual void* findChildById(s16, u8);
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor();
    virtual void moveCursor(void*);
    virtual void update();
    virtual void layout();
    virtual s32 lowerRowsOffset();
};

extern "C" void fn_8013F920(void* self, void* rect);
extern "C" void fn_8008BBF8(s32 x, s32 y, s32 w, s32 h, s32 style, s32 pack);
#include "game/alloc.h"
#include "game/class/convoy_frame.h"
#include "game/record/convoy_frame_fields.h"
#include "game/record/face_node.h"

extern "C" void* fn_8013F748(void* self, void* result, void* offset);
extern "C" void fn_80161E58(s16 x, s16 y, u16 blend, s16* rect, u8* colour, u32 flags);

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

static inline void fn_80163200(void* p, u8 a, u8 b, u8 c, u8 d) {
    ((u8*)p)[0] = a;
    ((u8*)p)[1] = b;
    ((u8*)p)[2] = c;
    ((u8*)p)[3] = d;
}

static inline void fn_80163214(void* p, u16 a, u16 b, u16 c, u16 d) {
    ((u16*)p)[0] = a;
    ((u16*)p)[1] = b;
    ((u16*)p)[2] = c;
    ((u16*)p)[3] = d;
}

#pragma opt_common_subs off
#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off
extern "C" void fn_80163228(void* convoyFrame, void* drawArg) {
    s32 hh;
    s16 lower;
    s16 step;
    s32 col;
    void* entry;
    s16 half;
    s32 paneW;
    s32 row;
    s16 base;
    s32 paneH;
    s16 spanX;
    s16 spanY;
    s16 rowAcc;
    s32 i;
    s16 left;
    s16 wide;
    s32 c;
    s8 mirrored;
    void* icon;
    s16 h;
    s16 box[4];
    u8 tint[4];

    ((ConvoyFrame*)convoyFrame)->setTransform(drawArg);
    fn_8008BBF8(0, 0, (s16)(((ConvoyFrameFields*)convoyFrame)->frame.right - ((ConvoyFrameFields*)convoyFrame)->frame.left),
                (s16)(((ConvoyFrameFields*)convoyFrame)->frame.bottom - ((ConvoyFrameFields*)convoyFrame)->frame.top), 0, 0xff);
    switch ((s32)((ConvoyFrameFields*)convoyFrame)->headerKind) {
    case 1:
        fn_8008B464((u8*)(((ConvoyFrameFields*)convoyFrame)->unit), 0, -0x62);
        break;
    case 2:
        fn_8008BA80(((ConvoyFrameFields*)convoyFrame)->unit, 0, -0x26, 1);
        break;
    }
    ((ConvoyFrame*)convoyFrame)->setCentredTransform(drawArg);
    spanY = ((ConvoyFrameFields*)convoyFrame)->frame.innerBottom - ((ConvoyFrameFields*)convoyFrame)->frame.innerTop;
    spanX = ((ConvoyFrameFields*)convoyFrame)->frame.innerRight - ((ConvoyFrameFields*)convoyFrame)->frame.innerLeft;
    ((ConvoyFrameFields*)convoyFrame)->clipX = 0;
    ((ConvoyFrameFields*)convoyFrame)->clipY = 0;
    ((ConvoyFrameFields*)convoyFrame)->clipW = spanX;
    ((ConvoyFrameFields*)convoyFrame)->clipH = spanY;
    fn_8013F748(convoyFrame, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipX, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipX);
    fn_8013F748(convoyFrame, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipW, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipW);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_80009BC0((u32)(fn_8013F920), (u32)((void*)((u32)convoyFrame + 0x68)));
    fn_8000A248();
    step = ((ConvoyFrameFields*)convoyFrame)->rowStep;
    i = 0;
    col = ((ConvoyFrameFields*)convoyFrame)->rowsX;
    rowAcc = 0;
    half = (step - 0x18) >> 1;
    for (; (s16)i < 0x8; i++) {
        base = half + rowAcc + ((ConvoyFrameFields*)convoyFrame)->rowsY;
        if ((s16)i >= 4 && (s16)i <= 7) {
            row = base + ((ConvoyFrameView*)convoyFrame)->lowerRowsOffset();
        } else {
            row = base;
        }
        entry = fn_80037BD0(((ConvoyFrameFields*)convoyFrame)->unit, (s16)i);
        if (*(u32*)entry != 0) {
            ((ConvoyFrame*)convoyFrame)->drawRow(col, row, 0, entry, ((ConvoyFrame*)convoyFrame)->isUsable(entry));
        }
        rowAcc += step;
    }
    if (((ConvoyFrameFields*)convoyFrame)->showPortrait != 0) {
        fn_8000A258();
        fn_80009C0C(0.5f);
        fn_8000A248();
        icon = fn_8007BA4C(fn_8003A064((Unit*)(((ConvoyFrameFields*)convoyFrame)->unit)), 0x100);
        left = ((ConvoyFrameFields*)convoyFrame)->frame.left;
        wide = ((ConvoyFrameFields*)convoyFrame)->frame.right - left;
        c = (s16)(left + (wide >> 1));
        mirrored = c < 0x130;
        ((FaceNode*)icon)->flags &= ~1;
        ((FaceNode*)icon)->flags = ((FaceNode*)icon)->flags | (u8)mirrored;
        paneW = (s16)(((ConvoyFrameFields*)convoyFrame)->frame.innerRight - ((ConvoyFrameFields*)convoyFrame)->frame.innerLeft);
        paneH = ((ConvoyFrameFields*)convoyFrame)->frame.innerBottom - ((ConvoyFrameFields*)convoyFrame)->frame.innerTop;
        fn_8007B4D8((s16)(paneW >> 1),
                    (s16)((s16)paneH + *(s16*)((u8*)((void*)((FaceNode*)icon)->record) + 0x1e)),
                    0x7f, icon);
        fn_8007B990((FaceNode*)icon);
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    if (((ConvoyFrameFields*)convoyFrame)->shadeOtherHalf == 0) {
        return;
    }
    if (((ConvoyFrameFields*)convoyFrame)->halfMask == 3) {
        return;
    }
    ((ConvoyFrame*)convoyFrame)->setTransform(drawArg);
    fn_8000A258();
    fn_80009C0C((-2.5f));
    fn_8000A248();
    hh = (s16)(((ConvoyFrameFields*)convoyFrame)->frame.bottom - ((ConvoyFrameFields*)convoyFrame)->frame.top);
    h = hh >> 1;
    fn_80163214(box, 0, 0, ((ConvoyFrameFields*)convoyFrame)->frame.right - ((ConvoyFrameFields*)convoyFrame)->frame.left, h);
    if (((ConvoyFrameFields*)convoyFrame)->halfMask == 1) {
        lower = hh >> 1;
        box[1] = lower;
        box[3] = h + lower;
    }
    fn_80163200(tint, 0, 0, 0, 0x80);
    fn_80161E58(box[0], box[1], 0x10, box, tint, 0);
}
#pragma opt_common_subs reset
#pragma pop
