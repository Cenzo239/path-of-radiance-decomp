#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/system_data_record.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/unit_info_frames.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/weapon_type_icon.h"
#include "game/ui/weapon_type_icon_glyph.h"
#include "game/unit/key_item_action.h"
#include "game/unit/skill_capacity.h"
#include "game/unit/unit_transform_gauge_and_ai_state_io.h"
#include "game/unit/weapon_type_names.h"
#include "game/render/gfx_set_vertex_colours.h"
#include "game/system/hash_table.h"
#include "game/unit/unit_strike.h"
#include "game/unit/unit_weapon_exp.h"
#include "sdk/msl/msl_c/printf.h"
#include "game/version.h"
#include "game/record/unit_info_card.h"
#include "game/record/job_data.h"
#include "game/record/skill_record.h"
#include "game/unit_record.h"

struct Row16 {
    u32 w0;
    u32 w1;
    u32 w2;
    u32 w3;
    Row16& operator=(const Row16& o) {
        w0 = o.w0;
        w1 = o.w1;
        w2 = o.w2;
        w3 = o.w3;
        return *this;
    }
};

extern "C" void fn_800075D8(void);
extern "C" void fn_80007628(f32, f32, f32, f32);
extern "C" void fn_80007648(f32, f32, f32, f32);
extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009F90(void*, u16, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" void* fn_8001CDE4(void*);
extern "C" void* fn_8006EDD8(void*, s32);
extern "C" u32 fn_800A883C(void*, s32);
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" s32 strcmp(void*, void*);
extern "C" f64 cos(f32);
extern "C" f64 sin(f32);

extern "C" int strcmp(void*, void*);

extern f32 lbl_803674C4;
extern u8 lbl_803674C8;
extern f32 lbl_803674CC;
extern u8 lbl_803674D0;
extern u32 lbl_803674F4;
extern u32 lbl_80369410;
extern u32 lbl_80369414;
extern f32 lbl_80369418;
extern f32 lbl_8036942C;
extern f32 lbl_80369430;
extern f32 lbl_80369438;
extern f32 lbl_80369434;
extern f32 f32_3_8037775C;
extern f32 lbl_80369458;
extern f32 lbl_80369488;
extern f32 lbl_803694A4;
extern f32 lbl_803694D4;
extern f32 lbl_803694E4;
extern f32 lbl_80369518;
extern f32 lbl_8036951C;
extern f32 lbl_8036943C;
extern f32 lbl_80369524;
extern f32 lbl_8036953C;
extern f32 lbl_80369548;
extern f32 f32_75_80377898;
extern f32 lbl_80369580;
extern f32 lbl_80369584;
extern f32 lbl_80369588;
extern f32 lbl_8036958C;
extern f32 lbl_80369590;
extern f32 f32_179_803778CC;
extern f32 f32_203_803778D0;
extern f32 lbl_8036959C;
extern f32 lbl_803695A0;

extern u8 lbl_8026C804[];
extern u8 lbl_8026C814[];
extern u8 lbl_8026C824[];
extern u8 lbl_8026C848[];
extern u8 lbl_8026C86C[];
extern u8 lbl_802F0308[];
extern u8 lbl_802F0350[];
extern SystemData lbl_80331FB8;

#pragma dont_inline on

struct TintRgba {
    u8 r, g, b, a;
};

static inline void quadFillColour(TintRgba c, u32* c0, u32* c1, u32* c2, u32* c3) {
    *c0 = *c1 = *c2 = *c3 = *(u32*)&c;
    fn_800072B0((const u8*)c0, (const u8*)c1, (const u8*)c2, (const u8*)c3);
}

struct GlowTints {
    TintRgba far;
    TintRgba near;
    TintRgba glow;
};

struct GlowSpread {
    f32 v[9];
};

#pragma push
#pragma opt_common_subs off
extern "C" void fn_8007F844(s32 divisions, f32 baseX, f32 baseY, f32 filled) {
    u16* size;
    f32* offX;
    f32 plateW;
    f32 sinA;
    f32 cosA;
    f32 sinB;
    f32 cosB;
    f32 textY;
    GlowSpread spreadX;
    f32 angleA;
    f32* offY;
    f32 centreX;
    s32 step;
    GlowSpread spreadY;
    f32 centreY;
    f32 plateH;
    f32 dialX;
    f32 nudgeY;
    f32 dialY;
    f32 nudgeX;
    f32 angleB;
    f32 part;
    s32 ghost;
    void* pack;
    GlowTints tint;
    u32 corner0;
    u32 corner1;
    u32 corner2;
    u32 corner3;
    u32 pen;
    s32 whole;
    f32 inner = 12.0f;
    f32 outer = 49.0f;

    whole = (s32)filled;
    part = filled - (f32)whole;

    size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1b);
    nudgeX = (f32)(u32)size[0] * lbl_80369430;
    nudgeY = (f32)(u32)size[1] * lbl_80369430;
    pen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    size = (u16*)*(void**)fn_8006EDD8(pack, 0x1b);
    plateH = (f32)(u32)size[1];
    plateW = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90(pack, 0x1b, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(baseX, baseY, 0.0f, 0.0f);
    fn_80007818(baseX + nudgeY, baseY + nudgeX, plateH, plateW);
    fn_800076AC(((u8*)&pen)[0], ((u8*)&pen)[1], ((u8*)&pen)[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(-0.01f);
    fn_8000A248();
    fn_8001003C((s32)(36.0f + baseX), (s32)(textY = 28.0f + baseY), 2, 0, 0, 1.0f, 0.0f, lbl_8026C86C + BY_VERSION(0x25c, 0x240), whole);
    fn_8001003C((s32)(59.0f + baseX), (s32)textY, 0xc, 0, 0, 1.0f, 0.0f, lbl_8026C86C + BY_VERSION(0x260, 0x244), divisions);

    spreadX = *(GlowSpread*)lbl_8026C824;
    spreadY = *(GlowSpread*)lbl_8026C848;

    if (*(s8*)&lbl_803674C8 == 0) {
        lbl_803674C8 = 1;
        lbl_803674C4 = 0.0f;
    }
    if (*(s8*)&lbl_803674D0 == 0) {
        lbl_803674D0 = 1;
        lbl_803674CC = 0.02f;
    }
    lbl_803674C4 = lbl_803674C4 + lbl_803674CC;
    if (lbl_803674C4 >= 1.0f) {
        lbl_803674C4 = 1.0f;
        lbl_803674CC = -0.02f;
    }
    if (lbl_803674C4 <= 0.5f) {
        lbl_803674C4 = 0.5f;
        lbl_803674CC = 0.02f;
    }

    if (divisions != 0) {
        centreX = 62.0f + baseX;
        centreY = 118.0f + baseY;
        offX = spreadX.v;
        offY = spreadY.v;
        for (ghost = 0; ghost < 0xa; ghost++, offX++, offY++) {
            fn_8000A258();
            if (ghost == 0) {
                fn_8000A174(0, 0x12);
            } else {
                fn_8000A174(0, 0x22);
            }
            fn_8000A248();
            fn_8000A258();
            fn_80009C0C(-0.01f);
            fn_8000A248();
            dialX = lbl_803674C4 * *offX + centreX;
            dialY = lbl_803674C4 * *offY + centreY;

            for (step = 0; step < whole + 1; step++) {
                if (step >= divisions) {
                    break;
                }
                angleA = 1.570796f
                         - 3.141592f
                               * (2.0f
                                  * ((f32)step / (f32)divisions));
                if (step == whole) {
                    angleB = 1.570796f
                             - 3.141592f
                                   * (2.0f
                                      * (((f32)step + part) / (f32)divisions));
                } else {
                    angleB = 1.570796f
                             - 3.141592f
                                   * (2.0f
                                      * ((f32)(step + 1) / (f32)divisions));
                }
                sinA = (f32)sin(angleA);
                cosA = (f32)cos(angleA);
                sinB = (f32)sin(angleB);
                cosB = (f32)cos(angleB);

                if (ghost == 0) {
                    *(u32*)&tint.near = *(u32*)&lbl_80369410;
                    tint.glow = tint.near;
                } else {
                    f32 glow = lbl_803674C4;
                    *(u32*)&tint.far = *(u32*)&lbl_80369414;
                    tint.far.r = (u8)(s32)(5.0f * glow);
                    tint.far.g = (u8)((s32)(lbl_80369438 * glow) + 0xa);
                    tint.far.b = (u8)((s32)(lbl_80369548 * glow) + 0xa);
                    tint.glow = tint.far;
                }

                fn_80007898(3);
                fn_80007838(cosA * inner + dialX,
                            dialY - sinA * inner, 0.0f, 0.0f);
                fn_80007648(cosA * outer + dialX,
                            dialY - sinA * outer, 0.0f, 0.0f);
                fn_80007628(cosB * inner + dialX,
                            dialY - sinB * inner, 0.0f, 0.0f);
                fn_80007818(cosB * outer + dialX,
                            dialY - sinB * outer, 0.0f, 0.0f);
                quadFillColour(tint.glow, &corner0, &corner1, &corner2, &corner3);
                fn_80007884();
            }
        }
    }

    fn_8000A258();
    fn_80009C0C(0.11f);
    fn_8000A248();
}
#pragma pop
#pragma dont_inline off

static inline void headingBarDraw(void* caption, void*& pack, f32 baseX, f32 baseY, f32 minWidth, f32 left) {
    u16* tail;
    u32 pen;
    f32 barX;
    f32 barY;
    f32 tailX;
    f32 nudgeX;
    f32 nudgeY;
    f32 tailH;
    f32 tailW;
    f32 width;

    width = minWidth;

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    barX = left + baseX;
    barY = 1e+01f + baseY;
    fn_800077D8(barX, barY, width, 18.0f);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007884();

    f32 one = 1.0f;
    tail = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1d);
    nudgeX = (f32)(u32)tail[0] * one;
    nudgeY = (f32)(u32)tail[1] * one;
    pen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    tail = (u16*)*(void**)fn_8006EDD8(pack, 0x1d);
    tailH = (f32)(u32)tail[1];
    tailW = (f32)(u32)tail[0];
    fn_8000A258();
    fn_80009F90(pack, 0x1d, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    tailX = barX + width;
    fn_80007838(tailX, barY, 0.0f, 0.0f);
    fn_80007818(tailX + nudgeY, barY + nudgeX, tailH, tailW);
    fn_800076AC(((u8*)&pen)[0], ((u8*)&pen)[1], ((u8*)&pen)[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s32)(1e+01f + barX), (s32)(barY - BY_VERSION(3.0f, 4.0f)), 9, 0, 0, 1.0f, 0.0f, caption);
}

static inline void buildHeadingBarDraw(void* caption, void*& pack, u32& pen, f32 baseX, f32 baseY) {
    f32 minWidth = 75.0f;
    u16* tail;
    f32 barX;
    f32 barY;
    f32 tailX;
    f32 nudgeX;
    f32 nudgeY;
    f32 tailH;
    f32 tailW;
    f32 width;

    width = minWidth;

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    barX = 5.0f + baseX;
    barY = 1e+01f + baseY;
    fn_800077D8(barX, barY, width, 18.0f);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007884();

    f32 one = 1.0f;
    tail = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1d);
    nudgeX = (f32)(u32)tail[0] * one;
    nudgeY = (f32)(u32)tail[1] * one;
    pen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    tail = (u16*)*(void**)fn_8006EDD8(pack, 0x1d);
    tailH = (f32)(u32)tail[1];
    tailW = (f32)(u32)tail[0];
    fn_8000A258();
    fn_80009F90(pack, 0x1d, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    tailX = barX + width;
    fn_80007838(tailX, barY, 0.0f, 0.0f);
    fn_80007818(tailX + nudgeY, barY + nudgeX, tailH, tailW);
    fn_800076AC(((u8*)&pen)[0], ((u8*)&pen)[1], ((u8*)&pen)[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s32)(1e+01f + barX), (s32)(barY - BY_VERSION(3.0f, 4.0f)), 9, 0, 0, 1.0f, 0.0f, caption);
}

static inline void pageHeadingDraw(void* caption, void*& pack, f32 baseX, f32 baseY) {
    headingBarDraw(caption, pack, baseX, baseY, 75.0f, 4.0f);
}

static inline void capacityMarkQuad(u32& markPen, f32 baseX, f32 baseY, f32 nudgeX, f32 nudgeY, f32 tailH, f32 tailW) {
    f32 markX;
    f32 markY;

    fn_80007898(1);
    fn_80007870(0.0f);
    markX = 144.0f + baseX;
    markY = 63.0f + baseY;
    fn_80007838(markX, markY, 0.0f, 0.0f);
    fn_80007818(markX + nudgeY, markY + nudgeX, tailH, tailW);
    fn_800076AC(((u8*)&markPen)[0], ((u8*)&markPen)[1], ((u8*)&markPen)[2],
                0xff);
    fn_800075D8();
    fn_80007884();
}

static inline void capacityMarkDraw(void*& pack, u32& markPen, f32 baseX, f32 baseY) {
    u16* size;
    f32 nudgeX;
    f32 nudgeY;
    f32 tailH;
    f32 tailW;

    size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x20);
    nudgeX = (f32)(u32)size[0] * lbl_80369430;
    nudgeY = (f32)(u32)size[1] * lbl_80369430;
    markPen = *(u32*)fn_8018D900(0);
    pack = (void*)lbl_803674F4;
    size = (u16*)*(void**)fn_8006EDD8(pack, 0x20);
    tailH = (f32)(u32)size[1];
    tailW = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90(pack, 0x20, 0x11);
    fn_8000A248();
    capacityMarkQuad(markPen, baseX, baseY, nudgeX, nudgeY, tailH, tailW);
}
#pragma opt_loop_invariants off
#pragma opt_common_subs off

extern "C" void fn_8007FF58(u8* skillsPage) {
    u8* self = skillsPage;
    u8* list = (u8*)((UnitInfoCard*)self)->unit;
    s32 row;
    void* caption;
    s32 known;
    u8* at1;
    s32 step;
    s32 iconX;
    s32 iconY;
    void* pack;
    void* pack2;
    u8* unit;
    void* skill;
    SkillRecord* skill2;
    u8* at2;
    s32 i;
    u32 markPen;
    f32 baseX;
    f32 baseY;
    f32 labelY;
    f32 indent;
    f32 colX;
    f32 skillX;
    f32 rowY;
    f32 nameX;

    baseX = 249.0f + ((UnitInfoCard*)self)->x;
    baseY = ((UnitInfoCard*)self)->y;
    fn_800875B4(0xb3, 0, baseX, baseY, 296.0f, 256.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    caption = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x265, 0x249));
    pageHeadingDraw(caption, pack, baseX, baseY);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();

    capacityMarkDraw(pack2, markPen, baseX, baseY);

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    unit = (u8*)((Unit*)list)->job;
    known = fn_80105A5C(list + 0x1bc);
    fn_8007F844(((JobData*)unit)->skillCapacity, 8.0f + baseX,
                64.0f + baseY,
                (f32)(s32)(known - fn_80105A5C(unit + 0x1c)));

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s32)(1e+01f + baseX), (s32)(labelY = 3e+01f + baseY), 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x270, 0x254)));

    iconY = (s32)labelY;
    for (i = 0, step = 0, at1 = self; i < 2; i++, at1 += 4, step = step + 0x77) {
        indent = 8e+01f;
        skill = *(void**)(at1 + 0x38);
        if (skill != 0) {
            f32 left = baseX + indent;
            colX = left + (f32)(s32)step;
            fn_8005AC24(lbl_802F0350, (s32)(colX - 5.0f), iconY,
                        ((SkillRecord*)skill)->icon);
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            fn_8001003C((s32)(28.0f + colX), (s32)labelY, 1, 1, 0, 1.0f, 0.0f, fn_8010586C(skill));
        }
    }

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s32)(1.4e+02f + baseX), (s32)(65.0f + baseY), 6, 1, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x277, 0x25B)));

    skillX = 155.0f + baseX;
    rowY = 9e+01f + baseY;
    iconX = (s32)(skillX - 5.0f);
    nameX = 28.0f + skillX;
    at2 = self + 0x8;
    for (row = 2; row < 7; row++, at2 = at2 + 4) {
        skill2 = (SkillRecord*)(*(void**)(at2 + 0x38));
        if (skill2 != 0) {
            fn_8005AC24(lbl_802F0350, iconX, (s32)(colX = rowY + (f32)(s32)((row - 2) * 0x20)),
                        skill2->icon);
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            fn_8001003C((s32)nameX, (s32)colX, 1, 1, 0, 1.0f, 0.0f, fn_8010586C(skill2));
        }
    }

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_80080698(UnitInfoCard* self) {
    void* caption;
    s16 labelW;
    void* label;
    u8 rankMark;
    void* eCaption;
    u16 markId;
    void* rank;
    void* gaugePack;
    void* ePack;
    void* markPack;
    void* pack;
    f32* colAt;
    u32 gaugeH;
    u32 gaugeW;
    f32* rowAt;
    JobData* owner;
    s32 slot;
    JobData* gear;
    s32 tribeMark;
    f32 sqX;
    f32 width;
    f32 eBarX;
    f32 sqY;
    f32 markTileW;
    f32 nudgeY;
    f32 markTileH;
    f32 eNudgeX;
    f32 eWidth;
    f32 tileH;
    f32 eNudgeY;
    f32 eTileH;
    f32 gaugeY;
    f32 barY;
    f32 barX;
    f32 eBarY;
    f32 markNudgeX;
    f32 tileW;
    f32 baseX;
    f32 nudgeX;
    f32 markX;
    f32 gaugeX;
    f32 eTileW;
    f32 eTail;
    f32 markY;
    f32 markNudgeY;
    f32 charge;
    f32 tailX;
    f32 labelX;
    f32 baseY;
    f32 litH;
    u8* settings;
    u16* size;
    u8* colTable;
    u8* rowTable;
    u8* strs;
    f32 rowY[4];
    void* holder;
    f32 colX[4];

    u32 markPen;
    u32 tailPen;
    u32 barPen;

    gear = (JobData*)((Unit*)self->unit)->job;
    owner = gear;
    baseX = self->x;
    baseY = lbl_80369580 + self->y;
    fn_800875B4(0xb3, 0, baseX, baseY, lbl_80369584, lbl_80369588);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();

    if ((gear->effectiveTags & 0x20) != 0) {
        caption = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x287, 0x26B));
        width = 134.0f;
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(1);
        barX = lbl_8036943C + baseX;
        barY = lbl_80369438 + baseY;
        fn_800077D8(barX, barY, width, lbl_80369434);
        fn_800075D8();
        fn_800076AC(0, 0, 0, 0xff);
        fn_80007884();

        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1d);
        nudgeX = (f32)(u32)size[0] * lbl_80369430;
        nudgeY = (f32)(u32)size[1] * lbl_80369430;
        tailPen = *(u32*)fn_8018D900(1);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x1d);
        tileH = (f32)(u32)size[1];
        tileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x1d, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        tailX = barX + width;
        fn_80007838(tailX, barY, lbl_80369418, lbl_80369418);
        fn_80007818(tailX + nudgeY, barY + nudgeX, tileH, tileW);
        fn_800076AC(((u8*)&tailPen)[0], ((u8*)&tailPen)[1],
                    ((u8*)&tailPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();

        fn_8000A258();
        fn_80009C0C(lbl_8036942C);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s32)(lbl_80369438 + barX), (s32)(barY - BY_VERSION(f32_3_8037775C, lbl_8036943C)), 9, 0, 0, lbl_80369430, lbl_80369418, caption);
        fn_8000A258();
        fn_80009C0C(lbl_80369430);
        fn_8000A248();

        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        colAt = colX;
        rowAt = rowY;
        settings = (u8*)&lbl_80331FB8;
        colTable = lbl_8026C804;
        rowTable = lbl_8026C814;
        strs = lbl_8026C86C;
        for (slot = 0; slot < 8; slot++) {
            *(Row16*)colX = *(Row16*)colTable;
            *(Row16*)rowY = *(Row16*)rowTable;
            rank = fn_8001CDE4(
                ((void*)fn_80092ADC(self->unit, (u8)slot)));
            if (strcmp(rank, strs + 0x15) == 0) {
                continue;
            }
            sqX = baseX + *colAt;
            sqY = baseY + *rowAt;
            if (slot == 7
                && (u8)fn_80105BC0(((Unit*)self->unit)->skillFlags, SKILL_LUMINA) != 0) {
                rankMark = 0x53;
                label = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x27e, 0x262));
            } else {
                rankMark = fn_8005A310(lbl_802F0308, (u8)slot, 0);
                label = fn_8001E5D0((u8)slot, 0);
            }
            fn_8005AC24(lbl_802F0308, (s32)sqX,
                        (s32)(lbl_8036951C + sqY), rankMark);
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            labelW = fn_80010B78(label, lbl_80369430, -1) + 0xc;
            if (labelW < 0x1e) {
                labelW = 0x1e;
            }
            fn_8001003C((s32)(lbl_80369524 + sqX), (s32)sqY, 1, 1, 0, lbl_80369430, lbl_80369418, rank);
            colAt++;
            rowAt++;
        }
    } else {

        if ((u8)fn_80105BC0(((Unit*)self->unit)->skillFlags, SKILL_LYCANTHROPE) == 0) {
            holder = (void*)gear->nextClass;
            owner = (JobData*)((u8*)(holder != 0 ? ((void*)fn_8000D354((u8*)holder)) : 0));
        }

        eCaption = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x290, 0x274));
        eWidth = 160.0f;
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(1);
        eBarX = lbl_8036943C + baseX;
        eBarY = lbl_80369438 + baseY;
        fn_800077D8(eBarX, eBarY, eWidth, lbl_80369434);
        fn_800075D8();
        fn_800076AC(0, 0, 0, 0xff);
        fn_80007884();

        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1d);
        eNudgeX = (f32)(u32)size[0] * lbl_80369430;
        eNudgeY = (f32)(u32)size[1] * lbl_80369430;
        barPen = *(u32*)fn_8018D900(1);
        ePack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(ePack, 0x1d);
        eTileH = (f32)(u32)size[1];
        eTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(ePack, 0x1d, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        eTail = eBarX + eWidth;
        fn_80007838(eTail, eBarY, lbl_80369418, lbl_80369418);
        fn_80007818(eTail + eNudgeY, eBarY + eNudgeX, eTileH, eTileW);
        fn_800076AC(((u8*)&barPen)[0], ((u8*)&barPen)[1], ((u8*)&barPen)[2],
                    0xff);
        fn_800075D8();
        fn_80007884();

        fn_8000A258();
        fn_80009C0C(lbl_8036942C);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s32)(lbl_80369438 + eBarX), (s32)(eBarY - BY_VERSION(f32_3_8037775C, lbl_8036943C)), 9, 0, 0, lbl_80369430, lbl_80369418, eCaption);
        fn_8000A258();
        fn_80009C0C(lbl_80369430);
        fn_8000A248();

        if ((owner->effectiveTags & 0x100) != 0) {
            tribeMark = 0x24;
        } else if ((owner->effectiveTags & 0x40) != 0) {
            tribeMark = 0x25;
        } else if ((owner->effectiveTags & 0x80) != 0) {
            tribeMark = 0x26;
        }

        markId = (u16)tribeMark;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4,
                                          markId);
        markNudgeX = (f32)(u32)size[0] * lbl_80369430;
        markNudgeY = (f32)(u32)size[1] * lbl_80369430;
        markPen = *(u32*)fn_8018D900(1);
        markPack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(markPack, markId);
        markTileH = (f32)(u32)size[1];
        markTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(markPack, (u16)tribeMark, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        markX = lbl_80369438 + baseX;
        markY = lbl_8036958C + baseY;
        fn_80007838(markX, markY, lbl_80369418, lbl_80369418);
        fn_80007818(markX + markNudgeY, markY + markNudgeX, markTileH, markTileW);
        fn_800076AC(((u8*)&markPen)[0], ((u8*)&markPen)[1],
                    ((u8*)&markPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();

        charge = (f32)(s8)fn_8003C114((Unit*)self->unit)
                 / lbl_80369548;
        gaugeX = lbl_80369590 + markX;
        gaugeY = lbl_803694A4 + markY;
        gaugePack = (void*)lbl_803674F4;
        fn_8000A258();
        fn_80009C0C(lbl_8036942C);
        fn_8000A248();
        fn_8000A258();
        fn_80009F90(gaugePack, 0x27, 0x11);
        fn_8000A248();
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x27);
        gaugeH = size[1];
        gaugeW = size[0];
        fn_80007898(1);
        fn_80007838(gaugeX, gaugeY, lbl_80369418, lbl_80369418);
        litH = (f32)(u32)gaugeH * charge;
        fn_80007818(gaugeX + litH, gaugeY + (f32)(u32)gaugeW, litH,
                    (f32)(u32)gaugeW);
        fn_800076AC(0xff, 0xff, 0xff, 0xff);
        fn_800075D8();
        fn_80007884();

        fn_8000A258();
        fn_80009C0C(lbl_80369430);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C((s32)(178.0f + baseX), (s32)eBarY, 1, 1, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), (s8)fn_8003C114((Unit*)self->unit));
        fn_8001003C((s32)(200.0f + baseX), (s32)eBarY, 4, 1, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x260, 0x244), 0x14);
    }

    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline off

