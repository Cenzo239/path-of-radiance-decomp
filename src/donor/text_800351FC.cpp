#pragma force_active on
#include <dolphin/types.h>
#include "game/game_data_record.h"
#include "game/battle_record.h"
#include "game/support.h"
#include "game/battle/battle_event_push.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_stat_deltas.h"
#include "game/unit/unit_train_stat.h"
extern "C" {

extern const u8  lbl_8026A120[];
extern Battle lbl_80330EAC;

extern const float lbl_80368EA0;

extern "C" int    ConsolePrintf(const char* fmt, ...);
extern "C" u8     fn_8014DA68(void);
extern "C" s32 fn_800386B0(void* unit);
extern "C" u8 fn_8003D13C(void* unit);
extern "C" void fn_800351FC(u8* fighter, s32 earned, Unit* partner, void* eventsRaw);
extern "C" void fn_80034130(void* unit, void* event);

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/record/item_data.h"
#include "game/record/job_data.h"
#include "game/record/person_data.h"

void fn_80034130(void* unit, void* event);

#pragma auto_inline on

#pragma dont_inline off

static inline void dumpGrowthRows(const f32* gain, const s8* parts)
{
    s8 none[8];

    if (parts == 0) {
        none[0] = none[1] = none[2] = none[3] = none[4] = none[5] = none[6] = none[7] = 0;
        parts = none;
    }
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0xe6),  gain[0], (s32)parts[0]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0xfa),  gain[1], (s32)parts[1]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x10e), gain[2], (s32)parts[2]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x122), gain[3], (s32)parts[3]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x136), gain[4], (s32)parts[4]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x14a), gain[5], (s32)parts[5]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x15e), gain[6], (s32)parts[6]);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x172), gain[7], (s32)parts[7]);
}

