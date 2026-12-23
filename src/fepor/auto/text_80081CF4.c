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

void fn_8000A248(void);
void fn_8000A258(void);

#pragma use_lmw_stmw on
void fn_80081CF4(void *arg0) {
    extern f32 lbl_8036942C, lbl_80369430;
    extern void *fn_80037BD0(void *, s32);
    extern s32 fn_80093DA8(void *, void *);
    extern void fn_80086020(s32, s32, f32, f32, f32, f32);
    extern void fn_8008D510(void *, s32, s32, s32);
    void *unit;
    f32 rowY;
    f32 y;
    u32 *slot;
    s32 i;
    f32 x;

    x = 281.0f + *(f32 *)((u8 *)arg0 + 0x14);
    unit = *(void **)((u8 *)arg0 + 0x58);
    y = *(f32 *)((u8 *)arg0 + 0x18);
    fn_80086020(0xB3, 0, x, y, 264.0f, 256.0f);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    for (i = 0; i < 8; i++) {
        slot = fn_80037BD0(unit, i);
        if (*slot != 0) {
            if (i < 4) {
                rowY = y + 13.0f + (f32)(i * 28);
            } else {
                rowY = y + 135.0f + (f32)((i - 4) * 28);
            }
            fn_8008D510(slot, fn_80093DA8(unit, (void *)*slot), (s32)(28.0f + x), (s32)rowY);
        }
    }
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}

void fn_80081E68(s32 arg0, u16 *arg1, f32 farg0, f32 farg1) {
    extern char lbl_8026C86C[];
    extern f32 lbl_80369578;
    void fn_8000A258(void);
    void fn_8000A174(s32, s32);
    void fn_8000A248(void);
    const char *fn_8000E0E4(const char *);
    void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
    f32 x;
    s32 count;

    count = 0;
    x = 50.0f + farg0;
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    if (*arg1 & 0x20) {
        fn_8001003C((s16)(x + count * 90.0f), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x289));
        count++;
    }
    if (*arg1 & 0x10) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x292));
        count++;
    }
    if (*arg1 & 4) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x29B));
        count++;
    }
    if (*arg1 & 8) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2A4));
        count++;
    }
    if (*arg1 & 0x40) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2AD));
        count++;
    }
    if (*arg1 & 0x100) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2B8));
        count++;
    }
    if (*arg1 & 2) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2C2));
        count++;
    }
    if (*arg1 & 0x80) {
        fn_8001003C((s16)(x + count * lbl_80369578), (s16)farg1, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2CB));
    }
}

#pragma push
#pragma optimization_level 4

#pragma pool_strings on
/* The unit's strings are pooled; this stands for the strings of the neighbouring functions in
 * front of 0x31B, so that the offsets below come out right. Never called. */
