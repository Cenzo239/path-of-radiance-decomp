#include <dolphin/types.h>
#include "game/system/main.h"
#include "sdk/dolphin/base/PPCArch.h"
#include "sdk/dolphin/os/OS.h"
#include "sdk/dolphin/os/__ppc_eabi_init.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "sdk/trk/mpc_7xx_603e.h"

extern "C" __declspec(section ".init") void __init_registers(void);
extern "C" __declspec(section ".init") void __init_hardware(void);
extern "C" __declspec(section ".init") void __init_data(void);
extern "C" __declspec(section ".init") void __set_debug_bba(void);
extern "C" __declspec(section ".init") int __get_debug_bba(void);
extern "C" __declspec(section ".init") void __check_pad3(void);

extern "C" __declspec(section ".init") asm void __start(void) {

    nofralloc

    bl      __init_registers
    bl      __init_hardware

    li      r0, -1
    stwu    r1, -8(r1)
    stw     r0, 4(r1)
    stw     r0, 0(r1)

    bl      __init_data

    li      r0, 0
    lis     r6, 0x8000
    addi    r6, r6, 0x44
    stw     r0, 0(r6)

    lis     r6, 0x8000
    addi    r6, r6, 0xF4
    lwz     r6, 0(r6)
    cmplwi  r6, 0
    beq     no_boot_info
    lwz     r7, 0xc(r6)
    b       have_debug_word

no_boot_info:
    lis     r5, 0x8000
    addi    r5, r5, 0x34
    lwz     r5, 0(r5)
    cmplwi  r5, 0
    beq     after_debugger

    lis     r7, 0x8000
    addi    r7, r7, 0x30E8
    lwz     r7, 0(r7)

have_debug_word:
    li      r5, 0
    cmplwi  r7, 2
    beq     start_trk
    cmplwi  r7, 3
    li      r5, 1
    beq     start_trk
    cmplwi  r7, 4
    bne     after_debugger
    li      r5, 2
    bl      __set_debug_bba
    b       after_debugger

start_trk:

    lis     r6, InitMetroTRK@ha
    addi    r6, r6, InitMetroTRK@l
    mtlr    r6
    blrl

after_debugger:

    lis     r6, 0x8000
    addi    r6, r6, 0xF4
    lwz     r5, 0(r6)
    cmplwi  r5, 0
    beq+    no_arguments
    lwz     r6, 8(r5)
    cmplwi  r6, 0
    beq+    no_arguments
    add     r6, r5, r6
    lwz     r14, 0(r6)
    cmplwi  r14, 0
    beq     no_arguments
    addi    r15, r6, 4
    mtctr   r14
relocate_next:
    addi    r6, r6, 4
    lwz     r7, 0(r6)
    add     r7, r7, r5
    stw     r7, 0(r6)
    bdnz    relocate_next

    lis     r5, 0x8000
    addi    r5, r5, 0x34
    rlwinm  r7, r15, 0, 0, 26
    stw     r7, 0(r5)
    b       have_arguments

no_arguments:
    li      r14, 0
    li      r15, 0

have_arguments:
    bl      DBInit
    bl      OSInit

    lis     r4, 0x8000
    addi    r4, r4, 0x30E6
    lhz     r3, 0(r4)
    andi.   r5, r3, 0x8000
    beq     check_pad3
    andi.   r3, r3, 0x7FFF
    cmplwi  r3, 1
    bne     after_pad3
check_pad3:
    bl      __check_pad3
after_pad3:
    bl      __get_debug_bba
    cmplwi  r3, 1
    bne     init_user
    bl      InitMetroTRK_BBA

init_user:
    bl      __init_user
    mr      r3, r14
    mr      r4, r15
    bl      main
    b       exit

}
