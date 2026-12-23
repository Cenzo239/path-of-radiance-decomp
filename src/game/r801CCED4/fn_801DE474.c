#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* Mission report window: totals, MVP, and the wrapped name lists of units that joined and units that fell. Not exact yet:
   what is left is register numbering (44 words). The wrap blocks are gotos because the original
   places them after the loop body. */
#pragma cplusplus on

typedef struct Vec2s { s16 x; s16 y; } Vec2s;

extern "C" {
void fn_80006B18(s32 x, s32 y, s32 arg2, u8 arg3, s32 value);
void fn_80007668(void *color);
void fn_80007884(void);
void fn_80007898(s32 arg0);
void fn_80009B98(void);
void fn_80009BC0(void *fn, void *arg1);
void fn_80009C0C(f32 arg0);
void fn_8000A174(s32 arg0, u16 arg1);
void fn_8000A248(void);
void fn_8000A258(void);
char *fn_8000E0E4(const char *id);
void fn_8001019C(s16 x, s16 y, u8 color, const char *fmt, ...);
s32 fn_800102BC(s32 arg0, f32 scale);
s32 fn_8001059C(const char *str, s32 arg1, f32 scale);
s32 fn_80010B78(const char *str, s32 arg1, f32 scale);
void fn_800152F8(s8 arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4, s8 arg5, s8 arg6, s8 arg7, u8 *out);
char *fn_800A8A88(void *arg0);
Vec2s *fn_8013F748(void *arg0, Vec2s *arg1, Vec2s *arg2);
void *fn_8014C604(void *arg0);
s32 *fn_8018D900(u8 arg0);
extern u8 fn_8013F920[0xf0];
extern u8 lbl_802B14E4[0x18d80];
extern u8 lbl_802CA264[0x64];
extern u8 lbl_80330708[0x578];
extern f32 lbl_80367098[];
}

typedef struct Unit {
    u8 pad0[0x184];
    struct Unit *next;
    void *x188;
    u8 pad18C[4];
    u8 *x190;
    u8 pad194[0xC];
    s32 x1A0;
    u8 pad1A4[0xDC];
} Unit;

struct Button {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Draw(s32 arg);
    u8 pad4[8];
    u8 hidden;
    u8 padD[0x1B];
};

struct Report {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3(s32 arg) = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void DrawLine(s16 y) = 0;
    virtual void v10() = 0;
    u8 pad4[0xE];
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    u8 pad1A[0x1A];
    s32 x34;
    u8 pad38[4];
    s16 x3C;
    s16 x3E;
    s16 scroll;
    u8 pad42[2];
    f32 scrollAnim;
    Vec2s x48;
    Vec2s x4C;
    Button up;
    Button down;
};

/* string pool of this translation unit (lbl_8027E8D0), in layout order */
static void StringPool_8027E8D0(const char **p) {
    *p = "\x82\xc8\x82\xb5";
    *p = "\x83v\x83\x8c\x83""C\x83\x84\x81[";
    *p = "\x82""b\x82o";
    *p = "-";
    *p = "C";
    *p = "B";
    *p = "A";
    *p = ", ";
    *p = " \x82""f";
    *p = "MESS_REPO_PROFIT";
    *p = "MESS_REPO_LOSS";
    *p = "MESS_REPO_MONEY";
    *p = "MESS_REPO_EXP";
    *p = " \x82o";
    *p = "MESS_REPO_SCORE";
    *p = "MESS_REPO_MVP";
    *p = "\x81|\x81|\x81|\x81|";
    *p = "MESS_REPO_JOIN";
    *p = "MESS_REPO_DEAD";
}

static inline u8 RowVisible(Report *w, s16 y) {
    u8 r = 0;
    if ((s16)(y + 0x1C) > 0 && y < (s16)(w->bottom - w->top)) {
        r = 1;
    }
    return r;
}

static inline u8 RowClipped(Report *w, s16 y) {
    s16 b;
    u8 r = 0;
    b = y + 0x1C;
    if (y < 0 || b >= (s16)(w->bottom - w->top)) {
        r = 1;
    }
    return r;
}

static inline void EndLine(Report *w) {
    fn_8000A258();
    fn_8000A174(0, (u16)(w->x34 | 3));
    fn_8000A248();
}

static inline Unit *GetUnit(u8 i) {
    if (i != 0) {
        return (Unit *)(lbl_802B14E4 + (i - 1) * 0x280);
    }
    return NULL;
}

