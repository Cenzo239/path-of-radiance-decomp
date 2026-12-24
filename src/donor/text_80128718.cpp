#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/ai_state_record.h"
#include "game/ai/ai_decision.h"

#include "game/alloc.h"
extern "C" u8 fn_801025BC(void*, s16*, s16*);

extern AiState lbl_8032B3C0;

#pragma dont_inline on

extern "C" u8 fn_80128718(Unit* unit, s32 slotIndex) {
    s16 col;
    s16 row;
    if (((unit->status.bytes[0] >> 5) & 7) == 0) {
        return 0;
    }
    if (fn_801025BC(unit, &col, &row) != 0) {
        fn_800FB96C(4, col, row, unit, col, row, slotIndex + 4, 0, 0);
    }
    return lbl_8032B3C0.decided;
}