extern "C" void fn_800810BC(UnitInfoCard* unit) {
    UnitInfoCard* self = unit;
    JobData* gear = (JobData*)((Unit*)self->unit)->job;
    s32 row = 0;
    void* caption;
    void* pack;
    f32 baseX;
    f32 baseY;

    baseX = lbl_803695A0 + self->x;
    baseY = self->y;
    fn_800875B4(0xb3, 0, baseX, baseY, lbl_8036953C, lbl_80369458);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    caption = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x29b, 0x27F));
    headingBarDraw(caption, pack, baseX, baseY, 75.0f, 5.0f);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    if ((gear->effectiveTags & 0x20) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2a5, 0x289)));
        row++;
    }
    if ((gear->effectiveTags & 0x10) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2ae, 0x292)));
        row++;
    }
    if ((gear->effectiveTags & 0x4) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2b7, 0x29B)));
        row++;
    }
    if ((gear->effectiveTags & 0x8) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2c0, 0x2A4)));
        row++;
    }
    if ((gear->effectiveTags & 0x40) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2c9, 0x2AD)));
        row++;
    }
    if ((gear->effectiveTags & 0x100) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2d4, 0x2B8)));
        row++;
    }
    if ((gear->effectiveTags & 0x2) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2de, 0x2C2)));
        row++;
    }
    if ((gear->effectiveTags & 0x80) != 0) {
        fn_8001003C((s32)(lbl_80369438 + baseX), (s32)((lbl_8036959C + baseY) + (f32)(s32)(row * 0x20)), 1, 1, 0, lbl_80369430, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2e7, 0x2CB)));
        row++;
    }

    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}

