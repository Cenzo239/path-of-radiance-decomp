#pragma force_active on
#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/colour_rgba.h"
#include "game/system_data_record.h"
#include "game/version.h"

#pragma push
#pragma force_active off
static const char* s_languageNames[] = { "日本語", "English", "German", "French", "Spanish", "Italian", "Dutch" };
#pragma pop

extern "C" void fn_8015C674(s16, s16, s16, s16, u32, u16);
extern "C" void fn_8015D240(s16, s16, s16, s16, u32, u16);
extern "C" void fn_8015FC7C(s16, s16, s16, s16, u8, u16);
extern "C" void fn_80161778(s32, s32, s16, u32);

struct CornerColour {
    u32 v;
    CornerColour& operator=(const CornerColour& o) {
        v = o.v;
        return *this;
    }
};
struct QuadColour;
extern "C" void fn_80161B98(s32, s32, s16, s16, u32, s16*, const QuadColour*, u32);

extern "C" void fn_80006B18(s32, s32, s32, u8, s32);
extern "C" void fn_800072B0(u32*, u32*, u32*, u32*);

static inline void quadCornerColours(CornerColour c0, CornerColour c1, CornerColour c2, CornerColour c3) {
    fn_800072B0(&c0.v, &c1.v, &c2.v, &c3.v);
}

extern "C" void fn_80007358(f32, f32);
extern "C" void fn_80007538(void);
extern "C" void fn_80007588(void);
extern "C" void fn_800075D8(void);
extern "C" void fn_80007668(void*);
extern "C" void fn_800076CC(void);
extern "C" void fn_800076EC(void);
extern "C" void fn_8000770C(f32, f32, f32, f32, f32, f32);
extern "C" void fn_80007790(f32, f32, f32, f32);
extern "C" void fn_800077B0(f32, f32, f32, f32);
extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" u8* fn_80009E44(f32*);
extern "C" void fn_80009E64(f32, void*);
extern "C" void fn_8000A174(void*, u16);
extern "C" void fn_8000A248(void);
extern "C" void fn_8000A258(void);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, ...);
extern "C" void fn_8001019C(s16, s16, s32, void*, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010770(void*, s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_8005BA10(void*);
extern "C" void fn_8005C8B4(void*);
extern "C" void fn_8006ECCC(void*, void*, s32);
extern "C" void fn_8006EDA0(void*);
extern "C" void fn_8006EEFC(void*, void*);
extern "C" void fn_8007CF98(void*, f32, f32, f32);
extern "C" void fn_8008BC94(s32, s32, u8);
extern "C" void fn_80163200(void*, u8, u8, u8, u8);
extern "C" void fn_80163214(void*, u16, u16, u16, u16);
extern "C" u32* fn_8018D900(s32);
extern "C" void fn_80238ABC(u32, char*, s32);
extern "C" u32 strlen(const char*);

s16 lbl_80367BB0[4];
s16 lbl_80367BB8[4];
s16 lbl_80367BC0[4];
s16 lbl_80367BC8[4];
s16 lbl_80367BD0[4];
s16 lbl_80367BD8[4];
s16 lbl_80367BE0[4];
s16 lbl_80367BE8[4];
s16 lbl_80367BF0[4];
s16 lbl_80367BF8[4];
s16 lbl_80367C00[4];
s16 lbl_80367C08[4];
s16 lbl_80367C10[4];
s16 lbl_80367C18[4];
s16 lbl_80367C20[4];
s16 lbl_80367C28[4];
s16 lbl_80367C30[4];
s16 lbl_80367C38[4];
s16 lbl_80367C40[4];
s16 lbl_80367C48[4];
s16 lbl_80367C50[4];
s16 lbl_80367C58[4];
s16 lbl_80367C60[4];
s16 lbl_80367C68[4];
s16 lbl_80367C70[4];
s16 lbl_80367C78[4];
s16 lbl_80367C80[4];
s16 lbl_80367C88[4];
s16 lbl_80367C90[4];
s16 lbl_80367C98[4];
s16 lbl_80367CA0[4];
s16 lbl_80367CA8[4];
s16 lbl_80367CB0[4];
s16 lbl_80367CB8[4];
s16 lbl_80367CC0[4];
s16 lbl_80367CC8[4];
s16 lbl_80367CD0[4];
s16 lbl_80367CD8[4];
s16 lbl_80367CE0[4];
s16 lbl_80367CE8[4];
s16 lbl_80367CF0[4];
s16 lbl_80367CF8[4];
s16 lbl_80367D00[4];
s16 lbl_80367D08[4];
s16 lbl_80367D10[4];
s16 lbl_80367D18[4];
s16 lbl_80367D20[4];
s16 lbl_80367D28[4];
s16 lbl_80367D30[4];
s16 lbl_80367D38[4];
s16 lbl_80367D40[4];
s16 lbl_80367D48[4];
s16 lbl_80367D50[4];
s16 lbl_80367D58[4];
s16 lbl_80367D60[4];
s16 lbl_80367D68[4];
s16 lbl_80367D70[4];
s16 lbl_80367D78[4];
s16 lbl_80367D80[4];
s16 lbl_80367D88[4];
s16 lbl_80367D90[4];
s16 lbl_80367D98[4];
s16 lbl_80367DA0[4];
s16 lbl_80367DA8[4];
s16 lbl_80367DB0[4];
s16 lbl_80367DB8[4];
s16 lbl_80367DC0[4];
s16 lbl_80367DC8[4];
s16 lbl_80367DD0[4];
s16 lbl_80367DD8[4];
s16 lbl_80367DE0[4];
s16 lbl_80367DE8[4];
s16 lbl_80367DF0[4];
s16 lbl_80367DF8[4];
s16 lbl_80367E00[4];
s16 lbl_80367E08[4];
s16 lbl_80367E10[4];
s16 lbl_80367E18[4];
s16 lbl_80367E20[4];
s16 lbl_80367E28[4];
s16 lbl_80367E30[4];
s16 lbl_80367E38[4];
s16 lbl_80367E40[4];
s16 lbl_80367E48[4];
s16 lbl_80367E50[4];
s16 lbl_80367E58[4];
s16 lbl_80367E60[4];
s16 lbl_80367E68[4];
s16 lbl_80367E70[4];
s16 lbl_80367E78[4];
s16 lbl_80367E80[4];
s16 lbl_80367E88[4];
s16 lbl_80367E90[4];
s16 lbl_80367E98[4];
s16 lbl_80367EA0[4];
s16 lbl_80367EA8[4];
s16 lbl_80367EB0[4];
s16 lbl_80367EB8[4];
s16 lbl_80367EC0[4];
s16 lbl_80367EC8[4];
s16 lbl_80367ED0[4];
s16 lbl_80367ED8[4];
s16 lbl_80367EE0[4];
s16 lbl_80367EE8[4];
s16 lbl_80367EF0[4];
s16 lbl_80367EF8[4];
s16 lbl_80367F00[4];
s16 lbl_80367F08[4];
s16 lbl_80367F10[4];
s16 lbl_80367F18[4];
s16 lbl_80367F20[4];
s16 lbl_80367F28[4];
s16 lbl_80367F30[4];
s16 lbl_80367F38[4];
s16 lbl_80367F40[4];
s16 lbl_80367F48[4];
s16 lbl_80367F50[4];
s16 lbl_80367F58[4];
s16 lbl_80367F60[4];
s16 lbl_80367F68[4];
s16 lbl_80367F70[4];
s16 lbl_80367F78[4];
s16 lbl_80367F80[4];
s16 lbl_80367F88[4];
s16 lbl_80367F90[4];
s16 lbl_80367F98[4];
s16 lbl_80367FA0[4];
s16 lbl_80367FA8[4];
s16 lbl_80367FB0[4];
s16 lbl_80367FB8[4];
s16 lbl_80367FC0[4];
s16 lbl_80367FC8[4];
s16 lbl_80367FD0[4];
s16 lbl_80367FD8[4];
s16 lbl_80367FE0[4];
s16 lbl_80367FE8[4];
s16 lbl_80367FF0[4];
s16 lbl_80367FF8[4];
s16 lbl_80368000[4];
s16 lbl_80368008[4];
s16 lbl_80368010[4];
s16 lbl_80368018[4];
s16 lbl_80368020[4];
s16 lbl_80368028[4];
s16 lbl_80368030[4];
s16 lbl_80368038[4];
s16 lbl_80368040[4];
s16 lbl_80368048[4];
s16 lbl_80368050[4];
s16 lbl_80368058[4];
s16 lbl_80368060[4];
s16 lbl_80368068[4];
s16 lbl_80368070[4];
s16 lbl_80368078[4];
s16 lbl_80368080[4];
s16 lbl_80368088[4];
s16 lbl_80368090[4];
s16 lbl_80368098[4];
s16 lbl_803680A0[4];
s16 lbl_803680A8[4];
s16 lbl_803680B0[4];
s16 lbl_803680B8[4];
u32 lbl_803680C0[2];
u32 lbl_803680C8;
u32 lbl_803680CC;
u32 lbl_803680D0;
s8 lbl_803680D4;
s8 lbl_803680D5;
s8 lbl_803680D6;
s8 lbl_803680D7;
u8 lbl_803680D8[4];

const u32 lbl_80277488[3][6] = {
    {0x26, 0x27, 0x28, 0x23, 0x24, 0x25},
    {0x85, 0x86, 0x87, 0x82, 0x83, 0x84},
    {0x8b, 0x8c, 0x8d, 0x88, 0x89, 0x8a},
};

const u32 lbl_802774D0[4][2] = {
    {0x6b, 0x71}, {0x6c, 0x72}, {0x6d, 0x73}, {0xac, 0xad},
};

char* lbl_80293AD8[7][2] = {
    {"window/kyoten.cms", "window/kyoten_title.cms"},
    {"window/kyoten_en.cms", "window/kyoten_title_en.cms"},
    {"window/kyoten_de.cms", "window/kyoten_title_de.cms"},
    {"window/kyoten_fr.cms", "window/kyoten_title_fr.cms"},
    {"window/kyoten_es.cms", "window/kyoten_title_es.cms"},
    {"window/kyoten_it.cms", "window/kyoten_title_it.cms"},
    {"window/kyoten_en.cms", "window/kyoten_title_en.cms"},
};

char* lbl_80293B10[8] = {
    "window/RectBases.bin", "window/RectBases_en.bin", "window/RectBases_de.bin",
    "window/RectBases_fr.bin", "window/RectBases_es.bin", "window/RectBases_it.bin",
    "window/RectBases_en.bin", 0,
};

struct ColourBytes {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

u32 lbl_80330CE8[4];
ColourBytes s_frameGradientColours[4];
ColourBytes s_panelGradientColours[4];
u8 lbl_80330D18[0x20];
u32 lbl_80330D38[4];
u32 lbl_80330D48[4];
u32 lbl_80330D58[4];
extern SystemData lbl_80331FB8;

static inline void blitSprite(s32 id, s16* rect, s16 x, s16 y, u16 blend) {
    s16 w;
    s16 h;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)x, (f32)y, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

extern "C" void fn_80151EDC(s16 x, s16 y, u16 flags) {
    blitSprite(0xab, lbl_803680A0, x, y, flags);
}

extern "C" void fn_80151EDC(s16 x, s16 y, u16 flags);

static inline void railCapDraw(s16* rect, s16 x, s16 y, u8* tone, u16 blend) {
    s16 capW;
    s16 capH;
    capH = rect[3] - rect[1];
    capW = rect[2] - rect[0];
    if (capW != 0 && capH != 0) {
        u32 fill;
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)rect[0], (f32)rect[1], (f32)capW, (f32)capH);
        fill = *(u32*)tone;
        fn_80007668(&fill);
        fn_80007884();
    }
}

static inline void railMidDraw(s16 x, s16 y, s16 w, u8* tone, u32* midFill, u16 blend) {
    s16 capW;
    s16 rightW;
    s16 midW;
    s16 midH;
    s16 midX;
    capW = lbl_80368088[2] - lbl_80368088[0];
    rightW = lbl_80368098[2] - lbl_80368098[0];
    midH = lbl_80368090[3] - lbl_80368090[1];
    midW = (w - capW) - rightW;
    midX = x + capW;
    if (midW != 0 && midH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)midX, (f32)y, (f32)midW, (f32)midH);
        fn_800077B0((f32)lbl_80368090[0], (f32)lbl_80368090[1],
                    (f32)(s16)(lbl_80368090[2] - lbl_80368090[0]),
                    (f32)(s16)(lbl_80368090[3] - lbl_80368090[1]));
        *midFill = *(u32*)tone;
        fn_80007668(midFill);
        fn_80007884();
    }
}

