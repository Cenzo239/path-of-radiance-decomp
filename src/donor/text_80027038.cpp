#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/skill_code.h"
typedef struct ItemData ItemData;
#include "game/map_record.h"
#include "game/phase.h"
#include "game/battle/action_weapon_slot_dispatch.h"
#include "game/battle/battle_attack_order.h"
#include "game/battle/battle_equip_flags.h"
#include "game/battle/battle_init_blocks_single.h"
#include "game/battle/battle_replay_console.h"
#include "game/effect/effect_create_in_list.h"
#include "game/effect/effect_list.h"
#include "game/event/talk_event_start.h"
#include "game/map/build_pit_fall_start.h"
#include "game/map/command_bits_set.h"
#include "game/map/command_entry_at.h"
#include "game/map/formation_group_place.h"
#include "game/map/map_state.h"
#include "game/map/round_sky_entry_step.h"
#include "game/map/round_stone.h"
#include "game/map/script_node_at_cell.h"
#include "game/map/unit_anim_update_position.h"
#include "game/save/game_data_setters.h"
#include "game/save/game_data_team_record.h"
#include "game/unit/item_slot_worth.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_faster_than.h"
#include "game/unit/unit_handle_defeat.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/battle/battle_init.h"
#include "game/battle/battle_init_blocks.h"
#include "game/battle/battle_init_table.h"
#include "game/battle/map_scene_song_and_blessing_effects.h"
#include "game/battle/map_scene_snarl.h"
#include "game/event/event_kind8_spawn.h"
#include "game/map/adjacent_dispatch.h"
#include "game/map/command_buffer_clear.h"
#include "game/map/map_obj_list.h"
#include "game/map/map_visualize.h"
#include "game/map/reach_scan.h"
#include "game/script/node_system.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/hash_table.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/item_slot_set.h"
#include "game/unit/support_flags_clear.h"
#include "game/unit/unit_effective_magic.h"
#include "game/unit/unit_effective_strength.h"
#include "game/unit/unit_init_spawn.h"
#include "game/unit/item_slot_ctor.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/record/command_list.h"
#include "game/record/map_obj_entry.h"

struct BitF3 { u8 top5 : 5; u8 low3 : 3; };

