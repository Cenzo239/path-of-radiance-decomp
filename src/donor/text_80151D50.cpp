#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/map_effect_state.h"
#include "game/effect/effect_camera_settle.h"
#include "game/effect/effect_create_in_list.h"
#include "game/effect/effect_done_flag.h"
#include "game/effect/effect_owner_release.h"
#include "game/effect/effect_set_slot.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/class/scene_placement.h"

#include "game/alloc.h"
#include "game/record/scene_placement_fields.h"
#pragma dont_inline off

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString() {
        ((StrRec*)raw)->cap = 0;
        ((StrRec*)raw)->len = 0;
        ((StrRec*)raw)->data = 0;
        ((StrRec*)raw)->cap = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
};
extern "C" void fn_800DBE34(void* scenePlacement, void* owner, const GameString& kind, void* label, const GameString& name);

extern u32 lbl_80367BA8;

extern const u8 lbl_80277430[];
extern u8 lbl_80293A88[];

struct EffectVec3 {
    f32 x, y, z;
};

extern "C" void* fn_80151D50(u8* self, void* owner, void* label, void* effectName,
                             const EffectVec3& pos, const EffectVec3& rot, s32 unused) {
    StrAllocator slotA, slotB;
    u8* node;
    s32 id;
    {
        GameString nameA((u8*)lbl_80277430 + 0x8, slotA);
        GameString nameB((u8*)lbl_80277430 + 0xf, slotB);
        fn_800DBE34(self, owner, nameA, label, nameB);
    }
    ((ScenePlacementFields*)self)->vtable = lbl_80293A88;
    ((ScenePlacementFields*)self)->offset[2] = 0.0f;
    ((ScenePlacementFields*)self)->offset[1] = 0.0f;
    ((ScenePlacementFields*)self)->offset[0] = 0.0f;
    ((ScenePlacementFields*)self)->doneFlag = 0;
    node = (u8*)fn_80053C30(fn_800C93EC(effectName), 4);
    if (node != 0) {
        id = lbl_80367BA8 + 1;
        lbl_80367BA8 = id;
        ((ScenePlacementFields*)self)->owner = (void*)id;
        *(void**)&((MapEffectState*)*(u8**)(node + 0x30))->placementHook = (void*)fn_8015160C;
        *(void**)&((MapEffectState*)*(u8**)(node + 0x30))->startHook = (void*)fn_801515F4;
        *(void**)&((MapEffectState*)*(u8**)(node + 0x30))->endCallback = (void*)fn_801515B8;
        fn_80053658(node, 0, self);
        ((MapEffectState*)*(u8**)(node + 0x30))->id = (u16)((s32)((ScenePlacementFields*)self)->owner);
    } else {
        ((ScenePlacementFields*)self)->owner = (void*)-1;
    }
    ((ScenePlacementFields*)self)->effectNode = node;
    ((ScenePlacementFields*)self)->frameCount = 0;
    ((NamedEffectSub*)self)->setPosition(pos.x, pos.y, pos.z);
    ((NamedEffectSub*)self)->setRotation(rot.x, rot.y, rot.z);
    return self;
}

#pragma opt_propagation reset
#pragma opt_propagation reset

#pragma dont_inline on
