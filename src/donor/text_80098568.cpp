#pragma force_active on
#include <dolphin/types.h>
#include "game/node_record.h"
#include "game/record/map_effect_state.h"
#include "game/record/map_unit_effect_node.h"
#include "game/record/battle_slot.h"
#include "game/record/map_battle_node.h"
#include "game/battle/event_rewind.h"
#include "game/battle/map_battle.h"
#include "game/battle/map_battle_damage_cue.h"
#include "game/battle/damage_icon_show.h"
#include "game/battle/damage_icon_show_b.h"
#include "game/battle/battle_hit_cue_icon.h"
#include "game/effect/effect_tag_events_run.h"
#include "game/effect/effect_list.h"
#include "game/effect/effect_update.h"
#include "game/menu/menu_node_and_item_default_virtuals.h"
#include "game/model/GActor.h"
#include "game/ui/trade_arrow_pop.h"
#include "game/ui/view_scroll_start.h"
#include "game/effect/effect_create_in_list.h"
#include "game/effect/effect_set_slot.h"
#include "game/map/map_unit_actions.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit_record.h"
#include "game/battle_record.h"

extern u32 lbl_80367240;

extern u8 lbl_8026D230[];
extern Battle lbl_80330EAC;

#pragma dont_inline on

extern "C" s32 fn_80098568(void* node) {
    void* self = node;
    void* e;
    void* obj;
    s16 saved;
    u8* base;
    u8* cmp2;
    s32 result;

    result = 0;
    e = *(void**)self;
    obj = (e != 0) ? ((BattleUnit*)e)->real : 0;
    if (obj == 0) return 0;
    base = (u8*)&lbl_80330EAC.script;
    saved = *(s16*)base;
    fn_800340E4(base);
    cmp2 = (u8*)&lbl_80330EAC.sides[1].unit;
    for (;;) {
        s32 c = *(u8*)(base + *(s16*)base * 4 + 4);
        switch (c) {
        case 0:
            goto done;
        case 0xb:
            if ((void*)&lbl_80330EAC == *(void**)self) result = 1;
            break;
        case 0x17:
            if ((void*)cmp2 == *(void**)self) result = 1;
            break;
        }
        (*(s16*)base)++;
    }
done:
    *(s16*)base = saved;
    return result;
}
#pragma dont_inline off

static inline void cueHitShow(void* obj, s32 code) {
    s32 arrow;
    s32 sub;
    s32 kind;
    s32 flags;
    void* r;
    BattleUnit* q;
    u32 d[3];
    u32 v[3];

    arrow = fn_800971F8(code);
    fn_800975C4(code);
    r = (void*)fn_800958C4(arrow);
    if (r != 0) fn_8017DF54(((MapBattleNode*)obj)->targetSide, r, obj);
    sub = (s32)((BattleSlot*)((MapBattleNode*)obj)->targetSide)->change;
    if (sub == 0) {
        kind = fn_800970C8(code);
        flags = fn_800971F8(code);
        r = fn_80095934(((MapBattleNode*)obj)->attackerSide, kind, flags);
        if (r != 0) {
            void* e = fn_80053C30(r, (u32)obj);
            fn_800536CC((MapUnitEffectNode*)e, *(void**)(((MapBattleNode*)obj)->attackerSide));
            fn_800536D8((MapUnitEffectNode*)e, *(void**)(((MapBattleNode*)obj)->targetSide));
            fn_8005306C((MapUnitEffectNode*)e);
        }
        q = *(BattleUnit**)(((MapBattleNode*)obj)->targetSide);
        fn_80184688(q ? (void*)q->real : 0, 1, 2, obj);
        fn_800983E0(v, ((MapBattleNode*)obj)->targetSide);
        d[0] = v[0]; d[1] = v[1]; d[2] = v[2];
        fn_80147548((u8*)lbl_8026D230 + 0xe3, d, 0x64);
        fn_80025624((PadRecord*)lbl_80367240, 4);
        if (((MapBattleNode*)obj)->sceneMode != 2) fn_8017F70C(((MapBattleNode*)obj)->targetSide, obj);
    } else {
        fn_8009A0A4(obj, code);
        fn_8017E0C0(((MapBattleNode*)obj)->targetSide, sub, obj);
        if (((MapBattleNode*)obj)->sceneMode != 2) fn_8017F040(((MapBattleNode*)obj)->targetSide, sub, obj);
    }
}

