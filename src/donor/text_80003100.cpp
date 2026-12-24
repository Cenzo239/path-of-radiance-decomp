#include <dolphin/types.h>
#include "sdk/dolphin/os/OSReset_system.h"

extern "C" __declspec(section ".init") void __check_pad3(void) {
    if ((*(u16*)0x800030E4 & 0xEEF) == 0xEEF) {
        OSResetSystem(0, 0, 0);
    }
}
