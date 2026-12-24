#pragma force_active on
#include <dolphin/types.h>
typedef struct Team Team;
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "game/record/job_data.h"
#include "game/ai/area_wounded_friend_count.h"
#include "game/ai/ai_decision.h"
#include "game/ai/ai_reach_fill.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/item_range.h"
#include "game/unit/item_slot_worth.h"
#include "game/unit/team_relation.h"
#include "game/unit/unit_internal_level.h"
#include "game/unit/unit_best_target.h"
#include "game/unit/unit_status_slots_clear_and_wind_down.h"
#include "game/battle/battle_init_blocks.h"
#include "game/unit/unit_effective_magic.h"
#include "game/unit/unit_item_usable.h"
#include "game/unit/unit_strike_class.h"
#include "game/unit_record.h"
#include "game/battle_record.h"
#include "game/record/item_data.h"

extern "C" u8 fn_8010D384(Unit* unit, s32, s32 (*)(void*));

extern "C" void** fn_80037BBC(void*, s32);
extern "C" u8 fn_80037E00(void*);
extern "C" s32 fn_800F7838(void*, s32, s32);
extern "C" s32 fn_800F7994(void*, s32, s32);
extern "C" u16 fn_800FCF48(s8, s8);
extern "C" void fn_800FDDBC(s32, s32, u32, u32, s32);
extern "C" s32 fn_800FE84C(s8, s8);
extern "C" void fn_80100D18(void*, void*, s32);
extern "C" void fn_801A49AC(void*, s8);

extern u8 lbl_80273B78[];
struct Combatant;
extern const struct Combatant lbl_80273B88;
extern const struct Combatant lbl_80273B98;
extern const struct Combatant lbl_80273BA8;
extern const struct Combatant lbl_80273BB8;
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern AiState lbl_8032B3C0;
extern Battle lbl_80330EAC;

#pragma dont_inline off

#pragma push

static inline u8* unitByNumber(u8 number) {
    return (number != 0) ? (u8*)lbl_802B14E4 + (number - 1) * 0x280 : 0;
}
#pragma pop

static inline u8 anySlotUsable(u8* e) {
    s32 j;
    for (j = 0; j < 4; j++) {
        void** s2 = ((void**)fn_80037BBC(e, j));
        if (*s2 == 0) {
            break;
        }
        if ((u8)fn_800934CC(e, *s2) != 0) {
            return 1;
        }
    }
    return 0;
}

static inline u8 slotReach(void** slot, void* unit) {
    if (*slot != 0) {
        return (u8)fn_8001DD54(*slot, unit);
    }
    return 0;
}

struct Combatant {
      void* unit;
      u8 col;
      u8 row;
      u8 weapon;
      u32 w2;
      u32 w3;
};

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

static inline s32 forecastHitRate(void* unit, Unit* e, s16 tx, s16 ty, s8 weapon,
                                  const Combatant& allyRole, const Combatant& selfRole) {
    Combatant nally = allyRole;
    nally.unit = (u8*)e;
    nally.col = *(u8*)&e->col;
    nally.row = *(u8*)&e->row;
    nally.weapon = fn_80037E00(e);
    Combatant nself = selfRole;
    nself.unit = unit;
    nself.col = (u8)tx;
    nself.row = (u8)ty;
    fn_801A7A68((Battle*)&lbl_80330EAC, &nself, &nally);
    fn_801A49AC((void*)&lbl_80330EAC, weapon);
    return (s8)fn_8003CFF0(unit, e);
}

