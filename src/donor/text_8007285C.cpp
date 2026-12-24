#include <dolphin/types.h>
#include "game/ui/overlay_line_push.h"
#include "game/unit/item_slot_name.h"
#include "game/unit/unit_equip_slots.h"
#include "game/map/map_unit_actions.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
extern "C" {

extern "C" void* fn_80024398(void* owner, void* target, u8 marker);

extern ActionData lbl_802EF4C8;
extern GameData lbl_80330708;
extern u8 lbl_8036737C;

void fn_8007285C(void) {
    fn_80091A1C(fn_8001D2C8(fn_80037D54((void*)lbl_802EF4C8.actor)));
}

void fn_80072890(void) {
    fn_80184C7C((void*)lbl_802EF4C8.target, 0, 4, (void*)(0));
}

void fn_800728C8(void) {
    fn_80184C7C((void*)lbl_802EF4C8.actor, 0, 4, (void*)(0));
}

void fn_80072900(void* parent) {
    lbl_802EF4C8.kind = 0;
    fn_80024398((void*)&lbl_8036737C, parent, 0);
}

void fn_8007293C(void) {
    u8 v = lbl_80330708.chapterStage;
    lbl_80330708.chapterStage = v & 0x7f;
}

namespace _merged_fn_80073ED4 {
extern "C" {
extern u32 lbl_8036737C;

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
