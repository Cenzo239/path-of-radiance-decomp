#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/unit/skill_flags.h"
#include "game/unit_record.h"

#pragma dont_inline on

extern "C" s32 fn_80092ADC(void* unit, u8 weaponType) {
    u8* self = (u8*)unit;
    s32 result;
    u32 kind = weaponType;

    result = self[0x20c + kind];

    if (kind == 7 && (u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_EQRD)) != 0) {
        goto cap;
    }
    if ((*(u8**)(self + 0x18c))[kind + 0x2c] == 0) {
        switch (weaponType) {
        case 0:
            if ((u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_EQSW)) == 0) {
                result = 0;
                goto done;
            }
            break;
        case 1:
            if ((u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_EQLA)) == 0) {
                result = 0;
                goto done;
            }
            break;
        case 2:
            if ((u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_EQAX)) == 0) {
                result = 0;
                goto done;
            }
            break;
        case 3:
            if ((u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_EQBW)) == 0) {
                result = 0;
                goto done;
            }
            break;
        case 7:
            if ((u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_EQRD)) == 0) {
                result = 0;
                goto done;
            }
            break;
        }
    }
    if ((u8)((void*)fn_80105BC0((u32*)(self + 0x1bc), SKILL_HIGHER)) != 0) {
        if ((u32)result > 0xfb) {
            result = 0xfb;
        }
        goto done;
    }
cap:
    if ((u32)result > 0x79) {
        result = 0x79;
    }
done:
    return result;
}
