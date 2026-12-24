#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/battle_actor_fields.h"
#include "game/system/str_data.h"
#include "game/battle/scene_model_class_and_clip_map.h"
#include "game/system/str_append_buffer.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

extern "C" int strlen(const char*);
#include "game/alloc.h"
#include "game/version.h"
extern "C" s32 fn_800C9400(void*, s32, u32, void*, s32);
extern "C" void fn_800C9758(void*, void*, s32, s32);
extern "C" void fn_800C99A0(void*, void*, s32, s32);
extern "C" void fn_800CB8A4(void*, void*, void*);
extern "C" void fn_800CB90C(void*, void*, void*);
extern "C" void fn_800CBF24(void*, void*, void*);
extern "C" u32 fn_800D5948(void*, void*, s32, s32);
extern "C" void* fn_800D59CC(void*, void*);
extern "C" void fn_800D5D04(void*, void*, s32, s32);
extern "C" void fn_800E5044(void*, void*);
extern "C" u8 fn_800E56C4(void*);
extern "C" void fn_800E574C(void*, void*, s32, s32, f32, u8, s32);
extern "C" u8 fn_800E7AD4(void*, void*, void*, u8, u8);

extern u8 lbl_80273DF8[];
extern u8 lbl_8028F6B8[];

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

extern "C" s32 fn_80112F44(BattleActorFields* battleActor) {
    if (strCompareC((u32*)battleActor->animName, (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))) == 0 || fn_800D5948((u8*)battleActor->animName, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F), 0,
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F)))) != -1 ||
        (fn_800D5948((u8*)battleActor->animName, (u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444), 0,
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444)))) != -1 && fn_800E56C4(battleActor) == 0)) {
        return 1;
    }
    return 0;
}
#pragma opt_common_subs reset

#pragma opt_common_subs off

static inline u8* clipNameFor(void* actor, void* key) {
    return (u8*)fn_800D59CC(((BattleActorFields*)actor)->clipMap, key) + 0xc;
}

