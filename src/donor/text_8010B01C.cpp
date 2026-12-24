#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ai_scored_attack.h"
#include "game/version.h"
#include "game/team_record.h"
typedef struct Team Team;
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "game/map/grid_delta.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/item_range.h"
#include "game/unit/skill_flags.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/team_relation.h"
#include "game/unit/unit_internal_level.h"
#include "game/unit/unit_item_usable.h"
#include "game/ai/ai_unit_can_reach.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_equip_accessory_and_weapon.h"
#include "game/unit_record.h"

extern "C" s32 fn_8010B01C(void*, s32, s32);
extern "C" s32 fn_8010B30C(void*, s32, s16);

extern "C" s32 fn_800F7E9C(void*, s32, s32, void*);
extern "C" void fn_800FB96C(s32, s8, s8, void*, s32, s32, s8, s32, u8);
extern "C" void fn_800FDDBC(s32, s32, u32, u32, s32);
extern "C" s32 fn_800FE84C(s8, s8);
extern "C" s32 fn_80100FD0(s32, s32, s32, s32, u32);

extern u32 lbl_8036A158[2];

extern u8 lbl_80273B30[];
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern AiState lbl_8032B3C0;

#pragma dont_inline on

#pragma dont_inline off
#pragma push

static inline u8* unitByNumber(u8 number) {
    if (number != 0) {
        return (u8*)lbl_802B14E4 + (number - 1) * 0x280;
    }
    return 0;
}
#pragma pop

static inline u8 cellOutsideMap(Map* m, s32 x, s32 y) {
    return (s8)x < m->left || m->right - 1 < (s8)x || (s8)y < m->top ||
           m->bottom - 1 < (s8)y;
}

extern "C" s32 fn_8010B01C(void* unit, s32 col, s32 row) {
    AiScoredAttack sc;
    u8 wm[8];
    s32 best;
    u8* who;
    u8 bA;
    u8 bB;
    u16 bC;
    u8* m;
    u8* e;
    s32 i;
    void** slot;
    s32 j;
    best = (s32)0x80000000;
    who = 0;
    fn_80022DAC((void*)&lbl_802CA518, 5, -1);
    fn_80022FD8((void*)&lbl_802CA518, 5);
    m = (u8*)&lbl_802CA518;
    *(u16*)(*(u8**)(m + 0x14190) + ((s8)col + ((s8)row << 6)) * 2) = 0;
    for (i = 0; i < 4; i++) {
        slot = ((void**)fn_80037BBC(unit, i));
        if (*slot == 0) {
            break;
        }
        if ((u8)fn_8009339C(unit, *slot) == 0) {
            continue;
        }
        sc.weaponSlot = i;
        fn_80015320(1, wm);
        for (j = 1; j <= 0x9f; j++) {
            u8 w;
            u8 w2;
            u8 rng;
            e = unitByNumber(j);
            if (((Unit*)e)->person == 0) {
                continue;
            }
            if (wm[((Team*)((Unit*)e)->team)->kind] == 0) {
                continue;
            }
            if ((u8)fn_800F4D78(unit, e, slot) == 0) {
                continue;
            }
            if (((Unit*)e)->flags & 0x10000dc) {
                continue;
            }
            if (cellOutsideMap((Map*)m, e[0x19e], e[0x19f])) {
                continue;
            }
            w = (*slot != 0) ? fn_8001DD54(*slot, unit) : 0;
            if ((u8)fn_80100FD0(col, row, ((Unit*)e)->col, ((Unit*)e)->row, w) == 0) {
                continue;
            }
            w2 = (*slot != 0) ? fn_8001DD54(*slot, BY_VERSION(unit, e)) : 0;
            rng = (*slot != 0) ? *(u8*)((u8*)*slot + 0x1d) : 0;
            fn_800FDDBC(*(s8*)(e + 0x19e), *(s8*)(e + 0x19f), rng, w2, 6);
            sc.target = (Unit*)e;
            if ((u8)fn_800F7E9C(unit, col, row, &sc) != 0) {
                if (sc.score > best) {
                    bA = sc.col;
                    best = sc.score;
                    bB = sc.row;
                    bC = sc.weaponSlot;
                    who = (u8*)sc.target;
                }
            }
        }
    }
    if (who != 0) {
        fn_800951D0(unit, bC);
        fn_800FB96C(0xf, (s8)bA, (s8)bB, who, *(u8*)&((Unit*)who)->col, *(u8*)&((Unit*)who)->row, (s8)bC, 0,
                    0);
        return 1;
    }
    return 0;
}
#pragma opt_loop_invariants off

