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

extern f64 lbl_80369440;
extern f64 lbl_80369470;

extern void* fn_800980D4(s32 arg0);
extern void fn_8017E394(void* arg0, void* arg1, void* arg2, s32 arg3);

extern u8 lbl_80289EB8[16];

extern f32 lbl_803697E0;
extern f32 lbl_803697E4;

typedef struct { u8 r, g, b, a; } Color;
void fn_800077D8(f32, f32, f32, f32);
void fn_80009C0C(f32);
void fn_8000A174(s32, s32);
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
void *fn_8000E0E4(void *);
void fn_8000A258(void);
void fn_8000A248(void);
void fn_80007898(s32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007818(f32, f32, f32, f32);
void fn_800076AC(s32, s32, s32, s32);
void fn_80007884(void);
u16 **fn_8006EDD8(s32, s32);
void fn_80009F90(s32, u16, s32);
void fn_80007870(f32);
void fn_800075D8(void);
Color *fn_8018D900(s32);
extern s32 lbl_803674F4;

/* Size of a frame of the panel's texture sheet. */
static inline void TexSize(s32 n, f32 scale, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(lbl_803674F4, n);
    *h = (f32)tex[0] * scale;
    *w = (f32)tex[1] * scale;
}
static inline void TexBind(s32 id, u16 n, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(id, n);
    *w = (f32)tex[1];
    *h = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, n, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
}
/* Draw one frame of the sheet as a tinted quad. */
static inline void DrawPart(s32 ci, u16 n, f32 x, f32 y, f32 scale) {
    f32 sh;
    f32 sw;
    f32 tw;
    f32 th;
    Color c;
    TexSize(n, scale, &sw, &sh);
    c = *fn_8018D900(ci);
    TexBind(lbl_803674F4, n, &tw, &th);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + sw, y + sh, tw, th);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}
