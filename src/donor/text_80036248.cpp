#pragma force_active on
#include <dolphin/types.h>
#include "game/record/person_data.h"
#include "game/skill_code.h"
#include "game/battle_record.h"
#include "game/game_data_record.h"
#include "game/support.h"
#include "game/battle/battle_event_push.h"
#include "game/save/game_data_team_record.h"
#include "game/unit/unit_internal_level.h"
#include "game/unit/unit_effective_level.h"
#include "game/unit/unit_scale_exp.h"
#include "game/unit/unit_slot_lookup.h"
extern "C" {

extern const u8  lbl_8026A120[];
extern GameData lbl_80330708;

extern "C" int    ConsolePrintf(const char* fmt, ...);
extern "C" u8     fn_80105BC0(void*, s32);
extern "C" s32 fn_800386B0(void* unit);
extern "C" u8 fn_8003D13C(void* unit);
extern "C" void fn_800351FC(void* fighter, u8 earned, void* unit, void* eventsRaw);
extern "C" s8 fn_801F1C5C(void);
extern "C" s8 fn_801F1CE8(void);

#include "game/alloc.h"
#include "game/unit_record.h"

extern GameData lbl_80330708;

#pragma auto_inline on

#pragma opt_common_subs off
#pragma dont_inline off
void fn_800351FC(void* fighter, u8 earned, void* unit, void* eventsRaw)
;
#pragma opt_common_subs reset

static inline u8 battleHitExp(u8* me, u8* foe) {
    s32 gap = fn_801F1C5C();
    gap += (u8)fn_8003863C(foe) - (u8)fn_8003863C(me);
    gap = (gap + 1) / 2;
    if (gap < 1) {
        gap = 1;
    }
    return gap;
}

static inline u8 battleKillExp(u8* me, Unit* foe) {
    s32 spare;
    if ((s8)foe->hp != 0) {
        return 0;
    }
    spare = fn_801F1CE8();
    spare += (u8)fn_800385E4(foe);
    spare -= (u8)fn_800385E4(me);
    spare += (u8)fn_80038570(foe);
    if (spare < 0) {
        spare = 0;
    }
    return spare;
}

static inline u8 battleExpGain(BattleUnit* me, u8* foe, u8* events) {
    u8 hits;
    u8 shown;
    u8 extra;
    if ((u8)fn_80105BC0(foe + 0x1bc, SKILL_FINAL) != 0) {
        hits = 0;
    } else {
        fn_80034068(events, 0x27, (s8)fn_800386B0(me));

        u8 owed;
        if (me->acted == 0) {
            owed = 1;
        } else {
            owed = battleHitExp((u8*)me, foe) + battleKillExp((u8*)me, (Unit*)foe);
        }
        hits = fn_8003D094(me, owed);
        if ((u8)hits > (u8)fn_8003D13C(me)) {
            hits = fn_8003D13C(me);
        }
        fn_80034068(events, 0x28, (s8)hits);
        me->expGain = (u8)hits;
        fn_8014C5F4((GameData*)(&lbl_80330708), (u8)hits);

        shown = battleHitExp((u8*)me, foe);
        extra = battleKillExp((u8*)me, (Unit*)foe);
        ConsolePrintf((const char*)((u8*)lbl_8026A120 + 0x256), (u8)hits, shown, extra);
    }
    return hits;
}

static inline u8 battleExpGainLogged(BattleUnit* me, u8* foe, u8* battle) {
    u8* events = battle + 0x8a0;
    return battleExpGain(me, foe, events);
}

void fn_80036248(u8* self) {
    if ((void*)((Battle*)self)->sides[0].unit.team == (void*)((Battle*)self)->sides[1].unit.team) {
        return;
    }

    if ((u8)fn_8003D13C(self) != 0) {
        u8 hits = battleExpGainLogged((BattleUnit*)self, self + 0x2e0, self);
        if ((u8)hits == 0) {
            return;
        }
        fn_80034068(self + 0x8a0, 0x25, 0);
        fn_800351FC(self, hits, self + 0x2e0, self + 0x8a0);
    }

    if ((u8)fn_8003D13C(self + 0x2e0) != 0) {
        u8 hits = battleExpGainLogged((BattleUnit*)(self + 0x2e0), self, self);
        if ((u8)hits != 0) {
            fn_80034068(self + 0x8a0, 0x26, 0);
            fn_800351FC(self + 0x2e0, hits, self, self + 0x8a0);
        }
    }
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off

static inline s8 supportIndexIn(u8* listOwner, Unit* unit, u8* person) {
    s32 i;
    for (i = 0; i < personSupportCount(listOwner); i++) {
        if (personSupportPartner(unit->person, i) == person) return i;
    }
    return -1;
}

static inline s8 slotOfPartner(Unit* unit, Unit* other, u8*& unitPerson) {
    u8* person = other->person;
    unitPerson = unit->person;
    return supportIndexIn(unitPerson, unit, person);
}

void fn_8003670C(void* unitRaw) {
    u8* unit = (u8*)unitRaw;
    u8* person;
    if (((PersonData*)((Unit*)unit)->person)->supports == 0) return;
    for (s32 i = 0; person = ((Unit*)unit)->person, i < personSupportCount(person); i++) {
        u8* partner = (u8*)fn_80016B7C(personSupportPartner(person, i));
        if (partner == 0) continue;
        u8* partnerPerson;
        s8 j = slotOfPartner((Unit*)partner, (Unit*)unit, partnerPerson);
        if (j < 0) continue;
        unit[0x214 + i] = 0;
        partner[0x214 + j] = 0;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

unsigned long long fn_800378CC(void* unit);

s32 fn_800386B0(void* unit);

u8 fn_8003D13C(void* unit);

}
