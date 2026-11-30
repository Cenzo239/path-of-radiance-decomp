#include "m2c_prelude.h"

M2C_UNK DBInitInterrupts();

s32 gdev_cc_initinterrupts(void) {
    DBInitInterrupts();
    return 0;
}