/* Section heading: black strip of width w with the rounded end piece, text on top. */
static inline void DrawLabel(const char *str, f32 x, f32 y, f32 w) {
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8(x, y, w, 18.0f);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007884();
    DrawPart(1, 0x1D, x + w, y, 1.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(10.0f + x), (s16)(y - 4.0f), 9, 0, 0, 1.0f, 0.0f, str);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
#pragma push
#pragma pool_strings on
/* The unit's strings are pooled; this stands for the strings of the neighbouring functions in
 * front of 0x2E4, so that the offsets below come out right. Never called. */
static const char *fn_8007F844_Pad(s32 i) {
    switch (i) {
    case 0x0: return "\x82\xc8\x82\xb5";
    case 0x5: return "\x83v\x83\x8c\x83""C\x83\x84\x81[";
    case 0x10: return "\x82""b\x82o";
    case 0x15: return "-";
    case 0x17: return "C";
    case 0x19: return "B";
    case 0x1B: return "A";
    case 0x1D: return "\x93\xfa\x96{\x8c\xea";
    case 0x24: return "English";
    case 0x2C: return "German";
    case 0x33: return "French";
    case 0x3A: return "Spanish";
    case 0x42: return "Italian";
    case 0x4A: return "Dutch";
    case 0x50: return "MH_IDO";
    case 0x57: return "MH_WEIGHT";
    case 0x61: return "MH_LINK";
    case 0x69: return "MH_COND";
    case 0x71: return "MH_Xface";
    case 0x7A: return "MH_LV";
    case 0x80: return "MH_EX";
    case 0x86: return "MH_HP";
    case 0x8C: return "MH_STR";
    case 0x93: return "MH_MPOW";
    case 0x9B: return "MH_TECH";
    case 0xA3: return "MH_QUICK";
    case 0xAC: return "MH_LUCK";
    case 0xB4: return "MH_DEF";
    case 0xBB: return "MH_MDEF";
    case 0xC3: return "MH_ATK";
    case 0xCA: return "MH_CRIT";
    case 0xD2: return "MH_SFX";
    case 0xD9: return "MH_HIT";
    case 0xE0: return "MH_CRIAVO";
    case 0xEA: return "MH_AVO";
    case 0xF1: return "MH_RNG";
    case 0xF8: return "MH_BUILD";
    case 0x101: return "MH_XTYPE";
    case 0x10A: return "MH_SKILLCP";
    case 0x115: return "MH_DIV";
    case 0x11C: return "MH_BIO";
    case 0x123: return "MH_SUP";
    case 0x12A: return "MH_SUPC";
    case 0x132: return "MH_AS";
    case 0x138: return "E_Xinfo";
    case 0x140: return "SFX_SYS_INFO_WINDOW_OPEN1";
    case 0x15A: return "MH_CPOISON";
    case 0x165: return "MH_CPARA";
    case 0x16E: return "MH_CSLEEP";
    case 0x178: return "MH_CSILENCE";
    case 0x184: return "MH_CSHOCK";
    case 0x18E: return "MH_WL";
    case 0x194: return "MH_BLV";
    case 0x19B: return "SFX_SYS_INFO_WINDOW_MOVE1";
    case 0x1B5: return "#P036";
    case 0x1BB: return "MD_PAGE";
    case 0x1C3: return " #P02A";
    case 0x1CA: return "MD_HLP";
    case 0x1D1: return " #P028";
    case 0x1D8: return "MD_RTN";
    case 0x1DF: return " #P035";
    case 0x1E6: return "MD_NXTCHA";
    case 0x1F0: return " #P027";
    case 0x1F7: return "MD_LNKCHA";
    case 0x201: return "ML_C";
    case 0x206: return "ML_B";
    case 0x20B: return "ML_A";
    case 0x210: return "\x81{%d";
    case 0x215: return "%d";
    case 0x218: return "MD_ORDER";
    case 0x221: return ":";
    case 0x223: return "MD_DEMAND";
    case 0x22D: return "MD_BIO_E";
    case 0x236: return "MD_ATTR_E";
    case 0x240: return "%2d";
    case 0x244: return "/%2d";
    case 0x249: return "MD_SKILL_E";
    case 0x254: return "MD_JOB";
    case 0x25B: return "MD_PSN";
    case 0x262: return "MIK_RDLT";
    case 0x26B: return "MD_WLV_E";
    case 0x274: return "MD_TRANS_E";
    case 0x27F: return "MD_TYPE_E";
    case 0x289: return "MSFX_HUM";
    case 0x292: return "MSFX_ANI";
    case 0x29B: return "MSFX_KNI";
    case 0x2A4: return "MSFX_ARM";
    case 0x2AD: return "MSFX_BEAST";
    case 0x2B8: return "MSFX_BIRD";
    case 0x2C2: return "MSFX_FLY";
    case 0x2CB: return "MSFX_DRA";
    case 0x2D4: return "MD_BUILD_E";
    case 0x2DF: return "\x81|\x81|";
    }
    return 0;
}
#pragma use_lmw_stmw on
typedef struct { f32 v[9]; } Arr9;
static inline void DrawFrame(u16 n, f32 x, f32 y) {
    DrawPart(1, n, x, y, 1.0f);
}
/* One flat colour for all four corners of the quad. */
static inline void SetQuadColor(Color c) {
    void fn_800072B0(const u8 *a, const u8 *b, const u8 *c, const u8 *d);
    Color c3 = c;
    Color c2 = c;
    Color c1 = c;
    Color c0 = c;
    fn_800072B0((const u8 *)&c0, (const u8 *)&c1, (const u8 *)&c2, (const u8 *)&c3);
}
static inline f32 PolarX(f32 cx, f32 c, f32 r) { return c * r + cx; }
static inline f32 PolarY(f32 cy, f32 s, f32 r) { return cy - s * r; }
static inline f32 SinF(f32 a) {
    f64 sin(f32);
    return (f32)sin(a);
}
static inline f32 CosF(f32 a) {
    f64 cos(f32);
    return (f32)cos(a);
}
/* Round gauge: fz of arg0 parts filled, nine soft copies below the sharp one. */
void fn_8007F844(s32 arg0, f32 fx, f32 fy, f32 fz) {
    void fn_80007628(f32, f32, f32, f32);
    void fn_80007648(f32, f32, f32, f32);
    f64 cos(f32);
    f64 sin(f32);
    extern Arr9 lbl_8026C824;
    extern Arr9 lbl_8026C848;
    extern f32 lbl_803674C4;
    extern s8 lbl_803674C8;
    extern f32 lbl_803674CC;
    extern s8 lbl_803674D0;
    extern Color lbl_80369410;
    extern Color lbl_80369414;
    f32 c0;
    Arr9 arrA;
    f32 c1;
    f32 ang1;
    Color c;
    f32 ang0;
    s32 j;
    s32 i;
    f32 s1;
    f32 s0;
    Arr9 arrB;
    Color base;
    Color soft;
    f32 cx;
    f32 cy;
    s32 iz;
    f32 frac;

    iz = (s32)fz;
    frac = fz - (f32)iz;
    DrawFrame(0x1B, fx, fy);
    fn_8000A258();
    fn_80009C0C(-0.01f);
    fn_8000A248();
    fn_8001003C((s16)(36.0f + fx), (s16)(28.0f + fy), 2, 0, 0, 1.0f, 0.0f, "%2d", iz);
    fn_8001003C((s16)(59.0f + fx), (s16)(28.0f + fy), 0xC, 0, 0, 1.0f, 0.0f, "/%2d", arg0);

    arrA = lbl_8026C824;
    arrB = lbl_8026C848;
    if (lbl_803674C8 == 0) {
        lbl_803674C8 = 1;
        lbl_803674C4 = 0.0f;
    }
    if (lbl_803674D0 == 0) {
        lbl_803674D0 = 1;
        lbl_803674CC = 0.02f;
    }
    lbl_803674C4 += lbl_803674CC;
    if (lbl_803674C4 >= 1.0f) {
        lbl_803674C4 = 1.0f;
        lbl_803674CC = -0.02f;
    }
    if (lbl_803674C4 <= 0.5f) {
        lbl_803674C4 = 0.5f;
        lbl_803674CC = 0.02f;
    }
    if (arg0 != 0) {
        for (i = 0; i < 10; i++) {
            fn_8000A258();
            if (i == 0) {
                fn_8000A174(0, 0x12);
            } else {
                fn_8000A174(0, 0x22);
            }
            fn_8000A248();
            fn_8000A258();
            fn_80009C0C(-0.01f);
            fn_8000A248();
            cx = lbl_803674C4 * arrA.v[i] + (62.0f + fx);
            cy = lbl_803674C4 * arrB.v[i] + (118.0f + fy);
            for (j = 0; j < iz + 1; j++) {
                if (j >= arg0) {
                    break;
                }
                ang0 = 1.570796f - 3.141592f * (2.0f * ((f32)j / (f32)arg0));
                if (j == iz) {
                    ang1 = 1.570796f - 3.141592f * (2.0f * (((f32)j + frac) / (f32)arg0));
                } else {
                    ang1 = 1.570796f - 3.141592f * (2.0f * ((f32)(j + 1) / (f32)arg0));
                }
                s0 = SinF(ang0);
                c0 = CosF(ang0);
                s1 = SinF(ang1);
                c1 = CosF(ang1);
                if (i == 0) {
                    base = lbl_80369410;
                    c.r = base.r;
                    c.g = base.g;
                    c.b = base.b;
                    c.a = base.a;
                } else {
                    soft = lbl_80369414;
                    soft.r = (s32)(5.0f * lbl_803674C4);
                    soft.g = (s32)(10.0f * lbl_803674C4) + 0xA;
                    soft.b = (s32)(20.0f * lbl_803674C4) + 0xA;
                    c.r = soft.r;
                    c.g = soft.g;
                    c.b = soft.b;
                    c.a = soft.a;
                }
                fn_80007898(3);
                fn_80007838(PolarX(cx, c0, 12.0f), PolarY(cy, s0, 12.0f), 0.0f, 0.0f);
                fn_80007648(PolarX(cx, c0, 49.0f), PolarY(cy, s0, 49.0f), 0.0f, 0.0f);
                fn_80007628(PolarX(cx, c1, 12.0f), PolarY(cy, s1, 12.0f), 0.0f, 0.0f);
                fn_80007818(PolarX(cx, c1, 49.0f), PolarY(cy, s1, 49.0f), 0.0f, 0.0f);
                SetQuadColor(c);
                fn_80007884();
            }
        }
    }
    fn_8000A258();
    fn_80009C0C(0.11f);
    fn_8000A248();
}

typedef struct SkillPanel { u8 pad0[0x38]; void *item[7]; } SkillPanel;
static inline void DrawSkill(void *item, f32 x, f32 y) {
    void fn_8005AC24(void *, s32, s32, s32);
    void *fn_8010586C(void *);
    extern u8 lbl_802F0350[];
    fn_8005AC24(lbl_802F0350, (s32)(x - 5.0f), (s32)y, *(u8 *)((u8 *)item + 0x19));
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(28.0f + x), (s16)y, 1, 1, 0, 1.0f, 0.0f, fn_8010586C(item));
}
/* Class skills stand side by side, 0x77 apart. */
static inline void DrawClassSkill(void *item, f32 x, f32 y, s32 i) {
    x += 80.0f;
    DrawSkill(item, x + (f32)(i * 0x77), y);
}
void fn_8007FF58(void *arg0) {
    void fn_800875B4(s32, s32, f32, f32, f32, f32);
    s32 fn_80105A5C(void *);
    void fn_8007F844(u8, f32, f32, f32);

    void *obj58;
    void *unit;
    void *item;
    void *item2;
    s32 a;
    s32 b;
    s32 i;
    f32 x;
    f32 y;

    y = *(f32 *)((u8 *)arg0 + 0x18);
    x = 249.0f + *(f32 *)((u8 *)arg0 + 0x14);
    obj58 = *(void **)((u8 *)arg0 + 0x58);

    fn_800875B4(0xB3, 0, x, y, 296.0f, 256.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    DrawLabel(fn_8000E0E4("MD_SKILL_E"), 4.0f + x, 10.0f + y, 75.0f);
    DrawPart(0, 0x20, 144.0f + x, 63.0f + y, 1.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    unit = *(void **)((u8 *)obj58 + 0x18C);
    a = fn_80105A5C((u8 *)obj58 + 0x1BC);
    b = fn_80105A5C((u8 *)unit + 0x1C);
    fn_8007F844(*(u8 *)((u8 *)unit + 0x40), 8.0f + x, 64.0f + y, (f32)(a - b));

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(10.0f + x), (s16)(30.0f + y), 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4("MD_JOB"));

    for (i = 0; i < 2; i++) {
        item = ((SkillPanel *)arg0)->item[i];
        if (item != 0) {
            DrawClassSkill(item, x, 30.0f + y, i);
        }
    }

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(140.0f + x), (s16)(65.0f + y), 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4("MD_PSN"));

    for (i = 2; i < 7; i++) {
        item2 = ((SkillPanel *)arg0)->item[i];
        if (item2 != 0) {
            DrawSkill(item2, 155.0f + x, (90.0f + y) + (f32)((i - 2) << 5));
        }
    }

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();
}
typedef struct { f32 v[4]; } Arr4;
/* Partly filled gauge bar (frame 0x27). */
static inline void DrawGauge(f32 x, f32 y, f32 ratio) {
    s32 id = lbl_803674F4;
    u16 *tex;
    u16 h;
    u16 w;
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009F90(id, 0x27, 0x11);
    fn_8000A248();
    tex = *fn_8006EDD8(lbl_803674F4, 0x27);
    w = tex[1];
    h = tex[0];
    fn_80007898(1);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + (f32)w * ratio, y + (f32)h, (f32)w * ratio, (f32)h);
    fn_800076AC(0xFF, 0xFF, 0xFF, 0xFF);
    fn_800075D8();
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
static inline void DrawRankAt(void *arg0, s32 i, void *letter, f32 x, f32 y, f32 dx, f32 dy) {
    void fn_8005AC24(u8 *, s32, s32, u8);
    s32 fn_80010B78(u8 *, s32, f32);
    u8 fn_80105BC0(void *, s32);
    u8 fn_8005A310(u8 *, u8, s32);
    void *fn_8001E5D0(u8, u8);
    extern u8 lbl_802F0308[];
    f32 wy;
    f32 wx;
    s32 icon;
    void *text;
    wx = x + dx;
    wy = y + dy;
    if (i == 7 && fn_80105BC0((u8 *)*(void **)((u8 *)arg0 + 0x58) + 0x1BC, 0x23)) {
        icon = 0x53;
        text = fn_8000E0E4("MIK_RDLT");
    } else {
        icon = fn_8005A310(lbl_802F0308, i, 0);
        text = fn_8001E5D0(i, 0);
    }
    fn_8005AC24(lbl_802F0308, (s32)wx, (s32)(2.0f + wy), icon);
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_80010B78(text, -1, 1.0f);
    fn_8001003C((s16)(36.0f + wx), (s16)wy, 1, 1, 0, 1.0f, 0.0f, letter);
}
static inline void *RankLetter(void *arg0, s32 i) {
    s32 fn_80092ADC(void *, u8);
    void *fn_8001CDE4(s32);
    return fn_8001CDE4(fn_80092ADC(*(void **)((u8 *)arg0 + 0x58), i));
}
void fn_80080698(void *arg0) {
    void fn_800875B4(s32, s32, f32, f32, f32, f32);
    u8 fn_80105BC0(void *, s32);
    void *fn_8000D354(void *);
    s32 fn_80092ADC(void *, u8);
    void *fn_8001CDE4(s32);
    s32 strcmp(void *, void *);
    u8 fn_8005A310(u8 *, u8, s32);
    void *fn_8001E5D0(u8, u8);
    void fn_8005AC24(u8 *, s32, s32, u8);
    s32 fn_80010B78(u8 *, s32, f32);
    s8 fn_8003C114(void *);
    extern u8 lbl_802F0308[];
    extern Arr4 lbl_8026C804, lbl_8026C814;

    void *letter;
    Arr4 dy;
    f32 x;
    f32 gx;
    u8 *unit2;
    Arr4 dx;
    s32 i;
    f32 y;
    f32 ratio;
    s32 n;
    f32 gy;
    u8 *unit;
    s32 texId;

    y = 141.0f + *(f32 *)((u8 *)arg0 + 0x18);
    unit = *(u8 **)((u8 *)*(void **)((u8 *)arg0 + 0x58) + 0x18C);
    x = *(f32 *)((u8 *)arg0 + 0x14);
    unit2 = unit;
    fn_800875B4(0xB3, 0, x, y, 242.0f, 115.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();

    if (*(u16 *)(unit + 0x3A) & 0x20) {
        DrawLabel(fn_8000E0E4("MD_WLV_E"), 4.0f + x, 10.0f + y, 134.0f);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();

        n = 0;
        for (i = 0; i < 8; i++) {
            dx = lbl_8026C804;
            dy = lbl_8026C814;
            letter = RankLetter(arg0, i);
            if (strcmp(letter, "-") != 0) {
                DrawRankAt(arg0, i, letter, x, y, dx.v[n], dy.v[n]);
                n++;
            }
        }
    } else {
        if (!fn_80105BC0((u8 *)*(void **)((u8 *)arg0 + 0x58) + 0x1BC, 9)) {
            void *res = *(void **)(unit + 0xC);
            unit2 = res != 0 ? (u8 *)fn_8000D354(res) : 0;
        }
        DrawLabel(fn_8000E0E4("MD_TRANS_E"), 4.0f + x, 10.0f + y, 160.0f);
        if (*(u16 *)(unit2 + 0x3A) & 0x100) {
            texId = 0x24;
        } else if (*(u16 *)(unit2 + 0x3A) & 0x40) {
            texId = 0x25;
        } else if (*(u16 *)(unit2 + 0x3A) & 0x80) {
            texId = 0x26;
        }
        DrawPart(1, (u16)texId, 10.0f + x, 47.0f + y, 1.0f);
        ratio = (f32)fn_8003C114(*(void **)((u8 *)arg0 + 0x58)) / 20.0f;
        gx = 43.0f + (10.0f + x);
        gy = 15.0f + (47.0f + y);
        DrawGauge(gx, gy, ratio);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s16)(178.0f + x), (s16)(10.0f + y), 1, 1, 0, 1.0f, 0.0f, "%2d", fn_8003C114(*(void **)((u8 *)arg0 + 0x58)));
        fn_8001003C((s16)(200.0f + x), (s16)(10.0f + y), 4, 1, 0, 1.0f, 0.0f, "/%2d", 0x14);
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
#pragma push
#pragma optimization_level 3
#pragma opt_common_subs off
#pragma inline_max_size(2000)
static inline void Body_810BC(void *arg0, f32 x, f32 y) {
    typedef struct { u8 r, g, b, a; } Color;
    void fn_800875B4(s32, s32, f32, f32, f32, f32);
    void fn_8000A258(void);
    void fn_8000A248(void);
    void fn_80009C0C(f32);
    void *fn_8000E0E4(void *);
    void fn_8000A174(s32, s32);
    void fn_80007898(s32);
    void fn_800077D8(f32, f32, f32, f32);
    void fn_800075D8(void);
    void fn_800076AC(s32, s32, s32, s32);
    void fn_80007884(void);
    u16 **fn_8006EDD8(s32, s32);
    Color *fn_8018D900(s32);
    void fn_80009F90(s32, s32, s32);
    void fn_80007870(f32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
    extern u8 lbl_8026C86C[];
    extern s32 lbl_803674F4;
    extern f32 lbl_80369418;
    extern f32 lbl_8036942C;
    extern f32 lbl_80369430;
    extern f32 lbl_80369434;
    extern f32 lbl_80369438;
    extern f32 lbl_8036943C;
    extern f64 lbl_80369440;
    extern f64 lbl_80369470;
    extern f32 lbl_803694E4;
    extern f32 lbl_80369458;
    extern f32 lbl_8036953C;
    extern f32 lbl_80369560;
    extern f32 lbl_803695A0;

    f32 bx;
    s32 id;
    s32 count;
    void *unit;
    f32 tx;
    f32 by;
    Color color;
    f32 sh;
    f32 sw;
    void *str;
    u16 *tex;
    f32 w;
    f32 h;

    count = 0;
    unit = *(void **)(*(u8 **)((u8 *)arg0 + 0x58) + 0x18C);

    fn_800875B4(0xB3, 0, x, y, lbl_8036953C, lbl_80369458);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    str = fn_8000E0E4(lbl_8026C86C + 0x27F);
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    bx = lbl_803694E4 + x;
    by = lbl_80369438 + y;
    fn_800077D8(bx, by, lbl_80369560, lbl_80369434);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007884();
    tex = *fn_8006EDD8(lbl_803674F4, 0x1D);
    sh = (f32)tex[0] * lbl_80369430;
    sw = (f32)tex[1] * lbl_80369430;
    color = *fn_8018D900(1);
    id = lbl_803674F4;
    tex = *fn_8006EDD8(id, 0x1D);
    w = (f32)tex[1];
    h = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, 0x1D, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_80369418);
    tx = bx + lbl_80369560;
    fn_80007838(tx, by, lbl_80369418, lbl_80369418);
    fn_80007818(tx + sw, by + sh, w, h);
    fn_800076AC(color.r, color.g, color.b, 0xFF);
    fn_800075D8();
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(lbl_80369438 + bx), (s16)(by - lbl_8036943C), 9, 0, 0, lbl_80369430, lbl_80369418, str);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    if (*(u16 *)((u8 *)unit + 0x3A) & 0x20) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)(((35.0f) + y) + lbl_80369418), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x289));
        count = 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x10) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x292));
        count += 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x4) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x29B));
        count += 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x8) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x2A4));
        count += 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x40) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x2AD));
        count += 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x100) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x2B8));
        count += 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x2) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x2C2));
        count += 1;
    }
    if (*(u16 *)((u8 *)unit + 0x3A) & 0x80) {
        fn_8001003C((s16)(lbl_80369438 + x), (s16)((35.0f) + y + (f32)(count * 32)), 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + 0x2CB));
    }

    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