extern "C" void fn_80152010(s16 x, s16 y, s16 w, u8 tint, u16 blend) {
    u8 tone[4];
    u32 midFill;

    tone[0] = 0xff;
    tone[1] = 0xff;
    tone[2] = 0xff;
    tone[3] = tint;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0xa8);
    railCapDraw(lbl_80368088, x, y, tone, blend);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0xa9);
    railMidDraw(x, y, w, tone, &midFill, blend);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0xaa);
    railCapDraw(lbl_80368098, x + (w - (s16)(lbl_80368098[2] - lbl_80368098[0])), y, tone, blend);
}

extern "C" void fn_80152414(s16 x, s16 y, u16 flags) {
    blitSprite(0xa6, lbl_80368078, x, y, flags);
}

extern "C" void fn_80152548(s16 x, s16 y, u16 flags) {
    blitSprite(0xa5, lbl_80368070, x, y, flags);
}

extern "C" void fn_8015267C(s16 x, s16 y, u16 flags) {
    blitSprite(0xa4, lbl_80368068, x, y, flags);
}

extern "C" void fn_801527B0(s16 x, s16 y, u16 flags) {
    blitSprite(0xa3, lbl_80368060, x, y, flags);
}

extern "C" void fn_801528E4(s16 x, s16 y, u16 flags) {
    blitSprite(0xa2, lbl_80368058, x, y, flags);
}

extern "C" void fn_80152A18(s16 x, s16 y, u16 flags) {
    blitSprite(0x76, lbl_80367BE8, x, y, flags);
}

extern "C" void fn_80152B4C(s16 x, s16 y, s32 count, s32 blend) {
    s16 h;
    s16 w;
    s16* rect;
    u32 mode;
    s32 i;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0xa0);
    mode = blend | 1;
    i = 0;
    rect = lbl_80368048;
    while (i < count) {
        h = rect[3] - rect[1];
        w = rect[2] - *(s16*)lbl_80368048;
        if (w != 0 && h != 0) {
            fn_8000A258();
            fn_8000A174(lbl_80330D18, (u16)mode);
            fn_8000A248();
            fn_80007898(1);
            fn_8000770C((f32)x, (f32)y, (f32)*(s16*)lbl_80368048,
                        (f32)rect[1], (f32)w, (f32)h);
            fn_80007884();
        }
        i++;
        x += (s16)(rect[2] - *(s16*)lbl_80368048);
    }
}

extern "C" void fn_80152CAC(s16 x, s16 y, u16 flags) {
    blitSprite(0x67, lbl_80368030, x, y, flags);
}

extern "C" void fn_80152DE0(s16 x, s16 y, s32 a, s32 b, u16 blend) {
    blitSprite(*(s32*)((u8*)lbl_802774D0 + ((u8)a << 3) + ((u8)b << 2)),
               lbl_80368038, x, y, blend);
}

static inline void blitPiece(s16* rect, s16 x, s16 y, bool mirror, u16 blend) {
    s16 w;
    s16 h;
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)x, (f32)y, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    if (mirror) {
        fn_800076EC();
    }
    fn_80007884();
}

extern "C" void fn_80152F28(s16 x, s16 y, u8 id, u16 blend) {
    u8* saved;
    f32 depth;

    saved = fn_80009E44(&depth);
    fn_8006ECCC((void*)lbl_803680CC, lbl_80330D18, 0x1);
    blitPiece(lbl_803680B0, x, y, false, blend);
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    fn_8006ECCC((void*)lbl_803680CC, lbl_80330D18, id);
    blitPiece(lbl_803680B8, x + 8, y + 8, false, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_80153190(s16 x, s16 y, u8 id, u16 blend) {
    u8* saved;
    f32 depth;

    saved = fn_80009E44(&depth);
    fn_8006ECCC((void*)lbl_803680CC, lbl_80330D18, 0x0);
    blitPiece(lbl_803680A8, x, y, false, blend);
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    fn_8006ECCC((void*)lbl_803680CC, lbl_80330D18, id);
    blitPiece(lbl_803680B8, x + 0x10, y + 8, false, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_801533F8(s16 x, s16 y, u8 wide, u16 blend) {
    if (wide != 0) {
        blitSprite(0x4b, lbl_80368018, x, y, blend);
    } else {
        blitSprite(0x4c, lbl_80368020, x, y, blend);
    }
}

extern "C" void fn_80153634(s16 x, s16 y, u16 blend) {
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x4a);
    blitPiece(lbl_80368010, x, y, false, blend);
    blitPiece(lbl_80368010, x + (s16)(lbl_80368010[2] - lbl_80368010[0]), y, true, blend);
}

static inline void blitVBar(const u32*& ids, s16* top, s16* mid, s16* bot,
                            s16 x, s16 y, s16 h, u16 blend) {
    s16 w;
    s16 capH;
    s16 botH;
    s16 span;

    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, *ids++);
    w = top[2] - top[0];
    capH = top[3] - top[1];
    if (w != 0 && capH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)top[0], (f32)top[1], (f32)w, (f32)capH);
        fn_80007884();
    }
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, *ids++);
    capH = top[3] - top[1];
    botH = bot[3] - bot[1];
    span = h - (capH + botH);
    w = mid[2] - mid[0];
    if (w != 0 && span != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)(s16)(y + capH), (f32)w, (f32)span);
        fn_800077B0((f32)mid[0], (f32)mid[1], (f32)(s16)(mid[2] - mid[0]),
                    (f32)(s16)(mid[3] - mid[1]));
        fn_80007884();
    }
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, *ids++);
    capH = bot[3] - bot[1];
    w = bot[2] - bot[0];
    if (w != 0 && capH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)(s16)(y + (h - capH)), (f32)bot[0], (f32)bot[1],
                    (f32)w, (f32)capH);
        fn_80007884();
    }
}

static inline s16 rectWidth(s16* r) {
    return r[2] - r[0];
}

static inline s16 rectHeight(s16* r) {
    return r[3] - r[1];
}

static inline void blitCapAt(s16* rect, s16 x, s16 y, u16 blend) {
    s16 w;
    s16 h;
    h = rectHeight(rect);
    w = rectWidth(rect);
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)x, (f32)y, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitStretchAt(s16* rect, s16 x, s16 y, s16 w, s16 h, u16 blend) {
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)(s16)(rect[2] - rect[0]), (f32)(s16)(rect[3] - rect[1]));
    fn_80007884();
}

static inline void blitVBar(const u32*& ids, s16* top, s16* mid, s16* bot,
                            s16 x, s16 y, s16 off, s16 h, u16 blend) {
    s16 capH;
    s16 botH;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, *ids++);
    blitCapAt(top, x, y + off, blend);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, *ids++);
    capH = top[3] - top[1];
    botH = bot[3] - bot[1];
    blitStretchAt(mid, x, y + off + rectHeight(top), rectWidth(mid), h - (capH + botH), blend);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, *ids++);
    blitCapAt(bot, x, y + ((off + h) - (s16)(bot[3] - bot[1])), blend);
}

#pragma opt_propagation off
extern "C" void fn_8015385C(s8 kind, s16 x, s16 y, s16 unused, s16 trackH,
                            s16 thumbY, s16 thumbH, u16 blend) {
    u8* saved;
    const u32* ids;
    f32 depth;

    saved = fn_80009E44(&depth);
    ids = (const u32*)((u8*)lbl_80277488 + kind * 0x18);
    blitVBar(ids, lbl_80367FC0, lbl_80367FC8, lbl_80367FD0, x, y, 0, trackH, blend);
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    blitVBar(ids, lbl_80367FA8, lbl_80367FB0, lbl_80367FB8, x, y, thumbY,
             thumbH, blend);
    fn_80009E64(depth, saved);
}
#pragma opt_propagation reset

extern "C" void fn_80154004(s16 x, s16 y, u16 flags) {
    blitSprite(0x31, lbl_80367F58, x, y, flags);
}

extern "C" void fn_80154138(s16 x, s16 y, u16 blend) {
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x33);
    blitPiece(lbl_80367F90, x, y, false, blend);
    blitPiece(lbl_80367F90, x + (s16)(lbl_80367F80[2] - lbl_80367F80[0]), y, true, blend);
}

static inline s16 rectW(s16* r) {
    return r[2] - r[0];
}

static inline s16 rectH(s16* r) {
    return r[3] - r[1];
}

static inline s16 tabEdge(s16 a, s16 n) {
    s16 end = a + n;
    return end;
}

static inline void personalTabDraw(s16 w, s16 left, s16 top, s32 h) {
    u32 fill;
    s16 right;
    u8 tone[4];
    s16 capX;

    w = left + w;
    h = tabEdge(top, h);
    right = w - rectW(lbl_80367CE8);
    tone[0] = 0;
    tone[1] = 0;
    tone[2] = 0;
    tone[3] = 0xff;
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)left, (f32)top, (f32)(s16)(right - left), (f32)(s16)(h - top));
    fill = *(u32*)tone;
    fn_80007668(&fill);
    fn_80007884();
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 10);
    capX = w - rectW(lbl_80367CE8);
    blitPiece(lbl_80367CE8, capX, top, false, 0x10);
}

extern "C" void fn_80154370(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    u8* saved;
    void* label;
    s32 labelW;
    s32 labelH;
    s16 centred;
    f32 depth;

    fn_8015FC7C(x, y, w, h, tint, blend);
    saved = fn_80009E44(&depth);
    label = fn_8000E0E4((char*)"MD_PERSONAL_E");
    labelW = fn_80010B78(label, 1.0f, -1);
    labelH = fn_80010770(label, -1, 1.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    personalTabDraw(labelW + rectW(lbl_80367CE8), x + rectW(lbl_80367C40) + 1, y + rectH(lbl_80367C50) + 8,
                    lbl_80367CE8[3] - lbl_80367CE8[1]);
    centred = (rectH(lbl_80367CE8) - labelH) >> 1;
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    fn_8001019C((s16)(x + rectW(lbl_80367CE8)),
                (s16)(y + rectH(lbl_80367C50) + 8 + centred),
                9, label);
    fn_80009E64(depth, saved);
}

extern "C" void fn_801546B0(s16 x, s16 y, s32 unusedA, s32 unusedB, u16 flags) {
    blitSprite(0x16, lbl_80367F30, x, y, flags);
}

#pragma opt_propagation off
extern "C" void fn_801547E4(s16 x, s16 y, s16 w, s16 h, f32 amount, void* gauge, u8 tint, u16 blend) {
    u8* palette;
    f32 depth;
    u8 tone[4];
    s16 ruleH;
    s16 ruleW;
    s16* rect;
    u8* saved;

    fn_8015FC7C(x, y, w, h, tint, blend);
    saved = fn_80009E44(&depth);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0xc);
    palette = (u8*)fn_8018D900(0);
    rect = lbl_80367CF8;
    tone[0] = palette[0];
    tone[1] = palette[1];
    tone[2] = palette[2];
    tone[3] = palette[3];
    ruleW = rect[2] - rect[0];
    ruleH = rect[3] - rect[1];
    if (ruleW != 0 && ruleH != 0) {
        u32 fill;
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)(x + 0x90), (f32)(s16)(y + 0x2d), (f32)lbl_80367CF8[0],
                    (f32)rect[1], (f32)ruleW, (f32)ruleH);
        fill = *(u32*)tone;
        fn_80007668(&fill);
        fn_80007884();
    }
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    void* caption = fn_8000E0E4((char*)"MD_JOB");
    fn_8001003C(x + 0xa, y + 0xe, 6, 1, 0, 1.0f, 0.0f, caption);
    fn_8001003C(x + 0x8c, y + 0x2f, 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4((char*)"MD_PSN"));
    fn_8007CF98(gauge, (f32)(x + 8), (f32)(y + 0x2e), amount);
    fn_80009E64(depth, saved);
}
#pragma opt_propagation reset

extern "C" void fn_80154A74(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend) {
    s16 py;
    s16 px;
    s16 ph;
    s16 pw;
    u8* saved;
    f32 depth;

    fn_8015C674(x, y, w, h, unused, blend);
    saved = fn_80009E44(&depth);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x80);
    py = y + 0x30;
    pw = lbl_80367F10[2] - lbl_80367F10[0];
    px = (x + (w - (s16)(lbl_80367F10[2] - lbl_80367F10[0]))) >> 1;
    ph = lbl_80367F10[3] - lbl_80367F10[1];
    if (pw != 0 && ph != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)lbl_80367F10[0], (f32)lbl_80367F10[1],
                    (f32)pw, (f32)ph);
        fn_80007884();
    }
    fn_80009E64(depth, saved);
}

