#pragma force_active on
#include <dolphin/types.h>
#include "game/record/deploy_roster_fields.h"
#include "game/skilloffer.h"
#include "game/unit/skill_capacity.h"
#include "game/sound/sound_cue_manager.h"

#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/version.h"
#include "game/unit_record.h"
#include "game/record/job_data.h"

extern "C" void fn_801547E4(s32, s32, s16, s16, f32, u8, s32, s32);

extern f32 lbl_8036ABA8;

extern u8 lbl_80278780[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

#pragma dont_inline on

extern "C" void fn_8017B4A8(void* deployRoster, void* drawArg) {
    Unit* list;
    f32 want;
    f32 at;
    list = (Unit*)(((DeployRosterFields*)deployRoster)->unit);
    want = (f32)(s32)(fn_80105A5C(list->skillFlags) -
                      fn_80105A5C((u8*)((JobData*)list->job)->skillFlags));
    at = ((DeployRosterFields*)deployRoster)->capacityUsed;
    if (want < at) {
        ((DeployRosterFields*)deployRoster)->capacityUsed = at - lbl_8036ABA8;
        if (((DeployRosterFields*)deployRoster)->capacityUsed < want) {
            ((DeployRosterFields*)deployRoster)->capacityUsed = want;
        }
        fn_801475FC((u8*)lbl_80278780 + BY_VERSION(0xa0, 0x87), 0x64);
    } else if (want > at) {
        ((DeployRosterFields*)deployRoster)->capacityUsed = at + lbl_8036ABA8;
        if (((DeployRosterFields*)deployRoster)->capacityUsed > want) {
            ((DeployRosterFields*)deployRoster)->capacityUsed = want;
        }
        fn_801475FC((u8*)lbl_80278780 + BY_VERSION(0xb7, 0x9E), 0x64);
    }
    ((DeployRoster*)deployRoster)->setTransform(drawArg);
    fn_801547E4(0, 0, (s16)(((DeployRosterFields*)deployRoster)->frame.right - ((DeployRosterFields*)deployRoster)->frame.left), (s16)(((DeployRosterFields*)deployRoster)->frame.bottom - ((DeployRosterFields*)deployRoster)->frame.top), ((DeployRosterFields*)deployRoster)->capacityUsed, ((JobData*)list->job)->skillCapacity, 0xcc, 0x10);
}
