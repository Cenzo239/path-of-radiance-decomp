// Segment 0x8009a970-0x8009b55c of fepor unit text_8009A76C (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
#include "global.h"
extern void* lbl_803674E8;
extern f32 lbl_803696C8;

extern s32 lbl_803682F0;
extern void *lbl_8026CC58;
extern void *lbl_80289998;
extern f32 lbl_80369690;
extern f32 lbl_803696A8;
extern f32 lbl_803696AC;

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

#pragma scheduling reset

#pragma scheduling off

#pragma scheduling off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma scheduling on

#pragma global_optimizer off

void fn_8009A76C(void *arg0);
#pragma global_optimizer reset
void fn_8009A864(void *arg0);


void fn_8009A890(void *arg0);


void fn_8009A934(void *arg0);
#pragma use_lmw_stmw on
void fn_800075D8(void);
void fn_8000770C(f32, f32, f32, f32, f32, f32);
void fn_80007884(void);
void fn_80007898(s32);
void fn_80009B28(void);
void fn_80009B8C(u8);
void fn_80009D74(f32, f32, f32, f32);
void fn_80009F90(u32, s32, s32);
void fn_8000A248(void);
void fn_8000A258(void);
s32 fn_8009ADC0(s32, s32, f32, f32);
void fn_8009B028(void *, u32, s32, f32, f32);

typedef struct HelpBox_8009A970 {
    u8 pad00[0x30];
    f32 x;
    f32 y;
    u32 image;
    u8 pad3C;
    u8 alpha;
} HelpBox_8009A970;