extern "C" void fn_80154BE4(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend) {
    fn_8015C674(x, y, w, h, unused, blend);
}

static inline u32 flipBits(u8 mirror) {
    u32 bits;
    bits = 2;
    if (mirror != 0) {
        bits = 0;
    }
    return bits;
}

static inline void blitCorner(s32 id, s16* rect, s16 x, s16 y, bool fromRight,
                              bool fromBottom, u16 blend, u8* mtx = lbl_80330D18) {
    s16 w;
    s16 h;
    fn_8006ECCC((void*)lbl_803680C8, mtx, id);
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (fromRight) {

        x = x - (s16)(rect[2] - rect[0]);
    }
    if (fromBottom) {
        y = y - h;
    }
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(mtx, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)x, (f32)y, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void titlePlateDraw(s16 px, s16 py, const s16* b, u16 blend) {
    s16 plateW;
    s16 plateH;
    plateH = b[3] - b[1];
    plateW = b[2] - b[0];
    if (plateW != 0 && plateH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)px, (f32)py, (f32)b[0], (f32)b[1], (f32)plateW, (f32)plateH);
        fn_80007884();
    }
}

extern "C" void fn_80154C04(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend) {
    u8* saved;
    s16 px;
    s32 py;
    f32 depth;

    fn_8015D240(x, y, w, h, unused, blend);
    saved = fn_80009E44(&depth);
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    px = x + ((w >> 2) - ((s16)(lbl_80367F18[2] - lbl_80367F18[0]) >> 1));
    py = (s32)((f32)y + (0.6666667f * (f32)h
                         - (f32)((s16)(lbl_80367F18[3] - lbl_80367F18[1]) >> 1)));
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x81);
    titlePlateDraw(px, py, lbl_80367F18, blend);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x80);
    titlePlateDraw((x + (w - (s16)(lbl_80367F10[2] - lbl_80367F10[0]))) >> 1, y + 0x28, lbl_80367F10, blend);
    fn_80009E64(depth, saved);
}

struct Cell {
    s16 u0;
    s16 v0;
    s16 u1;
    s16 v1;
};
#pragma cplusplus off

static inline s16 cellWidth(const struct Cell* c) {
    return c->u1 - c->u0;
}
#pragma cplusplus reset
#pragma cplusplus off

void fn_80154F1C(s16 x, s16 y, s32 align, u32 value, u32 blend) {
    char text[16];
    struct Cell cell;
    char* at;
    struct {
        s16 glyph;
        s16 text;
    } width;
    s16 off;
    s32 h;

    fn_80238ABC(value, text, 10);
    width.text = (s16)(strlen(text) * (s16)(lbl_80367F98[2] - lbl_80367F98[0]));
    switch (align) {
    case 0:
        break;
    case 1:
        x = (s16)(x - (width.text >> 1));
        break;
    case 2:
        x -= width.text;
        break;
    }
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x21);
    for (at = text; *at != 0; at++) {
        cell = *(struct Cell*)lbl_80367F98;
        off = (*at - 0x30) * (cellWidth(&cell) + 1);
        cell.u0 += off;
        cell.u1 += off;
        width.glyph = (s16)(cell.u1 - cell.u0);
        h = (s16)(cell.v1 - cell.v0);
        if (width.glyph != 0 && (s16)h != 0) {
            fn_8000A258();
            fn_8000A174(lbl_80330D18, blend | 1);
            fn_8000A248();
            fn_80007898(1);
            fn_8000770C((f32)(s16)x, (f32)y, (f32)cell.u0, (f32)cell.v0, (f32)width.glyph, (f32)h);
            fn_80007884();
        }
        x += (s16)(lbl_80367F98[2] - lbl_80367F98[0]);
    }
}
#pragma cplusplus reset

extern "C" void fn_8015512C(s16 x, s16 y, u8 mirror, u16 blend) {
    s16 h;
    s16 w;
    s16* rect;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x22);
    rect = (s16*)lbl_80367FA0;
    h = rect[3] - rect[1];
    w = rect[2] - *(s16*)lbl_80367FA0;
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)x, (f32)y, (f32)*(s16*)lbl_80367FA0, (f32)rect[1],
                (f32)w, (f32)h);
    if (flipBits(mirror) & 1) {
        fn_800076EC();
    }
    if (flipBits(mirror) & 2) {
        fn_800076CC();
    }
    if (flipBits(mirror) & 0x100) {
        fn_80007588();
    }
    if (flipBits(mirror) & 0x200) {
        fn_80007538();
    }
    fn_80007884();
}

extern "C" void fn_801552D4(s16 x, s16 y, u8 mirror, u16 blend) {
    s16 h;
    s16 w;
    s16* rect;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x22);
    rect = (s16*)lbl_80367FA0;
    h = rect[3] - rect[1];
    w = rect[2] - *(s16*)lbl_80367FA0;
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)x, (f32)y, (f32)*(s16*)lbl_80367FA0, (f32)rect[1],
                (f32)w, (f32)h);
    if (flipBits(mirror) & 1) {
        fn_800076EC();
    }
    if (flipBits(mirror) & 2) {
        fn_800076CC();
    }
    if (flipBits(mirror) & 0x100) {
        fn_80007588();
    }
    if (flipBits(mirror) & 0x200) {
        fn_80007538();
    }
    fn_80007884();
}

static inline s16 frameEnd(s16 a, s16 n) {
    return a + n;
}

static inline void blitFrameCorner(s32 id, s16* rect, s16 x, s16 y, bool fromRight, bool fromBottom,
                                   u16 blend) {
    s16 w;
    s16 h;
    s16 px;
    s16 py;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    py = y;
    if (fromBottom) {
        py = y - rectHeight(rect);
    }
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitFramePiece(s32 id, s16* rect, s16 x, s16 y, bool fromRight, bool fromBottom,
                                  u16 blend, u8* sprite) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, sprite, id);
    py = y;
    if (fromBottom) {
        py = y - rectHeight(rect);
    }
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(sprite, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitFrameSpan(s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromBottom,
                                 u16 blend, bool flipV = false) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    w = len;
    h = rect[3] - rect[1];
    py = y;
    if (fromBottom) {
        py = y - h;
    }
    px = x + rectWidth(corner);
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    if (flipV) {
        fn_800076CC();
    }
    fn_80007884();
}

static inline void blitFrameRow(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len,
                                bool fromBottom, u16 blend) {
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    blitFrameSpan(rect, corner, x, y, len, fromBottom, blend);
}

static inline void blitInsetColumn(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len,
                                   bool fromRight, u16 blend) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    h = len;
    w = rect[2] - rect[0];
    py = y + rectHeight(corner);
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect) - 1;
    }
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)(s16)(fromRight ? px : px + 1), (f32)py, (f32)rect[0], (f32)rect[1],
                         (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitInsetRow(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromBottom,
                                u16 blend, u8* sprite) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, sprite, id);
    w = len;
    h = rect[3] - rect[1];
    py = y;
    if (fromBottom) {
        py = y - h - 4;
    }
    px = x + rectWidth(corner);
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(sprite, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)(s16)(fromBottom ? py : py + 4), (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitFrameColumn(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromRight,
                                   u16 blend, u8* sprite, bool mirror) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, sprite, id);
    h = len;
    w = rect[2] - rect[0];
    py = y + rectHeight(corner);
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(sprite, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    if (mirror) {
        fn_800076EC();
    }
    fn_80007884();
}

static inline void blitFillInterior(s32 id, s16* rect, s16 x, s16 y, s16 right, s16 bottom, u8* tone,
                                    u8 tint, u16 blend) {
    s16 w;
    s16 h;
    s16 l;
    u32 colour;
    l = x + 1;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    ((ColourRgba*)tone)->r = 0xff;
    ((ColourRgba*)tone)->g = 0xff;
    ((ColourRgba*)tone)->b = 0xff;
    ((ColourRgba*)tone)->a = tint;
    h = bottom - y;
    w = (s16)(right - 1) - l;
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)l, (f32)y, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    colour = *(u32*)&((ColourRgba*)tone)->r;
    fn_80007668(&colour);
    fn_80007884();
}

static inline void blitTintedStrip(s32 id, s16* rect, s16 x, s16 y, s16 len, bool fromRight, u8* tone,
                                   u8 tint, u16 blend) {
    s16 w;
    s16 h;
    s16 px;
    u32 colour;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    ((ColourRgba*)tone)->r = 0xff;
    ((ColourRgba*)tone)->g = 0xff;
    ((ColourRgba*)tone)->b = 0xff;
    ((ColourRgba*)tone)->a = tint;
    h = len;
    w = rect[2] - rect[0];
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8((f32)px, (f32)y, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    fn_80007358(0.0f, 0.0f);
    colour = *(u32*)&((ColourRgba*)tone)->r;
    fn_80007668(&colour);
    fn_80007884();
}

static inline void blitTintedInterior(s32 id, s16* rect, s16 x, s16 y, s16 bottom, u8* tone, u8 tint,
                                      u16 blend) {
    s16 l;
    l = x + 1;
    blitTintedStrip(id, rect, l, y, bottom - y, false, tone, tint, blend);
}

static inline void flatQuad(s16 l, s16 t, s16 r, s16 b, u8* rgba, u16 blend) {
    u32 colour;
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)l, (f32)t, (f32)(s16)(r - l), (f32)(s16)(b - t));
    colour = *(u32*)rgba;
    fn_80007668(&colour);
    fn_80007884();
}

static inline void blitFillInteriorBand(s32 id, s16* rect, s16 x, s16 y, s16 right, s16 bottom, u8* tone,
                                        u8 tint, u16 blend) {
    s16 w;
    s16 h;
    s16 t;
    u32 colour;
    t = y + 2;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    ((ColourRgba*)tone)->r = 0xff;
    ((ColourRgba*)tone)->g = 0xff;
    ((ColourRgba*)tone)->b = 0xff;
    ((ColourRgba*)tone)->a = tint;
    h = (s16)(bottom - 2) - t;
    w = right - x;
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)t, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    colour = *(u32*)&((ColourRgba*)tone)->r;
    fn_80007668(&colour);
    fn_80007884();
}

