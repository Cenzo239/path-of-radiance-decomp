#pragma force_active on
#include <dolphin/types.h>
typedef struct Team Team;
#include "game/ai_state_record.h"
#include "game/team_record.h"
#include "game/map_record.h"
#include "game/macros.h"
#include "game/map/danger_overlay.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/item_range.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/team_relation.h"
#include "game/unit/unit_internal_level.h"
#include "game/map/threat_overlay.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_strike_class.h"
#include "game/unit_record.h"

extern "C" u8 fn_8010CF28(void*, void*, s16*, s16*);

extern "C" s32 fn_800F7838(void*, s32, s32);
extern "C" s32 fn_800F7994(void*, s32, s32);
extern "C" void fn_800FB96C(s32, s8, s8, void*, u8, u8, s8, s32, u8);
extern "C" u16 fn_800FCF48(s8, s8);
extern "C" void fn_800FE2A0(void*, s32, s32);
extern "C" void fn_800FE490(s32, s32, void*, s32, s32);
extern "C" s32 fn_800FE84C(s8, s8);
extern "C" void fn_80100D18(void*, void*, s32);

extern u8 lbl_80273B78[];
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern AiState lbl_8032B3C0;

#pragma dont_inline off

static inline s32 bestNeighbourSquare(Unit* unit, s16 sx, s16 sy, s16* ox, s16* oy) {
    u8* m;
    s32 x;
    s32 y;
    s16 nx;
    s16 ny;
    s32 best;
    s32 acc;
    s32 i;
    m = (u8*)&lbl_802CA518;
    x = sx;
    y = sy;
    best = (s32)0x80000000;
    acc = 0;
    for (i = 0; i < 4; i++) {
        nx = (s16)(x + ((s16*)lbl_80273B78)[i * 2]);
        ny = (s16)(y + ((s16*)lbl_80273B78)[i * 2 + 1]);
        if ((s16)*(s16*)(*(u8**)(m + 0x14190) + ((s8)nx + ((s8)ny << 6)) * 2) >= 0) {
            if (*(s8*)(m + ((s8)nx + ((s8)ny << 6)) + 0xe18e) == 0) {
                u8 o = *(u8*)(m + ((s8)nx + ((s8)ny << 6)) + 0xd);
                if (o == 0 || o == unit->id) {
                    acc += fn_800F7994(unit, nx, ny);
                    acc += fn_800F7838(unit, nx, ny);
                    acc -= (fn_800FCF48((s8)nx, (s8)ny) >> 4) & 0xfff;
                    if (best < acc) {
                        *ox = nx;
                        *oy = ny;
                        best = acc;
                    }
                }
            }
        }
        acc = 0;
    }
    return (best != (s32)0x80000000) ? 1 : 0;
}
#pragma push

static inline u8* unitByNumber(u8 number) {
    if (number != 0) {
        return (u8*)lbl_802B14E4 + (number - 1) * 0x280;
    }
    return 0;
}
#pragma pop

