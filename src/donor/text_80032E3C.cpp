#pragma force_active on
#include <dolphin/types.h>
#include <game/cmdhandler.h>
#include "game/cmdhandler.h"

#include "game/battle/battle_equip_flags.h"
#include "game/map/command_buffer_clear.h"
#include "game/battle/battle_init_blocks.h"
#include "game/battle/battle_sequence_run_twice.h"
#include "game/map/map_unit_actions.h"
extern "C" {

#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"

extern ActionData lbl_802EF4C8;

extern Battle lbl_80330EAC;

#pragma dont_inline off

void fn_80032E3C(void* handler, void* command) {

    void* actorTurn = (void*)lbl_802EF4C8.actor;
    s8 col = *(s8*)((u8*)command + 0x3e);
    s8 row = *(s8*)((u8*)command + 0x3f);
    fn_801848D8(actorTurn, col, row, 8, 0);

    void* entry = (void*)*(u32*)((u8*)command + 0x40);
    if (!entry) return;

    void* unit = fn_8002F740(entry);
    if (!unit) return;

    void* actorLook = (void*)lbl_802EF4C8.actor;
    void* unitA = fn_8002F740(entry);
    fn_80184A00((Unit*)unitA, actorLook, 8, (void*)(0));

    void* actorDuel = (void*)lbl_802EF4C8.actor;
    fn_801A7794((u8*)&lbl_80330EAC, actorDuel, fn_8002F740(entry));

    fn_801A7528((void*)&lbl_80330EAC, ((CmdHandler*)handler)->itemSlot());

    u8 kind = lbl_802EF4C8.kind;
    u8 kindArg = (kind == 0x15) ? 0x15 : 0xf;
    fn_801A6F34((void*)&lbl_80330EAC, (void*)((u8)(u32)kindArg));
}

namespace _merged_fn_80033220 {
extern "C" {

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