#pragma inline_max_size(2500)
static inline void nineSliceFrameBody(s16 x, s16 y, s16 right, s16 bottom, s16 innerL, s16 innerT,
                                      s16 innerR, s16 innerB, u8 tint, u16 blend, u8*& saved,
                                      f32& depth) {
    u8 tone[4];
    saved = fn_80009E44(&depth);

    blitFramePiece(0x36, lbl_80367CB0, x, y, false, false, blend, lbl_80330D18);
    blitFramePiece(0x3c, lbl_80367CE0, right, y, true, false, blend, lbl_80330D18);
    blitFramePiece(0x35, lbl_80367CA8, x, bottom, false, true, blend, lbl_80330D18);
    blitFramePiece(0x3b, lbl_80367CD8, right, bottom, true, true, blend, lbl_80330D18);
    blitFrameRow(0x39, lbl_80367CC8, lbl_80367CB0, x, y, innerR - innerL, false, blend);
    blitFrameRow(0x3a, lbl_80367CD0, lbl_80367CA8, x, bottom, innerR - innerL, true, blend);
    blitFrameColumn(0x37, lbl_80367CB8, lbl_80367CB0, x, y, innerB - innerT, false, blend, lbl_80330D18, false);
    blitFrameColumn(0x38, lbl_80367CC0, lbl_80367CE0, right, y, innerB - innerT, true, blend, lbl_80330D18, false);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitFillInteriorBand(0x74, lbl_80368040, x, y, right, bottom, tone, tint, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015547C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    f32 depth;
    u8* saved;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    nineSliceFrameBody(x, y, right, bottom, x + rectWidth(lbl_80367CB0), y + rectHeight(lbl_80367CB0),
                       right - rectWidth(lbl_80367CD8), bottom - rectHeight(lbl_80367CD8), tint, blend,
                       saved, depth);
}

extern "C" void fn_80155F20(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    f32 depth;
    u8* saved;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    nineSliceFrameBody(x, y, right, bottom, x + rectWidth(lbl_80367CB0), y + rectHeight(lbl_80367CB0),
                       right - rectWidth(lbl_80367CD8), bottom - rectHeight(lbl_80367CD8), tint, blend,
                       saved, depth);
}

static inline void forecastFrameBody(s16 x, s16 y, s16 right, s16 bottom, s16 innerL, s16 innerT,
                                     s16 innerR, s16 innerB, u8 tint, u16 blend, u8*& saved,
                                     f32& depth) {
    s16 tileR;
    s16 tileL;
    s16 fillR;
    s16 fillL;
    u8 fill[4];
    u8 tone2[4];
    u8 tone[4];

    saved = fn_80009E44(&depth);

    blitFrameCorner(0x2a, lbl_80367C70, x, y, false, false, blend);
    blitFrameCorner(0x30, lbl_80367CA0, right, y, true, false, blend);
    blitFrameCorner(0x29, lbl_80367C68, x, bottom, false, true, blend);
    blitFrameCorner(0x2f, lbl_80367C98, right, bottom, true, true, blend);
    blitFrameRow(0x2d, lbl_80367C88, lbl_80367C70, x, y, innerR - innerL, false, blend);
    blitFrameRow(0x2e, lbl_80367C90, lbl_80367C68, x, bottom, innerR - innerL, true, blend);
    blitInsetColumn(0x2b, lbl_80367C78, lbl_80367C70, x, y, innerB - innerT, false, blend);
    blitInsetColumn(0x2c, lbl_80367C80, lbl_80367CA0, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    tileR = right - 1;
    tileL = x + 1;
    blitTintedStrip(0x45, lbl_80367FE0, tileL, y, bottom - y, false, tone, tint, blend);
    blitTintedStrip(0x46, lbl_80367FE8, tileR, y, bottom - y, true, tone2, tint, blend);
    if ((s16)(tileR - tileL) > rectWidth(lbl_80367FE0) * 2) {
        fillR = tileR - rectWidth(lbl_80367FE8);
        fillL = tileL + rectWidth(lbl_80367FE0);
        fill[0] = 0x38;
        fill[1] = 0x1f;
        fill[2] = 0x16;
        fill[3] = tint;
        flatQuad(fillL, y, fillR, bottom, fill, blend);
    }
    fn_80009E64(depth, saved);
}

extern "C" void fn_801569C4(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    f32 depth;
    u8* saved;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    forecastFrameBody(x, y, right, bottom, x + rectWidth(lbl_80367C70), y + rectHeight(lbl_80367C70),
                      right - rectWidth(lbl_80367C98), bottom - rectHeight(lbl_80367C98), tint, blend,
                      saved, depth);
}

extern "C" void fn_80157700(s16 x, s16 y, u8 count, u16 blend) {
    s32 textY;
    s32 lineH;
    u8* saved;
    f32 depth;
    u32 tint;
    s16 plateH;

    saved = fn_80009E44(&depth);
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x49);
    blitPiece(lbl_80368008, x, y, false, blend);
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    fn_8008BC94(x + 0x18, y - 3, 0);
    fn_8000A258();
    fn_80009C0C(-0.1f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    plateH = lbl_80368008[3] - lbl_80368008[1];
    lineH = fn_800102BC(-1, 1.0f);
    textY = (s16)((plateH - lineH) >> 1);
    fn_8001019C(x + 0x40, textY = y + textY, 0xf, fn_8000E0E4((char*)"MESS_YELL_NOKORI"));
    fn_80007898(6);
    tint = *fn_8018D900(2);
    fn_80007668(&tint);
    fn_80006B18(x + 0xc0, textY, 0, 0, count);
    fn_80007884();
    fn_80009E64(depth, saved);
}

extern "C" void fn_80157930(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s32 innerB;
    f32 depth;
    u8* saved;
    u8 tone[4];

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = (s16)(bottom - rectHeight(lbl_80367C58));
    innerR = (s16)(right - rectWidth(lbl_80367C58));
    innerT = (s16)(y + rectHeight(lbl_80367C38));
    innerL = (s16)(x + rectWidth(lbl_80367C38));
    saved = fn_80009E44(&depth);

    blitFrameCorner(0x4, lbl_80367C38, x, y, false, false, blend);
    blitFrameCorner(0x9, lbl_80367C60, right, y, true, false, blend);
    blitFrameCorner(0x3, lbl_80367C30, x, bottom, false, true, blend);
    blitFrameCorner(0x8, lbl_80367C58, right, bottom, true, true, blend);

    blitFrameRow(0x7, lbl_80367C50, lbl_80367C38, x, y, innerR - innerL, false, blend);
    blitFrameSpan(lbl_80367C50, lbl_80367C30, x, bottom, innerR - innerL, true, blend, true);
    blitInsetColumn(0x5, lbl_80367C40, lbl_80367C38, x, y, innerB - innerT, false, blend);
    blitInsetColumn(0x6, lbl_80367C48, lbl_80367C60, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitTintedInterior(0x66, lbl_80368050, x, y, bottom, tone, tint, blend);
    fn_80009E64(depth, saved);
}

static inline void fillFlatInterior(s16 x, s16 y, s16 right, s16 bottom, ColourRgba* colourRgba, u8 tint, u16 blend) {
    s16 l;
    u32 colour;
    l = x + 1;
    colourRgba->r = 0x24;
    colourRgba->g = 0x16;
    colourRgba->b = 0x03;
    colourRgba->a = tint;
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)l, (f32)y, (f32)(s16)((s16)(right - 1) - l), (f32)(s16)(bottom - y));
    colour = *(u32*)&colourRgba->r;
    fn_80007668(&colour);
    fn_80007884();
}

extern "C" void fn_801583D0(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s32 innerB;
    f32 depth;
    u8* saved;
    u8 tone[4];

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = (s16)(bottom - rectHeight(lbl_80367DE8));
    innerR = (s16)(right - rectWidth(lbl_80367DE8));
    innerT = (s16)(y + rectHeight(lbl_80367DC0));
    innerL = (s16)(x + rectWidth(lbl_80367DC0));
    saved = fn_80009E44(&depth);

    blitFrameCorner(0x57, lbl_80367DC0, x, y, false, false, blend);
    blitFrameCorner(0x5d, lbl_80367DF0, right, y, true, false, blend);
    blitFrameCorner(0x56, lbl_80367DB8, x, bottom, false, true, blend);
    blitFrameCorner(0x5c, lbl_80367DE8, right, bottom, true, true, blend);
    blitFrameRow(0x5a, lbl_80367DD8, lbl_80367DC0, x, y, innerR - innerL, false, blend);
    blitFrameRow(0x5b, lbl_80367DE0, lbl_80367DB8, x, bottom, innerR - innerL, true, blend);
    blitInsetColumn(0x58, lbl_80367DC8, lbl_80367DC0, x, y, innerB - innerT, false, blend);
    blitInsetColumn(0x59, lbl_80367DD0, lbl_80367DF0, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    fillFlatInterior(x, y, right, bottom, (ColourRgba*)tone, tint, blend);
    fn_80009E64(depth, saved);
}

static inline void blitTintedBand(s32 id, s16* rect, s16 x, s16 y, s16 bottom, u8* tone, u8 tint,
                                  u16 blend) {
    s16 w;
    s16 h;
    s16 t;
    u32 colour;
    t = y + 4;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    ((ColourRgba*)tone)->r = 0xff;
    ((ColourRgba*)tone)->g = 0xff;
    ((ColourRgba*)tone)->b = 0xff;
    ((ColourRgba*)tone)->a = tint;
    h = (s16)(bottom - 4) - t;
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8((f32)x, (f32)t, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    fn_80007358(0.0f, 0.0f);
    colour = *(u32*)&((ColourRgba*)tone)->r;
    fn_80007668(&colour);
    fn_80007884();
}

extern "C" void fn_80158DD8(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s32 innerB;
    f32 depth;
    u8* saved;
    u8 tone[4];

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = (s16)(bottom - rectHeight(lbl_80367E28));
    innerR = (s16)(right - rectWidth(lbl_80367E28));
    innerT = (s16)(y + rectHeight(lbl_80367E00));
    innerL = (s16)(x + rectWidth(lbl_80367E00));
    saved = fn_80009E44(&depth);

    blitFramePiece(0x5f, lbl_80367E00, x, y, false, false, blend, lbl_80330D18);
    blitFramePiece(0x65, lbl_80367E30, right, y, true, false, blend, lbl_80330D18);
    blitFramePiece(0x5e, lbl_80367DF8, x, bottom, false, true, blend, lbl_80330D18);
    blitFramePiece(0x64, lbl_80367E28, right, bottom, true, true, blend, lbl_80330D18);
    blitInsetRow(0x62, lbl_80367E18, lbl_80367E00, x, y, innerR - innerL, false, blend, lbl_80330D18);
    blitInsetRow(0x63, lbl_80367E20, lbl_80367DF8, x, bottom, innerR - innerL, true, blend, lbl_80330D18);
    blitFrameColumn(0x60, lbl_80367E08, lbl_80367E00, x, y, innerB - innerT, false, blend, lbl_80330D18, false);
    blitFrameColumn(0x61, lbl_80367E10, lbl_80367E30, right, y, innerB - innerT, true, blend, lbl_80330D18, true);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitTintedBand(0x66, lbl_80368028, x, y, bottom, tone, tint, blend);
    fn_80009E64(depth, saved);
}

static inline void gradientQuad(ColourBytes* colours, s16 l, s16 t, s16 r, s16 b) {
    CornerColour c0;
    CornerColour c1;
    CornerColour c2;
    CornerColour c3;
    c0 = ((CornerColour*)colours)[0];
    c1 = ((CornerColour*)colours)[1];
    c2 = ((CornerColour*)colours)[2];
    c3 = ((CornerColour*)colours)[3];
    fn_80007898(3);
    fn_800077D8((f32)l, (f32)t, (f32)(s16)(r - l), (f32)(s16)(b - t));
    fn_800075D8();
    quadCornerColours(c0, c1, c2, c3);
    fn_80007884();
}

static inline void wideFrameEdges(s16 x, s16 y, s16 right, s16 bottom, s16 innerL, s16 innerT,
                                  s16 innerR, s16 innerB, u16 blend, u8*& saved, f32& depth) {
    saved = fn_80009E44(&depth);

    blitFramePiece(0x5f, lbl_80367E00, x, y, false, false, blend, lbl_80330D18);
    blitFramePiece(0x65, lbl_80367E30, right, y, true, false, blend, lbl_80330D18);
    blitFramePiece(0x5e, lbl_80367DF8, x, bottom, false, true, blend, lbl_80330D18);
    blitFramePiece(0x64, lbl_80367E28, right, bottom, true, true, blend, lbl_80330D18);
    blitInsetRow(0x62, lbl_80367E18, lbl_80367E00, x, y, innerR - innerL, false, blend, lbl_80330D18);
    blitInsetRow(0x63, lbl_80367E20, lbl_80367DF8, x, bottom, innerR - innerL, true, blend, lbl_80330D18);
    blitFrameColumn(0x60, lbl_80367E08, lbl_80367E00, x, y, innerB - innerT, false, blend, lbl_80330D18, false);
    blitFrameColumn(0x61, lbl_80367E10, lbl_80367E30, right, y, innerB - innerT, true, blend, lbl_80330D18, true);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();
}

extern "C" void fn_80159898(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    u8* saved;
    u8 i;
    s16 fillT;
    s16 fillB;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    wideFrameEdges(x, y, right, bottom, x + rectWidth(lbl_80367E00), y + rectHeight(lbl_80367E00),
                   right - rectWidth(lbl_80367E28), bottom - rectHeight(lbl_80367E28), blend, saved, depth);

    fillB = bottom - 4;
    fillT = y + 4;
    for (i = 0; i < 4; i++) {
        s_panelGradientColours[i].a = tint;
        s_frameGradientColours[i].a = tint;
    }
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    gradientQuad(s_panelGradientColours, x, fillT, right, fillB);
    fn_80009E64(depth, saved);
}
#pragma inline_max_size(256)

extern "C" void fn_8015A2D8(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s32 innerB;
    f32 depth;
    u8* saved;
    u8 tone[4];

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = (s16)(bottom - rectHeight(lbl_80367DA8));
    innerR = (s16)(right - rectWidth(lbl_80367DA8));
    innerT = (s16)(y + rectHeight(lbl_80367D80));
    innerL = (s16)(x + rectWidth(lbl_80367D80));
    saved = fn_80009E44(&depth);

    blitFrameCorner(0x4e, lbl_80367D80, x, y, false, false, blend);
    blitFrameCorner(0x54, lbl_80367DB0, right, y, true, false, blend);
    blitFrameCorner(0x4d, lbl_80367D78, x, bottom, false, true, blend);
    blitFrameCorner(0x53, lbl_80367DA8, right, bottom, true, true, blend);
    blitFrameRow(0x51, lbl_80367D98, lbl_80367D80, x, y, innerR - innerL, false, blend);
    blitFrameRow(0x52, lbl_80367DA0, lbl_80367D78, x, bottom, innerR - innerL, true, blend);
    blitInsetColumn(0x4f, lbl_80367D88, lbl_80367D80, x, y, innerB - innerT, false, blend);
    blitInsetColumn(0x50, lbl_80367D90, lbl_80367DB0, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitFillInterior(0x74, lbl_80368000, x, y, right, bottom, tone, tint, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015AD7C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s32 innerB;
    f32 depth;
    u8* saved;
    u8 tone[4];

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = (s16)(bottom - rectHeight(lbl_80367DA8));
    innerR = (s16)(right - rectWidth(lbl_80367DA8));
    innerT = (s16)(y + rectHeight(lbl_80367D80));
    innerL = (s16)(x + rectWidth(lbl_80367D80));
    saved = fn_80009E44(&depth);

    blitFrameCorner(0x4e, lbl_80367D80, x, y, false, false, blend);
    blitFrameCorner(0x54, lbl_80367DB0, right, y, true, false, blend);
    blitFrameCorner(0x4d, lbl_80367D78, x, bottom, false, true, blend);
    blitFrameCorner(0x53, lbl_80367DA8, right, bottom, true, true, blend);
    blitFrameRow(0x51, lbl_80367D98, lbl_80367D80, x, y, innerR - innerL, false, blend);
    blitFrameRow(0x52, lbl_80367DA0, lbl_80367D78, x, bottom, innerR - innerL, true, blend);
    blitInsetColumn(0x4f, lbl_80367D88, lbl_80367D80, x, y, innerB - innerT, false, blend);
    blitInsetColumn(0x50, lbl_80367D90, lbl_80367DB0, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitFillInterior(0x55, lbl_80368000, x, y, right, bottom, tone, tint, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015B820(s16 x, s16 y, u16 flags) {
    blitSprite(0x76, lbl_80367BD8, x, y, flags);
}

extern "C" void fn_8015B954(s16 x, s16 y, u16 flags) {
    blitSprite(0x75, lbl_80367BD0, x, y, flags);
}

extern "C" void fn_8015BA88(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    fn_8015FC7C(x, y, w, h, tint, blend);
}

static inline void blitTileDraw(s16* rect, s16 x, s16 y, s32 wIn, s32 hIn,
                                const u32* tone, u16 blend) {
    u32 colour;
    s16 w;
    s16 h;
    w = wIn;
    h = hIn;
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)(s16)(rect[2] - rect[0]),
                (f32)(s16)(rect[3] - rect[1]));
    fn_80007358(0.0f, 0.0f);
    if (tone != 0) {
        colour = *tone;
        fn_80007668(&colour);
    }
    fn_80007884();
}

static inline void gradientQuad(s16 l, s16 t, s16 r, s16 b) {
    CornerColour c0;
    CornerColour c1;
    CornerColour c2;
    CornerColour c3;
    c0 = ((CornerColour*)s_panelGradientColours)[0];
    c1 = ((CornerColour*)s_panelGradientColours)[1];
    c2 = ((CornerColour*)s_panelGradientColours)[2];
    c3 = ((CornerColour*)s_panelGradientColours)[3];
    fn_80007898(3);
    fn_800077D8((f32)l, (f32)t, (f32)(s16)(r - l), (f32)(s16)(b - t));
    fn_800075D8();
    quadCornerColours(c0, c1, c2, c3);
    fn_80007884();
}

static inline void blitFramePiece(s32 id, s16* rect, s16 x, s16 y, bool fromRight, bool fromBottom,
                                  u16 blend) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    py = y;
    if (fromBottom) {
        py = y - rectHeight(rect);
    }
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitFrameRowFetched(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromBottom,
                                u16 blend) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    w = len;
    h = rect[3] - rect[1];
    py = y;
    if (fromBottom) {
        py = y - h;
    }
    px = x + rectWidth(corner);
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitFrameColumn(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromRight,
                                   u16 blend) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    h = len;
    w = rect[2] - rect[0];
    py = y + rectHeight(corner);
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

static inline void blitTiled(s16* rect, s16 x, s16 y, s16 w, s16 h, u16 blend) {
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    fn_80007358(0.0f, 0.0f);
    fn_80007884();
}

static inline void blitTileRow(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromBottom,
                               u16 blend) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    w = len;
    h = rect[3] - rect[1];
    py = y;
    if (fromBottom) {
        py = y - h;
    }
    px = x + rectWidth(corner);
    blitTiled(rect, px, py, w, h, blend);
}

static inline void blitTileColumn(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromRight,
                                  u16 blend) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    h = len;
    w = rect[2] - rect[0];
    py = y + rectHeight(corner);
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    blitTiled(rect, px, py, w, h, blend);
}

static inline void blitTileRowInset(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromBottom,
                               u16 blend, s16 inset) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    w = len;
    h = rect[3] - rect[1];
    py = y;
    if (fromBottom) {
        py = y - h;
    }
    px = x + rectWidth(corner);
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8((f32)px, (f32)(s16)(py + inset), (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    fn_80007358(0.0f, 0.0f);
    fn_80007884();
}

static inline void blitTileColumnInset(s32 id, s16* rect, s16* corner, s16 x, s16 y, s16 len, bool fromRight,
                                  u16 blend, s16 inset) {
    s16 w;
    s16 h;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    h = len;
    w = rect[2] - rect[0];
    py = y + rectHeight(corner);
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8((f32)(s16)(px + inset), (f32)py, (f32)w, (f32)h);
    fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
    fn_80007358(0.0f, 0.0f);
    fn_80007884();
}

static inline void blitPanelCorner(s32 id, s16* rect, s16 x, s16 y, bool fromRight, bool fromBottom, u16 blend) {
    s16 h;
    s16 w;
    s16 py;
    s16 px;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    py = y;
    if (fromBottom) {
        py = y - rectHeight(rect);
    }
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    h = rectHeight(rect);
    w = rectWidth(rect);
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

extern "C" void fn_8015BAA8(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s16 innerB;
    u8* saved;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = bottom - rectHeight(lbl_80367EF8);
    innerR = (s16)(right - rectWidth(lbl_80367EF8));
    innerT = (s16)(y + rectHeight(lbl_80367ED0));
    innerL = (s16)(x + rectWidth(lbl_80367ED0));
    saved = fn_80009E44(&depth);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitPanelCorner(0x98, lbl_80367ED0, x, y, false, false, blend);
    blitPanelCorner(0x9e, lbl_80367F00, right, y, true, false, blend);
    blitPanelCorner(0x97, lbl_80367EC8, x, bottom, false, true, blend);
    blitPanelCorner(0x9d, lbl_80367EF8, right, bottom, true, true, blend);
    blitTileRowInset(0x9b, lbl_80367EE8, lbl_80367ED0, x, y, innerR - innerL, false, blend, 1);
    blitTileRowInset(0x9c, lbl_80367EF0, lbl_80367EC8, x, bottom, innerR - innerL, true, blend, 0);
    blitTileColumnInset(0x99, lbl_80367ED8, lbl_80367ED0, x, y, innerB - innerT, false, blend, 2);
    blitTileColumnInset(0x9a, lbl_80367EE0, lbl_80367F00, right, y, innerB - innerT, true, blend, 0);

    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x9f);
    blitTileDraw(lbl_80367F08, innerL, innerT, innerR - innerL, innerB - innerT, 0, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015C674(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s16 innerB;
    u8* saved;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = bottom - rectHeight(lbl_80367EB0);
    innerR = (s16)(right - rectWidth(lbl_80367EB0));
    innerT = (s16)(y + rectHeight(lbl_80367E88));
    innerL = (s16)(x + rectWidth(lbl_80367E88));
    saved = fn_80009E44(&depth);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitPanelCorner(0x8f, lbl_80367E88, x, y, false, false, blend);
    blitPanelCorner(0x95, lbl_80367EB8, right, y, true, false, blend);
    blitPanelCorner(0x8e, lbl_80367E80, x, bottom, false, true, blend);
    blitPanelCorner(0x94, lbl_80367EB0, right, bottom, true, true, blend);
    blitTileRowInset(0x92, lbl_80367EA0, lbl_80367E88, x, y, innerR - innerL, false, blend, 1);
    blitTileRowInset(0x93, lbl_80367EA8, lbl_80367E80, x, bottom, innerR - innerL, true, blend, 0);
    blitTileColumnInset(0x90, lbl_80367E90, lbl_80367E88, x, y, innerB - innerT, false, blend, 2);
    blitTileColumnInset(0x91, lbl_80367E98, lbl_80367EB8, right, y, innerB - innerT, true, blend, 0);

    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x96);
    blitTileDraw(lbl_80367EC0, innerL, innerT, innerR - innerL, innerB - innerT, 0, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015D240(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s16 innerB;
    u8* saved;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = bottom - rectHeight(lbl_80367E68);
    innerR = (s16)(right - rectWidth(lbl_80367E68));
    innerT = (s16)(y + rectHeight(lbl_80367E40));
    innerL = (s16)(x + rectWidth(lbl_80367E40));
    saved = fn_80009E44(&depth);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    blitFramePiece(0x78, lbl_80367E40, x, y, false, false, blend);
    blitFramePiece(0x7e, lbl_80367E70, right, y, true, false, blend);
    blitFramePiece(0x77, lbl_80367E38, x, bottom, false, true, blend);
    blitFramePiece(0x7d, lbl_80367E68, right, bottom, true, true, blend);
    blitTileRow(0x7b, lbl_80367E58, lbl_80367E40, x, y, innerR - innerL, false, blend);
    blitTileRow(0x7c, lbl_80367E60, lbl_80367E38, x, bottom, innerR - innerL, true, blend);
    blitTileColumn(0x79, lbl_80367E48, lbl_80367E40, x, y, innerB - innerT, false, blend);
    blitTileColumn(0x7a, lbl_80367E50, lbl_80367E70, right, y, innerB - innerT, true, blend);

    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0x7f);
    blitTileDraw(lbl_80367E78, innerL, innerT, innerR - innerL, innerB - innerT, 0, blend);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015DE0C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s16 innerL;
    s16 innerT;
    s16 innerR;
    s16 innerB;
    u8* saved;
    u8 i;
    s16 fillL;
    s16 fillR;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = bottom - rectHeight(lbl_80367D68);
    innerR = right - rectWidth(lbl_80367D68);
    innerT = y + rectHeight(lbl_80367D40);
    innerL = x + rectWidth(lbl_80367D40);
    saved = fn_80009E44(&depth);

    blitFramePiece(0x3e, lbl_80367D40, x, y, false, false, blend);
    blitFramePiece(0x44, lbl_80367D70, right, y, true, false, blend);
    blitFramePiece(0x3d, lbl_80367D38, x, bottom, false, true, blend);
    blitFramePiece(0x43, lbl_80367D68, right, bottom, true, true, blend);
    blitFrameRowFetched(0x41, lbl_80367D58, lbl_80367D40, x, y, innerR - innerL, false, blend);
    blitFrameRowFetched(0x42, lbl_80367D60, lbl_80367D38, x, bottom, innerR - innerL, true, blend);
    blitFrameColumn(0x3f, lbl_80367D48, lbl_80367D40, x, y, innerB - innerT, false, blend);
    blitFrameColumn(0x40, lbl_80367D50, lbl_80367D70, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    fillR = right - 1;
    fillL = x + 1;
    for (i = 0; i < 4; i++) {
        s_panelGradientColours[i].a = tint;
        s_frameGradientColours[i].a = tint;
    }
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    gradientQuad(fillL, y, fillR, bottom);
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015E848(s16 x, s16 y, s16 w, s16 h, ColourBytes* colour, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s16 innerT;
    s32 innerR;
    s16 innerB;
    u8* saved;
    f32 depth;
    ColourBytes tone;
    u32 fill;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = bottom - rectHeight(lbl_80367CD8);
    innerR = (s16)(right - rectWidth(lbl_80367CD8));
    innerT = y + rectHeight(lbl_80367CB0);
    innerL = (s16)(x + rectWidth(lbl_80367CB0));
    saved = fn_80009E44(&depth);

    blitFramePiece(0x36, lbl_80367CB0, x, y, false, false, blend);
    blitFramePiece(0x3c, lbl_80367CE0, right, y, true, false, blend);
    blitFramePiece(0x35, lbl_80367CA8, x, bottom, false, true, blend);
    blitFramePiece(0x3b, lbl_80367CD8, right, bottom, true, true, blend);
    blitFrameRowFetched(0x39, lbl_80367CC8, lbl_80367CB0, x, y, innerR - innerL, false, blend);
    blitFrameRowFetched(0x3a, lbl_80367CD0, lbl_80367CA8, x, bottom, innerR - innerL, true, blend);
    blitFrameColumn(0x37, lbl_80367CB8, lbl_80367CB0, x, y, innerB - innerT, false, blend);
    blitFrameColumn(0x38, lbl_80367CC0, lbl_80367CE0, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    tone.r = colour->r;
    tone.g = colour->g;
    tone.b = colour->b;
    tone.a = colour->a;
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(s16)(right - x), (f32)(s16)(bottom - y));
    fill = *(u32*)&tone;
    fn_80007668(&fill);
    fn_80007884();
    fn_80009E64(depth, saved);
}

extern "C" void fn_8015F24C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s16 innerL;
    s16 innerT;
    s16 innerR;
    s16 innerB;
    u8* saved;
    u8 i;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = bottom - rectHeight(lbl_80367CD8);
    innerR = right - rectWidth(lbl_80367CD8);
    innerT = y + rectHeight(lbl_80367CB0);
    innerL = x + rectWidth(lbl_80367CB0);
    saved = fn_80009E44(&depth);

    blitFramePiece(0x36, lbl_80367CB0, x, y, false, false, blend);
    blitFramePiece(0x3c, lbl_80367CE0, right, y, true, false, blend);
    blitFramePiece(0x35, lbl_80367CA8, x, bottom, false, true, blend);
    blitFramePiece(0x3b, lbl_80367CD8, right, bottom, true, true, blend);
    blitFrameRowFetched(0x39, lbl_80367CC8, lbl_80367CB0, x, y, innerR - innerL, false, blend);
    blitFrameRowFetched(0x3a, lbl_80367CD0, lbl_80367CA8, x, bottom, innerR - innerL, true, blend);
    blitFrameColumn(0x37, lbl_80367CB8, lbl_80367CB0, x, y, innerB - innerT, false, blend);
    blitFrameColumn(0x38, lbl_80367CC0, lbl_80367CE0, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    for (i = 0; i < 4; i++) {
        s_panelGradientColours[i].a = tint;
        s_frameGradientColours[i].a = tint;
    }
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    gradientQuad(x, y, right, bottom);
    fn_80009E64(depth, saved);
}

struct BandRgba {
    u8 r;
    u8 g;
    u8 b;
    u8 a;

    BandRgba(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
    BandRgba(const BandRgba& o) { *(u32*)this = *(const u32*)&o; }
    void set(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

static inline void blitStatusCorner(s32 id, s16* rect, s16 x, s16 y, bool fromRight, bool fromBottom, u16 blend) {
    s16 w;
    s16 h;
    s16 px;
    s16 py;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, id);
    py = y;
    if (fromBottom) {
        py = y - rectHeight(rect);
    }
    px = x;
    if (fromRight) {
        px = x - rectWidth(rect);
    }
    h = rect[3] - rect[1];
    w = rect[2] - rect[0];
    if (w == 0) {
        return;
    }
    if (h == 0) {
        return;
    }
    fn_8000A258();
    fn_8000A174(lbl_80330D18, (u16)(blend | 1));
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C((f32)px, (f32)py, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
    fn_80007884();
}

extern "C" void fn_8015FC7C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend) {
    s16 right;
    s16 bottom;
    s32 innerL;
    s32 innerT;
    s32 innerR;
    s32 innerB;
    u8* saved;
    s16 fillL;
    s16 fillR;
    s16 fillH;
    s16 fillW;
    f32 depth;

    right = frameEnd(x, w);
    bottom = frameEnd(y, h);
    innerB = (s16)(bottom - rectHeight(lbl_80367C58));
    innerR = (s16)(right - rectWidth(lbl_80367C58));
    innerT = (s16)(y + rectHeight(lbl_80367C38));
    innerL = (s16)(x + rectWidth(lbl_80367C38));
    saved = fn_80009E44(&depth);

    blitStatusCorner(0x4, lbl_80367C38, x, y, false, false, blend);
    blitStatusCorner(0x9, lbl_80367C60, right, y, true, false, blend);
    blitStatusCorner(0x3, lbl_80367C30, x, bottom, false, true, blend);
    blitStatusCorner(0x8, lbl_80367C58, right, bottom, true, true, blend);

    blitFrameRowFetched(0x7, lbl_80367C50, lbl_80367C38, x, y, innerR - innerL, false, blend);
    blitFrameSpan(lbl_80367C50, lbl_80367C30, x, bottom, innerR - innerL, true, blend, true);
    blitInsetColumn(0x5, lbl_80367C40, lbl_80367C38, x, y, innerB - innerT, false, blend);
    blitInsetColumn(0x6, lbl_80367C48, lbl_80367C60, right, y, innerB - innerT, true, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    fillL = x + 1;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0xa7);
    BandRgba tone(0xff, 0xff, 0xff, tint);
    fillR = right - 1;
    fillH = bottom - y;
    fillW = fillR - fillL;
    if (fillW != 0 && fillH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)fillL, (f32)y, (f32)fillW, (f32)fillH);
        fn_800077B0((f32)lbl_80368080[0], (f32)lbl_80368080[1], (f32)rectWidth(lbl_80368080),
                         (f32)rectHeight(lbl_80368080));
        BandRgba fill(tone);
        fn_80007668(&fill);
        fn_80007884();
    }
    fn_80009E64(depth, saved);
}

struct BandColours {
    u32 c[4];

    BandColours() {}
    void set(BandRgba c0, BandRgba c1, BandRgba c2, BandRgba c3) {
        c[0] = *(u32*)&c0;
        c[1] = *(u32*)&c1;
        c[2] = *(u32*)&c2;
        c[3] = *(u32*)&c3;
    }
    BandColours(const BandColours& o) {
        ((u32*)this)[0] = ((const u32*)&o)[0];
        ((u32*)this)[1] = ((const u32*)&o)[1];
        ((u32*)this)[2] = ((const u32*)&o)[2];
        ((u32*)this)[3] = ((const u32*)&o)[3];
    }
};

#define gBandFade (*(BandColours*)lbl_80330D58)
#define gBandWash (*(BandRgba*)lbl_803680D8)
#define gBandTop (*(BandColours*)lbl_80330D38)
#define gBandBottom (*(BandColours*)lbl_80330D48)

struct EdgeRect {
    s16 e[4];
};

static inline void lineDraw(s16 x0, s16 y0, s16 x1, s16 y1, u32 flags, void* colour) {
    u32 tint;

    fn_8000A258();
    fn_8000A174(0, (u16)(flags | 2));
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(0.5f + (f32)x0, 0.5f + (f32)y0, 0.5f + (f32)x1, 0.5f + (f32)y1);
    tint = *(u32*)colour;
    fn_80007668(&tint);
    fn_80007884();
}

static inline void blitStretched(s16* rect, s16 x, s16 y, s16 w, s16 h, u32 blend) {
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
        fn_800077B0((f32)rect[0], (f32)rect[1], (f32)rectWidth(rect), (f32)rectHeight(rect));
        fn_80007884();
    }
}

static inline void lineDrawBy(s16 x, s16 y, s16 dx, s32 dy, u32 flags, void* colour) {
    lineDraw(x, y, x + dx, y + dy, flags, colour);
}

static inline void ruleDrawLen(s32 xa, s32 xb, s16 top, s16 len, u32 flags) {
    s16 bottom = top + len;
    lineDrawBy(xa, top, 0, bottom - top, flags, &lbl_803680C0[0]);
    lineDrawBy(xb, top, 0, bottom - top, flags, &lbl_803680C0[1]);
}

static inline void ruleDrawAt(s32 x, s16 top, s16 len, u32 flags) {
    s32 xb = x + 1;
    ruleDrawLen(x, xb, top, len, flags);
}

static inline void ruleDrawInside(s16 right, s16 top, s16 len, u32 flags) {
    s16 x = right - 2;
    s32 xb = x + 1;
    ruleDrawLen(x, xb, top, len, flags);
}

static inline void gradientQuadRect(const EdgeRect& r) {
    CornerColour c0;
    CornerColour c1;
    CornerColour c2;
    CornerColour c3;
    c0 = ((CornerColour*)s_panelGradientColours)[0];
    c1 = ((CornerColour*)s_panelGradientColours)[1];
    c2 = ((CornerColour*)s_panelGradientColours)[2];
    c3 = ((CornerColour*)s_panelGradientColours)[3];
    fn_80007898(3);
    fn_800077D8((f32)r.e[0], (f32)r.e[1], (f32)(s16)(r.e[2] - r.e[0]), (f32)(s16)(r.e[3] - r.e[1]));
    fn_800075D8();
    quadCornerColours(c0, c1, c2, c3);
    fn_80007884();
}

static inline void blitSpriteAt(s16* rect, s16 x, s16 y, s16 w, s16 h, u32 blend) {
    if (w != 0 && h != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)x, (f32)y, (f32)rect[0], (f32)rect[1], (f32)w, (f32)h);
        fn_80007884();
    }
}

extern "C" void fn_8016070C(s32 x, s32 y, s16 w, s16 h, u8 tint, u32 blend) {
    EdgeRect box;
    EdgeRect area;
    f32 depth;
    u8* saved;
    s32 left;
    s16 top;
    s16 len;
    s16 bottom;
    s16 headH;
    struct {
        s16 w;
    } badge;
    s32 badgeH;
    s16 bx;
    s16 by;
    u8 i;
    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 0);
    saved = fn_80009E44(&depth);
    box.e[0] = x;
    box.e[1] = y;
    box.e[2] = x + w;
    box.e[3] = y + h;
    blitStretched(lbl_80367BC0, x, y, w, rectHeight(lbl_80367BC0), blend);
    fn_80161778(x, (s16)(box.e[3] - rectHeight(lbl_80367C10)), w, blend);

    left = box.e[0];
    ruleDrawAt(left, box.e[1] + rectHeight(lbl_80367BC0),
               (s16)(box.e[3] - box.e[1]) - (rectHeight(lbl_80367BC0) + rectHeight(lbl_80367C10)) + 4, blend);
    headH = rectHeight(lbl_80367BC0);
    top = (s16)(box.e[1] + headH - 4);
    len = (s16)(box.e[3] - box.e[1]) - (headH + rectHeight(lbl_80367C20)) + 4;
    ruleDrawInside(box.e[2], top, len, blend);

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();
    area = box;
    area.e[1] += rectHeight(lbl_80367BC0) >> 1;
    area.e[3] -= rectHeight(lbl_80367C10) >> 1;
    for (i = 0; i < 4; i++) {
        s_panelGradientColours[i].a = tint;
        s_frameGradientColours[i].a = tint;
    }
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    gradientQuadRect(area);

    fn_8006ECCC((void*)lbl_803680C8, lbl_80330D18, 1);
    fn_8000A258();
    fn_80009C0C(-2.0f);
    fn_8000A248();
    area.e[0] = box.e[0];
    area.e[1] = box.e[1];
    area.e[2] = box.e[2];
    area.e[3] = box.e[3];
    area.e[1] = box.e[1] + rectHeight(lbl_80367BC0);
    area.e[3] = box.e[3] - rectHeight(lbl_80367C10);
    badgeH = rectHeight(lbl_80367C28);
    by = area.e[1] + ((s16)(area.e[3] - area.e[1]) >> 1) - (badgeH >> 1);
    badge.w = lbl_80367C28[2] - lbl_80367C28[0];
    bx = area.e[0] + (((s16)(area.e[2] - area.e[0]) - rectWidth(lbl_80367C28)) >> 1);
    blitSpriteAt(lbl_80367C28, bx, by, badge.w, badgeH, blend);
    fn_80009E64(depth, saved);
}

enum CursorSprite {
    CURSOR_WIDE = 0x14,
    CURSOR_NARROW = 0x15
};

extern "C" void fn_80160F00(s16 x, s16 y, u8 wide, u16 blend) {
    blitCorner(wide ? CURSOR_WIDE : CURSOR_NARROW, wide ? lbl_80367F20 : lbl_80367F28, x, y, false, false, blend);
}

static inline u32 rgbaWord(BandRgba c) {
    return *(u32*)&c;
}

static inline s16 bandEnd(s16 a, s32 n) {
    return a + n;
}

static inline void bandGradientQuad(u32* colours, s16 l, s16 t, s32 r, s16 b) {
    CornerColour c0;
    CornerColour c1;
    CornerColour c2;
    CornerColour c3;
    c0 = ((CornerColour*)colours)[0];
    c1 = ((CornerColour*)colours)[1];
    c2 = ((CornerColour*)colours)[2];
    c3 = ((CornerColour*)colours)[3];
    fn_80007898(3);
    r -= l;
    fn_800077D8((f32)l, (f32)t, (f32)(s16)r, (f32)(s16)(b - t));
    fn_800075D8();
    quadCornerColours(c0, c1, c2, c3);
    fn_80007884();
}

static inline void bandFillQuad(u32* colour, s16 l, s16 t, s16 r, s16 b) {
    u32 fill;
    fn_80007898(1);
    fn_800077D8((f32)l, (f32)t, (f32)(s16)(r - l), (f32)(s16)(b - t));
    fill = *colour;
    fn_80007668(&fill);
    fn_80007884();
}

extern "C" void fn_801610A8(s16 x, s16 y, s16 w, s16 h, s32 blend) {
    s16 right;
    s16 bottom;
    s16 split;
    s16 third;

    right = bandEnd(x, (s16)w);
    third = h / 3;
    split = bandEnd(y, third);
    bottom = bandEnd(y, h);

    if (!lbl_803680D6) {
        u32 first = rgbaWord(BandRgba(0, 0, 0, 0));
        BandColours* bands = &gBandFade;
        bands->c[0] = first;
        bands->c[1] = rgbaWord(BandRgba(0, 0, 0, 0));
        bands->c[2] = rgbaWord(BandRgba(0, 0, 0, 0xff));
        bands->c[3] = rgbaWord(BandRgba(0, 0, 0, 0xff));
        lbl_803680D6 = 1;
    }
    if (!lbl_803680D7) {
        gBandWash.set(0, 0, 0, 0xff);
        lbl_803680D7 = 1;
    }

    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    bandGradientQuad(gBandFade.c, x, y, right, split);

    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    bandFillQuad((u32*)&gBandWash, x, split, right, bottom);
}

extern "C" void fn_80161364(s16 x, s16 y, s16 w, s16 h, s32 blend) {
    s16 right;
    s16 y1;
    s16 y2;
    s16 y3;
    s16 third;

    right = bandEnd(x, (s16)w);
    third = (s16)h / 3;
    y1 = bandEnd(y, third);
    y2 = bandEnd(y, third * 2);
    y3 = bandEnd(y, third * 3);

    if (!lbl_803680D4) {
        u32 first = rgbaWord(BandRgba(0, 0, 0, 0));
        BandColours* bands = &gBandTop;
        bands->c[0] = first;
        bands->c[1] = rgbaWord(BandRgba(0, 0, 0, 0));
        bands->c[2] = rgbaWord(BandRgba(0, 0, 0, 0xff));
        bands->c[3] = rgbaWord(BandRgba(0, 0, 0, 0xff));
        lbl_803680D4 = 1;
    }
    if (!lbl_803680D5) {
        u32 first = rgbaWord(BandRgba(0, 0, 0, 0xff));
        BandColours* bands = &gBandBottom;
        bands->c[0] = first;
        bands->c[1] = rgbaWord(BandRgba(0, 0, 0, 0xff));
        bands->c[2] = rgbaWord(BandRgba(0, 0, 0, 0));
        bands->c[3] = rgbaWord(BandRgba(0, 0, 0, 0));
        lbl_803680D5 = 1;
    }

    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    bandGradientQuad(gBandTop.c, x, y, right, y1);

    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    bandFillQuad(&gBandBottom.c[0], x, y1, right, y2);

    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    bandGradientQuad(gBandBottom.c, x, y2, right, y3);
}

extern "C" void fn_80161778(s32 x, s32 y, s16 w, u32 blend) {
    s16 capW;
    s16 capH;
    ColourBytes tone;
    u32 fill;
    s16 midW;

    midW = w - (rectWidth(lbl_80367C10) + rectWidth(lbl_80367C20));
    capH = rectHeight(lbl_80367C10);
    capW = rectWidth(lbl_80367C10);
    if (capW != 0 && capH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)x, (f32)(s16)y, (f32)lbl_80367C10[0], (f32)lbl_80367C10[1],
                    (f32)capW, (f32)capH);
        fn_80007884();
    }
    x += rectWidth(lbl_80367C10);
    tone.r = 0xff;
    tone.g = 0xff;
    tone.b = 0xff;
    tone.a = 0xff;
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(0.5f + (f32)(s16)x, 0.5f + (f32)(s16)y,
                0.5f + (f32)(s16)(x + midW), 0.5f + (f32)(s16)y);
    fill = *(u32*)&tone;
    fn_80007668(&fill);
    fn_80007884();
    fn_80161B98(x, y, midW, lbl_80367C18[3] - lbl_80367C18[1], blend,
                lbl_80367C18, (const QuadColour*)lbl_80330CE8, 0);
    x += midW;
    capH = rectHeight(lbl_80367C20);
    capW = rectWidth(lbl_80367C20);
    if (capW != 0 && capH != 0) {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)(s16)x, (f32)(s16)y, (f32)lbl_80367C20[0],
                    (f32)lbl_80367C20[1], (f32)capW, (f32)capH);
        fn_80007884();
    }
}

extern "C" void fn_80161AA8(s16 x0, s16 y0, s16 x1, s16 y1, u16 flags,
                            void* colour) {
    u32 tint;
    fn_8000A258();
    fn_8000A174(0, (u16)(flags | 2));
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(0.5f + (f32)x0, 0.5f + (f32)y0,
                0.5f + (f32)x1, 0.5f + (f32)y1);
    tint = *(u32*)colour;
    fn_80007668(&tint);
    fn_80007884();
}

struct QuadColour {
    u8 r, g, b, a;
    QuadColour() {}
    QuadColour(const QuadColour& o) { *(u32*)this = *(u32*)&o; }
    QuadColour& operator=(const QuadColour& o) {
        if (this != &o) {
            r = o.r;
            g = o.g;
            b = o.b;
            a = o.a;
        }
        return *this;
    }
};

static inline void quadColoursSet(QuadColour c0, QuadColour c1, QuadColour c2, QuadColour c3) {
    fn_800072B0((u32*)&c0, (u32*)&c1, (u32*)&c2, (u32*)&c3);
}

static inline void swapColours(QuadColour& a, QuadColour& b) {
    QuadColour t = a;
    a = b;
    b = t;
}

extern "C" void fn_80161B98(s32 x, s32 y, s16 w, s16 h, u32 blend, s16* uv,
                            const QuadColour* colours, u32 flags) {
    if (w == 0 || h == 0) {
        return;
    }
    {
        fn_8000A258();
        fn_8000A174(lbl_80330D18, (u16)(blend | 1));
        fn_8000A248();
        QuadColour c0 = colours[0];
        QuadColour c1 = colours[1];
        QuadColour c2 = colours[2];
        QuadColour c3 = colours[3];
        fn_80007898(3);
        fn_800077D8((f32)(s16)x, (f32)(s16)y, (f32)w, (f32)h);
        fn_800077B0((f32)uv[0], (f32)uv[1], (f32)(s16)(uv[2] - uv[0]),
                         (f32)(s16)(uv[3] - uv[1]));
        if ((flags & 1) != 0) {
            fn_800076EC();
            swapColours(c0, c1);
        }
        if ((flags & 2) != 0) {
            fn_800076CC();
            swapColours(c2, c3);
        }
        fn_800075D8();
        if ((flags & 0x100) != 0) {
            fn_80007588();
        }
        if ((flags & 0x200) != 0) {
            fn_80007538();
        }
        quadColoursSet(c0, c1, c2, c3);
        fn_80007884();
    }
}

extern "C" void fn_80161E58(s16 x, s16 y, u16 blend, s16* rect, void* colour,
                            u32 flags) {
    u32 tint;
    fn_8000A258();
    fn_8000A174(0, (u16)(blend | 2));
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(s16)(rect[2] - rect[0]),
                (f32)(s16)(rect[3] - rect[1]));
    if (flags & 1) {
        fn_800076EC();
    }
    if (flags & 2) {
        fn_800076CC();
    }
    if (flags & 0x100) {
        fn_80007588();
    }
    if (flags & 0x200) {
        fn_80007538();
    }
    tint = *(u32*)colour;
    fn_80007668(&tint);
    fn_80007884();
}

