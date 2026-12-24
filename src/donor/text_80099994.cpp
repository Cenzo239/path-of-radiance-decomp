#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/map_battle_node.h"
#include "game/battle/map_battle.h"
#include "game/debug/debug_console_print.h"
#include "game/effect/effect_create_in_list.h"
#include "game/effect/effect_update.h"
#include "game/map/unit_anim_has_motion.h"
#include "game/map/unit_anim_motion_residency.h"
#include "game/map/map_unit_actions.h"
#include "game/script/node_system.h"

#pragma dont_inline on

extern "C" void fn_80099994(MapBattleNode* mapBattle) {
    void* attacker = fn_80098140();
    s32 a = fn_800971F8(mapBattle->scriptPos);
    s32 b = fn_80096C78(mapBattle->scriptPos);
    mapBattle->anim = -1;
    if ((a & 0xffc00000) != 0) {
        if ((u8)(u32)fn_800504FC(attacker, 4) != 0) {
            mapBattle->anim = 4;
            goto finish;
        }
    }
    switch (fn_80096D64()) {
    case 0:
    case 3:
        if ((b & 0xff) != 0 && (u8)(u32)fn_800504FC(attacker, 3) != 0) {
            mapBattle->anim = 3;
        } else {
            mapBattle->anim = 2;
        }
        break;
    case 1:
    case 2:
        if ((b & 0xff) != 0 && (u8)(u32)fn_800504FC(attacker, 0xd) != 0) {
            mapBattle->anim = 0xd;
        } else {
            mapBattle->anim = 0xc;
        }
        break;
    }
finish:
    if (mapBattle->anim < 0) {
        ConsoleSetVisible(0);
        fn_8000C070((u8*)mapBattle, 7);
    } else {
        fn_8004FC70(attacker, mapBattle->anim);
    }
}

extern "C" void fn_80099AD0(void* self) {
    s32 i;
    void* effect;
    Unit* target;
    void* units[3];
    f32 from[3];
    f32 to[3];
    if ((fn_800971F8(((MapBattleNode*)self)->scriptPos) & 0x40000) == 0) return;
    units[0] = fn_800980E8(0);
    units[1] = fn_800958A4(0);
    units[2] = fn_800958A4(1);
    for (i = 0; i < 3; i++) {
        if (units[i] == 0) return;
    }
    target = (Unit*)fn_800980E8(1);
    to[0] = target->figure.pos[0];
    to[1] = target->figure.pos[1];
    to[2] = target->figure.pos[2];
    for (i = 0; i < 3; i++) {
        fn_80184A00((Unit*)units[i], target, 0x18, self);
        from[0] = ((Unit*)units[i])->figure.pos[0];
        from[1] = ((Unit*)units[i])->figure.pos[1];
        from[2] = ((Unit*)units[i])->figure.pos[2];
        effect = (void*)fn_80095FF8(0x40000);
        if (effect != 0) {
            fn_80052FB0(fn_80053AE8(effect, self), from, to);
        }
    }
}
