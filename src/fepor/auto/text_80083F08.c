// Segment 0x80083f08-0x800852bc of fepor unit text_80083DC0 (tools/carve.py).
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

void fn_80083DC0(void *arg0);


void fn_80083E34(s32 arg0);


void fn_80083E70(void *arg0);

typedef struct { u8 r, g, b, a; } Color;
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
Color *fn_8018D900(s32);
extern s32 lbl_803674F4;

typedef struct UnitPanel {
    u8 pad0[8];
    u8 alpha;       /* 0x08 */
    u8 mark;        /* 0x09 */
    u8 padA[2];
    f32 x;          /* 0x0C */
    f32 y;          /* 0x10 */
    u8 pad14[0x10];
    s16 icon[5];    /* 0x24, -1 ends the list */
    s16 count[5];   /* 0x2E */
    u8 pad38[0x20];
    u8 *unit;       /* 0x58 */
    void *label;    /* 0x5C */
    u8 *model;      /* 0x60 */
    f32 angle;      /* 0x64 */
} UnitPanel;

/* Size of a frame of the panel's texture sheet. */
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
/* The same quad with the texture turned upside down. */
static inline void DrawPartV(s32 ci, s32 n, f32 x, f32 y, f32 scale) {
    f32 sh;
    f32 sw;
    f32 th;
    f32 tw;
    Color c;
    TexSize(n, scale, &sw, &sh);
    c = *fn_8018D900(ci);
    TexBind(lbl_803674F4, n, &tw, &th);
    fn_80007838(x, y, 0.0f, th);
    fn_80007818(x + sw, y + sh, tw, 0.0f);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}
#pragma push
#pragma pool_strings on
/* The unit's strings are pooled; this stands for the strings of the neighbouring functions in
 * front of 0x364, so that the offsets below come out right. Never called. */