extern "C" void fn_80161F7C(void) {
    if (--lbl_803680D0 == 0) {
        fn_8006EDA0(&lbl_803680C8);
        fn_8006EDA0(&lbl_803680CC);
    }
}

extern "C" u8 fn_80161FB8(void) {
    s8 ready;
    SystemData* state;
    ready = 0;
    state = (SystemData*)((u8*)&lbl_80331FB8);
    if ((u8)fn_8005BA10(lbl_80293AD8[1][0]) != 0
        && (u8)fn_8005BA10(lbl_80293AD8[1][1]) != 0) {
        ready = 1;
    }
    return ready;
}

extern "C" void fn_80162018(void) {
    SystemData* state;
    state = (SystemData*)((u8*)&lbl_80331FB8);
    fn_8005C8B4(lbl_80293AD8[1][0]);
    fn_8005C8B4(lbl_80293AD8[1][1]);
}

extern "C" void fn_80162054(void) {
    SystemData* state;
    s32 seen;
    seen = lbl_803680D0;
    lbl_803680D0 = seen + 1;
    if (seen != 0) {
        return;
    }
    state = (SystemData*)((u8*)&lbl_80331FB8);
    fn_8006EEFC(&lbl_803680C8, lbl_80293AD8[1][0]);
    fn_8006EEFC(&lbl_803680CC, lbl_80293AD8[1][1]);
}

