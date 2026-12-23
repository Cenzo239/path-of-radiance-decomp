#include "m2c_prelude.h"

#pragma cplusplus on

/* fn_801CEC68: builds a menu screen's widgets: a background panel (vtable lbl_80298498), the widget at 0x40
 * (fn_801CF62C), a list widget at 0x44 (vtable lbl_80298678, refreshed through vtable slot 0x28) and the
 * widget at 0x48 (fn_801CD0D0). Each is ref-counted, added to the screen (fn_801400F4) and drawn in order. */

/* Every constructor level stores its own vtable. The declared root destructor matters: with it
 * the constructor keeps its own copy of `this`, which delays the derived vtable's address. */
extern "C" {
void *fn_800C42D8(u32 size);
extern void *lbl_8028FDB0[];
extern void *lbl_80292230[];
extern void *lbl_80298498[];
extern void *lbl_80298678[];
}
struct WidgetRoot {
    void **vt;
    s32 refs;
    ~WidgetRoot();
    WidgetRoot() { vt = lbl_8028FDB0; refs = 0; }
    void *operator new(unsigned long size) { return fn_800C42D8(size); }
};
struct Widget : WidgetRoot {
    s16 x8, xa, xc, xe, x10, x12, x14, x16, x18, x1a, x1c;
    u8 r, g, b, a;
    s16 x22, x24;
    f32 x28, x2c, x30;
    u32 x34;
    s32 x38;
    ~Widget();
    Widget(s16 x, s16 y, s16 w, s16 h, s16 order) {
        vt = lbl_80292230;
        x8 = -1;
        xa = x;
        xc = y;
        xe = x + w;
        x10 = y + h;
        x12 = 0;
        x14 = 0;
        x16 = w;
        x18 = h;
        x1a = 0;
        x1c = 0;
        r = 0xFF;
        g = 0xFF;
        b = 0xFF;
        a = 0xFF;
        x22 = order;
        x24 = 0;
        x28 = 1.0f;
        x2c = 1.0f;
        x30 = 1.0f;
        x34 = 0;
        x38 = 0;
    }
};
/* virtual-call view of a widget (vtable slot 0x28) */
struct WidgetV {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Refresh();
};
#define REFRESH(w) ((WidgetV *)(w))->Refresh()
struct ListWidget : Widget {
    u8 pad3C[0x34];
    s16 x70, x72, x74;
    s32 x78;
    ListWidget(s16 x, s16 y, s16 w, s16 h) : Widget(x, y, w, h, 0x28) {
        vt = lbl_80298678;
        x70 = 0;
        x72 = -1;
        x74 = -1;
        x78 = 0;
        REFRESH(this);
    }
};
typedef struct Screen {
    u8 pad0[0x40];
    Widget *x40;
    ListWidget *x44;
    Widget *x48;
    s32 x4c;
    s32 x50;
} Screen;
typedef struct ScreenState {
    u8 pad0[8];
    u8 x8;
} ScreenState;

extern "C" {
void fn_8013FF00(Screen *, Widget *);
void fn_801400F4(Screen *, Widget *);
void fn_80140234(Screen *, Widget *, s32);
Widget *fn_801CD0D0(void *, s16, s16, s16, s32);
void fn_801CDE2C(ListWidget *, s32);
Widget *fn_801CF62C(void *, s16, s16, s16);
extern ScreenState lbl_802EF4C8;
}

extern "C" void fn_801CEC68(Screen *o) {
    Widget *bg;
    ListWidget *list;

    lbl_802EF4C8.x8 = 0xF;
    bg = (Widget *)fn_800C42D8(0x3C);
    if (bg != NULL) {
        bg->vt = lbl_8028FDB0;
        bg->refs = 0;
        bg->vt = lbl_80292230;
        bg->x8 = -1;
        bg->xa = 0x18;
        bg->xc = 0x80;
        bg->xe = 0x248;
        bg->x10 = 0x198;
        bg->x12 = 0;
        bg->x14 = 0;
        bg->x16 = 0x230;
        bg->x18 = 0x118;
        bg->x1a = 0;
        bg->x1c = 0;
        bg->r = 0xFF;
        bg->g = 0xFF;
        bg->b = 0xFF;
        bg->a = 0xFF;
        bg->x22 = 0x32;
        bg->x24 = 0;
        bg->x28 = 1.0f;
        bg->x2c = 1.0f;
        bg->x30 = 1.0f;
        bg->x34 = 0;
        bg->x38 = 0;
        bg->vt = lbl_80298498;
    }
    bg->x8 = 3;
    bg->x34 |= 0x10;
    bg->x24 = 4;
    fn_801400F4(o, bg);

    {
        void *p = fn_800C42D8(0x44);
        if (p != NULL) {
            p = fn_801CF62C(p, 0x1D4, 0xAC, 0x28);
        }
        o->x40 = (Widget *)p;
    }
    if (o->x40 != NULL) {
        o->x40->refs++;
    }
    o->x40->x8 = 0;
    o->x40->x34 |= 0x10;
    o->x40->x24 = 4;
    fn_801400F4(o, o->x40);

    list = new ListWidget(0x95, 0x6C, 0, 0x30);
    o->x44 = list;
    if (o->x44 != NULL) {
        o->x44->refs++;
    }
    o->x44->x8 = 1;
    o->x44->x24 = 4;
    o->x44->x34 |= 0x10;
    {
        ListWidget *l = o->x44;
        l->x78 = o->x4c;
        REFRESH(l);
    }
    fn_801CDE2C(o->x44, o->x50);
    fn_801400F4(o, o->x44);

    {
        void *p = fn_800C42D8(0xAC);
        if (p != NULL) {
            p = fn_801CD0D0(p, 0x24, 0x90, 0x28, 0);
        }
        o->x48 = (Widget *)p;
    }
    if (o->x48 != NULL) {
        o->x48->refs++;
    }
    o->x48->x8 = 2;
    o->x48->x34 |= 0x10;
    o->x48->x24 = 4;
    fn_801400F4(o, o->x48);

    fn_8013FF00(o, o->x40);
    fn_80140234(o, bg, 0);
    fn_80140234(o, o->x40, 0);
    fn_80140234(o, o->x44, 0);
    fn_80140234(o, o->x48, 1);
}
