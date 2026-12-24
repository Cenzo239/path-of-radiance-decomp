#include <dolphin/types.h>
#include "game/battle/map_battle.h"
#include "game/map/scenery.h"
#include "game/map/scenery_root.h"
#include "game/script/map_event_state.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/record/map_battle_node.h"

extern "C" void fn_80184618(void* unit, void* owner);

extern ActionData lbl_802EF4C8;
extern Battle lbl_80330EAC;

#pragma dont_inline on

extern "C" void fn_80098C04(void* node) {
    void* self = node;
    ((MapBattleNode*)self)->modelsKept = 0;
    ((MapBattleNode*)self)->resultsLeft = 0;
    ((MapBattleNode*)self)->hitCount = 0;
    ((MapBattleNode*)self)->markerBalance = 0;
    ((MapBattleNode*)self)->scriptPos = 0;
    fn_80097AB4();
    s32 i;
    for (i = 0; i < 3; i++) {
        if (fn_800980E8(i) != 0) fn_80184618(fn_800980E8(i), self);
    }
    if (lbl_80330EAC.flags & 0x100) {
        ((MapBattleNode*)self)->sceneMode = 1;
        void* h = fn_80040844();
        if (h != 0) {
            ((MapBattleNode*)self)->scenery =
                fn_8004721C(h, *(s8*)&lbl_802EF4C8.targetCol, *(s8*)&lbl_802EF4C8.targetRow, 0x1000, 0x10);
        } else {
            ((MapBattleNode*)self)->scenery = 0;
        }
    } else {
        ((MapBattleNode*)self)->sceneMode = 0;
    }
    if (fn_801A2690() != 0) {
        ((MapBattleNode*)self)->sceneMode = 2;
    }
    fn_800979FC();
    fn_80096AB8();
}
