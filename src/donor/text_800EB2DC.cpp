#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "sdk/dolphin/card/CARDMount_mount.h"
#include "game/save/card_work.h"
#include "game/script/node_system.h"
#include "sdk/dolphin/card/CARDMount_probe.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
extern "C" s32 CARDCheckAsync(s32 chan, void* callback);

extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800EB2DC(void* node) {
    switch (lbl_80320C20.result) {
    case 0:
    case -6:
        lbl_80320C20.busy = 1;
        {
            s32 r = CARDCheckAsync(lbl_80320C20.chan,
                                fn_800EB80C);
            lbl_80320C20.result = r;
        }
        if (lbl_80320C20.result < 0) {
            fn_8000C070((u8*)node, 0x50);
        }
        break;
    }
}

extern "C" void fn_800EB374(void* node) {
    u8 ready = 0;

    if (lbl_80320C20.result == 0 &&
        lbl_80320C20.busy == 0) {
        ready = 1;
    }
    if (ready == 0) {
        fn_8000C070((u8*)node, 0x63);
        return;
    }
    if (lbl_80320C20.sectorSize != 0x2000) {
        lbl_80320C20.result = -0x41;
        fn_8000C070((u8*)node, 0x63);
        return;
    }
    lbl_80320C20.busy = 1;
    lbl_80320C20.result =
        CARDMountAsync(lbl_80320C20.chan, lbl_80320C20.workArea,
                    fn_800EB7E4, fn_800EB80C);
}
#pragma dont_inline off

static inline bool cardProbeBusy(s32 result) {
    return result == -1 || lbl_80320C20.busy != 0;
}

static inline bool cardProbeReady(s32 result) {
    return result == 0 && lbl_80320C20.busy == 0;
}

extern "C" s32 fn_800EB428(void* node) {
    s32 result;
    s32 busy;

    lbl_80320C20.chan = 0;
    lbl_80320C20.mounted = 0;
    lbl_80320C20.fileOpen = 0;
    lbl_80320C20.busy = 0;
    lbl_80320C20.result =
        CARDProbeEx(lbl_80320C20.chan, (u32*)(0), (u32*)(&lbl_80320C20.sectorSize));
    result = lbl_80320C20.result;
    if (cardProbeBusy(result)) {
        return 1;
    }
    if (!cardProbeReady(result)) {
        fn_8000C070((u8*)node, 0x63);
        return 1;
    }
    busy = 0;
    if (result == -1 || lbl_80320C20.busy != 0) {
        busy = 1;
    }
    return busy;
}
#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