static inline void cueAttackerDamageShow(MapBattleNode* mapBattle) {
    s32 sub;
    BattleUnit* q;

    sub = (s32)((BattleSlot*)mapBattle->attackerSide)->change;
    if (sub != 0) {
        fn_8017E0C0(mapBattle->attackerSide, sub, mapBattle);
        if (mapBattle->sceneMode != 2) fn_8017F040(mapBattle->attackerSide, sub, mapBattle);
        q = *(BattleUnit**)(mapBattle->attackerSide);
        fn_80184688(q ? (void*)q->real : 0, 1, 0x20, mapBattle);
    }
}

extern "C" s32 fn_80098670(void* node) {
    s32 sub;
    void* self = node;
    void* ctx = ((MapEffectState*)((MapUnitEffectNode*)self)->state)->actor;
    MapBattleNode* obj;
    u32 code;
    s32 flags;
    BattleUnit* q;
    u8 active;
    u32 v2[3];
    u32 d2[3];

    if (ctx == 0) return 0;
    active = fn_8005F7F0(ctx);
    if (active == 0) return 0;
    fn_80054C14((MapUnitEffectNode*)self);
    obj = (MapBattleNode*)((NodeHead*)self)->parent;
    if ((u8)fn_8005F9B8(ctx, 0x37) != 0) {
        q = (BattleUnit*)*(void**)(obj->attackerSide);
        {
            Unit* o = (Unit*)q ? q->real : 0;
            o->figure.actor.flags = o->figure.actor.flags & ~0xc0u;
        }
    }
    code = (s16)((MapEffectState*)((MapUnitEffectNode*)self)->state)->slots[0];
    if (code == 0) return 0;
    sub = fn_800970C8(code);
    flags = fn_800971F8(code);
    switch (sub) {
    case 0x50:
    case 0x51:
        if ((flags & 4) != 0) {
            if ((flags & 1) != 0) {
                if ((u8)fn_8005F9B8(ctx, 0x31) != 0) {
                    cueAttackerDamageShow(obj);
                    return 0;
                }
            } else {
                if ((u8)fn_8005F9B8(ctx, 8) != 0) {
                    fn_800535B0((MapUnitEffectNode*)self);
                    fn_8005366C((MapUnitEffectNode*)self, 0, (void*)(0));
                    return 0;
                }
            }
        }
        if ((u8)fn_8005F9B8(ctx, 0) != 0) {
            cueHitShow(obj, code);
        }
        break;
    case 0x52:
        if ((u8)fn_8005F9B8(ctx, 1) != 0) {
            fn_800975C4(code);
            if (obj->sceneMode != 1) {
                q = (BattleUnit*)*(void**)(obj->targetSide);
                fn_80184C7C(q ? q->real : 0, 7, 2, (void*)(0));
                q = (BattleUnit*)*(void**)(obj->targetSide);
                fn_80184BE8(q ? q->real : 0, (void*)(8), (void*)(8), 0);
            }
            if (obj->sceneMode != 2) fn_8017F474(obj->targetSide, obj);
            fn_800983E0(v2, obj->targetSide);
            d2[0] = v2[0]; d2[1] = v2[1]; d2[2] = v2[2];
            fn_80147548((u8*)lbl_8026D230 + 0xf6, d2, 0x64);
            fn_800535B0((MapUnitEffectNode*)self);
            fn_8005366C((MapUnitEffectNode*)self, 0, (void*)(0));
        }
        break;
    }
    return 0;
}
