#include "m2c_prelude.h"

u32 fn_8000C0C0();
M2C_UNK fn_8000C60C();
extern u8 lbl_8028F814[0x228];

void fn_8011AC44(void) {
    if (fn_8000C0C0(lbl_8028F814) != 0U) {
        fn_8000C60C();
    }
}
