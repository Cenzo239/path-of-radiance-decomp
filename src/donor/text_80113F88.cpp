#pragma force_active on
#include <dolphin/types.h>
#include "game/record/battle_actor_fields.h"
#include "game/battle/scene_actor.h"
#include "game/sound/sound_cue_manager.h"
#include "game/class/scene_placement.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

#include "game/alloc.h"
#include "game/version.h"

extern const u8 lbl_80273DF8[];

#pragma opt_propagation off
#pragma dont_inline on
extern "C" void fn_80113F88(void* battleActor) {
    BattleActor* self = (BattleActor*)battleActor;
    const Vec3& pos = self->lookTarget(false);
    f32 x = pos.x;
    f32 y = pos.y;
    f32 z = pos.z;

    fn_800E4C14(battleActor, (-0.0199999996f));
    if (((BattleActorFields*)battleActor)->weapon != 0) {
        fn_800E4C14(((BattleActorFields*)battleActor)->weapon, (-0.0199999996f));
    }
    fn_800E4BE0(battleActor, 0x80, 2.0f, 0x270f);
    if (((BattleActorFields*)battleActor)->weapon != 0) {
        fn_800E4BE0(((BattleActorFields*)battleActor)->weapon, 0x80, 2.0f, 0x270f);
    }
    fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x552, 0x481), 0x64, x, y, z);
}
#pragma opt_propagation reset
