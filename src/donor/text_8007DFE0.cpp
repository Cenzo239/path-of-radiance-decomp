#pragma force_active on
#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/record/unit_info_card.h"
#include "game/record/person_data.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/unit_info_frames.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/title/title_resources.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/unit/support_entries.h"
#include "game/unit/support_raw_tier.h"
#include "sdk/msl/msl_c/printf.h"
#include "game/unit_record.h"
#include "game/battle_record.h"
#include "game/version.h"

extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_8003701C(void*);
extern "C" s32 fn_8003B938(u8);
extern "C" void* fn_8003B9AC(u8);
extern "C" void* fn_8006EDD8(void*, s32);
extern "C" void fn_801A8CB8(Unit*, void*);

extern u32 lbl_803674F4;
extern f32 lbl_80369418;
extern f32 lbl_8036942C;
extern f32 lbl_80369430;
extern f32 lbl_80369438;
extern f32 lbl_8036948C;
extern f32 lbl_80369490;
extern f32 lbl_80369494;
extern f32 lbl_80369498;
extern f32 lbl_8036949C;
extern f32 lbl_803694A4;
extern f32 lbl_80369660;
extern f32 lbl_80369598;
extern f32 lbl_803694BC;
extern f32 lbl_803694A8;
extern f32 lbl_803694AC;
extern f32 f32_92_803777D8;
extern f32 lbl_803694A0;
extern f32 lbl_803694B0;
extern f32 lbl_803694B4;
extern f32 lbl_803694B8;

extern u8 lbl_8026C86C[];
extern u8 lbl_802F0308[];
extern Battle lbl_80330EAC;
extern SystemData lbl_80331FB8;

#pragma opt_loop_invariants off
#pragma dont_inline on
extern "C" void fn_8007DFE0(void* supportList) {
    u8* self = (u8*)supportList;
    u8* partner;
    s32 affinity;
    s32 step;
    s32 iconX;
    void* entry;
    void* party = (void*)((UnitInfoCard*)self)->unit;
    f32 rowY;
    f32 iconY;
    f32 baseX = lbl_8036948C + ((UnitInfoCard*)self)->x;
    f32 baseY = lbl_80369490 + ((UnitInfoCard*)self)->y;
    void* word;
    s32 i;

    fn_80086C14(0xb3, 0, baseX, baseY, lbl_80369494, lbl_80369498);
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    rowY = lbl_80369438 + baseY;
    iconY = lbl_8036949C + baseY;
    iconX = (s32)(baseX + lbl_803694A0);
    for (i = 0, step = 0; i < (u8)fn_8003701C(party); i++) {
        entry = fn_80036FD0((Unit*)party, i);
        if (entry == 0) {
            continue;
        }
        partner = (u8*)((Unit*)entry)->person;
        affinity = ((PersonData*)partner)->affinity;
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        word = 0;
        switch ((u8)fn_80036F5C((u8*)party, i)) {
        case 1:
            word = lbl_8026C86C + BY_VERSION(0x21a, 0x201);
            break;
        case 2:
            word = lbl_8026C86C + BY_VERSION(0x21f, 0x206);
            break;
        case 3:
            word = lbl_8026C86C + BY_VERSION(0x224, 0x20B);
            break;
        }
        if (word == 0) {
            continue;
        }
        fn_8001003C(baseX + lbl_803694A4, rowY + (f32)step, 4, 1, 0, lbl_80369430, lbl_80369418, fn_8003B9AC(affinity));
        fn_8001003C(baseX + lbl_803694A8, rowY + (f32)step, 1, 1, 0, lbl_80369430, lbl_80369418, fn_800A8A88(partner));
        fn_8001003C(baseX + lbl_803694AC, rowY + (f32)step, 1, 1, 0, lbl_80369430, lbl_80369418, fn_8000E0E4(word));
        fn_8005AC24(lbl_802F0308, iconX, (s32)(iconY + (f32)step), fn_8003B938(affinity));
        step = step + 0x1e;
    }
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma opt_loop_invariants reset

#pragma opt_common_subs off
#pragma dont_inline off

static inline s32 bonusCellFormat(u8* cell, s32 delta) {
    s32 style;
    if (delta > 0) {
        sprintf((char*)cell, (const char*)(lbl_8026C86C + BY_VERSION(0x229, 0x210)), delta);
        style = 0xc;
    } else {
        sprintf((char*)cell, (const char*)(lbl_8026C86C + BY_VERSION(0x22e, 0x215)), delta);
        style = 0x2;
    }
    return style;
}

extern "C" void fn_8007E2C4(void* terrainPanel) {
    UnitInfoCard* self = (UnitInfoCard*)terrainPanel;
    s8 stats[12];
    u8 cell0[16];
    u8 cell1[16];
    u8 cell2[16];
    u8 cell3[16];
    u32 pen;
    u16* size;
    f32 tileW;
    f32 tileH;
    f32 baseX;
    f32 baseY;
    f32 nudgeY;
    f32 nudgeX;
    s32 half;
    s32 colA;
    s32 colB;
    s32 rowA;
    s32 rowB;
    void* pack;

    baseX = lbl_8036948C + self->x;
    baseY = self->y;
    fn_801A8CB8((Unit*)&lbl_80330EAC, stats);
    size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x1a);
    nudgeX = (f32)(u32)size[0] * lbl_80369430;
    nudgeY = (f32)(u32)size[1] * lbl_80369430;
    pen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    size = (u16*)*(void**)fn_8006EDD8(pack, 0x1a);
    tileH = (f32)(u32)size[1];
    tileW = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90(pack, 0x1a, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_80369418);
    fn_80007838(baseX, baseY, lbl_80369418, lbl_80369418);
    fn_80007818(baseX + nudgeY, baseY + nudgeX, tileH, tileW);
    fn_800076AC(((u8*)&pen)[0], ((u8*)&pen)[1], ((u8*)&pen)[2], 0xff);
    fn_800075D8();
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    s32 style0 = bonusCellFormat(cell0, stats[0x4]);
    half = (s16)fn_80010B78(cell0, lbl_80369430, -1) / 2;
    colA = (s32)(lbl_803694B0 + baseX) + 0x10;
    rowA = (s32)(lbl_803694B4 + baseY);
    fn_8001003C((s16)(colA - half), (s16)rowA, (u8)style0, 0, 0, lbl_80369430, lbl_80369418, cell0);

    s32 style1 = bonusCellFormat(cell1, stats[0x5]);
    half = (s16)fn_80010B78(cell1, lbl_80369430, -1) / 2;
    colB = (s32)(lbl_803694B8 + baseX) + 0x10;
    fn_8001003C((s16)(colB - half), (s16)rowA, (u8)style1, 0, 0, lbl_80369430, lbl_80369418, cell1);

    s32 style2 = bonusCellFormat(cell2, stats[0x6]);
    half = (s16)fn_80010B78(cell2, lbl_80369430, -1) / 2;
    rowB = (s32)(lbl_803694BC + baseY);
    fn_8001003C((s16)(colA - half), (s16)rowB, (u8)style2, 0, 0, lbl_80369430, lbl_80369418, cell2);

    s32 style3 = bonusCellFormat(cell3, stats[0x7]);
    half = (s16)fn_80010B78(cell3, lbl_80369430, -1) / 2;
    fn_8001003C((s16)(colB - half), (s16)rowB, (u8)style3, 0, 0, lbl_80369430, lbl_80369418, cell3);

    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma opt_common_subs reset

#pragma dont_inline on