static inline u8* shoveEntryFind(void* unit, u8* enemy, s32& k) {
    u8* t = (u8*)lbl_80273B30;
    k = 0;
    while (*(u32*)(t + 0x4) != 0) {
        if ((u8)fn_80105BC0((u32*)((Unit*)unit)->skillFlags, (u8)*(u32*)t) != 0) {
            if ((u8)((s32(*)(void*, void*))*(void**)(t + 0x4))(unit, enemy) != 0) {
                break;
            }
        }
        t += 8;
        k++;
    }
    return t;
}

extern "C" s32 fn_8010B30C(void* unit, s32 centerCol, s16 centerRow) {
    u8* m16;
    u8 has;
    s32 row;
    u8* rowp;
    u8* m30;
    u8* mp26;
    s32 bestD;
    s32 k;
    s32 bestSkill;
    u8* bestE;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 yy;
    s32 xx;
    s32 y0;
    s8 skill;
    u8* t;
    u32* sp;
    s32 v;
    has = 0;
    m16 = (u8*)&lbl_802CA518;
    sp = lbl_8036A158;
    while ((v = *(s32*)sp) != -1) {
        if ((u8)fn_80105BC0((u32*)((u8*)&((Unit*)unit)->skillFlags[0]), (u8)v) != 0) {
            has = 1;
            break;
        }
        sp++;
    }
    if (has == 0) {
        return 0;
    }
    fn_80022FD8(m16, 5);
    fn_80022DAC(m16, 0xb, -1);
    fn_8001F9C4((Map*)m16, (s8)centerCol, (s8)centerRow, 1, 0);
    bestD = 0x7f;
    x0 = (s16)centerCol - 1;
    if (x0 < lbl_802CA518.left) {
        x0 = lbl_802CA518.left;
    }
    y0 = centerRow - 1;
    if (y0 < lbl_802CA518.top) {
        y0 = lbl_802CA518.top;
    }
    x1 = (s16)centerCol + 1;
    if (x1 > lbl_802CA518.right - 1) {
        x1 = lbl_802CA518.right - 1;
    }
    y1 = centerRow + 1;
    if (y1 > lbl_802CA518.bottom - 1) {
        y1 = lbl_802CA518.bottom - 1;
    }
    m30 = (u8*)&lbl_802CA518;
    mp26 = m30 + 0x10000;
    for (yy = y0; yy <= y1; yy++) {
        row = (s8)yy << 6;
        rowp = m30 + row;
        for (xx = x0; xx <= x1; xx++) {
            s32 sx = (s8)xx;
            u8* cell;
            u8* e;
            u8 own;
            if (*(s16*)(*(u8**)(mp26 + 0x4190) + (sx + row) * 2) < 0) {
                continue;
            }
            cell = rowp + sx;
            if (*(s8*)(cell + 0xe18e) != 0) {
                continue;
            }
            if ((u8)fn_800FE84C((s8)xx, (s8)yy) != 0) {
                continue;
            }
            own = *(u8*)(cell + 0xd);
            if (own == 0) {
                continue;
            }
            e = unitByNumber(own);
            if ((u8)fn_80015610((void*)((Unit*)unit)->team, (Team*)(((Unit*)e)->team)) != 0) {
                continue;
            }
            t = shoveEntryFind(unit, e, k);
            skill = *(u32*)t;
            if (skill < 0) {
                continue;
            }
            if ((s8)k > (s8)bestD) {
                continue;
            }
            if ((s8)k == (s8)bestD) {
                if ((u8)fn_8003863C(e) < (u8)fn_8003863C(bestE)) {
                    continue;
                }
            }
            bestD = k;
            bestSkill = skill;
            bestE = e;
        }
    }
    if ((s8)bestD != 0x7f) {
        fn_800FB96C(0x12, (s8)centerCol, (s8)centerRow, bestE, *(u8*)&((Unit*)bestE)->col, *(u8*)&((Unit*)bestE)->row,
                    (s8)(bestSkill - 0x18), 0, 0);
    }
    return lbl_8032B3C0.decided;
}
#pragma opt_loop_invariants reset

#pragma dont_inline on
