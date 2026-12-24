#pragma force_active on
#include "sdk_shared.h"
#include "sdk/dolphin/gba/GBAXfer_set_delay.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

void DBClose(void) {}

void DBOpen(void) {}

}
