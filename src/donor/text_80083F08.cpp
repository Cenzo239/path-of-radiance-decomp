#include <dolphin/types.h>
#include "game/record/unit_info_card.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/map/minimap_render.h"
#include "game/menu/map_description_footer_draw.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/text/record_display_text.h"
#include "game/title/title_resources.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/unit/unit_biorhythm.h"
#include "game/unit/unit_experience.h"
#include "game/game_data_record.h"
#include "game/version.h"
#include "game/unit_record.h"
#include "game/system_data_record.h"

extern "C" void fn_80007340(void*, void*);
extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009B8C(u8);
extern "C" void fn_80009B98(void);
extern "C" void fn_80009BC0(void*, u32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s8 fn_8003A1E0(void*);
extern "C" s8 fn_8003A398(void*);
extern "C" s8 fn_8003B2D0(void*);
extern "C" void fn_8004BD1C(void*, void*, f32);
extern "C" void fn_8005F780(void*, u8);
extern "C" void fn_8005F7B0(void*, u8);
extern "C" void fn_80060060(void*);
extern "C" void fn_800609DC(void*);
extern "C" void* fn_8006EDD8(void*, s32);
extern "C" s32 fn_801660A8(void*);
extern "C" void PSMTXCopy(void*, void*);
extern "C" void PSMTXConcat(void*, void*, void*);
extern "C" void PSMTXRotRad(void*, s32, f32);
extern "C" void PSMTXTrans(void*, f32, f32, f32);
extern "C" void PSMTXScale(void*, f32, f32, f32);
extern "C" void PSMTXMultVec(void*, void*, void*);

extern u8 lbl_803674B8;
extern s16 lbl_803674BC[4];
extern u32 lbl_803674F4;

#define f32_3_8037775C lbl_80369650
extern const f32 lbl_80369418;
extern const f32 lbl_80369428;
extern const f32 lbl_8036942C;
extern const f32 lbl_80369430;
extern const f32 lbl_80369438;
extern const f32 f32_3_8037775C;
extern const f32 lbl_80369480;
extern const f32 lbl_80369498;
extern const f32 lbl_8036949C;
extern const f32 lbl_80369660;
extern const f32 lbl_803694B4;
extern const f32 lbl_803694CC;
extern const f32 lbl_803694EC;
extern const f32 lbl_80369514;
extern const f32 lbl_80369518;
extern const f32 lbl_8036943C;
extern const f32 lbl_80369524;
extern const f32 lbl_8036959C;
extern const f32 lbl_803695A4;
extern const f32 lbl_80369618;

extern u8 lbl_8026C86C[];
extern u8 lbl_802F0308[];
extern GameData lbl_80330708;
extern u8 lbl_80331FB8[];

#pragma dont_inline off

static inline void quadCornersDraw(f32 left, f32 top, f32 nudgeX, f32 nudgeY, f32 tileH, f32 tileW) {
    fn_80007838(left, top, lbl_80369418, lbl_80369418);
    fn_80007818(left + nudgeY, top + nudgeX, tileH, tileW);
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_dead_assignments off
extern "C" void fn_80083F08(u8* statsPane) {
    u8* self = statsPane;
    u8 spin[48];
    u8 scale[48];
    u8 lift[48];
    u8 flip[48];
    u8 turn[48];
    u8 tip[48];
    Unit* unit;
    void* who;
    void* job;
    s32 mark;
    u8 lang;
    s32 gradeY;
    u16* size;
    u32 tabPen;
    u32 cardPen;
    u32 barPen;
    u32 bigUpPen;
    u32 bigDownPen;
    u32 smallUpPen;
    u32 smallDownPen;
    f32 rowHealth;
    f32 numRight;
    f32 colRight;
    f32 x;
    f32 y;
    f32 cardTileH;
    f32 cardNudgeY;
    f32 cardNudgeX;
    f32 cardTileW;
    f32 tabNudgeX;
    f32 tabTileW;
    f32 tabTileH;
    f32 tabNudgeY;
    f32 tabX;
    f32 rankNumX;
    f32 barNudgeX;
    f32 barTileW;
    f32 barTileH;
    f32 barNudgeY;
    f32 bigUpTileH;
    f32 bigUpTileW;
    f32 smallUpTileH;
    f32 smallUpTileW;
    f32 barX;
    f32 bigUpY;
    f32 bigUpX;
    f32 bigUpNudgeY;
    f32 bigUpNudgeX;
    f32 bigDownY;
    f32 bigDownTileW;
    f32 bigDownTileH;
    f32 bigDownNudgeY;
    f32 bigDownNudgeX;
    f32 bigDownX;
    f32 smallUpY;
    f32 smallUpX;
    f32 smallUpNudgeY;
    f32 smallUpNudgeX;
    f32 smallDownY;
    f32 smallDownX;
    f32 smallDownTileW;
    f32 smallDownTileH;
    f32 smallDownNudgeY;
    f32 smallDownNudgeX;
    f32 partnerY;
    f32 rightY;
    f32 rank;
    f32 nameW;
    f32 partnerW;
    f32 rowY;
    f32 rankX;
    f32 shift;
    f32 offY;
    f32 offX;
    f32 anchor[3];

    unit = (Unit*)(((UnitInfoCard*)self)->unit);
    x = ((UnitInfoCard*)self)->upperX;
    who = unit->person;
    job = unit->job;
    y = ((UnitInfoCard*)self)->upperY;
    if (*(s8*)&lbl_803674B8 == 0) {
        lbl_803674B8 = 1;
    }
    fn_8000A258();
    fn_80009B8C(((UnitInfoCard*)self)->upperAlpha);
    fn_80009D74(lbl_80369418, lbl_80369418, 1.7e+02f, lbl_80369430);
    fn_8000A248();

    {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1c);
        tabNudgeX = (f32)(u32)size[0] * lbl_80369430;
        tabNudgeY = (f32)(u32)size[1] * lbl_80369430;
        tabPen = *(u32*)fn_8018D900(1);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x1c);
        tabTileH = (f32)(u32)size[1];
        tabTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x1c, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        tabX = 442.0f + x;
        quadCornersDraw(tabX, y - 27.0f, tabNudgeX, tabNudgeY, tabTileH, tabTileW);
        fn_800076AC(((u8*)&tabPen)[0], ((u8*)&tabPen)[1], ((u8*)&tabPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x15);
        cardNudgeX = (f32)(u32)size[0] * lbl_80369430;
        cardNudgeY = (f32)(u32)size[1] * lbl_80369430;
        cardPen = *(u32*)fn_8018D900(1);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x15);
        cardTileH = (f32)(u32)size[1];
        cardTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x15, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        quadCornersDraw(x, y, cardNudgeX, cardNudgeY, cardTileH, cardTileW);
        fn_800076AC(((u8*)&cardPen)[0], ((u8*)&cardPen)[1], ((u8*)&cardPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    }

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s32)(466.0f + x), (s32)(y - 27.0f), 1, 0, 1, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x22e, 0x215), (s8)((UnitInfoCard*)self)->page + 1);
    fn_8001003C((s32)(numRight = 483.0f + x), (s32)(y - 27.0f), 6, 0, 1, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x37c, 0x360));
    fn_8001003C((s32)(498.0f + x), (s32)(y - 27.0f), 6, 0, 1, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x37e, 0x362));

    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1e);
        barNudgeX = (f32)(u32)size[0] * lbl_80369430;
        barNudgeY = (f32)(u32)size[1] * lbl_80369430;
        barPen = *(u32*)fn_8018D900(1);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x1e);
        barTileH = (f32)(u32)size[1];
        barTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x1e, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        barX = lbl_80369524 + x;
        quadCornersDraw(barX, y - lbl_8036949C, barNudgeX, barNudgeY, barTileH, barTileW);
        fn_800076AC(((u8*)&barPen)[0], ((u8*)&barPen)[1], ((u8*)&barPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    }

    rank = fn_80037904(unit, fn_801660A8((void*)(lbl_80330708.biorhythmSeed)));
    if (rank >= 0.8f) {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x22);
        bigUpNudgeX = (f32)(u32)size[0] * lbl_80369430;
        bigUpNudgeY = (f32)(u32)size[1] * lbl_80369430;
        bigUpPen = *(u32*)fn_8018D900(0xa);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x22);
        bigUpTileH = (f32)(u32)size[1];
        bigUpTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x22, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        bigUpX = 96.0f + x;
        bigUpY = lbl_803694CC + y;
        fn_80007838(bigUpX, bigUpY, lbl_80369418, bigUpTileW);
        fn_80007818(bigUpX + bigUpNudgeY, bigUpY + bigUpNudgeX, bigUpTileH, lbl_80369418);
        fn_800076AC(((u8*)&bigUpPen)[0], ((u8*)&bigUpPen)[1], ((u8*)&bigUpPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    } else if (rank <= -0.8f) {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x22);
        bigDownNudgeX = (f32)(u32)size[0] * lbl_80369430;
        bigDownNudgeY = (f32)(u32)size[1] * lbl_80369430;
        bigDownPen = *(u32*)fn_8018D900(0xb);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x22);
        bigDownTileH = (f32)(u32)size[1];
        bigDownTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x22, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        bigDownX = 96.0f + x;
        bigDownY = lbl_803694CC + y;
        fn_80007838(bigDownX, bigDownY, lbl_80369418, lbl_80369418);
        fn_80007818(bigDownX + bigDownNudgeY, bigDownY + bigDownNudgeX, bigDownTileH, bigDownTileW);
        fn_800076AC(((u8*)&bigDownPen)[0], ((u8*)&bigDownPen)[1], ((u8*)&bigDownPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    } else if (rank >= 0.4f) {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x23);
        smallUpNudgeX = (f32)(u32)size[0] * lbl_80369430;
        smallUpNudgeY = (f32)(u32)size[1] * lbl_80369430;
        smallUpPen = *(u32*)fn_8018D900(0xa);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x23);
        smallUpTileH = (f32)(u32)size[1];
        smallUpTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x23, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        smallUpX = 112.0f + x;
        smallUpY = lbl_80369480 + y;
        fn_80007838(smallUpX, smallUpY, lbl_80369418, smallUpTileW);
        fn_80007818(smallUpX + smallUpNudgeY, smallUpY + smallUpNudgeX, smallUpTileH, lbl_80369418);
        fn_800076AC(((u8*)&smallUpPen)[0], ((u8*)&smallUpPen)[1], ((u8*)&smallUpPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    } else if (rank <= -0.4f) {
        void* pack;
        size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x23);
        smallDownNudgeX = (f32)(u32)size[0] * lbl_80369430;
        smallDownNudgeY = (f32)(u32)size[1] * lbl_80369430;
        smallDownPen = *(u32*)fn_8018D900(0xb);
        pack = (void*)lbl_803674F4;
        size = (u16*)*(void**)fn_8006EDD8(pack, 0x23);
        smallDownTileH = (f32)(u32)size[1];
        smallDownTileW = (f32)(u32)size[0];
        fn_8000A258();
        fn_80009F90(pack, 0x23, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007870(lbl_80369418);
        smallDownX = 112.0f + x;
        smallDownY = lbl_80369480 + y;
        fn_80007838(smallDownX, smallDownY, lbl_80369418, lbl_80369418);
        fn_80007818(smallDownX + smallDownNudgeY, smallDownY + smallDownNudgeX, smallDownTileH, smallDownTileW);
        fn_800076AC(((u8*)&smallDownPen)[0], ((u8*)&smallDownPen)[1], ((u8*)&smallDownPen)[2], 0xff);
        fn_800075D8();
        fn_80007884();
    }

    if (((UnitInfoCard*)self)->portrait != 0) {
        lbl_803674BC[1] = 0;
        lbl_803674BC[2] = 0x8c;
        lbl_803674BC[3] = 0x1e0;
        lbl_803674BC[0] = (s16)(218.0f + x);
        fn_8000A258();
        fn_80009BC0(fn_8008532C, (u32)lbl_803674BC);
        fn_8000A248();
        fn_8007B4D8((s32)(2.9e+02f + x), (s32)(lbl_80369618 + y), 0xff,
                    ((UnitInfoCard*)self)->portrait);
        fn_8000A258();
        fn_80009B98();
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    nameW = (f32)(s32)fn_80010B78(fn_800A8A88(who), lbl_80369430, -1);
    fn_8001003C((s32)((136.0f + x) - lbl_80369514 * nameW), (s32)(y - lbl_8036949C), 1, 0, 0, lbl_80369430, lbl_80369418, fn_800A8A88(who));
    if (job != 0) {
        fn_8001003C((s32)(96.0f + x), (s32)(lbl_803694B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, fn_800A8978((NamedRecord*)job));
    }

    fn_8001003C((s32)(98.0f + x), (s32)(rowY = lbl_8036959C + y), 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x380, 0x364)));
    fn_8001003C((s32)(128.0f + x), (s32)rowY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), *(s8*)&unit->level);
    fn_8001003C((s32)(156.0f + x), (s32)rowY, 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x386, 0x36A)));
    if ((u8)fn_800386B0(unit) == 0xff) {
        fn_8001003C((s32)(180.0f + x), (s32)rowY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x2DF);
    } else {
        fn_8001003C((s32)(186.0f + x), (s32)rowY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x240, (u8)fn_800386B0(unit));
    }

    fn_8001003C((s32)(96.0f + x), (s32)(rowHealth = 58.0f + y), 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x38c, 0x370)));
    fn_8001003C((s32)(138.0f + x), (s32)rowHealth, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), *(s8*)&unit->hp);
    fn_8001003C((s32)(lbl_80369498 + x), (s32)rowHealth, 0xc, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x260, 0x244), (s8)fn_8003B2D0(unit));

    fn_8001003C((s32)(colRight = 358.0f + x), (s32)(rightY = lbl_80369438 + y), 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x392, 0x376)));
    fn_8001003C((s32)(4e+02f + x), (s32)rightY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), (s8)fn_8003A398(unit));
    fn_8001003C((s32)(438.0f + x), (s32)rightY, 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x399, 0x37D)));
    fn_8001003C((s32)numRight, (s32)rightY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), (s8)fn_8003A1E0(unit));

    fn_8001003C((s32)colRight, (s32)(partnerY = 33.0f + y), 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x3a0, 0x384)));
    if (unit->partner != 0) {
        partnerW = (f32)(s32)fn_80010B78(fn_800A8A88(((Unit*)unit->partner)->person), lbl_80369430, -1);
        fn_8001003C((s32)((lbl_80369428 + x) - lbl_80369514 * partnerW), (s32)partnerY, 2, 0, 0, lbl_80369430, lbl_80369418, fn_800A8A88(((Unit*)unit->partner)->person));
    }

    fn_8001003C((s32)colRight, (s32)rowHealth, 8, 0, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x3a8, 0x38C)));
    gradeY = (s32)rowHealth;
    rankX = 396.0f + x;
    rankNumX = lbl_803694EC + rankX;
    for (s32 slot = 0; slot < 5; slot++) {
        mark = *(s16*)(self + 0x24 + slot * 2);
        if (mark == -1) {
            break;
        }
        fn_8005AC24(lbl_802F0308, (s32)(rankX + (f32)(s32)(slot * 0x1a)),
                    gradeY, mark);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(lbl_8036942C);
        fn_8000A248();
        fn_8001003C((s32)(rankNumX + (f32)(s32)(slot * 0x1a)), (s32)rowHealth, 3, 0, 1, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x22e, 0x215), *(s16*)(self + 0x2e + slot * 2));
        fn_8000A258();
        fn_80009C0C(lbl_80369430);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(f32_3_8037775C);
    fn_8000A248();
    fn_8004BD1C(unit, anchor, lbl_8036943C);
    offY = anchor[1];
    PSMTXRotRad(spin, 0x7a, 0.017453292f * ((UnitInfoCard*)self)->modelAngle);
    PSMTXMultVec(spin, anchor, anchor);
    offX = anchor[0];
    PSMTXScale(scale, lbl_8036943C, lbl_8036943C, lbl_8036943C);
    PSMTXRotRad(flip, 0x78, 3.1415927f);
    PSMTXRotRad(turn, 0x79,
                0.017453292f * (lbl_80369518 + ((UnitInfoCard*)self)->modelAngle));
    PSMTXRotRad(tip, 0x78, 0.5235988f);
    {
        f32 lx = lbl_803695A4 + x;
        f32 ly = lbl_80369660 + y;
        PSMTXTrans(lift, lx + offX, ly + offY, 1.2e+02f);
    }
    PSMTXConcat(flip, scale, spin);
    PSMTXConcat(turn, spin, spin);
    PSMTXConcat(tip, spin, spin);
    PSMTXConcat(lift, spin, spin);
    PSMTXCopy(spin, (u8*)((UnitInfoCard*)self)->drawNode + 0x10);
    fn_8005F7B0(((UnitInfoCard*)self)->drawNode, ((UnitInfoCard*)self)->upperAlpha);
    fn_8005F780(((UnitInfoCard*)self)->drawNode, 0xff);
    fn_80060060(((UnitInfoCard*)self)->drawNode);
    fn_800609DC(((UnitInfoCard*)self)->drawNode);
    fn_8000A258();
    fn_80009D74(lbl_80369418, lbl_80369418, 1.2e+02f, lbl_80369430);
    fn_8000A174(0, 0x410);
    fn_80009B8C(0xff);
    fn_8000A248();
    fn_80007898(0xb);
    fn_80007340(fn_800852BC, ((UnitInfoCard*)self)->drawNode);
    fn_80007884();
    fn_8004DDB8(0x32);
}
#pragma opt_dead_assignments reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
