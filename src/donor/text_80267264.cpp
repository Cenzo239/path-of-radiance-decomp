#pragma force_active on
#include "sdk_shared.h"
#include "sdk/dolphin/gba/GBAXfer_set_delay.h"
#include "sdk/dolphin/odemuexi2/DebuggerDriver_dbg_io.h"
#include "sdk/dolphin/odemuexi2/DebuggerDriver_handler.h"
#include "sdk/dolphin/odemuexi2/DebuggerDriver_mw_callback.h"

extern "C" {

#define CARD_ID(req, at) \
    (*(volatile u32*)((u8*)(req) + 0x3c + D54[at] * 4))

u32 DBRead(u8* i_buf, u32 i_size) {
    s32 saved = OSDisableInterrupts();
    DBGRead(((lbl_80368B38 & 0x10000) ? 0x1000 : 0) + 0x1E000,
                (u32*)i_buf, (i_size + 3) & ~3);
    lbl_80368B3C = 0;
    lbl_80368B44 = 0;
    OSRestoreInterrupts(saved);
    return 0;
}

u32 DBQueryData(void) {
    lbl_80368B44 = 0;
    if ((s32)lbl_80368B3C == 0) {
        s32 saved = OSDisableInterrupts();
        u32 local;
        DBGReadStatus(&local);
        if (local & 1) {
            DBGReadMailbox(&local);
            local &= 0x1FFFFFFF;
            if ((local & 0x1F000000) == 0x1F000000) {
                lbl_80368B38 = local;
                lbl_80368B3C = local & 0x7FFF;
                lbl_80368B44 = 1;
            }
        }
        OSRestoreInterrupts(saved);
    }
    return lbl_80368B3C;
}

void DBInitInterrupts(void) {
    __OSMaskInterrupts(0x20000 - 0x8000);
    __OSMaskInterrupts(0x40);
    lbl_80368B34 = (u32)MWCallback;
    __OSSetInterruptHandler(0x19, (void*)DBGHandler);
    __OSUnmaskInterrupts(0x40);
}

}
