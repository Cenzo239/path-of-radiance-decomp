#include "m2c_prelude.h"

asm void fn_8006D828(register void *mats, register u16 *idx, register u8 *weights, register s32 n) {
    nofralloc
    subi r6, r6, 1
    mtctr r6
    subi r4, r4, 2
    subi r5, r5, 1
    psq_lu f6, 1(r5), 1, 7
    lhzu r12, 2(r4)
    mulli r12, r12, 0x30
    add r12, r12, r3
    psq_l f8, 0(r12), 0, 0
    psq_lu f9, 8(r12), 0, 0
    psq_lu f10, 8(r12), 0, 0
    psq_lu f11, 8(r12), 0, 0
    psq_lu f12, 8(r12), 0, 0
    psq_lu f13, 8(r12), 0, 0
    and. r6, r6, r6
    beq done
    ps_muls0 f8, f8, f6
    ps_muls0 f9, f9, f6
    ps_muls0 f10, f10, f6
    ps_muls0 f11, f11, f6
    ps_muls0 f12, f12, f6
    ps_muls0 f13, f13, f6
loop:
    psq_lu f6, 1(r5), 1, 7
    lhzu r12, 2(r4)
    mulli r12, r12, 0x30
    add r12, r12, r3
    psq_l f0, 0(r12), 0, 0
    psq_lu f1, 8(r12), 0, 0
    psq_lu f2, 8(r12), 0, 0
    psq_lu f3, 8(r12), 0, 0
    psq_lu f4, 8(r12), 0, 0
    psq_lu f5, 8(r12), 0, 0
    ps_madds0 f8, f0, f6, f8
    ps_madds0 f9, f1, f6, f9
    ps_madds0 f10, f2, f6, f10
    ps_madds0 f11, f3, f6, f11
    ps_madds0 f12, f4, f6, f12
    ps_madds0 f13, f5, f6, f13
    bdnz loop
done:
    ps_merge00 f0, f8, f10
    ps_merge01 f1, f12, f7
    ps_merge11 f2, f8, f10
    ps_merge11 f3, f12, f7
    ps_merge00 f4, f9, f11
    ps_merge01 f5, f13, f7
    ps_merge11 f6, f9, f11
    ps_merge11 f7, f13, f7
    blr
}
