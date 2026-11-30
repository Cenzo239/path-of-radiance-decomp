#include "m2c_prelude.h"



asm void fn_8006D52C(register u32 type) {
    nofralloc
    slwi r4, r3, 16
    add r4, r4, r3
    mtspr 0x396, r4
    blr
}

asm void fn_8006D53C(register u32 type) {
    nofralloc
    slwi r4, r3, 16
    add r4, r4, r3
    mtspr 0x397, r4
    blr
}
