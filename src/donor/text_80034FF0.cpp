#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/support.h"
extern "C" {

extern "C" void fn_80034FF0(void* unitRaw, void* deltaRaw);

#include "game/alloc.h"

#pragma dont_inline off

static inline void unitAddStatDelta(u8* stat, f32 delta) {
    s16 v = *stat + (s32)(0.5f + delta);
    if (v < 0) v = 0;
    if (v > 0xff) v = 0xff;
    *stat = v;
}

#pragma auto_inline off
void fn_80034FF0(void* unitRaw, void* deltaRaw) {
    Unit* unit = (Unit*)unitRaw;
    f32* delta = (f32*)deltaRaw;
    unitAddStatDelta(&unit->growthCounters[0], delta[0]);
    unitAddStatDelta(&unit->growthCounters[1], delta[1]);
    unitAddStatDelta(&unit->growthCounters[2], delta[2]);
    unitAddStatDelta(&unit->growthCounters[3], delta[3]);
    unitAddStatDelta(&unit->growthCounters[4], delta[4]);
    unitAddStatDelta(&unit->growthCounters[5], delta[5]);
    unitAddStatDelta(&unit->growthCounters[6], delta[6]);
    unitAddStatDelta(&unit->growthCounters[7], delta[7]);
}
#pragma auto_inline on

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

}
