#include "m2c_prelude.h"

extern u8 lbl_802845E8[0x80];
extern u8 lbl_80291DA0[0xa8];
extern u8 lbl_802920E0[0x98];

/* Layout record of a window: three constructors in a chain, each stores its own vtable. */
typedef struct WinLayout {
    s32 id;
    void *vtable;
    s16 x, y, w, h;
    s16 x10, x12, x14, x16;
    f32 scale;
    s16 x1C, x1E;
    s32 x20;
    s8 x24;
} WinLayout;

static inline void WinLayout_Base(WinLayout *p, s32 id) {
    p->vtable = lbl_802845E8;
    p->id = id;
}

static inline void WinLayout_Rect(WinLayout *p, s32 id, s16 x, s16 y, s16 w, s16 h) {
    WinLayout_Base(p, id);
    p->vtable = lbl_802920E0;
    p->x = x;
    p->y = y;
    p->w = w;
    p->h = h;
    p->x10 = 0;
    p->x12 = 0;
    p->x14 = 0;
    p->x16 = 0;
    p->scale = 10.0f;
    p->x1C = 0x20;
    p->x1E = 4;
}

void fn_8013CED0(WinLayout *arg0, s32 arg1) {
    WinLayout_Rect(arg0, arg1, 0x80, 0x9C, 0x160, 0x88);
    arg0->vtable = lbl_80291DA0;
    arg0->x20 = 0;
    arg0->x24 = 0;
}