void fn_800810BC(void *arg0) {
    extern f32 lbl_803695A0;
    f32 x;
    f32 y;
    y = *(f32 *)((u8 *)arg0 + 0x18);
    x = lbl_803695A0 + *(f32 *)((u8 *)arg0 + 0x14);
    Body_810BC(arg0, x, y);
}
#pragma inline_max_size reset
#pragma pop
static inline s32 RankLevelOf(void *unit, s32 slot) {
    u32 fn_800A883C(void *, s32);
    s32 fn_800A886C(s8 *);
    struct { s8 value; u8 pad[3]; } rank;
    rank.value = (s8)(fn_800A883C(unit, slot) >> 24);
    return fn_800A886C(&rank.value);
}

static inline s32 RankLevel_81830(void *unit, s32 slot) {
    return RankLevelOf(unit, slot);
}
void fn_80081830(void *arg0)
{
  void fn_800875B4(s32, s32, f32, f32, f32, f32);
  void fn_8000A258(void);
  void fn_8000A248(void);
  void fn_80009C0C(f32);
  void *fn_8000E0E4(void *);
  void fn_8000A174(s32, s32);
  void fn_80007898(s32);
  void fn_800077D8(f32, f32, f32, f32);
  void fn_800075D8(void);
  void fn_800076AC(s32, s32, s32, s32);
  void fn_80007884(void);
  u16 **fn_8006EDD8(s32, s32);
  Color *fn_8018D900(s32);
  void fn_80009F90(s32, s32, s32);
  void fn_80007870(f32);
  void fn_80007838(f32, f32, f32, f32);
  void fn_80007818(f32, f32, f32, f32);
  void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
  s32 fn_8003A5B4(void *);
  void sprintf(void *, void *, s8, ...);
  s16 fn_80010B78(void *, s32, f32);
  u32 fn_800A883C(void *, s32);
  s32 fn_800A886C(s8 *);
  void fn_8005AC24(void *, s32, s32, s32);
  extern u8 lbl_802F0350[];
  extern s32 lbl_803674F4;
    void *unit;
    s16 width;
    f32 x;
    s32 level;
    s32 xpos;
    char buf[4];
    f32 y;
    y = *(f32 *)((u8 *)arg0 + 0x18);
    x = 1.0f + *(f32 *)((u8 *)arg0 + 0x14);
    unit = *(void **)((u8 *)*(void **)((u8 *)arg0 + 0x58) + 0x18C);
    fn_800875B4(0xB3, 0, x, y, 118.0f, 139.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    DrawLabel(fn_8000E0E4("MD_BUILD_E"), 5.0f + x, 10.0f + y, 75.0f);
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    sprintf(buf, "%d", fn_8003A5B4(*(void **)((u8 *)arg0 + 0x58)));
    width = fn_80010B78(buf, -1, 1.0f);
    fn_8001003C((s16)((60.0f + x) - (f32)(width / 2)), (s16)(35.0f + y), 1, 1, 0, 1.0f, 0.0f, buf);
    level = RankLevel_81830(unit, 0);
    xpos = (s32)(45.0f + x);
    fn_8005AC24(lbl_802F0350, xpos, (s32)(65.0f + y), level);
    fn_8005AC24(lbl_802F0350, xpos, (s32)(99.0f + y), RankLevel_81830(unit, 1));
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
#pragma pop
