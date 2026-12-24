#pragma force_active on
#include "sdk_shared.h"
#include "dolphin/hwregs.h"
#include "sdk/dolphin/gba/GBAXfer_set_delay.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

void DBGHandler(s16 interrupt, void* context) {
    *(u32*)piRegs = 0x1000;
    if (lbl_80368B34 != 0) ((void (*)(s32, void*))lbl_80368B34)(interrupt, context);
}

}