extern "C" u8 fn_8010D384(Unit* unit, s32 slotIndex, s32 (*acceptFilter)(void*)) {
    AiState* g = (AiState*)&lbl_8032B3C0;
    u8* rowp;
    u8* m;
    void** slot;
    u8 bestVal;
    s16 bx;
    s16 by;
    Unit* best;
    s32 cx;
    s32 cy;
    long y0;
    u32 mv;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 yy;
    s32 xx;
    m = (u8*)&lbl_802CA518;
    if ((g->flags & 2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(m, 5, -1);
        fn_80022FD8(m, 5);
        *(u16*)(*(u8**)(m + 0x14190) +
                (unit->col + unit->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    slot = ((void**)fn_80037BBC(unit, slotIndex));
    fn_80100D18(unit, slot, -1);
    bestVal = 0;
    cx = unit->col;
    cy = unit->row;
    best = (Unit*)0;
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
        rowp = m + (s8)yy * 0x40;
        for (xx = x0; xx <= x1; xx++) {
            u8 own = *(u8*)(rowp + (s8)xx + 0xd);
            u8* e;
            u8* mb;
            u8 wpn;
            u8 rng;
            s32 bestC;
            s16 tx;
            s16 ty;
            if (own == 0 || own == unit->id) {
                continue;
            }
            e = unitByNumber(own);
            if ((g->flags & 4) == 0 && acceptFilter != 0 && (u8)acceptFilter(e) == 0) {
                continue;
            }
            if ((u8)fn_801044FC((u8*)&((Unit*)e)->status) == 1) {
                continue;
            }
            if (!anySlotUsable(e)) {
                continue;
            }
            mb = (u8*)&lbl_802CA518;
            wpn = (*slot != 0) ? (u8)fn_8001DD54(*slot, unit) : 0;
            rng = (*slot != 0) ? ((ItemData*)*slot)->minRange : 0;
            fn_800FDDBC(*(s8*)(e + 0x19e), *(s8*)(e + 0x19f), rng, wpn, 6);
            bestC = bestStandSquare(unit, mb, &tx, &ty);
            if (bestC != (s32)0x80000000) {
                s32 val;
                val = forecastHitRate(unit, (Unit*)e, tx, ty, (s8)slotIndex, lbl_80273BB8, lbl_80273BA8);
                if (val >= 5 && bestVal <= val + (u8)fn_8003863C(e)) {
                    bestVal = val + fn_8003863C(e);
                    bx = tx;
                    by = ty;
                    best = (Unit*)e;
                }
            }
        }
    }
    if (best != 0) {
        fn_800FB96C(0x10, (s8)bx, (s8)by, best, best->col, best->row, (s8)slotIndex, 0, 0);
    }
    return best != 0;
}

static inline bool unitHasUsableStaff(u8* e) {
    s32 j;
    for (j = 0; j < 4; j++) {
        void** slot = ((void**)fn_80037BBC(e, j));
        if (*slot == 0) {
            break;
        }
        if ((*(u64*)fn_8001CB64(slot) & 6) != 0 && (u8)fn_800934CC(e, *slot) != 0) {
            return true;
        }
    }
    return false;
}

extern "C" u8 fn_8010D984(Unit* unit, void* slotIndex, s32 (*acceptFilter)(void*)) {
    AiState* g = (AiState*)&lbl_8032B3C0;
    u8* rowp;
    u8* m;
    void** slot;
    u8 bestVal;
    s16 bx;
    s16 by;
    Unit* best;
    s32 cx;
    s32 cy;
    long y0;
    u32 mv;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 yy;
    s32 xx;
    m = (u8*)&lbl_802CA518;
    if ((g->flags & 2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(m, 5, -1);
        fn_80022FD8(m, 5);
        *(u16*)(*(u8**)(m + 0x14190) +
                (unit->col + unit->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    slot = ((void**)fn_80037BBC(unit, (s32)slotIndex));
    fn_80100D18(unit, slot, -1);
    bestVal = 0;
    cx = unit->col;
    cy = unit->row;
    best = (Unit*)0;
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
        rowp = m + (s8)yy * 0x40;
        for (xx = x0; xx <= x1; xx++) {
            u8 own = *(u8*)(rowp + (s8)xx + 0xd);
            u8* e;
            u8* mb;
            u8 wpn;
            u8 rng;
            s32 bestC;
            s16 tx;
            s16 ty;
            if (own == 0 || own == unit->id) {
                continue;
            }
            e = unitByNumber(own);
            if ((g->flags & 4) == 0 && acceptFilter != 0 && (u8)acceptFilter(e) == 0) {
                continue;
            }
            if (((((Unit*)e)->status.bytes[1] >> 4) & 7) != 0 ||
                (((JobData*)((Unit*)e)->job)->effectiveTags & 1) == 0) {
                continue;
            }
            if (!unitHasUsableStaff(e)) {
                continue;
            }
            mb = (u8*)&lbl_802CA518;
            wpn = (*slot != 0) ? (u8)fn_8001DD54(*slot, unit) : 0;
            rng = (*slot != 0) ? ((ItemData*)*slot)->minRange : 0;
            fn_800FDDBC(*(s8*)(e + 0x19e), *(s8*)(e + 0x19f), rng, wpn, 6);
            bestC = bestStandSquare(unit, mb, &tx, &ty);
            if (bestC != (s32)0x80000000) {
                s32 val;
                val = forecastHitRate(unit, (Unit*)e, tx, ty, (s8)slotIndex, lbl_80273B98, lbl_80273B88);
                if (val >= 5 && bestVal <= val + fn_8003AFA0(e)) {
                    bestVal = val + fn_8003AFA0(e);
                    bx = tx;
                    by = ty;
                    best = (Unit*)e;
                }
            }
        }
    }
    if (best != 0) {
        fn_800FB96C(0x10, (s8)bx, (s8)by, best, best->col, best->row, (s8)(s32)slotIndex, 0, 0);
    }
    return best != 0;
}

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

extern "C" u8 fn_8010DFC0(Unit* unit, void* slotIndex, s32 (*acceptFilter)(void*)) {
    u8* m;
    s16 bx;
    s16 by;
    Unit* best;
    u8 bestPr;
    s32 cx;
    u32 mv;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 yy;
    s32 y0;
    s32 cy;
    s16 tx;
    s16 ty;
    s32 xx;

    m = (u8*)&lbl_802CA518;
    if ((lbl_8032B3C0.flags & 2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(m, 5, -1);
        fn_80022FD8(m, 5);
        *(u16*)(*(u8**)(m + 0x14190) +
                (unit->col + unit->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    fn_80100D18(unit, ((void**)fn_80037BBC(unit, (s32)slotIndex)), -1);
    cx = unit->col;
    cy = unit->row;
    bestPr = 0;
    best = (Unit*)0;
    {
        void** slot = ((void**)fn_80037BBC(unit, (s32)slotIndex));
        mv = (s8)fn_8003A398((u8*)unit) + slotReach(slot, unit);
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
            e = unitByNumber(own);
            if ((lbl_8032B3C0.flags & 4) == 0 && acceptFilter != 0 && (u8)acceptFilter(e) != 0) {
                continue;
            }
            if ((u8)fn_801044FC((u8*)&((Unit*)e)->status) != 0 && (u8)bestPr <= (u8)fn_8003863C(e) &&
                bestNeighbourSquare(unit, xx, yy, &tx, &ty)) {
                bestPr = fn_8003863C(e);
                bx = tx;
                by = ty;
                best = (Unit*)e;
            }
        }
    }
    if (best != 0) {
        fn_800FB96C(0x10, (s8)bx, (s8)by, best, best->col, best->row, (s8)(s32)slotIndex, 0, 0);
    }
    return best != 0;
}

static inline s32 woundedFriendCount(Unit* self) {
    s32 cnt;
    s32 yy;
    s32 xx;
    Unit* e;

    cnt = 0;
    for (yy = lbl_802CA518.top; yy <= lbl_802CA518.bottom - 1; yy++) {
        for (xx = lbl_802CA518.left; xx <= lbl_802CA518.right - 1; xx++) {
            u8 own = ((Map*)&lbl_802CA518)->unitIds[(s8)yy * 0x40 + (s8)xx];
            if (own != 0) {
                e = (Unit*)unitByNumber(own);
                if ((u8)fn_80015610((void*)self->team, (Team*)e->team) != 1 &&
                    (e->aiFlags & 1) != 0) {
                    cnt++;
                }
            }
        }
    }
    return cnt;
}

static inline s32 standTileScore(void* self, s16 x, s16 y) {
    s32 s = fn_800F7994(self, x, y);
    s += fn_800F7838(self, x, y);
    s -= (fn_800FCF48(x, y) >> 4) & 0xfff;
    return s;
}

extern "C" u8 fn_8010E3F0(Unit* unit, s32 slotIndex) {
    u8* m = (u8*)&lbl_802CA518;
    if (lbl_8032B3C0.flags & 4) {
        return 0;
    }
    if (woundedFriendCount(unit) < 3) {
        return 0;
    }
    if ((lbl_8032B3C0.flags & 2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(m, 5, -1);
        fn_80022FD8(m, 5);
        *(u16*)(*(u8**)(m + 0x14190) +
                (unit->col + unit->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    s32 bestN = -1;
    s16 bx = -1;
    s16 by;
    void** slot = ((void**)fn_80037BBC(unit, slotIndex));
    s32 cx = unit->col;
    s32 cy = unit->row;
    s8 mv = fn_8003A398((u8*)unit);
    s32 x0 = cx - mv;
    s32 y0;
    s32 x1;
    s32 y1;
    if (x0 < (s8)*(u8*)&lbl_802CA518.left) {
        x0 = (s8)*(u8*)&lbl_802CA518.left;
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
    s32 y;
    s32 x;
    for (y = y0; y <= y1; y++) {
        for (x = x0; x <= x1; x++) {
            s32 sx = (s8)x;
            if (lbl_802CA518.scores[sx + (s8)y * 0x40] >= 0 &&
                *(s8*)((u8*)&lbl_802CA518 + (s8)y * 0x40 + sx + 0xe18e) == 0 &&
                (u8)fn_800FE84C(sx, (s8)y) == 0) {
                u8 own = (m + (s8)y * 0x40)[sx + 0xd];
                if (own == 0 || own == unit->id) {
                    u8 w = (*slot != 0) ? (u8)fn_8001DD54(*slot, unit) : 0;
                    s32 n = fn_8010E804(unit, (s16)x, (s16)y, 1, w);
                    if (n != 0 && n > bestN) {
                        bestN = n;
                        bx = x;
                        by = y;
                    } else if (n == bestN) {
                        s32 c1 = standTileScore(unit, bx, by);
                        s32 c2 = standTileScore(unit, x, y);
                        if (c1 < c2) {
                            bx = x;
                            by = y;
                        }
                    }
                }
            }
        }
    }
    if (bestN != -1) {
        fn_800FB96C(0x10, (s8)bx, (s8)by, 0, (s8)bx, (s8)by, slotIndex, 0, 0);
    }
    return bestN != -1;
}
