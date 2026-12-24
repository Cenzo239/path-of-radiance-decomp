#pragma force_active on
#include <dolphin/types.h>
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_srank_weapon.h"
#include "game/unit/unit_weapon_exp.h"
#include "game/record/item_data.h"

extern "C" s32 fn_8001CFA8(void*);
extern "C" void* fn_80092C50(void*, u8, u8);
#include "game/alloc.h"
#include "game/unit_record.h"

#pragma dont_inline on

extern "C" s32 fn_80196268(Unit* self) {
    void** lead = (void**)fn_80037D54(self);
    void* unit;
    u8 pose;
    void* looked;
    void* wanted;
    s32 now;
    s32 other;
    if (lead == 0 || (unit = *lead) == 0) {
        return 0;
    }
    pose = (unit != 0) ? ((ItemData*)unit)->weaponType : 0xc;
    if (pose >= 0x8) {
        return 0;
    }
    looked = ((void*)fn_80092ADC(self, (u8)((unit != 0) ? ((ItemData*)unit)->weaponType : 0xc)));
    wanted = fn_80092C50(self, (u8)((*lead != 0) ? ((ItemData*)*lead)->weaponType : 0xc), 0xff);
    now = fn_8001CFA8(looked);
    other = fn_8001CFA8(wanted);
    if ((u8)now == (u8)other) {
        return 0;
    }
    if ((u8)now == 0xb5 && (s8)fn_80092414(self) >= 0) {
        return 0;
    }
    return 1;
}
