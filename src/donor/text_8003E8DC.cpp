#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/team_record.h"
#include "game/game_data_record.h"
#include "game/unit/support_flags_clear.h"
#include "game/unit/team_list.h"
#include "game/unit/team_relation.h"
#include "game/unit/skill_flags.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_init.h"
extern "C" {

extern GameData lbl_80330708;

extern "C" void fn_8004EA60(void* unit, s32 clearAll);
extern "C" void fn_800381EC(void* unit, s32 hp);

#include "game/alloc.h"
#include "game/unit_record.h"

extern GameData lbl_80330708;

extern Teams lbl_802CA264;

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

void fn_800381EC(void* unit, s32 hp);

void fn_8003E8DC(void* unitRaw) {
    Unit* unit = (Unit*)unitRaw;

    if (*(s8*)&unit->hp) {
        return;
    }
    if ((u8)(u32)fn_80105BC0((u32*)unit->skillFlags, SKILL_IMMORTAL)) {
        fn_800381EC(unit, 1);
        unit->flags &= ~0x800;
        return;
    }

    unit->flags |= 8;
    fn_8004EA60(unit, 1);

    if (!(unit->team)[8]) {

        fn_800156A0((void*)unit->team, unit);
        fn_800157DC((void*)((u8*)&lbl_802CA264.teams[6]), unit);
        unit->flags |= 0x8000;
        unit->deathChapter = lbl_80330708.chapter;
        fn_8003670C(unit);
    } else if ((u8)(u32)fn_80105BC0((u32*)unit->skillFlags, SKILL_TEMP_ON_DIE)) {
        fn_800156A0((void*)unit->team, unit);
        fn_800157DC((void*)((u8*)&lbl_802CA264.teams[7]), unit);
        fn_800381EC((u8*)unit, (s8)fn_8003B2D0((u8*)unit));
    } else {
        fn_800156A0((void*)unit->team, unit);
        fn_8003B6F0((u8*)unit, -1);
        fn_80015718((void*)((u8*)&lbl_802CA264.teams[4]), unit);
    }
}

void fn_8004EA60(void* unit, s32 clearAll);

}