static const char *fn_80083F08_Pad(s32 i) {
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
    case 0x31B: return "MD_PERSONAL_E";
    case 0x329: return "MP_STR";
    case 0x330: return "MP_MPOW";
    case 0x338: return "MP_TECH";
    case 0x340: return "MP_QUICK";
    case 0x349: return "MP_LUCK";
    case 0x351: return "MP_DEF";
    case 0x358: return "MP_MDEF";
    case 0x360: return "/";
    case 0x362: return "3";
    }
    return 0;
}
#pragma use_lmw_stmw on
void fn_80083F08(UnitPanel *self) {
    void fn_80007340(void *, void *);
    void fn_80009B8C(s32);
    void fn_80009B98(void);
    void fn_80009BC0(void (*)(s32, s16 *), s16 *);
    void fn_80009C0C(f32);
    void fn_80009D74(f32, f32, f32, f32);
    void fn_8000A174(s32, s32);
    void *fn_8000E0E4(void *);
    void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
    s32 fn_80010B78(void *, s32, f32);
    f32 fn_80037904(void *, s32);
    s32 fn_800386B0(void *);
    s8 fn_8003A1E0(void *);
    s8 fn_8003A398(void *);
    s8 fn_8003B2D0(void *);
    void fn_8004BD1C(void *, f32 *, f32);
    void fn_8004DDB8(s32);
    void fn_8005AC24(void *, s32, s32, s32);
    void fn_8005F780(void *, s32);
    void fn_8005F7B0(void *, u8);
    void fn_80060060(void *);
    void fn_800609DC(void *);
    void fn_8007B4D8(s32, s32, s32, void *);
    void fn_800852BC(void);
    void fn_8008532C(s32, s16 *);
    void *fn_800A8978(u32);
    void *fn_800A8A88(s32);
    s32 fn_801660A8(void *);
    void PSMTXCopy(f32 *, void *);
    void PSMTXConcat(f32 *, f32 *, f32 *);
    void PSMTXRotRad(f32 *, s32, f32);
    void PSMTXTrans(f32 *, f32, f32, f32);
    void PSMTXScale(f32 *, f32, f32, f32);
    void PSMTXMultVec(f32 *, f32 *, f32 *);
    extern u8 lbl_802F0308[];
    extern s8 lbl_803674B8;
    extern s16 lbl_803674BC[4];

    f32 sp120[12];
    f32 f23v;
    f32 f31v;
    f32 spF0[12];
    f32 f30v;
    s32 nameId;
    f32 spC0[12];
    f32 sp90[12];
    f32 f29v;
    f32 sp60[12];
    f32 sp24[3];
    void *str;
    f32 bx;
    f32 by;
    f32 f24v;
    f32 sp30[12];
    void *unit;
    f32 w;
    f32 w2;
    f32 t;
    u32 classId;
    void *child;
    s32 i;

    unit = self->unit;
    bx = self->x;
    nameId = *(s32 *)((u8 *)unit + 0x188);
    classId = *(u32 *)((u8 *)unit + 0x18C);
    by = self->y;

    if ((s8)lbl_803674B8 == 0) {
        lbl_803674B8 = 1;
    }
    {
        fn_8000A258();
        fn_80009B8C(self->alpha);
        fn_80009D74(0.0f, 0.0f, 170.0f, 1.0f);
        fn_8000A248();

        DrawPart(1, 0x1C, 442.0f + bx, by - 27.0f, 1.0f);
        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A248();
    }

    DrawPart(1, 0x15, bx, by, 1.0f);

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s16)(466.0f + bx), (s16)(by - 27.0f), 1, 0, 1, 1.0f, 0.0f, "%d", (s8)self->mark + 1);
    f30v = 483.0f + bx;
    fn_8001003C((s16)f30v, (s16)(by - 27.0f), 6, 0, 1, 1.0f, 0.0f, "/");
    fn_8001003C((s16)(498.0f + bx), (s16)(by - 27.0f), 6, 0, 1, 1.0f, 0.0f, "3");

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();

    DrawPart(1, 0x1E, 36.0f + bx, by - 11.0f, 1.0f);

    t = fn_80037904(unit, fn_801660A8(lbl_80330708 + 0x3C0));
    if (t >= 0.8f) {
        DrawPartV(0xA, 0x22, 96.0f + bx, 12.0f + by, 1.0f);
    } else if (t <= -0.8f) {
        DrawPart(0xB, 0x22, 96.0f + bx, 12.0f + by, 1.0f);
    } else if (t >= 0.4f) {
        DrawPartV(0xA, 0x23, 112.0f + bx, 24.0f + by, 1.0f);
    } else if (t <= -0.4f) {
        DrawPart(0xB, 0x23, 112.0f + bx, 24.0f + by, 1.0f);
    }

    if (self->label != NULL) {
        lbl_803674BC[1] = 0;
        lbl_803674BC[2] = 0x8C;
        lbl_803674BC[3] = 0x1E0;
        lbl_803674BC[0] = (s16)(218.0f + bx);
        fn_8000A258();
        fn_80009BC0(fn_8008532C, lbl_803674BC);
        fn_8000A248();
        fn_8007B4D8((s32)(290.0f + bx), (s32)(94.0f + by), 0xFF, self->label);
        fn_8000A258();
        fn_80009B98();
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    w = (f32)fn_80010B78(fn_800A8A88(nameId), -1, 1.0f);
    fn_8001003C((s16)((136.0f + bx) - (0.5f * w)), (s16)(by - 11.0f), 1, 0, 0, 1.0f, 0.0f, (const char *)fn_800A8A88(nameId));

    if (classId != 0) {
        fn_8001003C((s16)(96.0f + bx), (s16)(14.0f + by), 2, 0, 0, 1.0f, 0.0f, (const char *)fn_800A8978(classId));
    }

    str = fn_8000E0E4("MP_LV");
    fn_8001003C((s16)(98.0f + bx), (s16)(f23v = 35.0f + by), 8, 0, 0, 1.0f, 0.0f, (const char *)str);
    fn_8001003C((s16)(128.0f + bx), (s16)f23v, 2, 0, 0, 1.0f, 0.0f, "%2d", *(s8 *)((u8 *)unit + 0x19A));
    fn_8001003C((s16)(156.0f + bx), (s16)f23v, 8, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4("MP_EX"));
    if ((u8)fn_800386B0(unit) == 0xFF) {
        fn_8001003C((s16)(180.0f + bx), (s16)f23v, 2, 0, 0, 1.0f, 0.0f, "\x81|\x81|");
    } else {
        fn_8001003C((s16)(186.0f + bx), (s16)f23v, 2, 0, 0, 1.0f, 0.0f, "%2d", (u8)fn_800386B0(unit));
    }

    str = fn_8000E0E4("MP_HP");
    fn_8001003C((s16)(96.0f + bx), (s16)(f31v = 58.0f + by), 8, 0, 0, 1.0f, 0.0f, (const char *)str);
    fn_8001003C((s16)(138.0f + bx), (s16)f31v, 2, 0, 0, 1.0f, 0.0f, "%2d", *(s8 *)((u8 *)unit + 0x1A8));
    fn_8001003C((s16)(164.0f + bx), (s16)f31v, 0xC, 0, 0, 1.0f, 0.0f, "/%2d", fn_8003B2D0(unit));

    str = fn_8000E0E4("MP_IDO");
    f29v = 358.0f + bx;
    f23v = 10.0f + by;
    fn_8001003C((s16)f29v, (s16)f23v, 8, 0, 0, 1.0f, 0.0f, (const char *)str);
    fn_8001003C((s16)(400.0f + bx), (s16)f23v, 2, 0, 0, 1.0f, 0.0f, "%2d", fn_8003A398(unit));
    fn_8001003C((s16)(438.0f + bx), (s16)f23v, 8, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4("MP_WGT"));
    fn_8001003C((s16)f30v, (s16)f23v, 2, 0, 0, 1.0f, 0.0f, "%2d", fn_8003A1E0(unit));

    fn_8001003C((s16)f29v, (s16)(f23v = 33.0f + by), 8, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4("MP_LINK"));
    child = *(void **)((u8 *)unit + 0x194);
    if (child != NULL) {
        w2 = (f32)fn_80010B78(fn_800A8A88(*(s32 *)((u8 *)child + 0x188)), -1, 1.0f);
        fn_8001003C((s16)((450.0f + bx) - (0.5f * w2)), (s16)f23v, 2, 0, 0, 1.0f, 0.0f, (const char *)fn_800A8A88(*(s32 *)((u8 *)*(void **)((u8 *)unit + 0x194) + 0x188)));
    }

    fn_8001003C((s16)f29v, (s16)f31v, 8, 0, 0, 1.0f, 0.0f, (const char *)fn_8000E0E4("MP_COND"));

    f23v = 396.0f + bx;
    for (i = 0; i < 5; i++) {
        if (self->icon[i] == -1) break;
        fn_8005AC24(lbl_802F0308, (s32)(f23v + (f32)(i * 0x1A)), (s32)f31v, self->icon[i]);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(-1.0f);
        fn_8000A248();
        fn_8001003C((s16)((16.0f + f23v) + (f32)(i * 0x1A)), (s16)f31v, 3, 0, 1, 1.0f, 0.0f, "%d", self->count[i]);
        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(3.0f);
    fn_8000A248();
    fn_8004BD1C(unit, sp24, 4.0f);
    f23v = sp24[1];
    PSMTXRotRad(sp120, 0x7A, 0.017453292f * self->angle);
    PSMTXMultVec(sp120, sp24, sp24);
    f24v = sp24[0];
    PSMTXScale(spF0, 4.0f, 4.0f, 4.0f);
    PSMTXRotRad(sp90, 0x78, 3.1415927f);
    PSMTXRotRad(sp60, 0x79, 0.017453292f * (30.0f + self->angle));
    PSMTXRotRad(sp30, 0x78, 0.5235988f);
    PSMTXTrans(spC0, 60.0f + bx + f24v, 85.0f + by + f23v, 120.0f);
    PSMTXConcat(sp90, spF0, sp120);
    PSMTXConcat(sp60, sp120, sp120);
    PSMTXConcat(sp30, sp120, sp120);
    PSMTXConcat(spC0, sp120, sp120);
    PSMTXCopy(sp120, (u8 *)self->model + 0x10);
    fn_8005F7B0(self->model, self->alpha);
    fn_8005F780(self->model, 0xFF);
    fn_80060060(self->model);
    fn_800609DC(self->model);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 120.0f, 1.0f);
    fn_8000A174(0, 0x410);
    fn_80009B8C(0xFF);
    fn_8000A248();
    fn_80007898(0xB);
    fn_80007340(fn_800852BC, self->model);
    fn_80007884();
    fn_8004DDB8(0x32);
}
#pragma use_lmw_stmw reset
#pragma pop
