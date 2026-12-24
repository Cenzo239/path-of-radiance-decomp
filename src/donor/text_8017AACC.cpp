#pragma force_active on
#include <dolphin/types.h>
#include "game/record/deploy_roster_fields.h"
#include "game/skilloffer.h"
#include "game/sound/sound_cue_manager.h"

#include "game/alloc.h"
#include "game/version.h"

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern u8 lbl_80278780[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

extern "C" void fn_8017AACC(DeployRosterFields* deployRoster) {
    u32 count;
    s32 held;
    s32 edge;
    s16 was;
    u8 locked;
    locked = scriptInputHeld();
    if (locked != 0) {
        return;
    }
    was = deployRoster->cursor;
    held = *(s32*)(*(u8**)&lbl_80367240 + 0xc);
    edge = *(s32*)(*(u8**)&lbl_80367240 + 0x4) &
           (*(s32*)(*(u8**)&lbl_80367240 + 0x8) ^ *(s32*)(*(u8**)&lbl_80367240 + 0x4));
    count = skillsOnOffer(deployRoster);
    if (count == 0) {
        deployRoster->cursor = -1;
        return;
    }
    if ((held & 0x8000008) != 0) {
        deployRoster->cursor = deployRoster->cursor - 1;
        if (deployRoster->cursor < 0) {
            if (held == edge) {
                deployRoster->cursor = count - 1;
            } else {
                deployRoster->cursor = 0;
            }
        }
    } else if ((held & 0x4000004) != 0) {
        deployRoster->cursor = deployRoster->cursor + 1;
        if ((u32)deployRoster->cursor >= (u32)count) {
            if (held == edge) {
                deployRoster->cursor = 0;
            } else {
                deployRoster->cursor = count - 1;
            }
        }
    }
    if (was != deployRoster->cursor) {
        fn_801475FC((u8*)lbl_80278780 + BY_VERSION(0x84, 0x6B), 0x64);
    }
}
