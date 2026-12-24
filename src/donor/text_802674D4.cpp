#pragma force_active on
#include "sdk_shared.h"
#include "dolphin/hwregs.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

long long __GBASetDelay(s32 chan, long long delay);

#define DBG_EXI exiRegs

#pragma dont_inline off
#pragma cplusplus off
static inline void DBGEXISelect(u32 clock) {
    u32 cpr = DBG_EXI[10];

    cpr &= 0x405;
    cpr |= 0x80 | (clock << 4);
    DBG_EXI[10] = cpr;
}

static inline s32 DBGEXISync(void) {
    while (DBG_EXI[13] & 1) {
    }
    return 1;
}

static inline s32 DBGEXIDeselect(void) {
    DBG_EXI[10] &= 0x405;
    return 1;
}

s32 DBGReadStatus(u32* o_status) {
    s32 err;
    u32 cmd;

    DBGEXISelect(4);
    cmd = 0x40000000;
    err = !DBGEXIImm((u8*)&cmd, 2, 1);
    err |= !DBGEXISync();
    err |= !DBGEXIImm((u8*)o_status, 4, 0);
    err |= !DBGEXISync();
    err |= !DBGEXIDeselect();
    return !err;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus off
#pragma dont_inline off

s32 DBGWrite(u32 addr, void* buffer, s32 len) {
    s32 err;
    u32 cmd;
    u32 word;
    u32* data = (u32*)buffer;

    DBGEXISelect(4);
    cmd = ((addr << 8) & 0x01FFFC00) | 0xA0000000;
    err = !DBGEXIImm((u8*)&cmd, 4, 1);
    err |= !DBGEXISync();
    while (len != 0) {
        word = *data++;
        err |= !DBGEXIImm((u8*)&word, 4, 1);
        err |= !DBGEXISync();
        len -= 4;
        if (len < 0) {
            len = 0;
        }
    }
    err |= !DBGEXIDeselect();
    return !err;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma dont_inline off

s32 DBGRead(u32 addr, void* buffer, s32 len) {
    s32 err;
    u32 cmd;
    u32 word;
    u32* data = (u32*)buffer;

    DBGEXISelect(4);
    cmd = ((addr << 8) & 0x01FFFC00) | 0x20000000;
    err = !DBGEXIImm((u8*)&cmd, 4, 1);
    err |= !DBGEXISync();
    while (len != 0) {
        err |= !DBGEXIImm((u8*)&word, 4, 0);
        err |= !DBGEXISync();
        len -= 4;
        *data++ = word;
        if (len < 0) {
            len = 0;
        }
    }
    err |= !DBGEXIDeselect();
    return !err;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma dont_inline off

s32 DBGReadMailbox(u32* mail) {
    s32 err;
    u32 cmd;

    DBGEXISelect(4);
    cmd = 0x60000000;
    err = !DBGEXIImm((u8*)&cmd, 2, 1);
    err |= !DBGEXISync();
    err |= !DBGEXIImm((u8*)mail, 4, 0);
    err |= !DBGEXISync();
    err |= !DBGEXIDeselect();
    return !err;
}
#pragma dont_inline reset
#pragma cplusplus reset

}
