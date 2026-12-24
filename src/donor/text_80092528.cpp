#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/skill_code.h"
#include "game/unit/weapon_ranks.h"
#include "game/unit_record.h"

extern "C" s8 fn_8001CBA0(const u8*);
extern "C" u8 fn_80105BC0(void*, s32);

#pragma dont_inline off

static inline u8 weaponRankClamp(Unit* self, u8 kind, u8 level) {
    if (kind == 7) {
        if (fn_80105BC0(self->skillFlags, SKILL_EQRD) != 0) goto capLow;
    }
    if ((self->job)[(u32)kind + 0x2c] != 0) goto capHigh;
    switch ((s32)kind) {
    case 0:
        if (fn_80105BC0(self->skillFlags, SKILL_EQSW) != 0) goto capHigh;
        return 0;
    case 1:
        if (fn_80105BC0(self->skillFlags, SKILL_EQLA) != 0) goto capHigh;
        return 0;
    case 2:
        if (fn_80105BC0(self->skillFlags, SKILL_EQAX) != 0) goto capHigh;
        return 0;
    case 3:
        if (fn_80105BC0(self->skillFlags, SKILL_EQBW) != 0) goto capHigh;
        return 0;
    case 7:
        if (fn_80105BC0(self->skillFlags, SKILL_EQRD) != 0) goto capHigh;
        return 0;
    default:
        goto capHigh;
    }
capHigh:
    if (fn_80105BC0(self->skillFlags, SKILL_HIGHER) != 0) {
        if (level > 0xfb) level = 0xfb;
        return level;
    }
capLow:
    if (level > 0x79) level = 0x79;
    return level;
}

static inline u8 weaponRankCapped(u8* self, u8 kind) {
    return weaponRankClamp((Unit*)self, kind, (self + (u32)kind)[0x20c]);
}

static inline s8 unitFirstSRank(const void* unit) {
    return fn_8001CBA0((const u8*)unit + 0x20c);
}

static inline s32 rankLetterChanged(u8 from, u8 to) {
    u8 before = fn_8001CFA8(from);
    u8 after = fn_8001CFA8(to);
    if (before != after) {
        return 1;
    }
    return 0;
}

extern "C" s32 fn_80092528(u8* self, u8 kind) {
    u8 rank = weaponRankCapped(self, kind);
    u8 next = weaponRankClamp((Unit*)self, kind, fn_8001CCE4(rank));
    self[0x20c + (u32)kind] = next;
    return rankLetterChanged(rank, next);
}

extern "C" s32 fn_800927EC(u8* self, u8* item) {
    u8 kind = ((ItemData*)item)->weaponType;
    s32 before;
    s32 after;
    s32 next;
    s32 rank = weaponRankCapped(self, kind);
    s32 total;
    if (rank >= 0xfb) {
        return 0;
    }
    total = rank + ((ItemData*)item)->weaponExp;
    if (total > 0xfb) {
        total = 0xfb;
    }
    next = weaponRankClamp((Unit*)self, kind, total);
    if (next >= 0xfb && unitFirstSRank(self) >= 0) {
        return 0;
    }
    self[0x20c + (u32)kind] = next;
    before = fn_8001CFA8(rank);
    after = fn_8001CFA8(next);
    return before != after;
}
