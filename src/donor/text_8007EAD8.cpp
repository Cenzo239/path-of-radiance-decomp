#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_info_card.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/unit_info_frames.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/unit/unit_biorhythm.h"
#include "game/game_data_record.h"
#include "game/version.h"

extern "C" f32 fn_800067BC(s32, f32, f32, f32, f32);
extern "C" void fn_800076AC(s32, s32, s32, s32);
extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_8003B938(u8);
extern "C" void* fn_8003B9AC(u8);
extern "C" void* fn_8006EDD8(void*, s32);
extern "C" s32 fn_801660A8(void*);

#define f32_3_8037775C lbl_8036943C
#define f32_144_80377854 lbl_80369488
extern u32 lbl_803674D4;
extern u8 lbl_803674D8;
extern u32 lbl_803674F4;
extern f32 lbl_80369418;
extern f32 lbl_8036942C;
extern f32 lbl_80369430;
extern f32 lbl_80369438;
extern f32 lbl_80369434;
extern f32 f32_3_8037775C;
extern f32 lbl_8036946C;
extern f32 lbl_803694C4;
extern f32 lbl_803694C8;
extern f32 lbl_803694D0;
extern f32 lbl_803694DC;
extern f32 lbl_803694E0;
extern f32 lbl_803694E8;
extern f32 lbl_803694E4;
extern f32 lbl_803694EC;
extern f32 lbl_803694F0;
extern f32 lbl_803694F4;
extern f32 lbl_803694F8;
extern f32 lbl_803694FC;
extern f32 lbl_80369500;
extern f64 lbl_80369508;
extern f32 lbl_80369510;
extern f32 lbl_80369514;
extern f32 lbl_80369518;
extern f32 lbl_8036951C;
extern f32 lbl_8036943C;
extern f32 f32_144_80377854;

