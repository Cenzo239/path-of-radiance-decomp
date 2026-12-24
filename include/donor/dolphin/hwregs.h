#ifndef DOLPHIN_HWREGS_H
#define DOLPHIN_HWREGS_H

volatile u16 viRegs[59] : 0xCC002000;
volatile u32 piRegs[12] : 0xCC003000;
volatile u16 memRegs[64] : 0xCC004000;
volatile u16 dspRegs[32] : 0xCC005000;
volatile u32 diRegs[16] : 0xCC006000;
volatile u32 siRegs[64] : 0xCC006400;
volatile u32 exiRegs[16] : 0xCC006800;
volatile u32 aiRegs[8] : 0xCC006C00;

#endif
