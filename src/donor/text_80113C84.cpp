#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/battle_actor_fields.h"
#include "game/record/weapon_actor_fields.h"
#include "game/battle/battle_scene.h"
#include "game/system/str_data.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/battle_actor_anim_name.h"
#include "game/battle/scene_model_class_and_clip_map.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_assign_range.h"
#include "game/system/std_string_compare_and_fill_replace.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

#include "game/alloc.h"
#include "game/version.h"

extern const u8 lbl_80273DF8[];

#pragma dont_inline on
#pragma push
#pragma dont_inline off

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

#pragma opt_common_subs off
#pragma dont_inline off
extern "C" void fn_80113C84(BattleActorFields* battleActor, s32 grade) {
    u8 name[12];
    u8 orig[12];
    u8 tmp[12];
    u8 built[12];
    u8 query[12];
    u8 scratch[4];
    u32 found;

    ((StrRec*)name)->cap = 0;
    ((StrRec*)orig)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;
    ((StrRec*)orig)->len = 0;
    ((StrRec*)orig)->data = 0;
    ((StrRec*)orig)->cap = 0;

    fn_800C96F8((u8*)battleActor->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    battleActor->attackKind = grade;
    switch (grade) {
    case 0:
        fn_800C96F8(name, (u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A))));
        break;
    case 1:
        fn_800C96F8(name, (u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F))));
        break;
    case 2:
        fn_800C96F8(name, (u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F))));
        break;
    case 3:
        fn_800C96F8(name, (u8*)lbl_80273DF8 + BY_VERSION(0x549, 0x478), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x549, 0x478))));
        break;
    }

    if (strCompareC((u32*)(name), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x549, 0x478))) == 0) {
        fn_800C9ABC(query, fn_800C93EC(name), scratch);
        fn_800CB8A4(built, (u8*)battleActor->prefix, query);
        found = ((s32)fn_800DDC04(battleActor->scene, built)) != 0;
        fn_800C9A60(built, -1);
        fn_800C9A60(query, -1);
        if (found == 0) {
            fn_800C96F8(name, (u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A))));
        }
    }

    fn_800C9758(orig, name, 0, -1);
    fn_801134EC(tmp, (u8*)battleActor, name);
    fn_800C9758(name, tmp, 0, -1);
    fn_800C9A60(tmp, -1);
    fn_800C96F8((u8*)battleActor->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));
    fn_80113298(battleActor, fn_800C93EC(name), battleActor->blendFrames, 0, 1);
    fn_800C9758((u8*)battleActor->clipName, orig, 0, -1);
    ((WeaponActorFields*)battleActor->weapon)->landed = 0;
    battleActor->noRunClip = 1;
    fn_800C9A60(orig, -1);
    fn_800C9A60(name, -1);
}
#pragma opt_common_subs reset
