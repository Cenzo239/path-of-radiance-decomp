#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "sdk/dolphin/card/CARDMount_unmount.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/script/node_system.h"
#include "sdk/dolphin/card/CARDOpen_open.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void ConsolePrintf(void*, ...);
#include "game/alloc.h"
#include "game/version.h"

extern u8 lbl_802725D8[];
extern u8 lbl_8028E3EC[];
extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800EA540(void* image, void* owner) {
    lbl_80320C20.buffer = image;
    ((void*)fn_8000CAA0(lbl_8028E3EC, (s32)owner));
}

extern "C" void fn_800EA57C(void* node) {
    u8 failed;

    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
        failed = 1;
    } else {
        failed = 0;
    }
    if (failed != 0) {
        return;
    }
    if (lbl_80320C20.fileOpen != 0) {
        CARDClose((u8*)(&lbl_80320C20.file));
        lbl_80320C20.fileOpen = 0;
    }
    if (lbl_80320C20.mounted != 0) {
        if (lbl_80320C20.mounted != 0) {
            CARDUnmount(lbl_80320C20.chan);
            lbl_80320C20.mounted = 0;
        }
    }
    lbl_80320C20.startTick =
        OSGetTick() - lbl_80320C20.startTick;
    ConsolePrintf((u8*)lbl_802725D8 + BY_VERSION(0xc3, 0xAC),
                lbl_80320C20.startTick /
                    ((*(u32*)0x800000F8 >> 2) / 1000));
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