extern "C" u8 fn_8010CACC(Unit* unit, void* slotIndex, s32 (*filter)(void*)) {
    u8* m;
    s16 bx;
    s16 by;
    u8* best;
    u8 bestPr;
    s32 cx;
    u32 mv;
    s32 x1;
    s32 xx;
    s32 x0;
    s32 y1;
    s32 yy;
    s32 y0;
    s32 cy;
    s16 rx;
    s16 ry;
    m = (u8*)&lbl_802CA518;
    if ((lbl_8032B3C0.flags & 2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(m, 5, -1);
        fn_80022FD8(m, 5);
        *(u16*)(*(u8**)(m + 0x14190) +
                ((s8)((u8)(unit)->col) + (s8)((u8)(unit)->row) * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    fn_80100D18(unit, ((void**)fn_80037BBC(unit, (s32)slotIndex)), -1);
    cx = unit->col;
    cy = unit->row;
    bestPr = 0;
    best = 0;
    {
        void** slot = ((void**)fn_80037BBC(unit, (s32)slotIndex));
        u8 reach = (*slot != 0) ? (u8)fn_8001DD54(*slot, unit) : 0;
        s32 cap = (s8)fn_8003A398((u8*)unit);
        mv = cap + reach;
    }
    x0 = cx - mv;
    if (x0 < lbl_802CA518.left) {
        x0 = lbl_802CA518.left;
    }
    y0 = cy - mv;
    if (y0 < lbl_802CA518.top) {
        y0 = lbl_802CA518.top;
    }
    x1 = cx + mv;
    if (x1 > lbl_802CA518.right - 1) {
        x1 = lbl_802CA518.right - 1;
    }
    y1 = cy + mv;
    if (y1 > lbl_802CA518.bottom - 1) {
        y1 = lbl_802CA518.bottom - 1;
    }
    for (yy = y0; yy <= y1; yy++) {
        for (xx = x0; xx <= x1; xx++) {
            u8 own = *(u8*)(m + (s8)yy * 0x40 + (s8)xx + 0xd);
            u8* e;
            if (own == 0 || own == unit->id) {
                continue;
            }
            e = own != 0 ? (u8*)lbl_802B14E4 + (own - 1) * 0x280 : 0;
            if (((Unit*)e)->flags & 1) {
                continue;
            }
            if ((lbl_8032B3C0.flags & 4) == 0 && filter != 0 && (u8)filter(e) != 0) {
                continue;
            }
            if ((((Unit*)e)->aiFlags & 9) == 0 && bestPr <= (u8)fn_8003863C(e) &&
                bestNeighbourSquare(unit, xx, yy, &rx, &ry)) {
                bestPr = fn_8003863C(e);
                best = e;
                bx = rx;
                by = ry;
            }
        }
    }
    if (best != 0) {
        if ((u8)fn_8010CF28(unit, best, &rx, &ry) == 1) {
            fn_800FB96C(0x10, (s8)bx, (s8)by, best, *(u8*)&((Unit*)best)->col, *(u8*)&((Unit*)best)->row, (s8)(s32)slotIndex,
                        (u8)rx, (u8)ry);
        } else {
            best = 0;
        }
    }
    return best != 0;
}

static inline u8 onHostileTeams(u8* a, Unit* b) {
    return (u32)__cntlzw(1 - (u8)fn_80015610(*(void**)(a + 0x190), (Team*)b->team)) >> 5;
}

extern "C" u8 fn_8010CF28(void* actor, void* unit, s16* outCol, s16* outRow) {
    u8 wm[8];
    u8* src;
    s32 j;
    u16 maxCost = 0;
    u8* map = (u8*)&lbl_802CA518;
    fn_800FC6B0((void*)((Unit*)unit)->team);
    src = 0;
    fn_80015320(0, wm);
    for (j = 1; j <= 0x9f; j++) {
        u8* e = unitByNumber(j);
        if (((Unit*)e)->person != 0 && wm[((Team*)((Unit*)e)->team)->kind] != 0) {
            s8 x = ((Unit*)e)->col;
            s8 y = ((Unit*)e)->row;
            u8 out = 0;
            if (x < lbl_802CA518.left ||
                lbl_802CA518.right - 1 < x ||
                y < lbl_802CA518.top ||
                lbl_802CA518.bottom - 1 < y) {
                out = 1;
            }
            if (out == 0 && (((Unit*)e)->flags & 0x10000dc) == 0 &&
                fn_800FCF48(x, y) > maxCost) {
                src = e;
            }
        }
    }
    if (src == 0) {
        fn_800FD774(actor);
        fn_800FCF74(actor, 0x9f);
        return 0;
    }
    fn_800FE2A0(src, 6, lbl_802CA518.width * lbl_802CA518.height);
    {
        u8 bestVal = 0xff;
        u8* dst = 0;
        long yy;
        long xx;
        for (yy = lbl_802CA518.top; yy <= lbl_802CA518.bottom - 1; yy++) {
            for (xx = lbl_802CA518.left; xx <= lbl_802CA518.right - 1; xx++) {
                s32 sx = (s8)xx;
                s32 idx = sx + ((s8)yy << 6);
                if (*(s16*)((u8*)&lbl_802CA518 + idx * 2 + 0x818e) >= 0 &&
                    *(s8*)((u8*)&lbl_802CA518 + ((s8)yy << 6) + sx + 0xe18e) == 0 &&
                    (u8)fn_800FE84C(sx, (s8)yy) == 0 && ((u8*)&lbl_802CA518 + ((s8)yy << 6) + sx)[0xd] != 0) {
                    u8* e2 = unitByNumber(((u8*)&lbl_802CA518 + ((s8)yy << 6) + sx)[0xd]);
                    if (onHostileTeams(src, (Unit*)e2)) {
                        s16 v = *(s16*)(map + idx * 2 + 0x818e);
                        if (v < bestVal) {
                            bestVal = v;
                            dst = e2;
                        }
                    }
                }
            }
        }
        if (dst == 0) {
            fn_800FD774(actor);
            fn_800FCF74(actor, 0x9f);
            return 0;
        }
        {
            u16 best2;
            u8 reach;
            long standY;
            long standX;
            fn_800FE490(((Unit*)dst)->col, ((Unit*)dst)->row, unit, 6, -1);
            best2 = 0xffff;
            reach = fn_8001DD04(actor);
            for (standY = lbl_802CA518.top; standY <= lbl_802CA518.bottom - 1; standY++) {
                for (standX = lbl_802CA518.left; standX <= lbl_802CA518.right - 1; standX++) {
                    s32 sx = (s8)standX;
                    if (*(s16*)((u8*)&lbl_802CA518 + (sx + ((s8)standY << 6)) * 2 + 0x818e) >= 0 &&
                        *(s8*)((u8*)&lbl_802CA518 + ((s8)standY << 6) + sx + 0xe18e) == 0 &&
                        (u8)fn_800FE84C(sx, (s8)standY) == 0 && ((u8*)&lbl_802CA518 + ((s8)standY << 6) + sx)[0xd] == 0) {
                        u16 d = fn_800FCF48((s8)standX, (s8)standY);
                        s32 dy = ABS(((Unit*)unit)->row - standY);
                        s32 dx = ABS(((Unit*)unit)->col - standX);
                        if (reach >= (s16)(dx + dy) && d < best2) {
                            *outCol = standX;
                            best2 = d;
                            *outRow = standY;
                        }
                    }
                }
            }
            fn_800FD774(actor);
            fn_800FCF74(actor, 0x9f);
            return best2 != 0xffff;
        }
    }
}
#pragma dont_inline on
