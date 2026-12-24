#pragma force_active on
#include "sdk_shared.h"
#include "sdk/dolphin/gba/GBAXfer_set_delay.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

void MWCallback(void) {
    lbl_80368B44 = 1;
    if (lbl_80368B30 != 0) ((void (*)(int))lbl_80368B30)(0);
}

}
