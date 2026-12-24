#pragma force_active on
#include <dolphin/types.h>
extern "C" {

}

extern "C" {

s32 fn_8005A310(void* self, u8 weaponType, u8 variant) {
    switch (weaponType) {
        case 0:
        case 8: return 0x10;
        case 1: return 0x11;
        case 2: return 0x12;
        case 3: return 0x13;
        case 4: return 0x15;
        case 5: return 0x17;
        case 6: return 0x16;
        case 7:
            if (!variant) return 0x14;
            return 0x18;
        default: return 0;
    }
}

namespace _merged_fn_8005AFA4 {
extern "C" {

void fn_8005ADE4(void);

#pragma init (fn_8005ADE4)

}
}

}
