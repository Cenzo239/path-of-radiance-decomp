#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/item_data.h"
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "game/ai/ai_decision.h"
#include "game/ai/ai_reachable_unit_scan.h"
#include "game/ai/ai_reach_fill.h"
#include "game/ai/ai_item_handler_registry_walk.h"
#include "game/map/command_buffer_clear.h"
#include "game/map/command_entry_at.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/unit_item_count.h"
#include "game/unit/unit_item_slots_used.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/ai/ai_safe_square.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_item_give.h"

extern "C" void fn_800949A4(void*, s32);
extern "C" void fn_800FB60C(void);
static inline s8 healPotency(void* u, void* id);

extern u8 lbl_80273B40[];
extern Map lbl_802CA518;
extern u8 lbl_802EF4E0[];
extern AiState lbl_8032B3C0;

#pragma dont_inline on

#pragma dont_inline off

static inline s8 healPotency(void* u, void* id) {
    if (id == fn_80019E04((s32)((u8*)lbl_80273B40 + 0x1d))) {
        return 0xa;
    }
    if (id == fn_80019E04((s32)((u8*)lbl_80273B40 + 0x2b))) {
        return fn_8003B2D0((u8*)u);
    }
    return 0;
}

static inline u8 itemKindOf(ItemData* item) {
    return (item != 0) ? item->weaponType : 0xc;
}

static inline u8 itemTypeOf(ItemData* item) {
    return (item != 0) ? item->useKind : 0xc;
}

static inline void** healPick(void* u, void** best, void** cand) {
    void** pick = cand;
    void** other = best;
    s8 low = healPotency(u, *cand);
    s8 high = healPotency(u, *best);
    if (low != high) {
        s8 need;
        s32 dHigh;
        if (low > high) {
            s8 t = low;
            low = high;
            high = t;
            pick = best;
            other = cand;
        }
        need = fn_8003B2D0((u8*)u) - ((Unit*)u)->hp;
        dHigh = fn_80230BCC(need - high);
        if (fn_80230BCC(need - low) <= dHigh) {
            return pick;
        } else {
            return other;
        }
    } else {
        u8 c;
        u8 b;
        b = ((u8*)best)[4];
        c = ((u8*)cand)[4];
        if (c < b) {
            return cand;
        }
        if (c > b) {
            return best;
        }
        return cand;
    }
}

static inline void** healPickForAll(void* u, void** best, void** cand) {
    void** other = best;
    void** pick = cand;
    s8 low = healPotency(u, *cand);
    s8 high = healPotency(u, *best);
    if (low != high) {
        s8 need;
        s32 dHigh;
        if (low > high) {
            s8 t = low;
            low = high;
            high = t;
            pick = best;
            other = cand;
        }
        need = fn_8003B2D0((u8*)u) - ((Unit*)u)->hp;
        dHigh = fn_80230BCC(need - high);
        if (fn_80230BCC(need - low) <= dHigh) {
            return pick;
        } else {
            return other;
        }
    }
    {
        u8 c;
        u8 b;
        b = ((u8*)best)[4];
        c = ((u8*)cand)[4];
        if (c < b) {
            return cand;
        } else if (c > b) {
            return best;
        }
    }
    return cand;
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" u8 fn_8010BEB8(Unit* unitRec) {
    u8* map = (u8*)&lbl_802CA518;
    Unit* bestUnit;
    s32 li_;
    void** bestSlot;
    if ((u8)fn_80092F38(unitRec) >= 4) {
        return 0;
    }
    if ((lbl_8032B3C0.flags & 2) != 0 ||
        (unitRec->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, 5);
        *(u16*)(*(u8**)(map + 0x14190) +
                ((s8)*(u8*)&unitRec->col + (s8)*(u8*)&unitRec->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(unitRec, 5, -1);
    }
    fn_8018D7A4(unitRec, fn_800FB60C);
    bestUnit = (Unit*)0;
    bestSlot = 0;
    for (s32 u = 0; u < *(s32*)lbl_802EF4E0; u++) {
        void* unit = fn_8002F740(fn_8002F658(lbl_802EF4E0, u));
        for (s32 j = 4; (s8)j < 8; j++) {
            s8 k = (s8)j;
            void* item = *(void**)((void**)fn_80037BD0(unit, k));
            if (item == 0) {
                break;
            }
            if (itemKindOf((ItemData*)((ItemData*)item)) != 0xa || itemTypeOf((ItemData*)item) != 0x81) {
                continue;
            }
            void** slot = (void**)((void**)fn_80037BD0(unit, k));
            if (bestSlot == 0) {
                bestUnit = (Unit*)unit;
                li_ = j;
                bestSlot = slot;
            } else {
                void** pick = healPickForAll(unitRec, bestSlot, slot);
                if (pick != bestSlot) {
                    bestUnit = (Unit*)unit;
                    li_ = j;
                    bestSlot = pick;
                }
            }
        }
    }
    if (bestUnit != 0) {
        s16 sx;
        s16 sy;
        s8 cd;
        fn_8010F3F4(unitRec, bestUnit->col, bestUnit->row, &sx, &sy);
        fn_80094ABC(unitRec, bestSlot);
        cd = fn_80093010(unitRec, *bestSlot);
        fn_800949A4(bestUnit, li_);
        s32 y = sy;
        s32 x = sx;
        fn_800FB96C(0x34, (s8)x, (s8)y, unitRec, (s8)x, (s8)y, cd, 0, 0);
    }
    return lbl_8032B3C0.decided;
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" bool fn_8010C244(Unit* unitRec) {
    u8* it;
    void** best = 0;
    s32 i;
    Unit* unit = unitRec;
    it = (u8*)unit;
    for (i = 0; i < 4; i++, it += 8) {
        struct {
            void** at;
        } slot;
        slot.at = (void**)(it + 0x1ec);
        u8* item = (u8*)*slot.at;
        if (item == 0) {
            break;
        }
        if (((ItemData*)item)->weaponType == 0xa && ((ItemData*)item)->useKind == 0x81) {
            if (best == 0) {
                best = slot.at;
            } else {
                best = healPick(unit, slot.at, best);
            }
        }
    }
    if (best != 0) {
        s32 j;
        s16 x;
        s16 y;
        for (j = 4; j < 8; j++) {
            if (best == (void**)((void**)fn_80037BD0(unit, j))) {
                break;
            }
        }
        x = unit->col;
        y = unit->row;
        if ((lbl_8032B3C0.flags & 2) == 0) {
            if ((unit->aiFlags & 0x3000000) == 0) {
                fn_801025BC(unit, &x, &y);
            }
        }
        s32 yy = y;
        s32 xx = x;
        fn_800FB96C(4, (s8)xx, (s8)yy, unit, (s8)xx, (s8)yy, (s8)j, 0, 0);
    }
    return best != 0;
}
#pragma opt_common_subs reset

extern "C" u8 fn_8010BEB8(Unit* unitRec);

extern "C" bool fn_8010C244(Unit* unitRec);
#pragma dont_inline on
