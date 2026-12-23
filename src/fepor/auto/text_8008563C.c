// Segment 0x8008563c-0x80088cc4 of fepor unit text_800852BC (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
#include "global.h"
typedef struct {
    f32 x, y;
    u8 unk8[4];
    s8 next;
    u8 type;
    u8 unkE[6];
} Menu888Entry;
extern void* lbl_803674E8;
extern f64 lbl_80369688;
extern f32 lbl_803696C8;
typedef struct { u16 a, b, c; } Fn89980Struct;
typedef struct { f32 a, b; } FloatPair892E8;

extern s32 lbl_803682F0;
extern u8 lbl_8026CC58[];
extern u8 lbl_80289998[];
extern f32 lbl_80369690;
extern f32 lbl_803696A8;
extern f32 lbl_803696AC;
extern f64 lbl_803696C0;

extern void* lbl_80367488;
extern s32 lbl_803693C0;
extern s32 lbl_803693C4;
extern f64 lbl_803693C8;
extern f32 lbl_803693D4;
extern f32 lbl_803693D8;
extern f32 lbl_803693E4;

extern u8 lbl_80330708[1400];

extern u16 *lbl_803674E0;

#pragma inline

extern f32 lbl_8036A118;
extern f32 lbl_8036A120;
extern f32 lbl_8036A130;
extern f32 lbl_8036A154;

extern f32 lbl_80369768;
extern u16 lbl_80289A60[];

extern u8 lbl_80289B00[16];

extern void* fn_800980D4(s32 arg0);
extern void fn_8017E394(void* arg0, void* arg1, void* arg2, s32 arg3);

extern u8 lbl_80289EB8[16];

extern f32 lbl_803697E0;
extern f32 lbl_803697E4;


void fn_800852BC(s32 arg0);


void fn_8008532C(s32 unused, s16 *p);


/* Draw the unit info panel: child widgets, gradient bar, and status text. */
void fn_80085360(void *proc);


typedef struct { u8 r, g, b, a; } Color_563C;
void fn_80007838(f32, f32, f32, f32);
void fn_80007818(f32, f32, f32, f32);
void fn_800076AC(s32, s32, s32, s32);
void fn_80007884(void);
void fn_800075D8(void);
void fn_8000A258(void);
void fn_8000A248(void);
void fn_80007898(s32);
void fn_80009F90(s32, s32, s32);
void fn_80007870(f32);
u16 **fn_8006EDD8(s32, s32);
Color_563C *fn_8018D900(u8);
extern s32 lbl_803674F4;
/* Size of a frame of the texture sheet. */
static inline void TexSize_563C(s32 n, f32 scale, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(lbl_803674F4, n);
    *h = (f32)tex[0] * scale;
    *w = (f32)tex[1] * scale;
}
static inline void TexBind_563C(s32 id, s32 n, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(id, n);
    *w = (f32)tex[1];
    *h = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
}
/* The helpers below are flat on purpose: the inline depth of a tile decides the
   order in which its locals get registers and stack slots. */
/* Draw a frame of the sheet stretched to w x h. */
static inline void DrawEdge_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    f32 tw;
    f32 th;
    u16 *tex;
    s32 id;
    Color_563C c;
    c = *fn_8018D900(1);
    id = lbl_803674F4;
    tex = *fn_8006EDD8(id, n);
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + w, y + h, tw, th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}
/* Mirrored left to right. */
static inline void DrawEdgeH_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    f32 tw;
    f32 th;
    u16 *tex;
    s32 id;
    Color_563C c;
    c = *fn_8018D900(1);
    id = lbl_803674F4;
    tex = *fn_8006EDD8(id, n);
    th = (f32)tex[0];
    tw = (f32)tex[1];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, tw, 0.0f);
    fn_80007818(x + w, y + h, 0.0f, th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}
/* Mirrored top to bottom. */
static inline void DrawEdgeV_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    f32 th;
    f32 tw;
    u16 *tex;
    s32 id;
    Color_563C c;
    c = *fn_8018D900(1);
    id = lbl_803674F4;
    tex = *fn_8006EDD8(id, n);
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, 0.0f, th);
    fn_80007818(x + w, y + h, tw, 0.0f);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}
