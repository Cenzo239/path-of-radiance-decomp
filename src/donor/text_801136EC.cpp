#include <dolphin/types.h>
#include "game/record/battle_actor_fields.h"
#include "game/battle/scene_actor.h"
#include "game/model/GActor.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3() {}
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/version.h"

extern u8 lbl_80273DF8[];

#pragma opt_propagation off
#pragma dont_inline off
extern "C" Vec3 fn_801136EC(void* battleActor) {
    f32 pos[3];
    f32 z;
    f32 y;
    f32 x;
    s32 idx = ((s32)fn_800E4F0C(battleActor, (u8*)lbl_80273DF8 + BY_VERSION(0x52c, 0x45B)));

    if (idx == -1) {
        return ((BattleActor*)battleActor)->lookTarget(0);
    }
    fn_80060F70((u8*)(((BattleActorFields*)battleActor)->rig), idx, pos);
    x = pos[0];
    if (x > (-1000.0f) && x < 1000.0f) {
        y = pos[1];
        z = pos[2];
    } else {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    return Vec3(x, y, z);
}
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma dont_inline on
extern "C" void fn_801137AC(void* out, BattleActorFields* battleActor, u8 useBoneY) {
    f32 buf[4];
    f32 fz;
    f32 fy;
    f32 fx;
    s32 idx = ((s32)fn_800E4F0C(battleActor, (void*)((u8*)lbl_80273DF8 + BY_VERSION(0x530, 0x45F))));
    fn_80060F70((u8*)(battleActor->rig), idx, buf);
    fx = buf[0];
    if (fx > (-1000.0f) && fx < 1000.0f) {
        fy = 0.0f;
        fz = buf[2];
    } else {
        fz = 0.0f;
        fy = 0.0f;
        fx = 0.0f;
    }
    if (battleActor->flyingType != 0 || useBoneY != 0) {
        fy = buf[1];
    }
    *(f32*)((u8*)out + 0x0) = fx;
    *(f32*)((u8*)out + 0x4) = fy;
    *(f32*)((u8*)out + 0x8) = fz;
}
#pragma opt_propagation reset
