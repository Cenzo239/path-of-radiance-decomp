#pragma force_active on
#include "sdk_shared.h"
#include "dolphin/hwregs.h"
#include "sdk/dolphin/gba/GBAXfer_set_delay.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

void DBInitComm(u32* o_prev, void* i_cb) {
    s32 saved = OSDisableInterrupts();
    lbl_80368B40 = (u32)&lbl_80368B44;
    *o_prev = lbl_80368B40;
    lbl_80368B30 = (u32)i_cb;
    __OSMaskInterrupts(0x18000);
    exiRegs[10] = 0;
    OSRestoreInterrupts(saved);
}

}
