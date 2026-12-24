#pragma force_active on
#include <dolphin/types.h>
#include <game/cmdhandler.h>
#include "game/map/command_buffer_clear.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/ui/preview_inventory.h"
extern "C" {

#include "game/alloc.h"

void fn_80033108(void* self, void* entry) {
    void* r31 = entry;

    if (!*(u32*)((u8*)entry + 0x40)) return;

    s32 x, y, z;
    ((CmdHandler*)self)->position(&x, &y, &z);

    fn_8000A258();
    fn_80009D74((f32)(x + 0x20), (f32)(y + 0x30), 100.0f, 1.0f);
    fn_80009B8C((s32)(u8)z);
    fn_8000A248();

    void* unit = fn_8002F740((void*)*(u32*)((u8*)r31 + 0x40));
    fn_80090C50((Unit*)unit);

    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}

#include "game/skill_code.h"
#define SKILL_PART SKILL_FUNCTIONS

#include "game/skill_code.h"

#if SKILL_PART == SKILL_PLAN_BLOWS

if (BLOW_CHOSEN(ADEPT)
    || (HAS_SKILL(attacker, SKILL_ADEPT) && ROLL(SKILL_STAT(attacker)) && usesLeft >= blows * 2)) {
    fn_800331D4((void*)lbl_802EFDB8, blows);
    blows = blows * 2;
}
#endif

#if SKILL_PART == SKILL_FIRST_BLOW

if (BLOW_CHOSEN(ADEPT)) {
    SHOW_SKILL(ADEPT);
}
#endif

#if SKILL_PART == SKILL_FUNCTIONS

void fn_800331D4(void* plan, s32 blows) {
    s32 n = blows * 2;
    s32 i;
    for (i = 0; i < n; i++) {
        PLANNED_BLOW(plan, i) |= BLOW_ADEPT;
    }
}
#endif

#include "game/skill_code.h"

#if SKILL_PART == SKILL_PLAN_BLOWS

for (i = 0; i < blows; i++) {
    at = i + extra;

    if ((PLANNED_BLOW(lbl_802EFDB8, at) & BLOW_ASTRA) != 0
        || (HAS_SKILL(attacker, SKILL_ASTRA) && ROLL(SKILL_STAT(attacker) / 2)
            && usesLeft >= at + 5)) {
        fn_8003333C((void*)lbl_802EFDB8, at);
        extra += 4;
    }
}
#endif

#if SKILL_PART == SKILL_BLOW_START

if (BLOW_CHOSEN(ASTRA)) {
    attacker->damage = (s16)((attacker->damage + 1) / 2);
    SHOW_SKILL(ASTRA);
}
#endif

#if SKILL_PART == SKILL_FUNCTIONS

void fn_8003333C(void* blowPlan, s32 blow) {
    u8* plan = (u8*)blowPlan;
    s32 i;

    for (i = 0; i < 5; i++) {
        ((u16*)(plan + 0x20))[plan[0x60] + blow + i] |= BLOW_ASTRA;
    }
}
#endif

#undef SKILL_PART

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

}
