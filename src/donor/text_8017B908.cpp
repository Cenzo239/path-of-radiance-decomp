#pragma force_active on
#include <dolphin/types.h>
#include "game/record/deploy_roster_fields.h"
#include "game/skilloffer.h"

#include "game/alloc.h"

extern "C" void* fn_80105C5C(void*, u8);

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

extern "C" void* fn_8017B908(DeployRosterFields* deployRoster) {
    u8* list;
    s16 seen;
    s32 i;
    u8* skill;

    if (skillsOnOffer(deployRoster) == 0 || (s16)deployRoster->cursor < 0)
        return 0;
    list = (u8*)deployRoster->unit;
    seen = 0;
    for (i = 0; i < 0x62; i++) {
        skill = (u8*)fn_80105C5C(list + 0x1bc, (u8)i);
        if (skill == 0 || skill[0x19] == 0)
            continue;
        if (skillOwned(deployRoster, skill) || skillSpent(skill))
            continue;
        if (seen++ == deployRoster->cursor)
            return skill;
    }
    return 0;
}
