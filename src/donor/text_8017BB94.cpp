#pragma force_active on
#include <dolphin/types.h>
#include "game/record/deploy_roster_fields.h"
#include "game/skilloffer.h"

#include "game/alloc.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

extern "C" void fn_8017BB94(DeployRosterFields* deployRoster) {
    s16 total = skillsOnOffer(deployRoster);

    if (total == 0) {
        deployRoster->cursor = -1;
        return;
    }
    deployRoster->cursor = deployRoster->cursor < total ? deployRoster->cursor : total - 1;
    if (deployRoster->cursor < 0)
        deployRoster->cursor = 0;
}