extern "C" void fn_801DE474(Report *w, s32 arg1) {
    s16 lineH;
    s16 nameWidth2;
    u32 ty;
    s16 sepW;
    u8 found;
    s16 prevY;
    s16 off;
    s16 lx;
    s16 col;
    Unit *next;
    s16 valX;
    s16 y;
    s16 pad;
    const char *sep;
    s16 prevX;
    s32 i;
    u32 lineTop2;
    s16 rowY;
    s16 left;
    s16 width;
    u8 flags[12];
    s16 base;
    s16 prevY2;
    Unit *u;
    s16 nameW;
    Unit *unit2;
    s16 prevX2;

    w->v10();
    w->v3(arg1);
    {
        s16 hgt = w->bottom - w->top;
        s16 wid = w->right - w->left;
        w->x48.x = 0;
        w->x48.y = 0;
        w->x4C.x = wid;
        w->x4C.y = hgt;
    }
    fn_8013F748(w, &w->x48, &w->x48);
    fn_8013F748(w, &w->x4C, &w->x4C);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A174(0, (u16)(w->x34 | 3));
    fn_80009BC0(fn_8013F920, &w->x48);
    fn_8000A248();

    sep = ", ";
    off = 0;
    if (w->scrollAnim < 0.0f) {
        if ((w->scrollAnim += 7.0f) >= -lbl_80367098[0]) {
            w->scrollAnim = 0.0f;
            w->scroll -= 0x1C;
        } else {
            off = -((s32)w->scrollAnim + 0x1C);
        }
    } else if (w->scrollAnim > 0.0f) {
        if ((w->scrollAnim -= 7.0f) <= lbl_80367098[0]) {
            w->scrollAnim = 0.0f;
            w->scroll += 0x1C;
        } else {
            off = 0x1C - (s32)w->scrollAnim;
        }
    }

    base = off + w->scroll;
    left = w->x3C;
    y = base + w->x3E;
    lineH = fn_800102BC(-1, 1.0f);
    pad = (0x1C - lineH) >> 1;
    valX = (s16)(w->right - w->left) - w->x3C - fn_8001059C(" \x82\x66", -1, 1.0f) - 0x18;
    width = (s16)(w->right - w->left) - w->x3C;
    sepW = fn_80010B78(sep, -1, 1.0f);

    if (RowVisible(w, y)) {
        s32 c;
        fn_8001019C(left, y + pad, 0xF, fn_8000E0E4("MESS_REPO_PROFIT"));
        fn_8001019C(valX, y + pad, 0xF, " \x82\x66");
        fn_80007898(6);
        c = *fn_8018D900(0x1D);
        fn_80007668(&c);
        fn_80006B18(valX, y + pad, 0, 0, *(s32 *)(lbl_80330708 + 0x68));
        fn_80007884();
        w->DrawLine(lineH + (y + pad));
        EndLine(w);
    }
    rowY = y + 0x1CL;
    if (RowVisible(w, rowY)) {
        s32 c;
        fn_8001019C(left, rowY + pad, 0xF, fn_8000E0E4("MESS_REPO_LOSS"));
        fn_8001019C(valX, rowY + pad, 0xF, " \x82\x66");
        fn_80007898(6);
        c = *fn_8018D900(0x1E);
        fn_80007668(&c);
        fn_80006B18(valX, rowY + pad, 0, 0, *(s32 *)(lbl_80330708 + 0x6C));
        fn_80007884();
        w->DrawLine(lineH + (rowY + pad));
        EndLine(w);
    }
    rowY = y + 0x38;
    if (RowVisible(w, rowY)) {
        s32 c;
        fn_8001019C(left, rowY + pad, 0xF, fn_8000E0E4("MESS_REPO_MONEY"));
        fn_8001019C(valX, rowY + pad, 0xF, " \x82\x66");
        fn_80007898(6);
        c = *fn_8018D900(2);
        fn_80007668(&c);
        fn_80006B18(valX, rowY + pad, 0, 0, *(s32 *)(lbl_80330708 + 0x18));
        fn_80007884();
        w->DrawLine(lineH + (rowY + pad));
        EndLine(w);
    }
    rowY = y + 0x54;
    if (RowVisible(w, rowY)) {
        s32 c;
        fn_8001019C(left, rowY + pad, 0xF, fn_8000E0E4("MESS_REPO_EXP"));
        fn_8001019C(valX, rowY + pad, 0xF, " \x82\x6F");
        fn_80007898(6);
        c = *fn_8018D900(0x1D);
        fn_80007668(&c);
        fn_80006B18(valX, rowY + pad, 0, 0, *(s16 *)(lbl_80330708 + 0x70));
        fn_80007884();
        w->DrawLine(lineH + (rowY + pad));
        EndLine(w);
    }
    rowY = y + 0x70;
    if (RowVisible(w, rowY)) {
        s32 c;
        fn_8001019C(left, rowY + pad, 0xF, fn_8000E0E4("MESS_REPO_SCORE"));
        fn_8001019C(valX, rowY + pad, 0xF, " \x82\x6F");
        fn_80007898(6);
        c = *fn_8018D900(0x1D);
        fn_80007668(&c);
        fn_80006B18(valX, rowY + pad, 0, 0, *(s16 *)(lbl_80330708 + 0x72));
        fn_80007884();
        w->DrawLine(lineH + (rowY + pad));
        EndLine(w);
    }
    rowY = y + 0x8C;
    if (RowVisible(w, rowY)) {
        fn_8001019C(left, rowY + pad, 0xF, fn_8000E0E4("MESS_REPO_MVP"));
        if (fn_8014C604(lbl_80330708) != NULL) {
            fn_8001019C(left + 0x80, rowY + pad, 2, fn_800A8A88(((Unit *)fn_8014C604(lbl_80330708))->x188));
        } else {
            fn_8001019C(left + 0x80, rowY + pad, 0xF, "\x81\x7C\x81\x7C\x81\x7C\x81\x7C");
        }
        w->DrawLine(lineH + (rowY + pad));
        EndLine(w);
    }
    y += 0xA8;
    if (RowVisible(w, y)) {
        fn_8001019C(left, y + pad, 0xF, fn_8000E0E4("MESS_REPO_JOIN"));
        w->DrawLine(lineH + (y + pad));
    }
    EndLine(w);

    col = 0x80;
    prevX = 0;
    prevY = 0;
    found = 0;
    fn_800152F8(1, 0, 0, 0, 0, 1, 1, 0, flags);
    lx = (u32)left;
    ty = y + pad;
    for (i = 1; i <= 0x9F; i++) {
        u = GetUnit(i);
        if (u->x188 != NULL && flags[u->x190[8]] != 0 && (u->x1A0 & 0x80000)) {
            found = 1;
            nameW = fn_80010B78(fn_800A8A88(u->x188), -1, 1.0f);
            if (col + nameW + sepW > width) {
                goto wrap;
            }
        back:
            if (prevX != 0 && RowVisible(w, prevY)) {
                fn_8001019C(prevX, prevY + pad, 2, fn_8000E0E4(sep));
            }
            if (RowVisible(w, y)) {
                fn_8001019C(lx + col, ty, 2, fn_800A8A88(u->x188));
            }
            prevY = y;
            prevX = (s16)lx + col + nameW;
            col += nameW + sepW;
        }
        continue;
    wrap:
        if (RowVisible(w, y)) {
            w->DrawLine(lineH + (s32)ty);
        }
        EndLine(w);
        col = 0x80;
        ty += 0x1C;
        y += 0x1C;
        goto back;
    }
    if (!found && RowVisible(w, y)) {
        fn_8001019C(lx + 0x80, y + pad, 0xF, "\x81\x7C\x81\x7C\x81\x7C\x81\x7C");
    }
    if (RowVisible(w, y)) {
        w->DrawLine(lineH + (y + pad));
    }
    y += 0x1C;
    EndLine(w);

    if (RowVisible(w, y)) {
        fn_8001019C(left, y + pad, 0xF, fn_8000E0E4("MESS_REPO_DEAD"));
        w->DrawLine(lineH + (y + pad));
    }
    EndLine(w);

    col = 0x80;
    prevX2 = 0;
    prevY2 = 0;
    found = 0;
    lineTop2 = y + pad;
    unit2 = *(Unit **)(lbl_802CA264 + 0x48);
    for (; unit2 != NULL; unit2 = next) {
        next = unit2->next;
        if (unit2->x1A0 & 0x8000) {
            found = 1;
            nameWidth2 = fn_80010B78(fn_800A8A88(unit2->x188), -1, 1.0f);
            if (col + nameWidth2 + sepW > width) {
                goto wrap2;
            }
        back2:
            if (prevX2 != 0 && RowVisible(w, prevY2)) {
                fn_8001019C(prevX2, prevY2 + pad, 2, fn_8000E0E4(sep));
            }
            if (RowVisible(w, y)) {
                fn_8001019C(lx + col, lineTop2, 2, fn_800A8A88(unit2->x188));
            }
            prevY2 = y;
            prevX2 = (s16)lx + col + nameWidth2;
            col += nameWidth2 + sepW;
        }
        continue;
    wrap2:
        if (RowVisible(w, y)) {
            w->DrawLine(lineH + (s32)lineTop2);
        }
        EndLine(w);
        col = 0x80;
        lineTop2 += 0x1C;
        y += 0x1C;
        goto back2;
    }
    if (!found && RowVisible(w, y)) {
        fn_8001019C(lx + 0x80, y + pad, 0xF, "\x81\x7C\x81\x7C\x81\x7C\x81\x7C");
    }
    if (RowVisible(w, y)) {
        w->DrawLine(lineH + (y + pad));
    }
    EndLine(w);

    fn_8000A258();
    fn_80009C0C(-2.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();

    w->up.hidden = RowClipped(w, base + w->x3E);
    w->up.Draw(w->x34);
    w->down.hidden = RowClipped(w, y);
    w->down.Draw(w->x34);
}
#pragma use_lmw_stmw reset