extern "C" void fn_80113030(void* actor, u32 armyIndex, void* fallbackClip, void* requestedClip) {
    u8 full[12];
    u8 name[12];
    u8 pick[12];
    u8 sub[12];
    u8 built[12];
    u8 joined[12];
    u8 scratch[4];

    ((StrRec*)full)->cap = 0;
    ((StrRec*)name)->cap = 0;
    ((StrRec*)full)->len = 0;
    ((StrRec*)full)->data = 0;
    ((StrRec*)full)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;

    fn_800C9758(name, clipNameFor(actor, requestedClip), 0, -1);
    if (strCompareC((u32*)(name), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))) == 0) {
        fn_800C9758(name, clipNameFor(actor, fallbackClip), 0, -1);
    }
    if (strCompareC((u32*)(name), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))) == 0) {
        fn_800C9ABC(pick, ((void**)lbl_8028F6B8)[armyIndex & 3], scratch);
        fn_800C9758(name, clipNameFor(actor, pick), 0, -1);
        fn_800C9A60(pick, -1);
    }
    if (strCompareC((u32*)(name), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x51a, 0x449))) == 0) {
        fn_800C9758(name, (u8*)actor + 0xb0, 0, -1);
    }

    fn_800CBF24(sub, (u8*)lbl_80273DF8 + BY_VERSION(0x521, 0x450), (u8*)actor + 0xb0);
    fn_800CB90C(built, sub, (char*)((u8*)lbl_80273DF8 + BY_VERSION(0x525, 0x454)));
    fn_800C9758(full, built, 0, -1);
    fn_800C9A60(built, -1);
    fn_800C9A60(sub, -1);
    fn_800CB90C(joined, name, (char*)((u8*)lbl_80273DF8 + BY_VERSION(0x527, 0x456)));
    fn_800C99A0(full, joined, 0, -1);
    fn_800C9A60(joined, -1);
    fn_800E5044(actor, fn_800C93EC(full));
    fn_800C9A60(name, -1);
    fn_800C9A60(full, -1);
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void fn_80113298(BattleActorFields* battleActor, void* animName, s32 blendFrames, s32 loop, s32 compensateRoot) {
    u8 full[12];
    u8 tmp1[12];
    u8 tmp2[12];
    u8 sub[12];
    u8 c[12];
    u8 b[12];
    u8 a[12];
    u8 scratch[4];

    ((StrRec*)full)->cap = 0;
    ((StrRec*)full)->len = 0;
    ((StrRec*)full)->data = 0;
    ((StrRec*)full)->cap = 0;
    int len = strlen((const char*)animName);
    fn_800C96F8((u8*)battleActor->animName, animName, len);
    fn_800C9ABC(tmp1, animName, scratch);
    fn_800CB8A4(tmp2, (u8*)battleActor->prefix, tmp1);
    fn_800C9758(full, tmp2, 0, -1);
    fn_800C9A60(tmp2, -1);
    fn_800C9A60(tmp1, -1);
    fn_800E574C(battleActor, fn_800C93EC(full), loop, compensateRoot, 1.0f, battleActor->carryRootShift, blendFrames);

    ((StrRec*)a)->cap = 0;
    ((StrRec*)a)->len = 0;
    ((StrRec*)a)->data = 0;
    ((StrRec*)a)->cap = 0;
    ((StrRec*)b)->cap = 0;
    ((StrRec*)b)->len = 0;
    ((StrRec*)b)->data = 0;
    ((StrRec*)b)->cap = 0;
    ((StrRec*)c)->cap = 0;
    ((StrRec*)c)->len = 0;
    ((StrRec*)c)->data = 0;
    ((StrRec*)c)->cap = 0;

    if (battleActor->scene == 0) {
        fn_800C9A60(c, -1);
        fn_800C9A60(b, -1);
        fn_800C9A60(a, -1);
    } else {

        void* cur = fn_800DDB94(battleActor->scene, (u8*)battleActor + 0xbc);
        fn_800C96F8(a, cur, strlen((const char*)cur));
        if (strCompareC((u32*)(a), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))) == 0) {
            fn_800C9A60(c, -1);
            fn_800C9A60(b, -1);
            fn_800C9A60(a, -1);
        } else {
            fn_800D5D04(sub, a, 0, 0xb);
            fn_800C9758(b, sub, 0, -1);
            fn_800C9A60(sub, -1);
            fn_800C9758(c, b, 0, -1);
            battleActor->shotId =
                fn_800E7AD4(battleActor->base.owner, c, battleActor->shotData,
                            battleActor->shotFlagA, battleActor->shotFlagB);
            fn_800C9A60(c, -1);
            fn_800C9A60(b, -1);
            fn_800C9A60(a, -1);
        }
    }
    fn_800C9A60(full, -1);
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void fn_801134EC(void* out, u8* battleActor, void* animName) {
    u8 name[12];
    u8 query[12];
    s32 missing;

    ((StrRec*)name)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;
    fn_800C9758(name, animName, 0, -1);

    if (strCompareC(((BattleActorFields*)battleActor)->clipName, (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))) != 0) {
        fn_800C992C(name, (u8*)lbl_80273DF8 + BY_VERSION(0x1cd, 0xFC),
                    strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x1cd, 0xFC))));
        fn_800C99A0(name, ((BattleActorFields*)battleActor)->clipName, 0, -1);
    }
    fn_800CB8A4(query, ((BattleActorFields*)battleActor)->prefix, name);
    missing = (s32)((u32)__cntlzw(((s32)fn_800DDC04(((BattleActorFields*)battleActor)->scene, query))) >> 5);
    fn_800C9A60(query, -1);
    if ((u8)missing != 0) {
        fn_800C9758(name, animName, 0, -1);
        ((BattleActorFields*)battleActor)->carryRootShift = 1;
    } else {
        ((BattleActorFields*)battleActor)->carryRootShift = 1;
    }
    fn_800C9B6C(out, name);
    fn_800C9A60(name, -1);
}
#pragma opt_common_subs reset