/* With its own alpha and colour index. */
static inline void DrawEdgeA_563C(s32 alpha, s32 ci, s32 n, f32 x, f32 y, f32 w, f32 h) {
    f32 tw;
    f32 th;
    u16 *tex;
    s32 id;
    Color_563C c;
    c = *fn_8018D900(ci);
    id = lbl_803674F4;
    tex = *fn_8006EDD8(id, n);
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + w, y + h, tw, th);
    fn_800076AC(c.r, c.g, c.b, alpha);
    fn_800075D8();
    fn_80007884();
}
/* Draw a frame of the sheet at its own size. */
static inline void DrawPart_563C(s32 n, f32 x, f32 y, f32 scale) {
    f32 sh;
    f32 sw;
    f32 tw;
    f32 th;
    Color_563C c;
    TexSize_563C(n, scale, &sw, &sh);
    c = *fn_8018D900(1);
    TexBind_563C(lbl_803674F4, n, &tw, &th);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + sw, y + sh, tw, th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}
static inline void DrawCorner_563C(s32 n, f32 x, f32 y, f32 scale) {
    DrawPart_563C(n, x, y, scale);
}

void fn_8008563C(u8 *arg0, f32 x, f32 y, f32 w, f32 h) {
    typedef Color_563C Color;
    void fn_8000A258(void);
    void fn_8000A174(s32, s32);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    void fn_80009C0C(f32);
    u16 **fn_8006EDD8(s32, s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_800075D8(void);
    extern s32 lbl_803674F4;
    extern f32 lbl_80369430;
    extern f64 lbl_80369440;
    extern f64 lbl_80369470;

    f32 fx, fy, fw, fh;
    s16 ix, iy;

    fx = x;
    fy = y;
    fw = w;
    fh = h;
    ix = (s16)((2.0f) + fx);
    iy = (s16)((2.0f) + fy);
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838((f32)ix, (f32)iy, (0.0f), (0.0f));
    fn_80007818((f32)(ix + (s16)(fw - (4.0f))), (f32)(iy + (s16)(fh - (4.0f))), (0.0f), (0.0f));
    fn_800076AC(arg0[0], arg0[1], arg0[2], arg0[3]);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    DrawCorner_563C(0x45, fx, fy, (1.0f));
    DrawCorner_563C(0x47, (fx + fw) - (24.0f), fy, (1.0f));
    DrawCorner_563C(0x4A, fx, (fy + fh) - (12.0f), (1.0f));
    DrawCorner_563C(0x4C, (fx + fw) - (24.0f), (fy + fh) - (12.0f), (1.0f));
    DrawEdge_563C(0x46, (24.0f) + fx, (2.0f) + fy, (fw - (24.0f)) - (24.0f), (8.0f));
    DrawEdge_563C(0x4B, (24.0f) + fx, (fy + fh) - (5.0f), (fw - (24.0f)) - (24.0f), (8.0f));
    DrawEdge_563C(0x48, fx, (13.0f) + fy, (8.0f), (fh - (12.0f)) - (12.0f));
    DrawEdge_563C(0x49, (fx + fw) - (4.0f), (13.0f) + fy, (8.0f), (fh - (12.0f)) - (12.0f));

    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}


void fn_80086020(s32 arg0, s32 arg1, f32 x, f32 y, f32 w, f32 h) {
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    extern f32 lbl_80369430;
    DrawEdgeA_563C(arg0, arg1 + 0x24, 0x21, (2.0f) + x, (2.0f) + y, w - (4.0f), h - (4.0f));
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    DrawCorner_563C(0xC, x, y, (1.0f));
    DrawCorner_563C(0xD, (x + w) - (32.0f), y, (1.0f));
    DrawCorner_563C(0xE, x, (y + h) - (11.0f), (1.0f));
    DrawCorner_563C(0xF, (x + w) - (32.0f), (y + h) - (35.0f), (1.0f));
    DrawEdge_563C(4, (32.0f) + x, y, (w - (32.0f)) - (32.0f), (8.0f));
    DrawEdge_563C(0x10, (32.0f) + x, (y + h) - (6.0f), (w - (32.0f)) - (32.0f), (8.0f));
    DrawEdge_563C(0x11, x, (37.0f) + y, (8.0f), (h - (37.0f)) - (11.0f));
    DrawEdge_563C(0x12, (x + w) - (5.0f), (13.0f) + y, (8.0f), (h - (13.0f)) - (35.0f));
    if (h >= (200.0f)) {
        DrawCorner_563C(0x13, x, (h - 24.0f) / 2.0f + y, (1.0f));
        DrawCorner_563C(0x14, (1.0f) + ((x + w) - (32.0f)), (h - 24.0f) / 2.0f + y, (1.0f));
    }
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}

void fn_80086C14(s32 arg0, s32 arg1, f32 x, f32 y, f32 w, f32 h) {
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    extern f32 lbl_80369430;
    DrawEdgeA_563C(arg0, arg1 + 0x24, 0x21, (2.0f) + x, (2.0f) + y, w - (4.0f), h - (4.0f));
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    DrawCorner_563C(6, x, y, (1.0f));
    DrawCorner_563C(7, (x + w) - (30.0f), y, (1.0f));
    DrawCorner_563C(8, x, (y + h) - (12.0f), (1.0f));
    DrawCorner_563C(9, (x + w) - (30.0f), (y + h) - (12.0f), (1.0f));
    DrawEdge_563C(0xA, (32.0f) + x, y, (w - (32.0f)) - (30.0f), (8.0f));
    DrawEdge_563C(0xB, (32.0f) + x, (y + h) - (7.0f), (w - (32.0f)) - (30.0f), (8.0f));
    DrawEdge_563C(5, (1.0f) + x, (13.0f) + y, (8.0f), (h - (12.0f)) - (12.0f));
    DrawEdgeH_563C(5, (x + w) - (9.0f), (13.0f) + y, (8.0f), (h - (12.0f)) - (12.0f));
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}

void fn_800875B4(s32 arg0, s32 arg1, f32 x, f32 y, f32 w, f32 h) {
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    extern f32 lbl_80369430;
    DrawEdgeA_563C(arg0, arg1 + 0x24, 0x21, (2.0f) + x, (2.0f) + y, w - (4.0f), h - (4.0f));
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    DrawCorner_563C(0, x, y, (1.0f));
    DrawCorner_563C(1, (x + w) - (25.0f), y, (1.0f));
    DrawCorner_563C(2, x, (y + h) - (13.0f), (1.0f));
    DrawCorner_563C(3, (x + w) - (25.0f), (y + h) - (13.0f), (1.0f));
    DrawEdge_563C(4, (25.0f) + x, y, (w - (25.0f)) - (25.0f), (8.0f));
    DrawEdgeV_563C(4, (25.0f) + x, (y + h) - (8.0f), (w - (25.0f)) - (25.0f), (8.0f));
    DrawEdge_563C(5, (1.0f) + x, (13.0f) + y, (8.0f), (h - (13.0f)) - (13.0f));
    DrawEdgeH_563C(5, (x + w) - (9.0f), (13.0f) + y, (8.0f), (h - (13.0f)) - (13.0f));
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}

#pragma use_lmw_stmw on
static inline void DrawCell_7F50(s16 x, s16 y, s16 u, s16 v) {
    void fn_800075D8(void);
    void fn_800076AC(u8, u8, u8, u8);
    void fn_80007818(f32, f32, f32, f32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    fn_80007898(1);
    fn_80007838((f32)x, (f32)y, (f32)u, (f32)v);
    fn_80007818((f32)(x + 0xF), (f32)(y + 0x10), (f32)(u + 0xF), (f32)(v + 0x10));
    fn_800076AC(0xFF, 0xFF, 0xFF, 0xFF);
    fn_800075D8();
    fn_80007884();
}
static inline void BindTex_7F50(s32 id, s32 n, s32 m) {
    void fn_80009F90(s32, s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    fn_8000A258();
    fn_80009F90(id, n, m);
    fn_8000A248();
}
void fn_80087F50(s32 arg0, f32 farg0, f32 farg1) {
    void fn_80009F90(s32, s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    s32 fn_80230BCC(s32);
    void sprintf(char *, char *, ...);
    s32 strlen(char *);
    extern s32 lbl_8026C7DC[];
    extern u8 lbl_8026C86C[];
    extern s32 lbl_803674F4;
    extern f32 lbl_803694A4;

    s16 x;
    s16 x0;
    s32 widths[10];
    s32 len;
    s16 y;
    s16 v;
    s16 y0;
    s16 u0;
    s8 buf[8];
    s32 i;
    s32 abs_val;
    s16 v0;
    s8 *p;

    widths[0] = lbl_8026C7DC[0];
    widths[1] = lbl_8026C7DC[1];
    widths[2] = lbl_8026C7DC[2];
    widths[3] = lbl_8026C7DC[3];
    widths[4] = lbl_8026C7DC[4];
    widths[5] = lbl_8026C7DC[5];
    widths[6] = lbl_8026C7DC[6];
    widths[7] = lbl_8026C7DC[7];
    widths[8] = lbl_8026C7DC[8];
    widths[9] = lbl_8026C7DC[9];

    if (arg0 != 0) {
        abs_val = fn_80230BCC(arg0);
        BindTex_7F50(lbl_803674F4, 0x29, 0x11);
        x0 = farg0;
        y0 = farg1;
        if (arg0 > 0) {
            u0 = 0x96;
            v0 = 0;
        } else {
            u0 = 0x96;
            v0 = 0x10;
        }
        DrawCell_7F50(x0, y0, u0, v0);
        sprintf((char *)buf, (char *)(lbl_8026C86C + 0x215), abs_val);
        len = strlen((char *)buf);
        x = lbl_803694A4 + farg0;
        y = farg1;
        if (arg0 > 0) v = 0; else v = 0x10;
        p = buf;
        for (i = 0; i < len; i++, p++) {
            DrawCell_7F50(x, y, (*p - 0x30) * 0xF, v);
            x += widths[*p - 0x30];
        }
    }
}

/* One selectable item of the status screen: neighbours per direction and kind. */
typedef struct {
    u8 pad0[8];
    s8 dir[4];
    s8 next;
    u8 type;
    u8 padE[6];
} CursorItem_88300;
#define ITEMS_88300 ((CursorItem_88300 (*)[37])lbl_80288FE8)

/* Is there anything to show for an item of this kind? */
static inline s32 ItemShown_88300(void *self, u32 type) {
    u32 *fn_80037BD0(void *, s32);
    if (type >= 10 && type <= 14) {
        if (M2C_FIELD((u8 *)self + (type - 10) * 2, s16 *, 0x24) == -1) return 0;
        return 1;
    } else if (type >= 2 && type <= 9) {
        if (*fn_80037BD0(M2C_FIELD(self, void **, 0x58), type - 2) != 0) return 1;
        return 0;
    } else if (type >= 15 && type <= 22) {
        if (M2C_FIELD((u8 *)self + (type - 15) * 4, u32 *, 0x38) == 0) return 0;
        return 1;
    }
    return 1;
}

/* Move the cursor to the next shown item in direction d. */
static inline void MoveCursor_88300(void *self, s32 d) {
    void fn_8007DAC4(void *, void *);
    void fn_801475FC(void *, s32);
    extern u8 lbl_8026C86C[];
    extern Menu888Entry lbl_80288FE8[][37];
    s32 index = M2C_FIELD(self, s32 *, 0x1C);
    do {
        index = (s8)ITEMS_88300[M2C_FIELD(self, s8 *, 9)][index].dir[d];
        if (index == -1) return;
    } while (!ItemShown_88300(self, ITEMS_88300[M2C_FIELD(self, s8 *, 9)][index].type));
    M2C_FIELD(self, s32 *, 0x1C) = index;
    fn_8007DAC4(self, &lbl_80288FE8[M2C_FIELD(self, s8 *, 9)][M2C_FIELD(self, s32 *, 0x1C)]);
    fn_801475FC(lbl_8026C86C + 0x19b, 100);
}

void fn_80088300(void *arg0) {
    void fn_801673D0(void *);
    extern u8 lbl_80330D68[];
    extern void *lbl_80367240;
    void *self = M2C_FIELD(arg0, void **, 0x30);
    u32 pressed = M2C_FIELD(lbl_80367240, u32 *, 4);
    u32 repeat = M2C_FIELD(lbl_80367240, u32 *, 12);
    pressed &= M2C_FIELD(lbl_80367240, u32 *, 8) ^ pressed;
    if ((pressed & 0x200) || (pressed & 0x800)) {
        M2C_FIELD(self, s16 *, 4) = 0;
        fn_801673D0(lbl_80330D68);
        return;
    }
    if (repeat & 0x08000008) MoveCursor_88300(self, 0);
    else if (repeat & 0x04000004) MoveCursor_88300(self, 1);
    else if (repeat & 0x01000001) MoveCursor_88300(self, 2);
    else if (repeat & 0x02000002) MoveCursor_88300(self, 3);
}

#pragma optimization_level 3
#pragma opt_strength_reduction off
void fn_800888A4(void *arg0) {
    void fn_8000C070(void *, s32);
    void *fn_80037BD0(void *, s32);
    void fn_8007DAC4(void *, void *);
    void fn_801475FC(void *, s32);
    u8 fn_80166D8C(void *);
    void fn_8016758C(void *, void *, void *, f32, f32);
    extern u8 lbl_80330D68[];
    extern u8 lbl_8026C86C[];
    extern s32 lbl_8026C7D0[];
    extern Menu888Entry lbl_80288FE8[][37];
    extern void *lbl_80367240;
    extern f32 lbl_80369670, lbl_80369674, lbl_80369678;
    s32 sp8[3];
    Menu888Entry (*base)[37];
    s32 *select;
    s32 *initial;
    u32 repeat;
    u32 pressed, buttons;
    void *self;
    Menu888Entry *entry;
    Menu888Entry *row;
    s32 valid;
    u32 type;
    self = M2C_FIELD(arg0, void * *, 0x30);
    buttons = M2C_FIELD(lbl_80367240, u32 *, 4);
    repeat = M2C_FIELD(lbl_80367240, u32 *, 0xC);
    pressed = buttons & (M2C_FIELD(lbl_80367240, u32 *, 8) ^ buttons);
    if (fn_80166D8C(lbl_80330D68) != 0) return;
    if (pressed & 0x200) {
        fn_8000C070(arg0, 3);
        fn_801475FC(lbl_8026C86C + 0x394, 100);
        return;
    }
    if (repeat & 0x02000002) {
        fn_8000C070(arg0, 1);
        M2C_FIELD(self, s32 *, 0x20) = 1;
        fn_801475FC(lbl_8026C86C + 0x3A4, 100);
        return;
    }
    if (repeat & 0x01000001) {
        fn_8000C070(arg0, 1);
        M2C_FIELD(self, s32 *, 0x20) = -1;
        fn_801475FC(lbl_8026C86C + 0x3A4, 100);
        return;
    }
    if (repeat & 0x08000008) {
        fn_8000C070(arg0, 2);
        M2C_FIELD(self, s32 *, 0x20) = -1;
        fn_801475FC(lbl_8026C86C + 0x3C0, 100);
        return;
    }
    if (repeat & 0x04000004) {
        fn_8000C070(arg0, 2);
        M2C_FIELD(self, s32 *, 0x20) = 1;
        fn_801475FC(lbl_8026C86C + 0x3C0, 100);
        return;
    }
    if ((repeat & 0x100) && M2C_FIELD(M2C_FIELD(self, void * *, 0x58), u32 *, 0x194) != 0) {
        fn_8000C070(arg0, 2);
        M2C_FIELD(self, s32 *, 0x20) = 0;
        fn_801475FC(lbl_8026C86C + 0x3C0, 100);
        return;
    }
    if (pressed & 0x800) {
        select = sp8;
        initial = lbl_8026C7D0;
        sp8[0] = initial[0];
        sp8[1] = initial[1];
        sp8[2] = initial[2];
        M2C_FIELD(self, s16 *, 4) = 1;
        M2C_FIELD(self, s32 *, 0x1C) = select[M2C_FIELD(self, s8 *, 9)];
        base = lbl_80288FE8;
        goto check;
    next:
        row = (Menu888Entry *)((s32)base + M2C_FIELD(self, s8 *, 9) * 0x2E4);
        entry = &row[M2C_FIELD(self, s32 *, 0x1C)];
        M2C_FIELD(self, s32 *, 0x1C) = entry->next;
    check:
        {
            row = base[M2C_FIELD(self, s8 *, 9)];
            entry = &row[M2C_FIELD(self, s32 *, 0x1C)];
            type = entry->type;
            if (type >= 10 && type <= 14) {
                if (M2C_FIELD((u8 *)self + (type - 10) * 2, s16 *, 0x24) == -1)
                    valid = 0;
                else
                    valid = 1;
            } else if (type >= 2 && type <= 9) {
                if (M2C_FIELD(fn_80037BD0(M2C_FIELD(self, void * *, 0x58), type - 2), u32 *, 0) != 0)
                    valid = 1;
                else
                    valid = 0;
            } else if (type >= 15 && type <= 22) {
                if (M2C_FIELD((u8 *)self + (type - 15) * 4, u32 *, 0x38) == 0)
                    valid = 0;
                else
                    valid = 1;
            } else
                valid = 1;
            if (!valid)
                goto next;
        }
        entry = &lbl_80288FE8[M2C_FIELD(self, s8 *, 9)][M2C_FIELD(self, s32 *, 0x1C)];
        fn_8016758C(lbl_80330D68, arg0, lbl_8026C86C + 0x3E1, M2C_FIELD(entry, f32 *, 0), M2C_FIELD(entry, f32 *, 4));
        fn_8007DAC4(self, entry);
        return;
    }
    if (lbl_80330708[0x57] >= 2) {
        f32 lower = (-360.0f);
        M2C_FIELD(self, f32 *, 0x64) -= (f32)(s32)(M2C_FIELD(M2C_FIELD(lbl_80367240, void * *, 0), s8 *, 4) * lbl_80369670);
        if (M2C_FIELD(self, f32 *, 0x64) < lower)
            M2C_FIELD(self, f32 *, 0x64) += lbl_80369678;
        {
            f32 value = M2C_FIELD(self, f32 *, 0x64);
            f32 upper = lbl_80369678;
            if (value > upper)
                M2C_FIELD(self, f32 *, 0x64) = value - upper;
        }
    }
}
#pragma optimization_level reset
void fn_80088CC4(void *arg0);


void fn_80088D0C(void *arg0);


void fn_80088F34(void);


void fn_80088F8C(void *arg0);
#pragma scheduling on
void fn_80088FFC(void *arg0);


void fn_800892E8(void *arg0);


void fn_800893E0(void *arg0);
#pragma scheduling reset
void fn_80089424(s32 arg0);


void fn_8000BFEC(void (*arg0)(void *));
void fn_80089490(void *);
void fn_80089460(void *arg0);
#pragma optimization_level 2
void fn_80089490(void *arg0);
#pragma optimization_level reset
s32 fn_800894F8(void);


s32 fn_80089524(void);


void fn_80089554(void);
#pragma global_optimizer off
void fn_800895B8(void);
#pragma global_optimizer reset
u16 fn_80089634(void);


u32 fn_80089640(void);


void fn_80089650(s32 arg0, s32 arg1);


void fn_80089680(void *arg0);


void fn_800898E4(void *arg0);


u32 fn_80089948(void);


void fn_80089970(void);
#pragma global_optimizer reset
#pragma peephole off
