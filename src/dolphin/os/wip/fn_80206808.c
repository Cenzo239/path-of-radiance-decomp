/* wip draft (hand, asm): fn_80206808, the unreachable frfree epilogue of OSExec.c's `Run`
   (see fn_802067E0.c). Byte-exact. */
#include "m2c_prelude.h"

asm void fn_80206808(void) {
    nofralloc
    lwz r0, 28(r1)
    lwz r31, 20(r1)
    addi r1, r1, 24
    mtlr r0
    blr
}
