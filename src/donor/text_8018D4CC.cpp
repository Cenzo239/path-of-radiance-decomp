#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "game/ai/ai_reach_fill.h"
#include "game/map/command_entry_at.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/map/command_buffer_clear.h"
#include "game/system/hash_table.h"
#include "sdk/msl/msl_c/string_strcmp.h"

extern "C" void fn_8002C47C(void*, s32);
extern "C" void* fn_80037BD0(void*, s8);
extern "C" u8 fn_8003DAC4(void*, void*);
extern "C" u8 fn_8003DC80(void*, void*);
#include "game/alloc.h"
#include "game/unit_record.h"
extern "C" void fn_800FB96C(s32, s32, s32, void*, s32, s32, s32, s32, s32);
extern "C" u8 fn_80105BC0(void*, s32);
extern "C" void fn_8010F3F4(void*, s32, s32, void*, void*);

extern u8 lbl_802798D0[];
extern u8 lbl_80284E20[];
extern u8 lbl_80296078[];
extern Map lbl_802CA518;
extern u8 lbl_802EF4E0[];
extern AiState lbl_8032B3C0;

#pragma dont_inline off

static inline s32 stealItemRank(void* self, void* item) {
    void** names = ((void**)fn_8000D2BC((u8*)((u8*)lbl_802798D0 + 0x1d)));
    void* name;
    s32 rank;
    if ((u8)fn_8003DAC4(self, item) == 0) {
        return -1;
    }
    rank = 0;
    while ((name = *names) != 0) {
        if (strcmp((const u8*)((*(void**)item != 0) ? *(void**)(*(void**)item) : 0), (const u8*)name) == 0) {
            return rank;
        }
        names++;
        rank++;
    }
    return -1;
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off

static inline u8 aiPickRaidTargetInl(Unit* self, void** filter) {
    s16 col;
    s16 row;
    void* scan[4];
    s32 rank;
    s32 bestSlot;
    s32 slot;
    void* item;
    s32 wantSlot;
    s32 bestScore;
    s32 bestRank;
    Unit* best;
    s32 i;
    void* unit;
    s32 at;
    s32 down;
    bestScore = 0x7fffffff;
    if ((u8)fn_80105BC0((u8*)(void*)self + 0x1bc, SKILL_STEAL) == 0) {
        return 0;
    }
    scan[0] = (void*)lbl_80284E20;
    scan[1] = self;
    scan[0] = (void*)lbl_80296078;
    scan[2] = filter;
    fn_8002F728(lbl_802EF4E0);
    fn_8002C47C(scan, 0);
    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        unit = fn_8002F740(fn_8002F658(((void*)lbl_802EF4E0), i));
        if ((u8)fn_8003DC80(self, unit) != 0) {
            bestSlot = -1;
            bestRank = -1;
            for (slot = 0; (s8)slot < 8; slot++) {
                item = fn_80037BD0(unit, slot);
                if (*(u32*)item == 0) {
                    continue;
                }
                rank = stealItemRank(self, item);
                if (rank >= 0) {
                    bestSlot = slot;
                    bestRank = rank;
                    break;
                }
            }
            if ((s8)bestSlot >= 0 && bestScore > bestRank) {
                bestScore = bestRank;
                best = (Unit*)unit;
                wantSlot = bestSlot;
            }
        }
    }
    if (bestScore != 0x7fffffff) {
        at = best->col;
        down = best->row;
        fn_8010F3F4(self, at, down, &col, &row);
        self->aiSteps[0] = self->aiSteps[0] + 1;
        fn_800FB96C(0x11, (s8)col, (s8)row, best, at, down, wantSlot, 0, 0);
    }
    return lbl_8032B3C0.decided;
}

extern "C" u8 fn_8018D4CC(Unit* unit, void** filter) {
    u8* map;
    map = (u8*)&lbl_802CA518;
    if ((u8)fn_80105BC0((u8*)&unit->skillFlags[0], SKILL_STEAL) == 0) {
        return 0;
    }
    if ((lbl_8032B3C0.flags & 0x2) != 0 ||
        (unit->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, 5);
        *(u16*)(*(u8**)(map + 0x14190) +
                ((unit->col +
                  (unit->row << 6))
                 << 1)) = 0;
    } else {
        fn_800FE2A0(unit, 5, -1);
    }
    return aiPickRaidTargetInl(unit, filter);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
