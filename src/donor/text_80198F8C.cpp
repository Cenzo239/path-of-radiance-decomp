#include <dolphin/types.h>
#include "game/record/weapon_actor_fields.h"
#include "game/battle/scene_actor.h"
#include "game/effect/effect_owner_flags.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"

extern "C" void* fn_8001B9F4(void* p);
extern "C" void fn_80058970(void* trail, void* rgba);
#include "game/alloc.h"
#include "game/record/weapon_actor_fields.h"

extern u8 lbl_802967E0[];
extern u8 lbl_80296810[];

#pragma dont_inline on

extern "C" void fn_80198F8C(void* p, WeaponActorFields* weaponActor) {
    fn_800C9B6C(p, (u8*)weaponActor->damageEffId);
}

extern "C" void fn_80198FB0(WeaponActorFields* weaponActor) {
    u32 i = (u32)weaponActor->kind;
    void* obj = fn_800E4C5C((ScenePropFields*)weaponActor, (void*)(((u32*)(void*)lbl_802967E0)[i]), (void*)(((u32*)(void*)lbl_80296810)[i]), 1);
    void* x = (void*)weaponActor->itemSlot;
    if (x == 0)
        return;
    void* buf = fn_8001B9F4(x);
    fn_80058970(obj, &buf);
}

extern "C" s32 fn_80199028(WeaponActorFields* weaponActor) {
    void* p = weaponActor->effectObject;
    if (p != 0 && (u8)fn_801518D0((ScenePlacementFields*)p, 0x37) != 0)
        return 1;
    return 0;
}

extern "C" u32 fn_8019906C(WeaponActorFields* weaponActor) {
    void* p = weaponActor->effectObject;
    if (p != 0)
        return fn_801518D0((ScenePlacementFields*)p, 0x12);
    return 0;
}

extern "C" u32 fn_801990A4(WeaponActorFields* weaponActor) {
    void* p = weaponActor->effectObject;
    if (p != 0)
        return fn_801518D0((ScenePlacementFields*)p, 0x1);
    return 0;
}

extern "C" u32 fn_801990DC(WeaponActorFields* weaponActor) {
    void* p = weaponActor->effectObject;
    if (p != 0)
        return fn_801518D0((ScenePlacementFields*)p, 0x0);
    return 0;
}

extern "C" s32 fn_80199114(WeaponActorFields* weaponActor) {
    void* p = weaponActor->effectObject;
    if (p != 0)
        return fn_80151948((ScenePlacementFields*)p, 0x11);
    return -1;
}