static const char *fn_80082298_Pad(s32 i) {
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
    case 0x2E4: return "MP_RNG";
    case 0x2EB: return "%3d";
    case 0x2EF: return "MP_ATK";
    case 0x2F6: return "MP_HIT";
    case 0x2FD: return "MP_AVO";
    case 0x304: return "MP_CRIT";
    case 0x30C: return "MP_CAVO";
    case 0x314: return "MP_SFX";
    }
    return 0;
}
static inline u8 UiBattle_MaxRange(void *battle) {
    s32 fn_8001DDBC(void *);
    void *item = *(void **)((u8 *)battle + 0x28C);
    return item ? (u8)fn_8001DDBC(item) : 0;
}
static inline u8 UiBattle_MinRange(void *battle) {
    void *item = *(void **)((u8 *)battle + 0x28C);
    return item ? *((u8 *)item + 0x1D) : 0;
}
/* One value of the battle parameter panel; "MP_RNG" shows a range. */
static inline void DrawParam(void *unit, u8 hide, f32 x, f32 y, const char *label, s16 lo, s16 hi) {
    void fn_8000A174(s32, s32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
    u32 fn_80037D54(void *);
    int strcmp(const char *, const char *);

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    if (hide == 1 && fn_80037D54(unit) == 0) {
        fn_8001003C((s16)(x + 36.0f), (s16)y, 2, 0, 0, 1.0f, 0.0f, "\x81|\x81|");
    } else if (strcmp(label, "MP_RNG") == 0) {
        if (lo == hi) {
            fn_8001003C((s16)(x + 40.0f), (s16)y, 2, 0, 0, 1.0f, 0.0f, "%2d", lo);
        } else {
            fn_8001003C((s16)(x + 28.0f), (s16)y, 2, 0, 0, 1.0f, 0.0f, "%2d", lo);
            fn_8001003C((s16)(x + 52.0f), (s16)(y - 2.0f), 2, 0, 0, 1.0f, 0.0f, "-");
            if (hi >= 10) {
                fn_8001003C((s16)(x + 57.0f), (s16)y, 2, 0, 0, 1.0f, 0.0f, "%2d", hi);
            } else {
                fn_8001003C((s16)(x + 52.0f), (s16)y, 2, 0, 0, 1.0f, 0.0f, "%2d", hi);
            }
        }
    } else {
        fn_8001003C((s16)(x + 35.0f), (s16)y, 2, 0, 0, 1.0f, 0.0f, "%3d", lo);
    }
}
typedef struct { u8 r, g, b, a; } Color;
extern s32 lbl_803674F4;
u16 **fn_8006EDD8(s32, s32);
Color *fn_8018D900(s32);
void fn_800075D8(void);
void fn_800076AC(s32, s32, s32, s32);
void fn_80007818(f32, f32, f32, f32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007870(f32);
void fn_80007884(void);
void fn_80007898(s32);
void fn_80009F90(s32, s32, s32);
static inline void TexSize(s32 n, f32 scale, f32 *w, f32 *h) {
    u16 *tex = *fn_8006EDD8(lbl_803674F4, n);
    *h = (f32)tex[0] * scale;
    *w = (f32)tex[1] * scale;
}
static inline void TexBind(s32 id, s32 n, f32 *w, f32 *h) {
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
static inline void DrawPart(s32 ci, s32 n, f32 x, f32 y, f32 scale) {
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
void fn_80082298(void *arg0, s32 arg1, f32 x, f32 y) {
    void fn_80009C0C(f32);
    void fn_8000A248(void);
    void fn_8000A258(void);
    void fn_80081E68(void *, void *, f32, f32);
    extern f32 lbl_8036942C;
    extern f32 lbl_80369430;
    extern f32 lbl_80369434;
    extern f32 lbl_803695C4;
    s16 a, b;

    DrawPart(1, 0x19, x, y, 1.0f);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();

    DrawParam(arg0, arg1, x + 19.0f, y + 19.0f, "MP_ATK", *(s16 *)((u8 *)arg0 + 0x298), 0);
    DrawParam(arg0, arg1, x + 99.0f, y + 19.0f, "MP_HIT", *(s16 *)((u8 *)arg0 + 0x29E), 0);
    DrawParam(arg0, 0, x + 178.0f, y + 19.0f, "MP_AVO", *(s16 *)((u8 *)arg0 + 0x2A0), 0);
    DrawParam(arg0, arg1, x + 19.0f, y + 50.0f, "MP_CRIT", *(s16 *)((u8 *)arg0 + 0x2A4), 0);
    DrawParam(arg0, 0, x + 99.0f, y + 50.0f, "MP_CAVO", *(s16 *)((u8 *)arg0 + 0x2A6), 0);
    a = UiBattle_MaxRange(arg0);
    b = UiBattle_MinRange(arg0);
    DrawParam(arg0, arg1, x + 178.0f, y + 50.0f, "MP_RNG", b, a);

    fn_80081E68("MP_SFX", (u8 *)arg0 + 0x2AE, lbl_80369434 + x, lbl_803695C4 + y);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma pool_strings reset
#pragma opt_common_subs off /* fn_800832C0 */
void fn_80083278(void *arg0) {
extern u8 lbl_80330EAC[];
extern const f32 lbl_80369430, lbl_803695C8;
f64 x=lbl_80369430;
f32 y=lbl_803695C8;
x=(f32)x+*(f32*)((u8*)arg0+0x14);
y+=*(f32*)((u8*)arg0+0x18);
fn_80082298(lbl_80330EAC,1,x,y);
}
  
void fn_800832C0(void *arg0, f32 farg0, f32 farg1) {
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
    void fn_80087F50(s32, f32, f32);
    s8 fn_8003B258(void *);
    s8 fn_8003B614(void *);
    s8 fn_8003AFA0(void *);
    s8 fn_8003B5D0(void *);
    s8 fn_8003AF28(void *);
    s8 fn_8003B58C(void *);
    s8 fn_8003AEB0(void *);
    s8 fn_8003B548(void *);
    s8 fn_8003ACF8(void *);
    s8 fn_8003B518(void *);
    s8 fn_8003AA40(void *);
    s8 fn_8003B4D4(void *);
    s8 fn_8003A778(void *);
    s8 fn_8003B490(void *);
    extern u8 lbl_8026C86C[];
    extern s32 lbl_803674F4;
    extern f32 lbl_80369418;
    extern f32 lbl_8036942C;
    extern f32 lbl_80369430;
    extern f32 lbl_80369434;
    extern f32 lbl_80369438;
    extern f32 lbl_8036943C;
    extern f32 lbl_8036944C;
    extern f32 lbl_803694A4;
    extern f32 lbl_803694C4;
    extern f32 lbl_803694D4;
    extern f32 lbl_803694E4;
    extern f32 lbl_8036951C;
    extern f32 lbl_80369574;
    extern f32 lbl_80369578;
    extern f32 lbl_8036958C;
    extern f32 lbl_803695CC;
    extern f32 lbl_803695D0;
    extern f32 lbl_803695D4;
    extern f32 lbl_803695D8;
    extern f32 lbl_803695DC;
    extern f64 lbl_80369440;
    f32 h;
    f32 x;
    Color color;
    f32 y;
    f32 w;
    f32 sw;
    f32 sh;
    f32 tx;
    f32 by;
    f32 bx;
    u16 *tex;
    s32 id;
    void *str;
    s32 col;
    s32 lim;
    s8 cur;
    s8 mx;
    f64 magic_u;

    x = farg0;
    y = farg1;
    fn_800875B4(0xB3, 0, x, y, lbl_803694C4, lbl_803695D4);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    str = fn_8000E0E4(lbl_8026C86C + 0x31B);
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    bx = lbl_8036943C + x;
    by = lbl_80369438 + y;
    fn_800077D8(bx, by, lbl_803694D4, lbl_80369434);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xFF);
    fn_80007884();
    tex = *fn_8006EDD8(lbl_803674F4, 0x1D);
    magic_u = lbl_80369440;
    (void)magic_u;
    sh = (f32)tex[0] * lbl_80369430;
    sw = (f32)tex[1] * lbl_80369430;
    color = *fn_8018D900(1);
    tex = *fn_8006EDD8((id = lbl_803674F4), 0x1D);
    w = (f32)tex[1];
    h = (f32)tex[0];
    fn_8000A258();
    fn_80009F90(id, 0x1D, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_80369418);
    tx = bx + lbl_803694D4;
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
    fn_8001003C((s16)(lbl_80369438 + bx), (s16)(by - lbl_8036943C), 9, 0, 0, lbl_80369430, lbl_80369418, (const char *)str);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    {
        s32 v;
        f32 sy, sx, y2, vx, barx, bary, y3, sx2, sy2, vx2, barx2, bary2, bary3;

        lim = *(s8 *)(*(u8 **)((u8 *)arg0 + 0x18C) + 0x4D);
        mx = fn_8003B258(arg0);
        cur = fn_8003B614(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        str = fn_8000E0E4(lbl_8026C86C + 0x329);
        sx = lbl_803695D8 + x;
        sy = lbl_8036944C + y;
        fn_8001003C((s16)sx, (s16)sy, 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)str);
        col = 1;
        if (cur >= lim) {
            col = 0x22;
        }
                vx = lbl_8036958C + sx;
        fn_8001003C((s16)vx, (s16)sy, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        barx = lbl_803695D0 + sx;
        bary = lbl_803694E4 + sy;
        fn_80087F50(mx - v, barx, bary);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();

        lim = *(s8 *)(*(u8 **)((u8 *)arg0 + 0x18C) + 0x4E);
        mx = fn_8003AFA0(arg0);
        cur = fn_8003B5D0(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
                fn_8001003C((s16)sx, (s16)(y2 = lbl_80369574 + y), 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x330));
        col = 1;
        if (cur >= lim) {
            col = 0x22;
        }
                fn_8001003C((s16)vx, (s16)y2, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        bary2 = lbl_803694E4 + y2;
        fn_80087F50(mx - v, barx, bary2);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();

        lim = *(s8 *)(*(u8 **)((u8 *)arg0 + 0x18C) + 0x4F);
        mx = fn_8003AF28(arg0);
        cur = fn_8003B58C(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
                fn_8001003C((s16)sx, (s16)(y3 = lbl_80369578 + y), 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x338));
        col = 1;
        if (cur >= lim) {
            col = 0x22;
        }
                fn_8001003C((s16)vx, (s16)y3, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        bary3 = lbl_803694E4 + y3;
        fn_80087F50(mx - v, barx, bary3);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();

        lim = *(s8 *)(*(u8 **)((u8 *)arg0 + 0x18C) + 0x50);
        mx = fn_8003AEB0(arg0);
        cur = fn_8003B548(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        str = fn_8000E0E4(lbl_8026C86C + 0x340);
        sx2 = lbl_803695DC + x;
        sy2 = lbl_803694A4 + y;
        fn_8001003C((s16)sx2, (s16)sy2, 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)str);
        col = 1;
        if (cur >= lim) {
            col = 0x22;
        }
                vx2 = lbl_8036958C + sx2;
        fn_8001003C((s16)vx2, (s16)sy2, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        barx2 = lbl_803695D0 + sx2;
        fn_80087F50(mx - v, barx2, lbl_803694E4 + sy2);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();

        mx = fn_8003ACF8(arg0);
        cur = fn_8003B518(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s16)sx2, (s16)sy, 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x349));
        col = 1;
        if (cur >= 0x28) {
            col = 0x22;
        }
                fn_8001003C((s16)vx2, (s16)sy, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        fn_80087F50(mx - v, barx2, bary);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();

        lim = *(s8 *)(*(u8 **)((u8 *)arg0 + 0x18C) + 0x52);
        mx = fn_8003AA40(arg0);
        cur = fn_8003B4D4(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s16)sx2, (s16)y2, 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x351));
        col = 1;
        if (cur >= lim) {
            col = 0x22;
        }
                fn_8001003C((s16)vx2, (s16)y2, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        fn_80087F50(mx - v, barx2, bary2);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();

        v = *(s8 *)(*(u8 **)((u8 *)arg0 + 0x18C) + 0x53);
        mx = fn_8003A778(arg0);
        cur = fn_8003B490(arg0);
        fn_8000A258();
        fn_80009C0C(lbl_803695CC);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s16)sx2, (s16)y3, 6, 1, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x358));
        col = 1;
        if (cur >= v) {
            col = 0x22;
        }
                fn_8001003C((s16)vx2, (s16)y3, col, 1, 0, lbl_80369430, lbl_80369418, (const char *)(lbl_8026C86C + 0x240), (v = cur));
        fn_80087F50(mx - v, barx2, bary3);
        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(lbl_80369430);
        fn_8000A248();
    }
}