extern "C" const char* fn_801620AC(void) {
    return lbl_80293B10[1];
}

extern "C" void fn_801620BC(void) {
    u32 c0;
    u32 c1;
    u32 c2;
    u32 c3;
    u32 c4;
    u32 c5;
    u32 c6;
    u32 c7;
    u32 c8;
    u32 c9;
    u32 c10;
    u32 c11;
    u32 c12;
    u32 c13;
    fn_80163214(lbl_80367BB0, 0x1, 0x1, 0x261, 0x29);
    fn_80163214(lbl_80367BB8, 0x15e, 0x2a, 0x266, 0x7f);
    fn_80163214(lbl_80367BC0, 0x15e, 0x80, 0x266, 0x9a);
    fn_80163214(lbl_80367BC8, 0x15e, 0x80, 0x266, 0x9a);
    fn_80163214(&lbl_80367BD0, 0x0, 0x0, 0x160, 0x88);
    fn_80163214(&lbl_80367BD8, 0x0, 0x0, 0x110, 0x80);
    fn_80163214(lbl_80367BE0, 0x0, 0x0, 0x160, 0x88);
    fn_80163214(&lbl_80367BE8, 0x0, 0x0, 0x110, 0x80);
    fn_80163214(lbl_80367BF0, 0x15e, 0xb6, 0x226, 0xc6);
    fn_80163214(lbl_80367BF8, 0x15e, 0xc7, 0x16e, 0xcf);
    fn_80163214(lbl_80367C00, 0x17f, 0xc7, 0x180, 0xcf);
    fn_80163214(lbl_80367C08, 0x16f, 0xc7, 0x17e, 0xcf);
    fn_80163214(lbl_80367C10, 0x15e, 0xd0, 0x16e, 0xd8);
    fn_80163214(lbl_80367C18, 0x17f, 0xd0, 0x180, 0xd8);
    fn_80163214(lbl_80367C20, 0x16f, 0xd0, 0x17e, 0xd8);
    fn_80163214(lbl_80367C28, 0x0, 0x0, 0xf8, 0x8);
    fn_80163214(lbl_80367C30, 0x0, 0x0, 0x19, 0xd);
    fn_80163214(lbl_80367C38, 0x0, 0x0, 0x19, 0xd);
    fn_80163214(lbl_80367C40, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367C48, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367C50, 0x0, 0x0, 0x8, 0x5);
    fn_80163214(lbl_80367C58, 0x0, 0x0, 0x19, 0xd);
    fn_80163214(lbl_80367C60, 0x0, 0x0, 0x19, 0xd);
    fn_80163214(lbl_80367C68, 0x0, 0x0, 0x20, 0xc);
    fn_80163214(lbl_80367C70, 0x0, 0x0, 0x20, 0x10);
    fn_80163214(lbl_80367C78, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367C80, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367C88, 0x0, 0x0, 0x8, 0x7);
    fn_80163214(lbl_80367C90, 0x0, 0x0, 0x8, 0x7);
    fn_80163214(lbl_80367C98, 0x0, 0x0, 0x20, 0xc);
    fn_80163214(lbl_80367CA0, 0x0, 0x0, 0x20, 0x10);
    fn_80163214(lbl_80367CA8, 0x0, 0x0, 0x10, 0x10);
    fn_80163214(lbl_80367CB0, 0x0, 0x0, 0x10, 0x10);
    fn_80163214(lbl_80367CB8, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367CC0, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367CC8, 0x0, 0x0, 0x8, 0x7);
    fn_80163214(lbl_80367CD0, 0x0, 0x0, 0x8, 0x7);
    fn_80163214(lbl_80367CD8, 0x0, 0x0, 0x10, 0x10);
    fn_80163214(lbl_80367CE0, 0x0, 0x0, 0x10, 0x10);
    fn_80163214(lbl_80367CE8, 0x0, 0x0, 0x8, 0x12);
    fn_80163214(lbl_80367CF0, 0x0, 0x0, 0x10, 0x20);
    fn_80163214(lbl_80367CF8, 0x0, 0x0, 0x90, 0x4);
    fn_80163214(lbl_80367D00, 0x0, 0x0, 0x18, 0x8);
    fn_80163214(lbl_80367D08, 0x0, 0x0, 0x18, 0x8);
    fn_80163214(lbl_80367D10, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367D18, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367D20, 0x0, 0x0, 0x8, 0x5);
    fn_80163214(lbl_80367D28, 0x0, 0x0, 0x18, 0x8);
    fn_80163214(lbl_80367D30, 0x0, 0x0, 0x18, 0x8);
    fn_80163214(lbl_80367D38, 0x0, 0x0, 0x10, 0x8);
    fn_80163214(lbl_80367D40, 0x0, 0x0, 0x10, 0x8);
    fn_80163214(lbl_80367D48, 0x0, 0x0, 0x2, 0x8);
    fn_80163214(lbl_80367D50, 0x0, 0x0, 0x2, 0x8);
    fn_80163214(lbl_80367D58, 0x0, 0x0, 0x8, 0x6);
    fn_80163214(lbl_80367D60, 0x0, 0x0, 0x8, 0x6);
    fn_80163214(lbl_80367D68, 0x0, 0x0, 0x10, 0x8);
    fn_80163214(lbl_80367D70, 0x0, 0x0, 0x10, 0x8);
    fn_80163214(lbl_80367D78, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367D80, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367D88, 0x0, 0x0, 0x4, 0x8);
    fn_80163214(lbl_80367D90, 0x0, 0x0, 0x4, 0x8);
    fn_80163214(lbl_80367D98, 0x0, 0x0, 0x8, 0x4);
    fn_80163214(lbl_80367DA0, 0x0, 0x0, 0x8, 0x4);
    fn_80163214(lbl_80367DA8, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367DB0, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367DB8, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367DC0, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367DC8, 0x0, 0x0, 0x4, 0x8);
    fn_80163214(lbl_80367DD0, 0x0, 0x0, 0x4, 0x8);
    fn_80163214(lbl_80367DD8, 0x0, 0x0, 0x8, 0x4);
    fn_80163214(lbl_80367DE0, 0x0, 0x0, 0x8, 0x4);
    fn_80163214(lbl_80367DE8, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367DF0, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367DF8, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367E00, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367E08, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367E10, 0x0, 0x0, 0x3, 0x8);
    fn_80163214(lbl_80367E18, 0x0, 0x0, 0x8, 0x7);
    fn_80163214(lbl_80367E20, 0x0, 0x0, 0x8, 0x7);
    fn_80163214(lbl_80367E28, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367E30, 0x0, 0x0, 0x18, 0x18);
    fn_80163214(lbl_80367E38, 0x0, 0x0, 0x48, 0x20);
    fn_80163214(lbl_80367E40, 0x0, 0x0, 0x48, 0x20);
    fn_80163214(lbl_80367E48, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367E50, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367E58, 0x0, 0x0, 0x8, 0x20);
    fn_80163214(lbl_80367E60, 0x0, 0x0, 0x8, 0x20);
    fn_80163214(lbl_80367E68, 0x0, 0x0, 0x48, 0x20);
    fn_80163214(lbl_80367E70, 0x0, 0x0, 0x48, 0x20);
    fn_80163214(lbl_80367E78, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367E80, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367E88, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367E90, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367E98, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367EA0, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367EA8, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367EB0, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367EB8, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367EC0, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367EC8, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367ED0, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367ED8, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367EE0, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367EE8, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367EF0, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367EF8, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367F00, 0x0, 0x0, 0x48, 0x18);
    fn_80163214(lbl_80367F08, 0x0, 0x0, 0x8, 0x18);
    fn_80163214(lbl_80367F10, 0x0, 0x0, 0xf8, 0x10);
    fn_80163214(lbl_80367F18, 0x0, 0x0, 0x60, 0x30);
    fn_80163214(&lbl_80367F20, 0x0, 0x0, 0x108, 0x60);
    fn_80163214(&lbl_80367F28, 0x0, 0x0, 0x108, 0x60);
    fn_80163214(&lbl_80367F30, 0x0, 0x0, 0x110, 0x7d);
    fn_80163214(lbl_80367F38, 0x0, 0x0, 0x10, 0x24);
    fn_80163214(lbl_80367F40, 0x0, 0x0, 0x8, 0x24);
    fn_80163214(lbl_80367F48, 0x0, 0x0, 0x130, 0x3a);
    fn_80163214(lbl_80367F50, 0x0, 0x0, 0x100, 0x55);
    fn_80163214(&lbl_80367F58, 0x0, 0x0, 0xe9, 0x47);
    fn_80163214(lbl_80367F60, 0x0, 0x0, 0x260, 0x18);
    fn_80163214(lbl_80367F68, 0x0, 0x0, 0x260, 0x19);
    fn_80163214(lbl_80367F70, 0x0, 0x0, 0x70, 0x8);
    fn_80163214(lbl_80367F78, 0x0, 0x0, 0x60, 0x40);
    fn_80163214(lbl_80367F80, 0x0, 0x0, 0x130, 0x3a);
    fn_80163214(lbl_80367F88, 0x0, 0x0, 0x130, 0x3f);
    fn_80163214(lbl_80367F90, 0x0, 0x0, 0x130, 0x38);
    fn_80163214(lbl_80367F98, 0x1, 0x1, 0x13, 0x1f);
    fn_80163214(&lbl_80367FA0, 0x0, 0x0, 0xf, 0x17);
    fn_80163214(lbl_80367FA8, 0x0, 0x0, 0xa, 0x8);
    fn_80163214(lbl_80367FB0, 0x0, 0x0, 0xa, 0x8);
    fn_80163214(lbl_80367FB8, 0x0, 0x0, 0xa, 0x8);
    fn_80163214(lbl_80367FC0, 0x0, 0x0, 0xb, 0x8);
    fn_80163214(lbl_80367FC8, 0x0, 0x0, 0xb, 0x8);
    fn_80163214(lbl_80367FD0, 0x0, 0x0, 0xb, 0x8);
    fn_80163214(lbl_80367FD8, 0x0, 0x0, 0x120, 0x1b);
    fn_80163214(lbl_80367FE0, 0x0, 0x0, 0x94, 0x10);
    fn_80163214(lbl_80367FE8, 0x4, 0x0, 0x98, 0x10);
    fn_80163214(lbl_80367FF0, 0x0, 0x0, 0x6c, 0x10);
    fn_80163214(lbl_80367FF8, 0x4, 0x0, 0x70, 0x10);
    fn_80163214(lbl_80368000, 0x0, 0x0, 0x80, 0x8);
    fn_80163214(lbl_80368008, 0x0, 0x0, 0x120, 0x1b);
    fn_80163214(lbl_80368010, 0x0, 0x0, 0x4a, 0x1c0);
    fn_80163214(&lbl_80368018, 0x0, 0x0, 0x9a, 0x24);
    fn_80163214(&lbl_80368020, 0x0, 0x0, 0x9a, 0x24);
    fn_80163214(lbl_80368028, 0x0, 0x0, 0x230, 0x20);
    fn_80163214(&lbl_80368030, 0x0, 0x0, 0x64, 0x22);
    fn_80163214(&lbl_80368038, 0x0, 0x0, 0x5c, 0x1d);
    fn_80163214(lbl_80368040, 0x0, 0x0, 0x70, 0x8);
    fn_80163214(&lbl_80368048, 0x0, 0x0, 0x10, 0x10);
    fn_80163214(lbl_80368050, 0x0, 0x0, 0xd6, 0x10);
    fn_80163214(&lbl_80368058, 0x0, 0x0, 0x118, 0x40);
    fn_80163214(&lbl_80368060, 0x0, 0x0, 0x64, 0x22);
    fn_80163214(&lbl_80368068, 0x0, 0x0, 0x64, 0x22);
    fn_80163214(&lbl_80368070, 0x0, 0x0, 0xdb, 0x12);
    fn_80163214(&lbl_80368078, 0x0, 0x0, 0x108, 0x20);
    fn_80163214(lbl_80368080, 0x0, 0x0, 0x70, 0x8);
    fn_80163214(lbl_80368088, 0x0, 0x0, 0x5, 0xd);
    fn_80163214(lbl_80368090, 0x0, 0x0, 0x8, 0xd);
    fn_80163214(lbl_80368098, 0x0, 0x0, 0x5, 0xd);
    fn_80163214(&lbl_803680A0, 0x0, 0x0, 0x1e0, 0x100);
    fn_80163214(lbl_803680A8, 0x0, 0x0, 0xc0, 0x58);
    fn_80163214(lbl_803680B0, 0x0, 0x0, 0xc0, 0x30);
    fn_80163214(lbl_803680B8, 0x0, 0x0, 0xa0, 0x20);
    fn_80163200(&c0, 0xb3, 0x9a, 0x56, 0xff);
    lbl_803680C0[0] = c0;
    fn_80163200(&c1, 0x9b, 0x7f, 0x37, 0xff);
    lbl_803680C0[1] = c1;
    fn_80163200(&c2, 0xfe, 0xfe, 0xfb, 0xff);
    lbl_80330CE8[0] = c2;
    fn_80163200(&c3, 0xd7, 0xc2, 0x6e, 0xff);
    lbl_80330CE8[1] = c3;
    fn_80163200(&c4, 0xfe, 0xfe, 0xfb, 0xff);
    lbl_80330CE8[2] = c4;
    fn_80163200(&c5, 0xd7, 0xc2, 0x6e, 0xff);
    lbl_80330CE8[3] = c5;
    fn_80163200(&c6, 0x0, 0x4, 0x5f, 0xff);
    *(u32*)&s_frameGradientColours[0] = c6;
    fn_80163200(&c7, 0x0, 0x4, 0x5f, 0xff);
    *(u32*)&s_frameGradientColours[1] = c7;
    fn_80163200(&c8, 0x0, 0x5c, 0x9c, 0xff);
    *(u32*)&s_frameGradientColours[2] = c8;
    fn_80163200(&c9, 0x0, 0x5c, 0x9c, 0xff);
    *(u32*)&s_frameGradientColours[3] = c9;
    fn_80163200(&c10, 0x0, 0x0, 0x1c, 0xff);
    *(u32*)&s_panelGradientColours[0] = c10;
    fn_80163200(&c11, 0x0, 0x0, 0x1c, 0xff);
    *(u32*)&s_panelGradientColours[1] = c11;
    fn_80163200(&c12, 0x0, 0x4, 0x5f, 0xff);
    *(u32*)&s_panelGradientColours[2] = c12;
    fn_80163200(&c13, 0x0, 0x4, 0x5f, 0xff);
    *(u32*)&s_panelGradientColours[3] = c13;
}

__declspec(section ".ctors") static void (*_ctor)(void) = fn_801620BC;

extern "C" void fn_80163200(void* p, u8 a, u8 b, u8 c, u8 d) {
    ((u8*)p)[0] = a;
    ((u8*)p)[1] = b;
    ((u8*)p)[2] = c;
    ((u8*)p)[3] = d;
}

extern "C" void fn_80163214(void* p, u16 a, u16 b, u16 c, u16 d) {
    ((u16*)p)[0] = a;
    ((u16*)p)[1] = b;
    ((u16*)p)[2] = c;
    ((u16*)p)[3] = d;
}
#pragma dont_inline reset
