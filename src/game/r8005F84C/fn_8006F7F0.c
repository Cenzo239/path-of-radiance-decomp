#include "m2c_prelude.h"

#pragma cplusplus on
#pragma use_lmw_stmw on
/* fn_8006F7F0: draws a multi-line text window: copies the object's text (vfunc 8), splits it at '\n'
 * and prints each line at x = line_x[line] (s16 table at 0x10), advancing y by the font height + 2. */

extern "C" {
void fn_80007124(u8 *str);
void fn_800076AC(s32 r, s32 g, s32 b, s32 a);
void fn_80007858(f32 x, f32 y);
void fn_80007884(void);
void fn_80007898(s32 mode);
void fn_80009C0C(f32 scale);
void fn_8000A174(s32 a, s32 b);
void fn_8000A248(void);
void fn_8000A258(void);
s32 fn_800102BC(s32 a, f32 scale);
void fn_8008AF9C(s32 a, s32 b);
void fn_800C426C(void *p);
u8 *fn_800C42AC(u32 size);
char *strcpy(char *dst, const char *src);
u32 strlen(const char *s);
extern f32 lbl_803692E0;
extern f32 lbl_803692FC;
extern f32 lbl_80369300;
}

/* fn_8006F9F4 */
extern "C" {
s32 fn_80010428(char **p, s32 arg1, f32 scale); /* width of the character at *p, advances *p */
s32 fn_80010B78(const char *str, s32 arg1, f32 scale); /* text width */
}

struct UnitData {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual const char *GetName(void *unit); /* 0x18 */
};

struct Unit {
    u8 pad0[0x30];
    s16 x;          /* 0x30 */
    s16 y;          /* 0x32 */
    UnitData *data; /* 0x34 */
};

extern "C" Unit *fn_8000B908(u8 id);

struct UnitList {
    u8 pad0[0x40];
    u8 ids[0x20];   /* 0x40 */
    s8 count;       /* 0x60 */
};

struct TextWin {
    u32 pad0;
    virtual char *GetText();                                    /* 0x08 */
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual s16 GetHeight();                                    /* 0x4C */
    virtual s16 GetWidth();                                     /* 0x50 */
    virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void Begin();                                       /* 0x7C */
    s16 maxTextW;                                               /* 0x08 */
    u8 padA[6];
    s16 lineX[1];                                               /* 0x10 */
};

static inline void DrawLine(f32 x, f32 y, u8 *str) {
    fn_80007898(6);
    fn_80007858(x, y);
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007124(str);
    fn_80007884();
}

extern "C" void fn_8006F7F0(TextWin *w) {
    u8 *buf;
    u8 *line;
    s16 n;
    u8 *p;
    f32 x;
    f32 y;

    w->Begin();
    fn_8008AF9C(0, 0);
    buf = fn_800C42AC(strlen(w->GetText()) + 1);
    line = buf;
    strcpy((char *)buf, w->GetText());
    n = 0;
    y = lbl_803692FC;
    x = w->lineX[0];
    fn_8000A258();
    fn_80009C0C(lbl_80369300);
    fn_8000A174(0, 0x13);
    fn_8000A248();
    for (p = buf; (s8)*p != 0; p++) {
        if ((s8)*p == '\n') {
            *p = 0;
            DrawLine(x, y, line);
            x = w->lineX[++n];
            y += fn_800102BC(-1, lbl_803692E0) + 2;
            line = p + 1;
        }
    }
    DrawLine(x, y, line);
    fn_800C426C(buf);
    fn_8000A258();
    fn_80009C0C(lbl_803692E0);
    fn_8000A248();
}

/* fn_8006F9F4: lays out a unit-name window: the widest unit name, the units
 * spread evenly across the window width at the window height, and the
 * centring offset of each line of the window text. Rewritten from the asm in
 * round 34. */
extern "C" void fn_8006F9F4(TextWin *w, UnitList *l) {
    s32 i;
    s8 n;
    s16 tw;
    s16 width;
    s16 step;
    s16 x;
    s16 h;
    s16 lineW;
    s16 line;
    char *p;
    s8 c;

    for (w->maxTextW = i = 0; i < (n = l->count); i++) {
        Unit *u = fn_8000B908(l->ids[i]);
        tw = fn_80010B78(fn_8000B908(l->ids[i])->data->GetName(u), -1, lbl_803692E0);
        if (tw >= w->maxTextW) {
            w->maxTextW = tw;
        }
    }
    width = w->GetWidth();
    step = width / (n + 1);
    x = step;
    h = w->GetHeight();
    for (i = 0; i < n; i++) {
        fn_8000B908(l->ids[i])->x = x;
        fn_8000B908(l->ids[i])->y = h;
        x += step;
    }
    lineW = 0;
    line = 0;
    p = w->GetText();
    while ((c = *p) != 0) {
        switch (c) {
        case '\n':
            w->lineX[line++] = (w->GetWidth() - lineW) >> 1;
            lineW = 0;
            p++;
            break;
        default:
            lineW += fn_80010428(&p, -1, lbl_803692E0);
            break;
        }
    }
    w->lineX[line] = (w->GetWidth() - lineW) >> 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
