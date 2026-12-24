#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/map/cursor_move_to_unit.h"

#pragma dont_inline on

extern "C" void fn_80098524(void* scene) {
    void* p = *(void**)scene;
    void* x = (p != 0) ? ((BattleUnit*)p)->real : 0;
    if (x != 0) fn_8004BE88(x, 0);
}
