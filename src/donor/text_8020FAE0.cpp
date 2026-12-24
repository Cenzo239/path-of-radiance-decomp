#include <dolphin/types.h>

#pragma cplusplus off

static void (*lbl_803685E8)(void);

void __DVDPrintFatalMessage(void) {
    if (!lbl_803685E8) {
        return;
    }
    lbl_803685E8();
}

#pragma cplusplus reset
