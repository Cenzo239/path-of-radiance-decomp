#include "data/data.h"

/* .rodata */

SECTION(".rodata") extern const char lbl_802822F0[400] =
    "TRK_Packet_Header \t    %ld bytes\n\0"
    "\0"
    "\0"
    "TRK_CMD_ReadMemory     %ld bytes\n\0"
    "\0"
    "\0"
    "TRK_CMD_WriteMemory    %ld bytes\n\0"
    "\0"
    "\0"
    "TRK_CMD_Connect \t    %ld bytes\n\0"
    "TRK_CMD_ReplyAck\t    %ld bytes\n\0"
    "TRK_CMD_ReadRegisters\t%ld bytes\n\0"
    "\0"
    "\0"
    "\0"
    "TestForPacket : FreeBuffer is  %ld\n\0"
    "Reading payload %ld bytes\n\0"
    "\0"
    "TestForPacket : Invalid size of packet hdr.size\n\0"
    "\0"
    "\0"
    "\0"
    "TestForPacket : Invalid size of packet\n\0"
    "TestForPacket returning %ld\n";

/* .bss */
SECTION(".data") u8 gTRKFramingState[0x18];

/* .sbss */
SECTION(".sdata") u32 gTRKInputPendingPtr;
