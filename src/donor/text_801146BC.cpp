#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/menu/menu_node_and_item_default_virtuals.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"
#include "game/class/scene_placement.h"
#include "game/version.h"
#include "game/record/battle_actor_fields.h"
extern "C" Vec3 fn_800DBB74(void*);

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {

    void operator delete(void* block) { gameFree(block); }
    u8 raw[12];
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
};
extern "C" void* fn_80151D50(void*, void*, const GameString&, const GameString&, Vec3, Vec3, s32);

extern u32 lbl_80367240;

extern const u8 lbl_80273DF8[];
extern SystemData lbl_80331FB8;

static inline const u8* missKindName() {
    return (u8*)lbl_80273DF8 + 0x4b5;
}

static inline const u8* noDamageKindName() {
    return (u8*)lbl_80273DF8 + 0x4be;
}

#pragma dont_inline off

extern "C" void fn_801146BC(void* battleActor) {
    Vec3 pos;
    u8* o;

    pos.z = 0.0f;
    pos.y = 0.0f;
    pos.x = 0.0f;
    const Vec3& t = ((SceneActor*)battleActor)->lookTarget(0);
    pos.x = t.x;
    pos.y = t.y;
    pos.z = t.z;
    pos.y = 6.0f + ((BattleActorFields*)battleActor)->base.y;

    (o = (u8*)gameAlloc(0xc8)) &&
            (o = (u8*)fn_80151D50(o, ((BattleActorFields*)battleActor)->base.owner,
                                  GameString((u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51)),
                                  GameString(missKindName()), pos, fn_800DBB74(battleActor), 0)),
        ((SceneRowPane*)((BattleActorFields*)battleActor)->base.owner)->append(o);
}

extern "C" void fn_80114840(void* battleActor) {
    Vec3 pos;
    u8* o;

    pos.z = 0.0f;
    pos.y = 0.0f;
    pos.x = 0.0f;
    const Vec3& t = ((SceneActor*)battleActor)->lookTarget(0);
    pos.x = t.x;
    pos.y = t.y;
    pos.z = t.z;
    pos.y = 6.0f + ((BattleActorFields*)battleActor)->base.y;
    ((BattleActorFields*)battleActor)->attackSwing = 0;

    (o = (u8*)gameAlloc(0xc8)) &&
            (o = (u8*)fn_80151D50(o, ((BattleActorFields*)battleActor)->base.owner,
                                  GameString((u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51)),
                                  GameString(noDamageKindName()), pos, fn_800DBB74(battleActor), 0)),
        ((SceneRowPane*)((BattleActorFields*)battleActor)->base.owner)->append(o);

    (o = (u8*)gameAlloc(0xc8)) &&
            (o = (u8*)fn_80151D50(o, ((BattleActorFields*)battleActor)->base.owner,
                                  GameString((u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51)),
                                  GameString((u8*)lbl_80273DF8 + BY_VERSION(0x586, 0x4CB)), pos, fn_800DBB74(battleActor), 0)),
        ((SceneRowPane*)((BattleActorFields*)battleActor)->base.owner)->append(o);
    fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x595, 0x4DA), 100, pos.x, pos.y, pos.z);
    fn_80025624((PadRecord*)lbl_80367240, 4);
    ((BattleActorFields*)battleActor)->noRunClip = 1;
}

#pragma opt_common_subs reset
