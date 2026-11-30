/* wip draft (hand, asm): fn_802067E0 and fn_80206808 are one SDK asm routine (OSExec.c's
   static `Run(register u32 entry)`: fralloc; ICFlashInvalidate; sync; isync; jump to entry; frfree)
   that the analyzer split at the `blr` that jumps to the entry point. fn_80206808 is the
   unreachable frfree epilogue. In C terms: flush the instruction cache, then call `entry`
   and never return. Byte-exact. */
#include "m2c_prelude.h"

void ICFlashInvalidate(void);

asm void fn_802067E0(register u32 entry) {
    nofralloc
    mflr r0
    stw r0, 4(r1)
    stwu r1, -24(r1)
    stw r31, 20(r1)
    mr r31, entry
    bl ICFlashInvalidate
    sync
    isync
    mtlr r31
    blr
}
