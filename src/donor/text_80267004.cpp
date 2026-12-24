#pragma force_active on
#include "sdk_shared.h"
#include "dolphin/hwregs.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

long long __GBASetDelay(s32 chan, long long delay);

#define DBG_EXI exiRegs

#pragma cplusplus off
#pragma dont_inline off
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

static inline s32 DBGReadStatusInline(u32* status) {
    s32 err;
    u32 cmd;

    DBGEXISelect(4);
    cmd = 0x40000000;
    err = !DBGEXIImm((u8*)&cmd, 2, 1);
    err |= !DBGEXISync();
    err |= !DBGEXIImm((u8*)status, 4, 0);
    err |= !DBGEXISync();
    err |= !DBGEXIDeselect();
    return !err;
}

static inline s32 DBGWriteMailbox(u32 mail) {
    u32 command = 0xC0000000;
    u32 cmd;
    u32 value = mail;
    s32 err;

    DBGEXISelect(4);
    cmd = (value & 0x1FFFFFFF) | command;
    err = !DBGEXIImm((u8*)&cmd, 4, 1);
    err |= !DBGEXISync();
    err |= !DBGEXIDeselect();
    return !err;
}

s32 DBWrite(void* buffer, s32 size) {
    u32 v;
    u32 busy;
    s32 enabled = OSDisableInterrupts();

    do {
        DBGReadStatusInline(&busy);
    } while (busy & 2);

    lbl_803670E0++;
    v = (lbl_803670E0 & 1) ? 0x1000 : 0;
    while (!DBGWrite(v | 0x1C000, buffer, (size + 3) & ~3)) {
    }

    do {
        DBGReadStatusInline(&busy);
    } while (busy & 2);

    v = lbl_803670E0;
    while (!DBGWriteMailbox(0x1F000000 | (v << 16) | size)) {
    }

    do {
        while (!DBGReadStatusInline(&busy)) {
        }
    } while (busy & 2);

    OSRestoreInterrupts(enabled);
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 DBGWrite(u32 addr, void* buffer, s32 len);

}
