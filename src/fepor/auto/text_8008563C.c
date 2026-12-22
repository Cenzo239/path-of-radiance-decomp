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
static inline void DrawTexAt_563C(s32 id, s32 n, f32 x0, f32 y0, f32 x1, f32 y1, Color_563C c) {
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    u16 **fn_8006EDD8(s32, s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_800075D8(void);
    u16 *tex = *fn_8006EDD8(id, n);
    f32 th;
    f32 tw;
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870((0.0f));
    fn_80007838(x0, y0, (0.0f), (0.0f));
    fn_80007818(x1, y1, tw, th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}

static inline void DrawEdge_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    Color_563C *fn_8018D900(s32);
    extern s32 lbl_803674F4;
    DrawTexAt_563C(lbl_803674F4, n, x, y, x + w, y + h, *fn_8018D900(1));
}

static inline void DrawCorner_563C(s32 n, f32 x, f32 y, f32 scale) {
    u16 **fn_8006EDD8(s32, s32);
    Color_563C *fn_8018D900(s32);
    extern s32 lbl_803674F4;
    extern f32 lbl_80369430;
    u16 *tex = *fn_8006EDD8(lbl_803674F4, n);
    f32 sh = (f32)tex[0] * scale;
    f32 sw = (f32)tex[1] * scale;
    DrawEdge_563C(n, x, y, sw, sh);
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
    Color_563C *fn_8018D900(s32);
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


static inline void DrawTexA_563C(s32 id, s32 n, f32 x0, f32 y0, f32 x1, f32 y1, Color_563C c, s32 alpha) {
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    u16 **fn_8006EDD8(s32, s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_800075D8(void);
    u16 *tex = *fn_8006EDD8(id, n);
    f32 th;
    f32 tw;
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870((0.0f));
    fn_80007838(x0, y0, (0.0f), (0.0f));
    fn_80007818(x1, y1, tw, th);
    fn_800076AC(c.r, c.g, c.b, alpha);
    fn_800075D8();
    fn_80007884();
}

static inline void DrawTexH_563C(s32 id, s32 n, f32 x0, f32 y0, f32 x1, f32 y1, Color_563C c) {
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    u16 **fn_8006EDD8(s32, s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_800075D8(void);
    u16 *tex = *fn_8006EDD8(id, n);
    f32 th;
    f32 tw;
    th = (f32)tex[0];
    tw = (f32)tex[1];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870((0.0f));
    fn_80007838(x0, y0, tw, (0.0f));
    fn_80007818(x1, y1, (0.0f), th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}

static inline void DrawTexV_563C(s32 id, s32 n, f32 x0, f32 y0, f32 x1, f32 y1, Color_563C c) {
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    u16 **fn_8006EDD8(s32, s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_800075D8(void);
    u16 *tex = *fn_8006EDD8(id, n);
    f32 th;
    f32 tw;
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870((0.0f));
    fn_80007838(x0, y0, (0.0f), th);
    fn_80007818(x1, y1, tw, (0.0f));
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}

static inline void DrawEdgeA_563C(s32 alpha, s32 ci, s32 n, f32 x, f32 y, f32 w, f32 h) {
    Color_563C *fn_8018D900(u8);
    extern s32 lbl_803674F4;
    DrawTexA_563C(lbl_803674F4, n, x, y, x + w, y + h, *fn_8018D900((u8)ci), alpha);
}
static inline void DrawEdgeH_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    Color_563C *fn_8018D900(s32);
    extern s32 lbl_803674F4;
    DrawTexH_563C(lbl_803674F4, n, x, y, x + w, y + h, *fn_8018D900(1));
}
static inline void DrawEdgeV_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    Color_563C *fn_8018D900(s32);
    extern s32 lbl_803674F4;
    DrawTexV_563C(lbl_803674F4, n, x, y, x + w, y + h, *fn_8018D900(1));
}

/* Same helpers with tw declared before th: only the float register colouring of
   fn_80086020 differs; the single true form is not found yet. */
static inline void DrawTexAtB_563C(s32 id, s32 n, f32 x0, f32 y0, f32 x1, f32 y1, Color_563C c) {
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    u16 **fn_8006EDD8(s32, s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_800075D8(void);
    u16 *tex = *fn_8006EDD8(id, n);
    f32 tw;
    f32 th;
    tw = (f32)tex[1];
    th = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870((0.0f));
    fn_80007838(x0, y0, (0.0f), (0.0f));
    fn_80007818(x1, y1, tw, th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}

static inline void DrawEdgeB_563C(s32 n, f32 x, f32 y, f32 w, f32 h) {
    Color_563C *fn_8018D900(s32);
    extern s32 lbl_803674F4;
    DrawTexAtB_563C(lbl_803674F4, n, x, y, x + w, y + h, *fn_8018D900(1));
}

static inline void DrawCornerB_563C(s32 n, f32 x, f32 y, f32 scale) {
    u16 **fn_8006EDD8(s32, s32);
    Color_563C *fn_8018D900(s32);
    extern s32 lbl_803674F4;
    extern f32 lbl_80369430;
    u16 *tex = *fn_8006EDD8(lbl_803674F4, n);
    f32 sh = (f32)tex[0] * scale;
    f32 sw = (f32)tex[1] * scale;
    DrawEdgeB_563C(n, x, y, sw, sh);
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
    DrawCornerB_563C(0xC, x, y, (1.0f));
    DrawCornerB_563C(0xD, (x + w) - (32.0f), y, (1.0f));
    DrawCornerB_563C(0xE, x, (y + h) - (11.0f), (1.0f));
    DrawCornerB_563C(0xF, (x + w) - (32.0f), (y + h) - (35.0f), (1.0f));
    DrawEdgeB_563C(4, (32.0f) + x, y, (w - (32.0f)) - (32.0f), (8.0f));
    DrawEdgeB_563C(0x10, (32.0f) + x, (y + h) - (6.0f), (w - (32.0f)) - (32.0f), (8.0f));
    DrawEdgeB_563C(0x11, x, (37.0f) + y, (8.0f), (h - (37.0f)) - (11.0f));
    DrawEdgeB_563C(0x12, (x + w) - (5.0f), (13.0f) + y, (8.0f), (h - (13.0f)) - (35.0f));
    if (h >= (200.0f)) {
        DrawCornerB_563C(0x13, x, ((h - (24.0f)) * (0.5f)) + y, (1.0f));
        DrawCornerB_563C(0x14, (1.0f) + ((x + w) - (32.0f)), ((h - (24.0f)) * (0.5f)) + y, (1.0f));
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
void fn_80087F50(s32 arg0, f32 farg0, f32 farg1) {
    void fn_800075D8(void);
    void fn_800076AC(u8, u8, u8, u8);
    void fn_80007818(f32, f32, f32, f32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009F90(s32, s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    s32 fn_80230BCC(s32);
    void sprintf(char *, char *, ...);
    s32 strlen(char *);
    extern s32 lbl_8026C7DC[];
    extern u8 lbl_8026C86C[];
    extern s32 lbl_803674F4;
    extern f64 lbl_80369470;
    extern f32 lbl_803694A4;

    char buf[8];
    s32 widths[10];
    s32 gap[4];
    s32 x0;
    s32 y0;
    s32 abs_val;
    s32 saved;
    s32 sign;
    s16 u0;
    s16 v0;
    s16 x;
    s16 y;
    s16 v_base;
    s16 u_off;
    s32 len;
    s32 i;
    char *p;
    s8 ch;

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
    gap[0] = widths[0];
    gap[1] = widths[1];
    gap[2] = widths[2];
    gap[3] = widths[3];

    if (arg0 != 0) {
        abs_val = fn_80230BCC(arg0);
        saved = lbl_803674F4;
        fn_8000A258();
        fn_80009F90(saved, 0x29, 0x11);
        fn_8000A248();
        x0 = (s32)farg0;
        y0 = (s32)farg1;
        if (arg0 > 0) {
            u0 = 0x96;
            v0 = 0;
        } else {
            u0 = 0x96;
            v0 = 0x10;
        }
        fn_80007898(1);
        fn_80007838((f32)(s16)x0, (f32)(s16)y0, (f32)u0, (f32)v0);
        fn_80007818((f32)((s16)x0 + 0xF), (f32)((s16)y0 + 0x10), (f32)(u0 + 0xF), (f32)(v0 + 0x10));
        fn_800076AC(0xFF, 0xFF, 0xFF, 0xFF);
        fn_800075D8();
        fn_80007884();
        sprintf(buf, (char *)(lbl_8026C86C + 0x215), abs_val);
        len = strlen(buf);
        y = (s16)(s32)farg1;
        sign = (-arg0 & ~arg0) >> 31;
        v_base = (s16)(0x10 & ~sign);
        x = (s16)(s32)(lbl_803694A4 + farg0);
        p = buf;
        for (i = 0; i < len; i++, p++) {
            u_off = (s16)(((s8)*p - 0x30) * 0xF);
            fn_80007898(1);
            fn_80007838((f32)x, (f32)y, (f32)u_off, (f32)v_base);
            fn_80007818((f32)(x + 0xF), (f32)(y + 0x10), (f32)(u_off + 0xF), (f32)(v_base + 0x10));
            fn_800076AC(0xFF, 0xFF, 0xFF, 0xFF);
            fn_800075D8();
            fn_80007884();
            ch = *p;
            x = (s16)(x + gap[0] - gap[0] + widths[ch - 0x30]);
        }
    }
}

void fn_80088300(void *arg0) {
typedef struct { u8 pad[8]; s8 dir[4]; s8 next; u8 type; u8 pad2[6]; } LocalEntry;
u32 *fn_80037BD0(void *, s32);
void fn_8007DAC4(void *, void *);
void fn_801475FC(void *, s32);
void fn_801673D0(void *);
extern u8 lbl_8026C86C[];
extern Menu888Entry lbl_80288FE8[][37];
extern u8 lbl_80330D68[];
extern void *lbl_80367240;
void *self = M2C_FIELD(arg0, void **, 0x30);
u32 pressed = M2C_FIELD(lbl_80367240,u32 *,4);
u32 repeat = M2C_FIELD(lbl_80367240,u32 *,12);
pressed &= M2C_FIELD(lbl_80367240,u32 *,8) ^ pressed;
if ((pressed & 0x200) || (pressed & 0x800)) {
M2C_FIELD(self,s16 *,4)=0; fn_801673D0(lbl_80330D68); return;
}
if (repeat & 0x08000008) {
LocalEntry (*base)[37];
LocalEntry *row;
s32 index=M2C_FIELD(self,s32 *,0x1c);
u32 type;
s32 valid;
base = (LocalEntry (*)[37])lbl_80288FE8;
for (;;) {
row = base[M2C_FIELD(self,s8 *,9)];
if ((index = row[index].dir[0]) == -1) return;
type = row[index].type;
if(type>=10 && type<=14) {
if(M2C_FIELD((u8 *)self + (type-10)*2, s16 *, 0x24)==-1) valid=0; else valid=1;
} else if(type>=2 && type<=9) {
if(*fn_80037BD0(M2C_FIELD(self,void **,0x58),type-2)!=0) valid=1; else valid=0;
} else if(type>=15 && type<=22) {
if(M2C_FIELD((u8 *)self + (type-15)*4, u32 *, 0x38)==0) valid=0; else valid=1;
} else valid=1;
if(valid) break;
}
M2C_FIELD(self,s32 *,0x1c)=index;
fn_8007DAC4(self,(u8 *)lbl_80288FE8+M2C_FIELD(self,s8 *,9)*0x2e4+M2C_FIELD(self,s32 *,0x1c)*20);
fn_801475FC(lbl_8026C86C+0x19b,100);
}
else if (repeat & 0x04000004) {
LocalEntry (*base)[37];
LocalEntry *row;
s32 index=M2C_FIELD(self,s32 *,0x1c);
u32 type;
s32 valid;
base = (LocalEntry (*)[37])lbl_80288FE8;
for (;;) {
row = base[M2C_FIELD(self,s8 *,9)];
if ((index = row[index].dir[1]) == -1) return;
type = row[index].type;
if(type>=10 && type<=14) {
if(M2C_FIELD((u8 *)self + (type-10)*2, s16 *, 0x24)==-1) valid=0; else valid=1;
} else if(type>=2 && type<=9) {
if(*fn_80037BD0(M2C_FIELD(self,void **,0x58),type-2)!=0) valid=1; else valid=0;
} else if(type>=15 && type<=22) {
if(M2C_FIELD((u8 *)self + (type-15)*4, u32 *, 0x38)==0) valid=0; else valid=1;
} else valid=1;
if(valid) break;
}
M2C_FIELD(self,s32 *,0x1c)=index;
fn_8007DAC4(self,(u8 *)lbl_80288FE8+M2C_FIELD(self,s8 *,9)*0x2e4+M2C_FIELD(self,s32 *,0x1c)*20);
fn_801475FC(lbl_8026C86C+0x19b,100);
}
else if (repeat & 0x01000001) {
LocalEntry (*base)[37];
LocalEntry *row;
s32 index=M2C_FIELD(self,s32 *,0x1c);
u32 type;
s32 valid;
base = (LocalEntry (*)[37])lbl_80288FE8;
for (;;) {
row = base[M2C_FIELD(self,s8 *,9)];
if ((index = row[index].dir[2]) == -1) return;
type = row[index].type;
if(type>=10 && type<=14) {
if(M2C_FIELD((u8 *)self + (type-10)*2, s16 *, 0x24)==-1) valid=0; else valid=1;
} else if(type>=2 && type<=9) {
if(*fn_80037BD0(M2C_FIELD(self,void **,0x58),type-2)!=0) valid=1; else valid=0;
} else if(type>=15 && type<=22) {
if(M2C_FIELD((u8 *)self + (type-15)*4, u32 *, 0x38)==0) valid=0; else valid=1;
} else valid=1;
if(valid) break;
}
M2C_FIELD(self,s32 *,0x1c)=index;
fn_8007DAC4(self,(u8 *)lbl_80288FE8+M2C_FIELD(self,s8 *,9)*0x2e4+M2C_FIELD(self,s32 *,0x1c)*20);
fn_801475FC(lbl_8026C86C+0x19b,100);
}
else if (repeat & 0x02000002) {
LocalEntry (*base)[37];
LocalEntry *row;
s32 index=M2C_FIELD(self,s32 *,0x1c);
u32 type;
s32 valid;
base = (LocalEntry (*)[37])lbl_80288FE8;
for (;;) {
row = base[M2C_FIELD(self,s8 *,9)];
if ((index = row[index].dir[3]) == -1) return;
type = row[index].type;
if(type>=10 && type<=14) {
if(M2C_FIELD((u8 *)self + (type-10)*2, s16 *, 0x24)==-1) valid=0; else valid=1;
} else if(type>=2 && type<=9) {
if(*fn_80037BD0(M2C_FIELD(self,void **,0x58),type-2)!=0) valid=1; else valid=0;
} else if(type>=15 && type<=22) {
if(M2C_FIELD((u8 *)self + (type-15)*4, u32 *, 0x38)==0) valid=0; else valid=1;
} else valid=1;
if(valid) break;
}
M2C_FIELD(self,s32 *,0x1c)=index;
fn_8007DAC4(self,(u8 *)lbl_80288FE8+M2C_FIELD(self,s8 *,9)*0x2e4+M2C_FIELD(self,s32 *,0x1c)*20);
fn_801475FC(lbl_8026C86C+0x19b,100);
}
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