#pragma opt_common_subs off
void fn_800351FC(u8* fighter, s32 earned, Unit* partner, void* eventsRaw)
{
    void* events = eventsRaw;
    f32 gain[8];
    void* source;
    void* slot;

    if ((u8)fn_8014DA68() == 0) {
        if ((u8)earned != 0) {
            lbl_80330EAC.flags |= 0x400;
        }
        earned = earned + fn_800386B0(fighter);
        if ((u8)earned >= 0x64) {
            ((BattleUnit*)fighter)->unit.level = (u8)(((BattleUnit*)fighter)->unit.level + 1);
            earned -= 0x64;
            lbl_80330EAC.flags |= 0x800;
            if ((s8)((BattleUnit*)fighter)->unit.level > 0x14) {

                ((BattleUnit*)fighter)->unit.flags |= 0x40000;
                lbl_80330EAC.flags |= 0x10;
            } else {
                fn_80034068(events, 0x29, *(s8*)&((BattleUnit*)fighter)->unit.level);
                fn_80034130(fighter, events);
            }
        }
        ((BattleUnit*)fighter)->unit.exp = (u8)earned;
        if ((u8)fn_8003D13C(fighter) == 0) {
            ((BattleUnit*)fighter)->unit.exp = 0xff;
        }
        return;
    }

    gain[0] = gain[1] = gain[2] = gain[3] = gain[4] = gain[5] = gain[6] = gain[7] = lbl_80368EA0;

    source = (void*)((BattleUnit*)fighter)->unit.person;
    if (source != 0) {
        gain[0] = gain[0] + (f32)(u32)((PersonData*)source)->growths[0];
        gain[1] = gain[1] + (f32)(u32)((PersonData*)source)->growths[1];
        gain[2] = gain[2] + (f32)(u32)((PersonData*)source)->growths[2];
        gain[3] = gain[3] + (f32)(u32)((PersonData*)source)->growths[3];
        gain[4] = gain[4] + (f32)(u32)((PersonData*)source)->growths[4];
        gain[5] = gain[5] + (f32)(u32)((PersonData*)source)->growths[5];
        gain[6] = gain[6] + (f32)(u32)((PersonData*)source)->growths[6];
        gain[7] = gain[7] + (f32)(u32)((PersonData*)source)->growths[7];
    }
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0xce));
    dumpGrowthRows(gain, 0);

    if (partner != 0) {
        source = (void*)partner->job;
        if (source != 0) {
            gain[0] = gain[0] + (f32)(s32)((JobData*)source)->foeGrowthBonus[0];
            gain[1] = gain[1] + (f32)(s32)((JobData*)source)->foeGrowthBonus[1];
            gain[2] = gain[2] + (f32)(s32)((JobData*)source)->foeGrowthBonus[2];
            gain[3] = gain[3] + (f32)(s32)((JobData*)source)->foeGrowthBonus[3];
            gain[4] = gain[4] + (f32)(s32)((JobData*)source)->foeGrowthBonus[4];
            gain[5] = gain[5] + (f32)(s32)((JobData*)source)->foeGrowthBonus[5];
            gain[6] = gain[6] + (f32)(s32)((JobData*)source)->foeGrowthBonus[6];
            gain[7] = gain[7] + (f32)(s32)((JobData*)source)->foeGrowthBonus[7];
        }
        ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x186));
        source = (void*)partner->job;
        dumpGrowthRows(gain, ((JobData*)source)->foeGrowthBonus);
    }

    void** held = (void**)(fighter + 0x28c);
    if (held != 0) {
        source = *held;
        if (source != 0) {
            gain[0] = gain[0] + (f32)(s32)((ItemData*)source)->growthBonus[0];
            gain[1] = gain[1] + (f32)(s32)((ItemData*)source)->growthBonus[1];
            gain[2] = gain[2] + (f32)(s32)((ItemData*)source)->growthBonus[2];
            gain[3] = gain[3] + (f32)(s32)((ItemData*)source)->growthBonus[3];
            gain[4] = gain[4] + (f32)(s32)((ItemData*)source)->growthBonus[4];
            gain[5] = gain[5] + (f32)(s32)((ItemData*)source)->growthBonus[5];
            gain[6] = gain[6] + (f32)(s32)((ItemData*)source)->growthBonus[6];
            gain[7] = gain[7] + (f32)(s32)((ItemData*)source)->growthBonus[7];
        }
    }
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x194));
    source = ((BattleUnit*)fighter)->activeSlot.item;
    dumpGrowthRows(gain, source != 0 ? ((ItemData*)source)->growthBonus : 0);

    slot = fn_80037C20(fighter);
    if (slot != 0) {
        source = *(void**)slot;
        if (source != 0) {
            gain[0] = gain[0] + (f32)(s32)((ItemData*)source)->growthBonus[0];
            gain[1] = gain[1] + (f32)(s32)((ItemData*)source)->growthBonus[1];
            gain[2] = gain[2] + (f32)(s32)((ItemData*)source)->growthBonus[2];
            gain[3] = gain[3] + (f32)(s32)((ItemData*)source)->growthBonus[3];
            gain[4] = gain[4] + (f32)(s32)((ItemData*)source)->growthBonus[4];
            gain[5] = gain[5] + (f32)(s32)((ItemData*)source)->growthBonus[5];
            gain[6] = gain[6] + (f32)(s32)((ItemData*)source)->growthBonus[6];
            gain[7] = gain[7] + (f32)(s32)((ItemData*)source)->growthBonus[7];
        }
    }
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x1a0));
    dumpGrowthRows(gain, fn_80037CCC(fighter) >= 0
                             ? ((ItemData*)*(u8**)fn_80037C20(fighter))->growthBonus
                             : 0);

    gain[0] = gain[0] * (f32)(u32)(u8)earned / 100.0f;
    gain[1] = gain[1] * (f32)(u32)(u8)earned / 100.0f;
    gain[2] = gain[2] * (f32)(u32)(u8)earned / 100.0f;
    gain[3] = gain[3] * (f32)(u32)(u8)earned / 100.0f;
    gain[4] = gain[4] * (f32)(u32)(u8)earned / 100.0f;
    gain[5] = gain[5] * (f32)(u32)(u8)earned / 100.0f;
    gain[6] = gain[6] * (f32)(u32)(u8)earned / 100.0f;
    gain[7] = gain[7] * (f32)(u32)(u8)earned / 100.0f;

    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x1b2), (u8)earned);
    dumpGrowthRows(gain, 0);

    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x1d0));
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x1ea));
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x213),
                ((BattleUnit*)fighter)->unit.growthCounters[0], ((BattleUnit*)fighter)->unit.growthCounters[1], ((BattleUnit*)fighter)->unit.growthCounters[2], ((BattleUnit*)fighter)->unit.growthCounters[3],
                ((BattleUnit*)fighter)->unit.growthCounters[4], ((BattleUnit*)fighter)->unit.growthCounters[5], ((BattleUnit*)fighter)->unit.growthCounters[6], ((BattleUnit*)fighter)->unit.growthCounters[7]);
    fn_80034FF0(fighter, gain);
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x23c));
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x1ea));
    ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x213),
                ((BattleUnit*)fighter)->unit.growthCounters[0], ((BattleUnit*)fighter)->unit.growthCounters[1], ((BattleUnit*)fighter)->unit.growthCounters[2], ((BattleUnit*)fighter)->unit.growthCounters[3],
                ((BattleUnit*)fighter)->unit.growthCounters[4], ((BattleUnit*)fighter)->unit.growthCounters[5], ((BattleUnit*)fighter)->unit.growthCounters[6], ((BattleUnit*)fighter)->unit.growthCounters[7]);

    if ((u8)earned != 0) {
        lbl_80330EAC.flags |= 0x400;
    }
    earned = earned + fn_800386B0(fighter);
    if ((u8)earned >= 0x64) {
        ((BattleUnit*)fighter)->unit.level = (u8)(((BattleUnit*)fighter)->unit.level + 1);
        earned -= 0x64;
        lbl_80330EAC.flags |= 0x800;
        if ((s8)((BattleUnit*)fighter)->unit.level > 0x14) {
            ((BattleUnit*)fighter)->unit.flags |= 0x40000;
            lbl_80330EAC.flags |= 0x10;
        } else {
            fn_80034068(events, 0x29, *(s8*)&((BattleUnit*)fighter)->unit.level);
            fn_80034BA8(fighter, events);
        }
    }
    ((BattleUnit*)fighter)->unit.exp = (u8)earned;
    if ((u8)fn_8003D13C(fighter) == 0) {
        ((BattleUnit*)fighter)->unit.exp = 0xff;
    }
}
#pragma opt_common_subs reset

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

unsigned long long fn_800378CC(void* unit);

s32 fn_800386B0(void* unit);

u8 fn_8003D13C(void* unit);

}
