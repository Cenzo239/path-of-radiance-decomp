#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/map_record.h"

#include "game/battle/battle_equip_flags.h"
#include "game/battle/battle_preview_draw.h"
#include "game/unit/item_slot_set.h"
#include "game/unit/team_relation.h"
#include "game/battle/battle_init_blocks.h"
#include "game/battle/battle_sequence_run_twice.h"
extern "C" {

#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"

extern "C" void __ct__8ItemSlotFv(void* s);

extern "C" void __dt__8ItemSlotFv(void* s, s16 del);

extern u8   lbl_802695F0[];

extern ActionData lbl_802EF4C8;
extern GameData lbl_80330708;
extern Map lbl_802CA518;
extern u8   lbl_802B14E4[];

extern Battle lbl_80330EAC;
extern u8 lbl_802695F0[];

#pragma dont_inline off

void fn_8002F8DC(void) {

    s8 row = (s8)(s32)*(float*)&lbl_80330708.cursorRow;
    s8 col = (s8)*(float*)&lbl_80330708.cursorCol;

    u16 score = ((u16*)((u8*)lbl_802CA518.reach))[(s32)col + ((s32)row << 6)];
    if (!score) return;

    u8 cell_id = ((u8*)&lbl_802CA518)[(s32)col + 0xd + (s32)row * 64];
    Unit* unit;
    if (cell_id) {
        unit = (Unit*)(lbl_802B14E4 + (u32)(cell_id - 1) * 0x280);
    } else {
        unit = 0;
    }
    if (!unit) return;

    void* teamRecord = (void*)unit->team;
    u8 team = ((u8*)teamRecord)[8];
    u8 turn = lbl_80330708.phase;
    u8 relation = fn_80015648(team, turn);
    if ((u8)relation != 1) return;

    u8 slot[0x8];
    __ct__8ItemSlotFv((void*)slot);
    fn_8001D780((void*)slot, (void*)((u8*)lbl_802695F0 + 0xf1));

    void* actor = (void*)lbl_802EF4C8.actor;
    fn_801A7794((u8*)&lbl_80330EAC, actor, unit);
    fn_801A7528((void*)&lbl_80330EAC, (void*)slot);
    fn_801A6F34((void*)&lbl_80330EAC, (void*)(0xf));

    u8 mode = lbl_80330708.options[1];
    if (!((mode >> 6) & 3)) {
        s16 hp = lbl_80330EAC.sides[0].attack;
        lbl_80330EAC.sides[1].defence = hp - 1;
    }

    fn_8002FC64(unit, 0, 0, 0xff);
    __dt__8ItemSlotFv((void*)slot, -1);
}

namespace _merged_fn_80033220 {
extern "C" {
extern void* __ct__8ItemSlotFv(void* s);
extern void __dt__8ItemSlotFv(void* s, s16 del);

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
