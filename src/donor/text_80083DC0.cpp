#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_info_card.h"
#include "game/menu/status_page_combat_stats_draw.h"
#include "game/menu/unit_overview_draw.h"
#include "game/menu/personal_stats_captions.h"
#include "game/menu/inventory_page_draw.h"
#include "game/menu/weapon_pages_draw.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"

extern "C" void fn_80083DC0(UnitInfoCard* unitInfoCard);

#pragma dont_inline on

extern "C" void fn_80083DC0(UnitInfoCard* unitInfoCard) {
    fn_800832C0(unitInfoCard->unit,
                (f32)(s32)unitInfoCard->x,
                (f32)(s32)unitInfoCard->y);
}

extern "C" void fn_80083E34(void* self) {
    fn_80083DC0((UnitInfoCard*)self);
    fn_80083278((UnitInfoCard*)self);
    fn_80081CF4(self);
}

extern "C" void fn_80083E70(UnitInfoCard* unitInfoCard) {
    fn_8000A258();
    fn_80009B8C(unitInfoCard->alpha);
    fn_80009D74(0.0f, 0.0f, 170.0f, 1.0f);
    fn_8000A248();
    switch ((s8)unitInfoCard->page) {
    case 0:
        fn_80083E34(unitInfoCard);
        break;
    case 1:
        fn_80081CB0(unitInfoCard);
        break;
    case 2:
        fn_8007F7F8(unitInfoCard);
        break;
    }
}