extern "C" {

extern "C" void* fn_80105BC0(void*, s32);

extern "C" void fn_800BEAC0(s32, s32, u8, u8);
extern "C" void fn_8003EA24(void*, u8, u8);
extern "C" void __dt__8ItemSlotFv(void*, s32);
extern "C" void fn_8003816C(void*, s32, s32);
extern "C" void fn_80183D7C(void*, void*, s32, s32, void*);
extern "C" void fn_8009542C(void*, u8);
extern "C" void fn_80183EAC(void*, void*, s32, s32, void*);

extern "C" void* fn_8010FF24(void*, u8, u8, s32);
extern "C" u8     fn_8000CE68(u32);
extern "C" void  fn_80183DEC(void*, void*, void*);
extern "C" void  fn_8003EA24(void*, u8, u8);
extern "C" void  fn_801A5268(Battle*, u8);
extern "C" void  fn_80183D7C(void*, void*, s32, s32, void*);
extern "C" void  fn_80129CA8(s8, s8, u8, void*, void*, void*);
extern "C" u8    fn_800BE968(s32, u8, u8);
extern "C" void  fn_80184750(void*, u8, s32, void*);
extern "C" void  fn_8002F6E8(void*, u8, u8, u8, s32);

extern Map lbl_802CA518;
extern GameData lbl_80330708;

extern ActionData lbl_802EF4C8;
extern u8   lbl_802EF4E0[];
extern u8   lbl_80268E40[];
extern Battle lbl_80330EAC;
extern u8 lbl_80284668[];
extern u8 lbl_8032BB58[];

#pragma opt_propagation off

#pragma dont_inline off

static inline void actionByteDispatchImpl(ActionData* action) {
    ActionData* act = action;
    void* partner;

    switch (act->kind) {
    case 19:
    case 20: {
        u8 x, y;
        fn_8003DCDC((void*)act->actor, (void*)act->target, act->extra[0], (s8*)&x, (s8*)&y);
        fn_8003816C((void*)act->target, x, y);
        fn_80050C90((void*)act->target);
        break;
    }
    case 25:
        fn_8003EA84((u8*)act->actor, (u8*)act->target);
        break;
    case 15:
    case 21:
    case 29:
    case 42:
        fn_8003E8DC((void*)act->actor);
        fn_8003E8DC((void*)act->target);
        break;
    case 16:
        if (fn_80037E00((Unit*)act->actor) >= 0) break;
        if (lbl_80330EAC.sides[0].weaponBroke != 0) break;
        fn_8009542C((void*)act->actor, act->slot);
        break;
    case 4:
    case 52:
        if (lbl_80330EAC.flags & 0x2000) break;
        fn_801A4BE0((Battle*)(&lbl_80330EAC));
        break;
    case 27:
        partner = (void*)act->actor->partner;
        fn_8003EA24((void*)act->actor, act->destCol, act->destRow);
        fn_8003EA84((u8*)act->target, (u8*)partner);
        break;
    case 28:
        partner = (void*)act->target->partner;
        fn_8003EA24((void*)act->target, act->targetCol, act->targetRow);
        fn_8003EA84((u8*)act->actor, (u8*)partner);
        break;
    case 18:
    case 43: {
        s32 i;
        for (i = 0; i < ((CommandList*)lbl_802EF4E0)->count; i++) {
            Unit* unit = (Unit*)((u8*)fn_8002F740(fn_8002F658((void*)(lbl_802EF4E0), i)));
            unit->flags &= ~1u;
        }
        fn_801A4BE0((Battle*)(&lbl_80330EAC));
        break;
    }
    }
}

void fn_80027038(ActionData* action) {
    actionByteDispatchImpl(action);
}
#pragma dont_inline reset

#pragma opt_propagation reset

static inline s32 compassToward(Unit* from, Unit* to) {
    s8 toCol;
    s8 fromCol;
    s8 toRow;
    s8 fromRow;
    fromCol = from->col;
    toCol = to->col;
    fromRow = from->row;
    toRow = to->row;
    if (fromCol < toCol) {
        return 2;
    }
    if (fromCol > toCol) {
        return 1;
    }
    if (fromRow < toRow) {
        return 4;
    }
    if (fromRow > toRow) {
        return 8;
    }
    return 0x10;
}

s32 fn_800271C8(ActionData* event, void* sceneRaw) {
    s32 stepReach;
    u8 throwToCol;
    void* sting;
    s32 slot;
    s32 rideReach;
    s32 i;
    u8* wording;
    u8 throwFromCol;
    void* healer;
    void* ambushSting;
    void* carried;
    s32 order;
    void* trader;
    u8 keepRow;
    u8 keepCol;
    void* scene = sceneRaw;
    u8* screens = (u8*)lbl_80284668;
    s32 kind = event->kind;
    u8 handoffItem[12];
    u8 flutterItem[8];
    s8 stepRow;
    s8 stepCol;
    s8 rideRow;
    s8 rideCol;

    switch ((s32)kind) {
    case 0x24: {

        u8* here = (u8*)lbl_802EF4C8.actor;
        void* parent;

        sting = fn_80053AE8((void*)((u8*)lbl_80268E40 + 0x1b8), parent);
        fn_801475FC((void*)((u8*)lbl_80268E40 + 0x1c4), 0x64);
        fn_800536B0((MapUnitEffectNode*)sting, ((Unit*)here)->figure.pos[0], ((Unit*)here)->figure.pos[1], ((Unit*)here)->figure.pos[2]);
        break;
    }

    case 0x2d: {

        s32 one = 1;
        u8* leader;
        fn_8010FF24(lbl_8032BB58, event->destCol, event->destRow, 9);
        fn_8012AA90((s32)*(s8*)&event->destCol, (s32)*(s8*)&event->destRow, scene);
        leader = (u8*)lbl_802EF4C8.actor;
        ((BitF3*)(leader + 0x1a5))->low3 = one;
        break;
    }

    case 0x13: {

        stepReach = 1;
        if ((u8)(u32)fn_80105BC0((void*)((u8*)event->target + 0x1bc), SKILL_IMPREGNABLE)
            != 0) {
            s8 magic = fn_8003B258((u8*)event->target);
            if (fn_8000CE68(magic) != 0) {
                stepReach = 0;
            }
        }
        event->extra[0] = stepReach;
        if ((u8)(u32)fn_80105BC0((void*)((u8*)event->target + 0x1bc), SKILL_FLY)
            == 0) {
            if (stepReach >= 1) {
                fn_8003DCDC((void*)event->actor, (void*)event->target, 1, &stepCol, &stepRow);
                if (fn_8010FF24(lbl_8032BB58, stepCol, stepRow, 9) != 0) {
                    goto stepBlocked;
                }
            }
            if (stepReach >= 2) {
                fn_8003DCDC((void*)event->actor, (void*)event->target, 2, &stepCol, &stepRow);
                if (fn_8010FF24(lbl_8032BB58, stepCol, stepRow, 9) != 0) {
                    goto stepBlocked;
                }
            }
        }
        fn_8003DCDC((void*)event->actor, (void*)event->target, stepReach, &stepCol, &stepRow);
        fn_80183EAC((void*)event->actor, (void*)event->target, stepCol, stepRow, scene);
        break;
    stepBlocked : {
        u8* mark = (u8*)fn_8000CAA0((u8*)((screens + 0x8c)), (s32)scene);
        *(f32*)(mark + 0x30) = (f32)(s32)(s8)stepCol;
        *(f32*)(mark + 0x34) = (f32)(s32)(s8)stepRow;
    }
        break;
    }

    case 0x14: {

        rideReach = 2;
        if ((u8)(u32)fn_80105BC0((void*)((u8*)event->target + 0x1bc), SKILL_IMPREGNABLE)
            != 0) {
            s8 magic = fn_8003B258((u8*)event->target);
            if (fn_8000CE68(magic) != 0) {
                rideReach = 0;
            }
        }
        event->extra[0] = rideReach;
        if ((u8)(u32)fn_80105BC0((void*)((u8*)event->target + 0x1bc), SKILL_FLY)
            == 0) {
            if (rideReach >= 1) {
                fn_8003DCDC((void*)event->actor, (void*)event->target, 1, &rideCol, &rideRow);
                if (fn_8010FF24(lbl_8032BB58, rideCol, rideRow, 9) != 0) {
                    goto rideBlocked;
                }
            }
            if (rideReach >= 2) {
                fn_8003DCDC((void*)event->actor, (void*)event->target, 2, &rideCol, &rideRow);
                if (fn_8010FF24(lbl_8032BB58, rideCol, rideRow, 9) != 0) {
                    goto rideBlocked;
                }
            }
        }
        fn_8003DCDC((void*)event->actor, (void*)event->target, rideReach, &rideCol, &rideRow);
        fn_80183EAC((void*)event->actor, (void*)event->target, rideCol, rideRow, scene);
        break;
    rideBlocked : {
        u8* mark = (u8*)fn_8000CAA0((u8*)((screens + 0x8c)), (s32)scene);
        *(f32*)(mark + 0x30) = (f32)(s32)(s8)rideCol;
        *(f32*)(mark + 0x34) = (f32)(s32)(s8)rideRow;
    }
        break;
    }

    case 0x19:
        fn_80183DEC((void*)event->actor, (void*)event->target, scene);
        break;

    case 0x1a: {

        u8* map = (u8*)&lbl_802CA518;
        switch ((s32)map[(s8)lbl_802EF4C8.targetCol + ((s8)lbl_802EF4C8.targetRow << 6) + 0x300d]) {
        case 1: {

            u8* here;
            event->kind = 0x24;
            here = (u8*)lbl_802EF4C8.actor;
            void* parent;
            ambushSting = fn_80053AE8((void*)((u8*)lbl_80268E40 + 0x1b8), parent);
            fn_801475FC((void*)((u8*)lbl_80268E40 + 0x1c4), 0x64);
            fn_800536B0((MapUnitEffectNode*)ambushSting, ((Unit*)here)->figure.pos[0], ((Unit*)here)->figure.pos[1], ((Unit*)here)->figure.pos[2]);
            break;
        }
        case 2:
            ((void*)fn_8000CAA0((u8*)((screens + 0xbc)), (s32)scene));
            break;
        default: {
            carried = (void*)(u32)((Unit*)*(u32*)event)->partner;
            fn_8003EA24((void*)event->actor, event->targetCol, event->targetRow);
            fn_80183D7C((void*)event->actor, carried, (s32)*(s8*)&event->targetCol, (s32)*(s8*)&event->targetRow, scene);
            break;
        }
        }
        break;
    }

    case 0x1b:
    case 0x1c:

        break;

    case 0xf:
    case 0x15:
        fn_801A7794((u8*)&lbl_80330EAC, (void*)event->actor, (void*)event->target);
        fn_801A5268((Battle*)&lbl_80330EAC, event->kind);
        fn_80036248((u8*)&lbl_80330EAC);
        fn_80033418((BattleEventLog*)(((u8*)&lbl_80330EAC.script)));
        ((void*)fn_8000CAA0((u8*)((screens + 0x1a8)), (s32)scene));
        break;

    case 0x27: {
        void* picked =
            fn_8010FF24(lbl_8032BB58, event->targetCol, event->targetRow, 4);
        fn_801A73E4((void*)&lbl_80330EAC, (void*)event->actor, picked);
        fn_801A5008((u8*)&lbl_80330EAC);
        fn_80033418((BattleEventLog*)(((u8*)&lbl_80330EAC.script)));
        ((void*)fn_8000CAA0((u8*)((screens + 0x230)), (s32)scene));
        break;
    }

    case 0x2a:
    case 0x31: {

        u8* holder = (u8*)fn_8010FF24(lbl_8032BB58, lbl_802EF4C8.destCol,
                                      lbl_802EF4C8.destRow, 7);
        holder[5] = holder[5] - 1;
        __ct__8ItemSlotFv((ItemSlot*)(handoffItem));
        fn_8001D818(handoffItem, fn_80019E24(holder[4]));
        if (event->kind == 0x31) {
            s32 down;
            s32 across;
            fn_801A6FB4((Battle*)((u8*)&lbl_80330EAC), (void*)event->actor, handoffItem);
            throwFromCol = event->destCol;
            u8 fromRow = event->destRow;
            throwToCol = event->targetCol;
            u8 toRow = event->targetRow;
            down = fn_80230BCC((s32)(s8)toRow - (s32)(s8)fromRow);
            across = fn_80230BCC((s32)(s8)throwToCol - (s32)(s8)throwFromCol);

            lbl_80330EAC.counter = across + down;
            fn_800AD64C(scene);
            __dt__8ItemSlotFv(handoffItem, -1);
        } else {
            fn_801A7794((u8*)&lbl_80330EAC, (void*)event->actor, (void*)event->target);
            fn_801A7528((void*)&lbl_80330EAC, handoffItem);
            fn_801A5268((Battle*)&lbl_80330EAC, event->kind);
            fn_80036248((u8*)&lbl_80330EAC);
            fn_80033418((BattleEventLog*)(((u8*)&lbl_80330EAC.script)));
            ((void*)fn_8000CAA0((u8*)((screens + 0x1a8)), (s32)scene));
            __dt__8ItemSlotFv(handoffItem, -1);
        }
        break;
    }

    case 0x10:
        ((void*)fn_8000CAA0((u8*)((screens + 0xf8)), (s32)scene));
        break;

    case 0x34:
        ((void*)fn_8000CAA0((u8*)((screens + 0xe0)), (s32)scene));
        lbl_802EF4C8.kind = 4;
        break;

    case 4: {
        void* held =
            fn_80037BD0((void*)event->actor, (s32)*(s8*)&event->slot);
        fn_8001C7F0((void*)event->actor, (void*)*(u32*)held, scene);
        break;
    }

    case 7: {

        u8* mover = (u8*)event->actor;
        u8* other = (u8*)event->target;
        s32 away;
        u8 facing = compassToward((Unit*)mover, (Unit*)other);
        fn_80184750(mover, facing, 8, scene);

        switch ((s32)facing) {
        case 1:
            away = 2;
            break;
        case 2:
            away = 1;
            break;
        case 4:
            away = 8;
            break;
        case 8:
            away = 4;
            break;
        default:
            away = 0x10;
            break;
        }
        fn_80184750((void*)event->target, away, 8, scene);
        fn_800BF32C(scene);
        break;
    }

    case 0x11: {
        u8* cursor = (u8*)&lbl_802EF4C8;
        void* held =
            fn_80037BD0((void*)*(u32*)&((ActionData*)cursor)->target, (s32)*(s8*)&((ActionData*)cursor)->slot);
        u8* box = (u8*)fn_8000CAA0((u8*)((screens + 0x130)), (s32)scene);
        *(void**)(box + 0x54) = held;
        break;
    }

    case 0x20: {

        slot = lbl_80330708.reinforceCalls;
        void* group;
        lbl_80330708.reinforceCalls = (u8)(slot + 1);
        group = fn_800AA288((void*)slot);
        if (group == 0) {
            group = fn_800AA288((void*)(slot - 1));
        }
        if (group != 0) {
            u8* map = (u8*)&lbl_802CA518;
            map[(s8)lbl_802EF4C8.destCol + ((s8)lbl_802EF4C8.destRow << 6) + 0xd] = lbl_802EF4C8.actor->id;
            fn_80105F0C(group, scene, 0);
        }
        break;
    }

    case 0x22: {
        healer = (void*)event->actor;
        fn_8002AB9C((u8*)healer, (ItemData*)((u8*)(fn_80019E04((s32)((void*)((u8*)lbl_80268E40 + 0x1af))))));
        fn_801A75DC((u8*)&lbl_80330EAC, (void*)lbl_802EF4C8.actor, -1);
        fn_801A4958((Battle*)(&lbl_80330EAC));
        fn_8019C110(scene, (s32)(fn_80026544));
        break;
    }

    case 0x21: {

        trader = (void*)event->actor;
        fn_8002AD04((u8*)trader, (ItemData*)((u8*)(fn_80019E04((s32)((void*)((u8*)lbl_80268E40 + 0x1a6))))));
        for (i = 0; i < ((CommandList*)lbl_802EF4E0)->count; i++) {
            u8* mark = (u8*)fn_8002F658(lbl_802EF4E0, i);
            keepRow = mark[3];
            keepCol = mark[2];
            u8 skill = (u8)fn_8003AFA0((u8*)event->actor);
            mark[0] = 3;
            mark[1] = skill;
            mark[2] = keepCol;
            mark[3] = keepRow;
        }
        fn_801A75DC((u8*)&lbl_80330EAC, (void*)lbl_802EF4C8.actor, -1);
        fn_801A4958((Battle*)(&lbl_80330EAC));
        fn_8019C0C0(scene, (s32)(fn_80026374));
        break;
    }

    case 0x1e:
        fn_801A7794((u8*)&lbl_80330EAC, (void*)event->actor, (void*)event->target);
        fn_801A4958((Battle*)(&lbl_80330EAC));
        fn_8019BD8C(scene, (s32)(fn_8002626C));
        break;

    case 0x12:
    case 0x2b:
        if (lbl_802EF4C8.kind == 0x2b) {
            fn_80029C08((u8*)lbl_802EF4C8.actor);
            fn_801A75DC((u8*)&lbl_80330EAC, (void*)lbl_802EF4C8.actor, -1);
        } else {
            u8* mover;
            fn_8002F728(lbl_802EF4E0);
            mover = (u8*)lbl_802EF4C8.target;
            fn_8002F6E8(lbl_802EF4E0, mover[0x19e], mover[0x19f], ((Unit*)mover)->id, 0);
            fn_801A7794((u8*)&lbl_80330EAC, (void*)lbl_802EF4C8.actor, (void*)lbl_802EF4C8.target);
        }
        fn_801A4958((Battle*)(&lbl_80330EAC));
        fn_8019C160(scene, (s32)(fn_80026194));
        break;

    case 0x1d: {

        Unit* thief = event->actor;
        thief->flags = thief->flags | 0x2000;
        __ct__8ItemSlotFv((ItemSlot*)(flutterItem));
        fn_8001D780(flutterItem, (void*)((u8*)lbl_80268E40 + 0x19a));
        fn_801A7794((u8*)&lbl_80330EAC, (void*)event->actor, (void*)event->target);
        fn_801A7528((void*)&lbl_80330EAC, flutterItem);
        fn_801A5268((Battle*)&lbl_80330EAC, 0xf);
        fn_80036248((u8*)&lbl_80330EAC);
        fn_80033418((BattleEventLog*)(((u8*)&lbl_80330EAC.script)));
        ((void*)fn_8000CAA0((u8*)((screens + 0x1a8)), (s32)scene));
        __dt__8ItemSlotFv(flutterItem, -1);
        break;
    }

    case 9:
    case 0xd:
    case 0xe:
    case 0x25:
    case 0x29:
    case 0x2c:
        fn_800BEAC0((s32)scene, kind, event->destCol, event->destRow);
        break;

    case 0xa:
    case 0xb:
    case 0xc:

        if ((lbl_802EF4C8.abilityMask & 0x10) != 0
            && lbl_80330708.phase == 0) {
            fn_8014D268((void*)&lbl_80330708, lbl_80330708.funds - 0x32);
        }
        if (fn_800BE968(0xb, event->targetCol, event->targetRow) != 0) {
            lbl_802EF4C8.kind = 0xb;
        } else if (fn_800BE968(0xc, event->targetCol, event->targetRow) != 0) {
            lbl_802EF4C8.kind = 0xc;
        }
        if (*(s8*)&lbl_802EF4C8.slot < 0) {
            void* speaker = (void*)event->actor;
            fn_8001C7F0(speaker, fn_80019E04((s32)((void*)((u8*)lbl_80268E40 + 0x1da))),
                            scene);
        } else {
            void* held =
                fn_80037BD0((void*)event->actor, (s32)*(s8*)&event->slot);
            fn_8001C7F0((void*)event->actor, (void*)*(u32*)held, scene);
        }
        break;

    case 0x2e: {

        u8* cursor = (u8*)&lbl_802EF4C8;
        u8 col = ((ActionData*)cursor)->destCol;
        u8 row = ((ActionData*)cursor)->destRow;
        u8* speaker = (u8*)fn_8010FF24(lbl_8032BB58, col, row, 0xa);
        u8 face = ((MapObjEntry*)speaker)->param;
        void* portrait = ((void*)fn_80110030(speaker));
        fn_80129CA8(col, row, face, portrait, fn_80025F0C, scene);
        break;
    }

    case 0x32:
    case 0x33: {

        wording = 0;
        if ((u32)kind == 0x32) {
            u8* note;
            u8 toRow;
            u8 toCol;
            order = event->extra[0];
            switch (order) {
            case 2:
                wording = (u8*)lbl_80268E40 + 0x13d;
                break;
            case 0:
                wording = (u8*)lbl_80268E40 + 0x148;
                break;
            case 3:
                wording = (u8*)lbl_80268E40 + 0x154;
                break;
            case 4:
                wording = (u8*)lbl_80268E40 + 0x160;
                break;
            }
            toRow = event->targetRow;
            toCol = event->targetCol;
            note = (u8*)fn_8014C5A8((void*)&lbl_80330708, 0);
            note[0] = (u8)order;
            if ((s8)toCol >= 0) {
                note[2] = toCol;
            }
            if ((s8)toRow >= 0) {
                note[3] = toRow;
            }
        } else {
            u8* note;
            u8 toRow;
            u8 toCol;
            order = event->extra[0];
            switch (order) {
            case 1:
                wording = (u8*)lbl_80268E40 + 0x16b;
                break;
            case 0:
                wording = (u8*)lbl_80268E40 + 0x177;
                break;
            case 3:
                wording = (u8*)lbl_80268E40 + 0x183;
                break;
            case 4:
                wording = (u8*)lbl_80268E40 + 0x18f;
                break;
            }
            toRow = event->targetRow;
            toCol = event->targetCol;
            note = (u8*)fn_8014C5A8((void*)&lbl_80330708, 3);
            note[0] = (u8)order;
            if ((s8)toCol >= 0) {
                note[2] = toCol;
            }
            if ((s8)toRow >= 0) {
                note[3] = toRow;
            }
        }
        if (wording != 0 && ((void*)fn_8000D354(wording)) != 0) {
            fn_8011D908(wording, scene);
        }
        break;
    }

    default:
        return 1;
    }
    return 0;
}

}
