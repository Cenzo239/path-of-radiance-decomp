#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/script/node_system.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

extern u8 lbl_8028E308[];
extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800EB210(void* owner) {
    if (owner == 0)
        ((void*)fn_8000CAF0(lbl_8028E308, 2));
    else
        ((void*)fn_8000CAA0(lbl_8028E308, (s32)owner));
}

extern "C" void fn_800EB258(void) {
    lbl_80320C20.startTick = OSGetTick();
}

extern "C" void fn_800EB288(void) {
    switch (lbl_80320C20.result) {
    case 0:
        lbl_80320C20.mounted = 1;
        break;
    case -0xd:
    case -6:
        lbl_80320C20.mounted = 1;
        break;
    }
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
