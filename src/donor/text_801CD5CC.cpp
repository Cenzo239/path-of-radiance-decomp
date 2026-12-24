#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/record/pad_record.h"
#include "game/record/name_keyboard_fields.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/sound/sound_cue_manager.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void fn_80161AA8(s16, s16, s16, s16, s32, void*);
extern s16 lbl_80366EA8;
extern s16 lbl_80366EAA;
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern u8 lbl_8027DE18[];
#include "game/class/entry_plate.h"
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;
extern u8 lbl_80367110[8];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline s32 nameEntryCount(u8* self) {
    u32* p = (u32*)(self + 0x3c);
    s32 n = 0;
    while (*p != 0) {
        n++;
        p++;
    }
    return n;
}

static inline const s16& minS16(const s16& a, const s16& b) {
    return (b < a) ? b : a;
}

void fn_801CD5CC(NameKeyboardFields* nameKeyboard) {
    NameKeyboardFields* self = nameKeyboard;
    u8 off = 0;
    s16 was;
    s32 limit;
    u32 pressed;
    s16 fwdWas;
    s32 fwdLimit;

    if ((*(u32*)lbl_80367110 & 0x10) != 0 &&
        (*(u32*)lbl_80367110 & 0x20) == 0) {
        off = 1;
    }
    if (off == 0) {
        PadRecord* pad = (PadRecord*)(*(u8**)&lbl_80367240);
        u32 keys = pad->slowRepeat;
        u32 held = pad->buttons;
        u32 prev = pad->prevButtons;
        pressed = held & (prev ^ held);

        if ((keys & 0x11000041) != 0) {
            limit = minS16(nameEntryCount((u8*)self), lbl_80366EA8);
            was = self->cursor;
            self->cursor = (s16)(was - 1);
            if ((s16)(was - 1) < 0) {
                self->cursor =
                    (u16)((keys == pressed) ? limit : 0);
            }
            if (was != self->cursor) {
                fn_801475FC((void*)((u8*)lbl_8027DE18 + 0x8), 0x64);
            }
        } else if ((keys & 0x22000022) != 0) {
            fwdLimit = minS16(nameEntryCount((u8*)self), lbl_80366EAA);
            fwdWas = self->cursor;
            self->cursor = (s16)(fwdWas + 1);
            if ((u32)(s16)(fwdWas + 1) > (u32)fwdLimit) {
                self->cursor =
                    (u16)((keys == pressed) ? 0 : fwdLimit);
            }
            if (fwdWas != self->cursor) {
                fn_801475FC((void*)((u8*)lbl_8027DE18 + 0x8), 0x64);
            }
        }
    }
}

static inline void debugFrame(s32 x, s32 y, s32 right, s32 bottom, u8* pane, u8* colour) {
    fn_80161AA8(x, y - 1, right, y - 1, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, bottom, right, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x - 1, y, x - 1, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(right, y, right, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, y, right, y, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, bottom - 1, right, bottom - 1, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, y, x, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(right - 1, y, right - 1, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
}

void fn_801CD764(void* nameKeyboard, void* drawArg) {
    NameKeyboardFields* self = (NameKeyboardFields*)nameKeyboard;
    s16 x;
    s16 y;
    s16 right;
    s16 bottom;
    s16 want;
    s16 cur;
    u8 colour[4];

    ((NameKeyboard*)nameKeyboard)->setCentredTransform(drawArg);
    want = (s16)(self->cursor * 0x16);
    if (self->icon != 0) {
        want = (s16)(want + 0x18);
    }
    cur = self->highlightX;
    if (cur < 0 || self->highlightY < 0) {
        self->highlightX = want;
        self->highlightY = 0;
    } else {
        self->highlightX = (s16)((cur + want + 1) >> 1);
        self->highlightY = (s16)((self->highlightY + 1) >> 1);
    }
    x = self->highlightX;
    y = self->highlightY;

    fn_8000A258();
    fn_80009C0C(0.100000001f);
    fn_8000A248();

    right = (s16)(x + 0x16);
    colour[0] = 0x9c;
    bottom = (s16)(y + 0x20);
    colour[1] = 0x2f;
    colour[2] = 0x12;
    colour[3] = 0xff;
    debugFrame(x, y, right, bottom, (u8*)self, colour);
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