/* select one cell of the image and place it at (x, y) */
static inline void Begin_8009A970(u32 image, s32 cell, f32 x, f32 y, s32 alpha) {
    fn_8000A258();
    fn_80009D74(x, y, 100.0f, 1.0f);
    fn_80009F90(image, cell, 0x11);
    fn_80009B8C((u8)alpha);
    fn_8000A248();
}
static inline void Quad_8009A970(f32 x, f32 y, f32 u, f32 v, f32 w, f32 h) {
    fn_80007898(1);
    fn_8000770C(x, y, u, v, w, h);
    fn_800075D8();
    fn_80007884();
}
/* bar of count tiles, 8 wide each; the last one is the end piece */
static inline void DrawBar_8009A970(u32 image, f32 x, f32 y, s32 count, s32 alpha) {
    s32 i;
    Begin_8009A970(image, 2, x, y, alpha);
    for (i = 0; i < count - 1; i++) {
        Quad_8009A970(i * 8, 0.0f, 0.0f, 0.0f, 8.0f, 8.0f);
    }
    Begin_8009A970(image, 1, x, y, alpha);
    Quad_8009A970((count - 1) * 8, -6.0f, 0.0f, 0.0f, 40.0f, 16.0f);
    fn_80009B28();
}
static inline void DrawNumber_8009A970(u32 image, f32 x, f32 y, s32 n, s32 alpha) {
    f32 dx;
    Begin_8009A970(image, 3, x, y, alpha);
    Quad_8009A970(0.0f, 11.0f, 1.0f, 26.0f, 37.0f, 15.0f);
    dx = 77.0f;
    while (n != 0) {
        Quad_8009A970(dx, 0.0f, n % 10 * 19, 0.0f, 19.0f, 24.0f);
        dx -= 17.0f;
        n /= 10;
    }
    fn_80009B28();
}
void fn_8009A970(HelpBox_8009A970 *box) {
    s32 alpha;
    s32 raw;

    if (box->alpha != 0 && box->image != 0 && (u32)((lbl_80330708[0x9C] >> 2) & 1) != 1) {
        raw = box->alpha * 2;
        alpha = raw;
        if (raw > 0xFF) {
            alpha = 0xFF;
        }
        fn_8009B028(box, box->image, alpha, 32.0f + box->x, 32.0f + box->y);
        DrawBar_8009A970(box->image, box->x, 107.0f + box->y, (fn_8009ADC0(box->image, alpha, 24.0f + box->x, 71.0f + box->y) + 7) / 8, alpha);
        if (*(s16 *)(lbl_80330708 + 0x12) != 0) {
            DrawBar_8009A970(box->image, box->x, 147.0f + box->y, 14, alpha);
            DrawNumber_8009A970(box->image, 24.0f + box->x, 117.0f + box->y, *(s16 *)(lbl_80330708 + 0x12), alpha);
        }
        fn_80009B28();
    }
}
#pragma global_optimizer off
s32 fn_8009ADC0(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    void fn_800075D8(void);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009B28(void);
    void fn_80009B8C(u8);
    void fn_80009D74(f32, f32, f32, f32);
    void fn_80009F90(s32, s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void fn_8005926C(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_8014C880(void *, s32, u8 *, u8 *);
    extern u8 lbl_8026D3F8[];
    extern f32 lbl_803697E4;
    extern f32 lbl_803697FC;
    extern f32 lbl_80369808;
    extern f32 lbl_8036980C;
    extern f32 lbl_8036982C;
    extern f32 lbl_80369830;
    extern f32 lbl_80369834;
    extern f32 lbl_80369844;
    extern f32 lbl_80369850;
    extern f32 lbl_80369854;
    extern f32 lbl_80369858;
    extern f32 lbl_8036985C;
    extern f32 lbl_80369860;
    u8 buf[12];
    u8 sp9;
    u8 sp8;
    s32 var_r30;
    s32 temp_r29;
    s32 width;

    sp9 = 0;
    temp_r29 = arg1;
    sp8 = 0;
    fn_8014C880(lbl_80330708, 0, &sp9, &sp8);
    fn_8000A258();
    fn_80009D74(farg0, farg1, lbl_80369808, lbl_8036980C);
    fn_80009F90(arg0, 3, 0x11);
    fn_80009B8C(temp_r29);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(lbl_803697E4, lbl_80369850, lbl_80369854, lbl_80369830, lbl_80369834, lbl_80369844);
    fn_800075D8();
    fn_80007884();
    *(s32 *)&buf[0] = *(s32 *)&lbl_8026D3F8[0];
    var_r30 = 0x30;
    *(s32 *)&buf[4] = *(s32 *)&lbl_8026D3F8[4];
    buf[8] = lbl_8026D3F8[8];
    temp_r29 = buf[(s8)sp9];
    if ((s8)sp8 != 0) {
        fn_8000A258();
        fn_80009F90(arg0, 6, 0x11);
        fn_8000A248();
        fn_8005926C(0x38, 0xB, 0, 0, 0x10, 0x18, 0xC, *(s8 *)&sp8);
        fn_8000A258();
        fn_80009F90(arg0, 7, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(width = 0x46), lbl_8036982C, lbl_803697E4, lbl_803697E4, lbl_80369858, lbl_803697FC);
        fn_800075D8();
        fn_80007884();
        var_r30 = 0x82;
    }
    fn_8000A258();
    fn_80009F90(arg0, 5, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)(var_r30 - 8), lbl_8036985C, lbl_803697E4, (f32)((s8)sp9 * 0x19), (f32)temp_r29, lbl_80369860);
    fn_800075D8();
    fn_80007884();
    var_r30 += temp_r29;
    fn_80009B28();
    return var_r30;
}

#pragma global_optimizer reset
/* terrain window: the icons and names of the four special tiles are looked up once */
typedef struct TerrainBox_8009B028 {
    u8 pad00[0x42];
    u16 ids[4];
    u8 pad4A[2];
    void *names[4];
} TerrainBox_8009B028;
void fn_8009B028(void *self, u32 tex, s32 arg2, f32 farg0, f32 farg1) {
    void fn_800075D8(void);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_8000770C(f32, f32, f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007884(void);
    void fn_80007898(s32);
    void fn_80009B28(void);
    void fn_80009B8C(u8);
    void fn_80009D74(f32, f32, f32, f32);
    void fn_80009F90(u32, s32, s32);
    void fn_8000A174(s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void *fn_8000E0E4(void *);
    void fn_8001019C(s16, s32, s32, ...);
    s32 fn_80010B78(void *, s32, f32);
    void *fn_80019DBC(s32);
    void *fn_80019E04(void *);
    void fn_8005926C(s32, s32, s32, s32, s32, s32, s32, s32);
    void *fn_8005B73C(void *);
    void fn_8009B55C(u32, s32, f32, f32);
    void *fn_8010F9BC(void *, s8, s8, s32);
    void *fn_8010FF24(void *, s8, s8, s32);
    extern u8 lbl_8026D404[];
    extern u8 lbl_802CA518[];
    extern u8 lbl_8032BB58[];
    extern f32 lbl_803697E4;
    extern f32 lbl_80369808;
    extern f32 lbl_8036980C;
    extern f32 lbl_80369864;
    extern f32 lbl_80369868;
    extern f32 lbl_8036986C;
    extern f32 lbl_80369870;
    extern f32 lbl_80369874;
    extern f32 lbl_80369878;

    void *str;
    u8 *unit;
    s8 x;
    s8 y;
    s32 kind;
    void *obj;
    s32 i;
    s32 w;
    s32 half;
    u8 alpha;

    str = NULL;
    fn_8000A258();
    fn_80009B8C((u8)arg2);
    fn_8000A248();

    x = (s32)*(f32 *)(lbl_80330708 + 0x524);
    y = (s32)*(f32 *)(lbl_80330708 + 0x528);
    kind = *(u8 *)(lbl_802CA518 + x + (y << 6) + 0x100D);
    if (kind >= 0) {
        unit = fn_80019DBC(kind);
        switch (kind) {
        case 9:
        case 0x1C:
        case 0x21:
            str = fn_8005B73C(unit);
            obj = fn_8010FF24(lbl_8032BB58, x, y, 4);
            if (obj && ((u8 *)obj)[4] != 0) {
                fn_8009B55C(tex, 2, farg0, farg1);
                fn_8000A258();
                fn_80009D74(farg0, farg1, lbl_80369808, lbl_8036980C);
                fn_80009F90(tex, 4, 0x11);
                fn_8000A248();
                fn_8005926C(0x68, 0x1B, 0, 0, 0xB, 0x1A, 9, ((u8 *)obj)[4]);
                break;
            }
            goto terrain;
        case 0x2B:
        case 0x2C:
            obj = fn_8010F9BC(lbl_8032BB58, x, y, 7);
            fn_8009B55C(tex, 1, farg0, farg1);
            if (obj) {
                alpha = ((u8 *)obj)[5];
                fn_8000A258();
                fn_80009D74(farg0, farg1, lbl_80369808, lbl_8036980C);
                fn_80009F90(tex, 4, 0x11);
                fn_8000A248();
                fn_8005926C(0x48, 0x1B, 0, 0, 0xB, 0x1A, 9, alpha);
                if (((TerrainBox_8009B028 *)self)->ids[0] == 0) {
                    ((TerrainBox_8009B028 *)self)->ids[0] = *(u16 *)((u8 *)fn_80019E04(lbl_8026D404 + 0xEE) + 0xE);
                    ((TerrainBox_8009B028 *)self)->ids[1] = *(u16 *)((u8 *)fn_80019E04(lbl_8026D404 + 0xFB) + 0xE);
                    ((TerrainBox_8009B028 *)self)->ids[2] = *(u16 *)((u8 *)fn_80019E04(lbl_8026D404 + 0x108) + 0xE);
                    ((TerrainBox_8009B028 *)self)->ids[3] = *(u16 *)((u8 *)fn_80019E04(lbl_8026D404 + 0x117) + 0xE);
                    ((TerrainBox_8009B028 *)self)->names[0] = fn_8000E0E4(lbl_8026D404 + 0x122);
                    ((TerrainBox_8009B028 *)self)->names[1] = fn_8000E0E4(lbl_8026D404 + 0x12E);
                    ((TerrainBox_8009B028 *)self)->names[2] = fn_8000E0E4(lbl_8026D404 + 0x13A);
                    ((TerrainBox_8009B028 *)self)->names[3] = fn_8000E0E4(lbl_8026D404 + 0x146);
                }
                {
                    TerrainBox_8009B028 *box = (TerrainBox_8009B028 *)self;
                    for (i = 0; i < 4; i++) {
                        if (box->ids[i] == ((u8 *)obj)[4]) {
                            str = box->names[i];
                            break;
                        }
                    }
                }
            } else {
                str = lbl_8026D404 + 0x150;
            }
            break;
        default:
        terrain: {
            s8 *p = *(s8 **)(unit + 8);
            s32 red = p[0];
            s32 green = p[1];
            s32 blue = p[2];
            fn_8009B55C(tex, 0, farg0, farg1);
            fn_8000A258();
            fn_80009D74(farg0, farg1, lbl_80369808, lbl_8036980C);
            fn_80009F90(tex, 4, 0x11);
            fn_8000A248();
            fn_8005926C(0x28, 0x1A, 0, 0, 0xB, 0x1A, 9, red);
            fn_8005926C(0x50, 0x1A, 0, 0, 0xB, 0x1A, 9, green);
            fn_8005926C(0x80, 0x1A, 0, 0, 0xB, 0x1A, 9, blue);
            str = fn_8005B73C(unit);
            break;
        }
        }
    }
    if (str) {
        fn_8000A258();
        fn_80009D74(farg0, farg1, lbl_80369808, lbl_8036980C);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        w = 0x90 - fn_80010B78(str, -1, lbl_8036980C);
        half = ((s32)((u32)w >> 31) + w) >> 1;
        fn_8001019C((s16)half, -1, 1, str);
    }

    fn_8000A258();
    fn_80009D74(farg0, farg1, lbl_80369808, lbl_8036980C);
    fn_80009F90(tex, 0, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(lbl_803697E4, lbl_803697E4, lbl_803697E4, lbl_803697E4, lbl_80369864, lbl_80369868);
    fn_800075D8();
    fn_80007884();
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(2);
    fn_80007838(lbl_8036986C, lbl_80369870, lbl_803697E4, lbl_803697E4);
    fn_80007818(lbl_80369874, lbl_80369878, lbl_803697E4, lbl_803697E4);
    fn_800076AC(0, 0, 0x2C, 0x66);
    fn_800075D8();
    fn_80007884();
    fn_80009B28();
}

