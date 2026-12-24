#pragma force_active on
#include <dolphin/types.h>
#include "game/record/battle_actor_fields.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/version.h"
extern "C" void fn_800DBB74(void*, void*);
extern "C" void fn_800E4E7C(void*, void*, void*);
extern "C" void fn_801985C4(void*);
extern "C" void fn_8019914C(void*, void*, void*, void*);

extern const u8 lbl_80273DF8[];

#pragma dont_inline on

extern "C" void fn_80113930(BattleActorFields* battleActor) {
    Vec3 mouth;
    Vec3 head;
    Vec3 anchor;
    Vec3 t1;
    Vec3 t2;
    Vec3 t3;

    mouth.z = 0.0f;
    mouth.y = mouth.z;
    mouth.x = mouth.z;
    head.z = mouth.z;
    head.y = mouth.z;
    head.x = mouth.z;
    anchor.z = mouth.z;
    anchor.y = mouth.z;
    anchor.x = mouth.z;

    fn_800E4E7C(&t1, battleActor, (u8*)lbl_80273DF8 + BY_VERSION(0x535, 0x464));
    mouth.x = t1.x;
    mouth.y = t1.y;
    mouth.z = t1.z;
    fn_800DBB74(&t2, battleActor);
    head.x = t2.x;
    head.y = t2.y;
    head.z = t2.z;
    t3 = ((BattleActor*)battleActor->followed)->lookTarget(0);
    anchor.x = t3.x;
    anchor.y = t3.y;
    anchor.z = t3.z;
    fn_8019914C(battleActor->weapon, &mouth, &head, &anchor);
    fn_801985C4(battleActor->weapon);
}
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