extern u8 lbl_8026C86C[];
extern u8 lbl_802F0308[];
extern GameData lbl_80330708;

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_8007EAD8(void* biorhythmPanel) {
    u8* self = (u8*)biorhythmPanel;
    void* unit = (void*)((UnitInfoCard*)self)->unit;
    void* caption;
    void* pack;
    void* markPack;
    void* ringPack;
    u16* size;
    u32 rowPen;
    u32 linePen;
    u32 markPen;
    u32 ringPen;
    u32 barPen;
    u32 dotH;
    s32 row;
    s32 seg;
    s32 at;
    s32 fade;
    u32 dotW;
    f32 nudgeX;
    f32 grow;
    f32 pitch;
    f32 half;
    f32 here;
    f32 markW;
    f32 ringNudgeY;
    f32 nudgeY;
    f32 markH;
    f32 width;
    f32 tailH;
    f32 ringH;
    f32 markX;
    f32 markY;
    f32 ringX;
    f32 ringY;
    f32 markNudgeX;
    f32 barY;
    f32 ringNudgeX;
    f32 markNudgeY;
    f32 barX;
    f32 next;
    f32 x0;
    f32 y0;
    f32 rowX;
    f32 rowW;
    f32 topY;
    f32 ringW;
    f32 rowL;
    f32 to;
    f32 colX;
    f32 tailW;
    f32 waveY;
    f32 rowY;
    f32 baseY;
    f32 midY;
    f32 baseX;
    f32 tailX;
    f32 from;
    f32 lineTop;
    f32 x1;
    f32 y1;
    f32 rowR;

    if (*(s8*)&lbl_803674D8 == 0) {
        lbl_803674D4 = 0;
        lbl_803674D8 = 1;
    }
    baseX = ((UnitInfoCard*)self)->x;
    baseY = lbl_803694DC + ((UnitInfoCard*)self)->y;
    lbl_803674D4 = (lbl_803674D4 == 0x1e) ? 0 : lbl_803674D4 + 1;

    fn_800875B4(0xb3, 0, baseX, baseY, lbl_803694C4, lbl_803694E0);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();

    caption = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x249, 0x22D));
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    barX = lbl_803694E4 + baseX;
    barY = lbl_80369438 + baseY;
    fn_800077D8(barX, barY, lbl_803694E8, lbl_80369434);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007884();

    size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1d);
    nudgeX = (f32)(u32)size[0] * lbl_80369430;
    nudgeY = (f32)(u32)size[1] * lbl_80369430;
    barPen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    size = (u16*)*(void**)fn_8006EDD8(pack, 0x1d);
    tailH = (f32)(u32)size[1];
    tailW = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90(pack, 0x1d, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_80369418);
    tailX = barX + lbl_803694E8;
    fn_80007838(tailX, barY, lbl_80369418, lbl_80369418);
    fn_80007818(tailX + nudgeY, barY + nudgeX, tailH, tailW);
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
    fn_8001003C((s32)(lbl_80369438 + barX), (s32)(barY - f32_3_8037775C), 9, 0, 0, lbl_80369430, lbl_80369418, caption);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();

    topY = lbl_803694F4 + baseY;
    rowX = lbl_803694EC + baseX;
    rowR = lbl_803694F8 + rowX;
    rowL = lbl_803694EC + baseX;
    lineTop = lbl_803694F0 + topY;
    rowY = lineTop;
    pitch = lbl_803694FC;
    rowW = rowR - rowL;
    for (row = 0; row < 5; row++) {
        rowPen = *(u32*)fn_8018D900(row == 2);
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(4);
        fn_800077D8(rowL, rowY, rowW, rowY - rowY);
        fn_800076AC(((u8*)&rowPen)[0], ((u8*)&rowPen)[1], ((u8*)&rowPen)[2],
                    ((u8*)&rowPen)[3]);
        fn_800075D8();
        fn_80007884();
        rowY = rowY + pitch;
    }

    half = lbl_803694F4;
    midY = half + topY;

    for (row = 0; row < 0x28; row++) {
        from = fn_80037904(
            (Unit*)unit,
            fn_801660A8((void*)(lbl_80330708.biorhythmSeed)) + row - 0x14);
        to = fn_80037904(
            (Unit*)unit,
            fn_801660A8((void*)(lbl_80330708.biorhythmSeed)) - 0x13 + row);
        fn_8000A258();
        fn_80009C0C(lbl_8036942C);
        fn_8000A248();

        colX = rowX + (f32)(s32)(row * 6);
        for (seg = 0, at = 0; seg < 2; seg++) {
            here = fn_800067BC(0, from, to, (f32)(s32)at, lbl_80369500);
            next = fn_800067BC(0, from, to, (f32)(s32)(at + 3), lbl_80369500);
            linePen = *(u32*)fn_8018D900(1);
            fn_8000A258();
            fn_8000A174(0, 0x12);
            fn_8000A248();
            fn_80007898(4);
            y0 = midY - half * here;
            y1 = midY - half * next;
            x0 = (f32)(s32)at + colX;
            x1 = (f32)(s32)(at + 3) + colX;
            fn_800077D8(x0, y0, x1 - x0, y1 - y0);
            fn_800076AC(((u8*)&linePen)[0], ((u8*)&linePen)[1],
                        ((u8*)&linePen)[2], ((u8*)&linePen)[3]);
            fn_800075D8();
            fn_80007884();
            at = at + 3;
        }

        fn_8000A258();
        fn_80009C0C(lbl_8036942C);
        fn_8000A248();

        if (row == 0x14) {
            size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x28);
            dotH = size[1];
            dotW = size[0];
            here = fn_800067BC(0, from, to, lbl_80369418, lbl_80369500);
            waveY = midY - lbl_803694F4 * here;
            markY = waveY - (f32)(s32)((dotW >> 1) & 0x7fff);
            markX = colX - (f32)(s32)((dotH >> 1) & 0x7fff);

            size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x28);
            markNudgeX = (f32)(u32)size[0] * lbl_80369430;
            markNudgeY = (f32)(u32)size[1] * lbl_80369430;
            markPen = *(u32*)fn_8018D900(1);
            markPack = (void*)lbl_803674F4;
            size = (u16*)*(void**)fn_8006EDD8(markPack, 0x28);
            markH = (f32)(u32)size[1];
            markW = (f32)(u32)size[0];
            fn_8000A258();
            fn_80009F90(markPack, 0x28, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_80369418);
            fn_80007838(markX, markY, lbl_80369418, lbl_80369418);
            fn_80007818(markX + markNudgeY, markY + markNudgeX, markH, markW);
            fn_800076AC(((u8*)&markPen)[0], ((u8*)&markPen)[1],
                        ((u8*)&markPen)[2], 0xff);
            fn_800075D8();
            fn_80007884();

            grow = fn_800067BC(
                0, lbl_80369418,
                lbl_80369508
                    + lbl_80369510 * (lbl_80369514 * here + lbl_80369514),
                (f32)(u32)lbl_803674D4, lbl_80369518);
            fade = (s32)fn_800067BC(0, lbl_8036946C, lbl_80369418,
                                    (f32)(u32)lbl_803674D4, lbl_80369518);
            ringY = waveY - (f32)(u32)dotW * grow / 2.0f;
            ringX = colX - (f32)(u32)dotH * grow / 2.0f;

            size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x28);
            ringNudgeX = (f32)(u32)size[0] * grow;
            ringNudgeY = (f32)(u32)size[1] * grow;
            ringPen = *(u32*)fn_8018D900(1);
            ringPack = (void*)lbl_803674F4;
            size = (u16*)*(void**)fn_8006EDD8(ringPack, 0x28);
            ringH = (f32)(u32)size[1];
            ringW = (f32)(u32)size[0];
            fn_8000A258();
            fn_80009F90(ringPack, 0x28, 0x11);
            fn_8000A248();
            fn_80007898(1);
            fn_80007870(lbl_80369418);
            fn_80007838(ringX, ringY, lbl_80369418, lbl_80369418);
            fn_80007818(ringX + ringNudgeY, ringY + ringNudgeX, ringH, ringW);
            fn_800076AC(((u8*)&ringPen)[0], ((u8*)&ringPen)[1],
                        ((u8*)&ringPen)[2], fade);
            fn_800075D8();
            fn_80007884();
        }

        fn_8000A258();
        fn_80009C0C(lbl_8036951C);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void fn_8007F410(void* attributePlate) {
    u8* self = (u8*)attributePlate;
    s32 affinity = ((u8*)*(void**)((u8*)((UnitInfoCard*)self)->unit + 0x188))[0x54];
    void* caption;
    void* pack;
    u16* tail;
    u32 pen;
    f32 tailW;
    f32 tailH;
    f32 nudgeY;
    f32 nudgeX;
    f32 tailX;
    f32 nameX;
    f32 width;
    f32 barY;
    f32 barX;
    f32 baseX;
    f32 baseY;

    baseX = ((UnitInfoCard*)self)->x;
    baseY = ((UnitInfoCard*)self)->y;
    fn_800875B4(0xb3, 0, baseX, baseY, lbl_803694C4, lbl_803694C8);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    caption = fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x252, 0x236));
    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    barX = lbl_8036943C + baseX;
    barY = lbl_80369438 + baseY;
    fn_800077D8(barX, barY, lbl_803694E8, lbl_80369434);
    fn_800075D8();
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007884();

    tail = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1d);
    nudgeX = (f32)(u32)tail[0] * lbl_80369430;
    nudgeY = (f32)(u32)tail[1] * lbl_80369430;
    pen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    tail = (u16*)*(void**)fn_8006EDD8(pack, 0x1d);
    tailH = (f32)(u32)tail[1];
    tailW = (f32)(u32)tail[0];
    fn_8000A258();
    fn_80009F90(pack, 0x1d, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_80369418);
    tailX = barX + lbl_803694E8;
    fn_80007838(tailX, barY, lbl_80369418, lbl_80369418);
    fn_80007818(tailX + nudgeY, barY + nudgeX, tailH, tailW);
    fn_800076AC(((u8*)&pen)[0], ((u8*)&pen)[1], ((u8*)&pen)[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C((s32)(lbl_80369438 + barX), (s32)(barY - f32_3_8037775C), 9, 0, 0, lbl_80369430, lbl_80369418, caption);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    fn_8001003C((s32)(nameX = f32_144_80377854 + baseX), (s32)(lbl_803694D0 + baseY), 4, 1, 0, lbl_80369430, lbl_80369418, fn_8003B9AC(affinity));
    fn_8005AC24(lbl_802F0308,
                (s32)(lbl_80369500
                      + (nameX
                         + (f32)(s32)fn_80010B78(fn_8003B9AC(affinity), lbl_80369430, -1))),
                (s32)barY, fn_8003B938(affinity));
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma opt_common_subs reset
