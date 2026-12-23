#include "m2c_prelude.h"

/* wip draft (hand, from the m2c draft): fn_801CF044, move the selection at 0x3c up/down with the pad (wrapping 0..3 only on a fresh press) and play cue 0x2C when it changed. Differs by one load: the original reads sel again where this CSEs it. */

void fn_801475FC(void *cue, s32 vol);
extern u8 lbl_8027DED8[];
extern s32 lbl_80367110;
extern s8 *lbl_80367240;

typedef struct Obj_801CF044 { u8 pad[0x3c]; s16 sel; } Obj_801CF044;

static inline s16 GetSel(const void *p) {
    return *(const s16 *)((const u8 *)p + 0x3c);
}

static inline s32 PadHeld(void) {
    return M2C_FIELD(lbl_80367240, s32 *, 0xC);
}

static inline s32 PadTrig(void) {
    return M2C_FIELD(lbl_80367240, s32 *, 4) & (M2C_FIELD(lbl_80367240, s32 *, 8) ^ M2C_FIELD(lbl_80367240, s32 *, 4));
}

static inline u8 PadBusy(void) {
    u8 busy = 0;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        busy = 1;
    }
    return busy;
}

void fn_801CF044(Obj_801CF044 *o) {
    s16 prev;
    s32 held;
    s32 trig;
    s32 cur;

    cur = GetSel(o);
    if (!PadBusy()) {
        prev = o->sel;
        held = PadHeld();
        trig = PadTrig();
        if (held & 0x08000008) {
            if ((s16)cur == 0) {
                if (held == trig) o->sel = 3;
            } else {
                o->sel = prev - 1;
            }
        } else if (held & 0x04000004) {
            if ((s16)cur == 3) {
                if (held == trig) o->sel = 0;
            } else {
                o->sel = prev + 1;
            }
        }
        if (prev != o->sel) {
            fn_801475FC(lbl_8027DED8 + 0x2C, 0x64);
        }
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on

struct Node_1CF134 {
    Node_1CF134 *prev;
    Node_1CF134 *next;
    void *data;
};

struct Owner_1CF134 {
    u8 pad0[0x34];
    u32 count;
    Node_1CF134 *endPrev;
};

struct Win_1CF134 {
    virtual void v0(); /* 0x08 */
    virtual void v1(); /* 0x0C */
    virtual void v2(); /* 0x10 */
    virtual void DrawBase(); /* 0x14 */
    u8 pad4[0x30];
    s32 x34; /* 0x34 */
    u8 pad38[4];
    s16 sel; /* 0x3C */
    s16 x;   /* 0x3E */
    s16 y;   /* 0x40 */
};

struct Color_1CF134 {
    u8 r, g, b, a;
};

extern "C" {
void fn_80009C0C(f32);
void fn_8000A248(void);
void fn_8000A258(void);
void fn_80161AA8(s16, s16, s16, s16, s32, Color_1CF134 *);
extern f32 lbl_8036B510;
}

static inline void DrawHLine(s32 x0, s32 y, s32 x1, s32 z, Color_1CF134 *c) {
    fn_80161AA8(x0, y, x1, y, z, c);
}

static inline void DrawVLine(s32 x, s32 y0, s32 y1, s32 z, Color_1CF134 *c) {
    fn_80161AA8(x, y0, x, y1, z, c);
}

extern "C" void fn_801CF134(Win_1CF134 *self, Owner_1CF134 *owner) {
    s16 ty;
    s16 y;
    s16 x;
    void *top;

    self->DrawBase();
    ty = self->sel * 0x22 + 0xD;
    if (self->x == -1 && self->y == -1) {
        self->x = 5;
        self->y = ty;
    } else {
        self->x = (self->x + 6) >> 1;
        self->y = (self->y + ty + 1) >> 1;
    }
    x = self->x;
    y = self->y;
    top = owner->count != 0 ? owner->endPrev->data : NULL;
    if (top == self) {
        Color_1CF134 col;
        s16 x2;
        s16 y2;

        fn_8000A258();
        fn_80009C0C(lbl_8036B510);
        fn_8000A248();
        x2 = x + 0x5C;
        y2 = y + 0x1D;
        col.r = 0x9C;
        col.g = 0x2F;
        col.b = 0x12;
        col.a = 0xFF;
        DrawHLine(x, y - 1, x2, self->x34, &col);
        DrawHLine(x, y2, x2, self->x34, &col);
        DrawVLine(x - 1, y, y2, self->x34, &col);
        DrawVLine(x2, y, y2, self->x34, &col);
        DrawHLine(x, y, x2, self->x34, &col);
        DrawHLine(x, y2 - 1, x2, self->x34, &col);
        DrawVLine(x, y, y2, self->x34, &col);
        DrawVLine(x2 - 1, y, y2, self->x34, &col);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
