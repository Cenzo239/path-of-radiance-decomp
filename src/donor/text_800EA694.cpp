#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "game/save/card_work.h"
#include "game/script/node_system.h"
#include "sdk/dolphin/card/CARDOpen_open.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memset(void*, int, u32);
#include "game/alloc.h"
#include "game/version.h"
extern "C" s32 CARDReadAsync(void* fileInfo, void* buf, s32 length, s32 offset, void* callback);

extern u8 lbl_802725D8[];
extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800EA694(void* node) {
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
    lbl_80320C20.result =
        CARDOpen(lbl_80320C20.chan, (u8*)((u8*)lbl_802725D8 + BY_VERSION(0x89, 0x70)), (u8*)(&lbl_80320C20.file));
    switch (lbl_80320C20.result) {
    case -4:
        fn_8000C60C((u8*)node);
        return;
    }
    memset(lbl_80320C20.buffer, 0x55555555, 0x26000);
    lbl_80320C20.fileOpen = 1;
    lbl_80320C20.busy = 1;
    lbl_80320C20.result = CARDReadAsync(
        &lbl_80320C20.file, lbl_80320C20.buffer,
        0x26000, 0, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