extern "C" void fn_80081830(UnitInfoCard* self) {
    u8 count[4];
    u32 pen;
    u8 rankA[4];
    u8 rankB[4];
    void* gear = *(void**)((u8*)self->unit + 0x18c);
    void* text;
    f32 baseX;
    f32 baseY;
    u32 col;

    baseX = 1.0f + self->x;
    baseY = self->y;
    fn_800875B4(0xb3, 0, baseX, baseY, 118.0f, 139.0f);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    text = fn_8000E0E4(lbl_8026C86C + 0x2D4);
    buildHeadingBarDraw(text, text, pen, baseX, baseY);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    sprintf((char*)count, (const char*)(lbl_8026C86C + BY_VERSION(0x22e, 0x215)), (s8)fn_8003A5B4((u8*)(self->unit)));
    {
        s16 w = fn_80010B78(count, 1.0f, -1);
        fn_8001003C((s32)((6e+01f + baseX) - (f32)(w / 2)), (s32)(35.0f + baseY), 1, 1, 0, 1.0f, 0.0f, count);
    }

    rankA[0] = (u8)(fn_800A883C(gear, 0) >> 24);
    fn_8005AC24(lbl_802F0350, col = (s32)(45.0f + baseX), (s32)(65.0f + baseY),
                fn_800A886C(rankA));
    rankB[0] = (u8)(fn_800A883C(gear, 1) >> 24);
    fn_8005AC24(lbl_802F0350, col, (s32)(99.0f + baseY),
                fn_800A886C(rankB));
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
