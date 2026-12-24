#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_info_card.h"
#include "game/menu/unit_info_frames.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/unit/unit_equip_slots.h"
#include "game/ui/roster_row_price.h"
#include "game/unit/unit_item_usable.h"

#pragma dont_inline on

extern "C" void fn_80081CF4(void* inventoryPage) {
    u8* self;
    s32 step;
    s32 colX;
    void* party;
    void* unit;
    s32 slot;
    f32 leftY;
    f32 rightY;
    f32 baseX;
    f32 rowY;
    f32 baseY;
    self = (u8*)inventoryPage;

    baseX = 281.0f + ((UnitInfoCard*)self)->x;
    baseY = ((UnitInfoCard*)self)->y;
    party = (void*)((UnitInfoCard*)self)->unit;
    fn_80086020(0xb3, 0, baseX, baseY, 264.0f, 256.0f);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    leftY = 13.0f + baseY;
    rightY = 135.0f + baseY;
    colX = (s32)(28.0f + baseX);
    for (slot = 0, step = 0; slot < 8; slot++, step += 0x1c) {
        unit = fn_80037BD0(party, slot);
        if (*(void**)unit == 0) {
            continue;
        }
        if (slot < 4) {
            rowY = leftY + (f32)step;
        } else {
            rowY = rightY + (f32)((slot - 4) * 0x1c);
        }
        fn_8008D510((u8*)unit, (s32)((void*)fn_80093DA8((u8*)party, *(void**)unit)), colX, (s32)rowY);
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
