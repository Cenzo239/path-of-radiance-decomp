#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "game/ai/ai_reach_fill.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/item_range.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_strike_class.h"

extern "C" u8 fn_8010EA20(Unit* unit, void*, s32 (*)(void*));

extern "C" s32 fn_800F7838(void*, s32, s32);
extern "C" s32 fn_800F7994(void*, s32, s32);
extern "C" void fn_800FB96C(s32, s8, s8, void*, u8, u8, s8, s32, u8);
extern "C" u16 fn_800FCF48(s8, s8);
extern "C" void fn_800FDDBC(s32, s32, u32, u32, s32);
extern "C" s32 fn_800FE84C(s8, s8);

extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern AiState lbl_8032B3C0;

#pragma dont_inline off

#pragma push

static inline u8* unitByNumber(u8 number) {
    return (number != 0) ? (u8*)lbl_802B14E4 + (number - 1) * 0x280 : 0;
}
#pragma pop

static inline u8 slotReach(void** slot, void* unit) {
    if (*slot != 0) {
        return (u8)fn_8001DD54(*slot, unit);
    }
    return 0;
}

static inline s32 mapRowOffset(s32 row) { return (s8)row * 0x40; }

static inline void bestStandInRow(Unit* unit, u8* ma, u8* mb, s32 ry, s32& rxx, s32& best, s16* ox, s16* oy) {
    s32 rowoff = mapRowOffset(ry);
    s32 sx;
    s32 idx;
    u8 own;

    for (rxx = lbl_802CA518.left; rxx <= lbl_802CA518.right - 1; rxx++) {
        sx = (s8)rxx;
        idx = sx + rowoff;
        if ((s16)((s16*)(ma + 0x610e))[idx] >= 0 && *(s8*)(ma + rowoff + sx + 0xe18e) == 0 &&
            (u8)fn_800FE84C(sx, (s8)ry) == 0 &&
            *(u16*)(mb + idx * 2 + 0xc18e) != 0 &&
            ((own = (mb + rowoff)[sx + 0xd]) == 0 || own == unit->id)) {
            s32 c = fn_800F7994(unit, rxx, ry);
            c += fn_800F7838(unit, rxx, ry);
            c -= (fn_800FCF48((s8)rxx, (s8)ry) >> 4) & 0xfff;
            if (best < c) {
                *ox = rxx;
                *oy = ry;
                best = c;
            }
        }
    }
}

static inline s32 bestStandSquare(Unit* unit, u8* mb, s16* ox, s16* oy) {
    s32 best;
    s32 ry;
    s32 rxx;
    u8* ma;

    best = (s32)0x80000000;

    for (ry = lbl_802CA518.top; ma = (u8*)&lbl_802CA518, ry <= lbl_802CA518.bottom - 1; ry++) {
        bestStandInRow(unit, ma, mb, ry, rxx, best, ox, oy);
    }
    return best;
}

extern "C" u8 fn_8010EA20(Unit* unit, void* slotIndex, s32 (*r5)(void*)) {
    u8 bestPri;
    s16 tx;
    s16 ty;
    u8* best;
    s16 bx;
    s16 by;
    s32 cx;
    s32 cy;
    u32 mv;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 yy;
    long y0;
    s32 xx;
    void** slot;
    u8* flags = (u8*)&lbl_8032B3C0;
    u8* map = (u8*)&lbl_802CA518;
    if ((flags[1] & 2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, 5);
        *(u16*)(*(u8**)(map + 0x14190) +
                (unit->col + unit->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    bestPri = 100;
    best = 0;
    slot = ((void**)fn_80037BBC(unit, (s32)slotIndex));
    cx = unit->col;
    cy = unit->row;
    mv = (s8)fn_8003A398((u8*)unit) + slotReach(slot, unit);
    x0 = cx - mv;
    {
        u8 left = *(u8*)&lbl_802CA518.left;
        if (x0 < (s8)left) {
            x0 = (s8)left;
        }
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
            u8 own = *(u8*)(((u8*)&lbl_802CA518) + (s8)yy * 0x40 + (s8)xx + 0xd);
            u8* e;
            u8* mb;
            u8 wpn;
            u8 rng;
            s32 bestC;
            if (own == 0) {
                continue;
            }
            e = unitByNumber(own);
            if (e == (u8*)unit) {
                continue;
            }
            if ((flags[1] & 4) == 0 && r5 != 0 && (u8)r5(e) != 0) {
                continue;
            }
            if ((((Unit*)e)->aiFlags & 1) == 0) {
                continue;
            }
            mb = (u8*)&lbl_802CA518;
            wpn = (*slot != 0) ? (u8)fn_8001DD54(*slot, unit) : 0;
            rng = (*slot != 0) ? *(u8*)((u8*)*slot + 0x1d) : 0;
            fn_800FDDBC(((Unit*)e)->col, ((Unit*)e)->row, rng, wpn, 6);
            bestC = bestStandSquare(unit, mb, &bx, &by);
            if (bestC != (s32)0x80000000) {
                s8 str = fn_8003B2D0(e);
                u8 pr = (u8)(100.0f * (f32)((s8)((Unit*)e)->hp) / (f32)str);
                if (pr <= bestPri) {
                    bestPri = pr;
                    tx = bx;
                    ty = by;
                    best = e;
                }
            }
        }
    }
    if (best != 0) {
        fn_800FB96C(0x10, (s8)tx, (s8)ty, best, *(u8*)&((Unit*)best)->col, *(u8*)&((Unit*)best)->row, (s8)(s32)slotIndex, 0, 0);
    }
    return best != 0;
}
