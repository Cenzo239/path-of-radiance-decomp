#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "sdk/dolphin/card/CARDBios.h"
#include "game/script/node_system.h"
#include "sdk/msl/msl_c/string_strcmp.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void ConsolePrintf(void*, ...);
#include "game/alloc.h"
#include "game/version.h"
extern "C" void fn_800EB7E4(void);
extern "C" void fn_800EB80C(void);

extern u32 lbl_80367110;

extern u8 lbl_802725D8[];
extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" s32 fn_800EB520(void* image) {
    return strcmp((const u8*)image, (const u8*)((u8*)lbl_802725D8 + BY_VERSION(0xf7, 0xE0))) != 0;
}

extern "C" void fn_800EB558(void) {
    lbl_80367110 &= 0xfffffeff;
}

extern "C" void fn_800EB568(void) {
    lbl_80367110 |= 0x100;
}

extern "C" void fn_800EB578(void) {
    char* why = 0;

    switch (lbl_80320C20.result) {
    case 1:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0xff, 0xE8));
        break;
    case 0:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x108, 0xF1));
        break;
    case -1:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x115, 0xFE));
        break;
    case -2:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x123, 0x10C));
        break;
    case -3:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x140, 0x129));
        break;
    case -4:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x15c, 0x145));
        break;
    case -5:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x17a, 0x163));
        break;
    case -6:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x191, 0x17A));
        break;
    case -7:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x1af, 0x198));
        break;
    case -8:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x1c0, 0x1A9));
        break;
    case -9:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x1db, 0x1C4));
        break;
    case -10:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x1e7, 0x1D0));
        break;
    case -11:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x1f1, 0x1DA));
        break;
    case -12:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x1fe, 0x1E7));
        break;
    case -13:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x21b, 0x204));
        break;
    case -14:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x249, 0x232));
        break;
    case -128:
        why = (char*)((u8*)lbl_802725D8 + BY_VERSION(0x265, 0x24E));
        break;
    }
    ConsolePrintf((u8*)lbl_802725D8 + BY_VERSION(0x282, 0x26B), why);
}

extern "C" u32 fn_800EB74C(void) {
    return (u32)lbl_80320C20.chan;
}

extern "C" void fn_800EB760(s32 result) {
    lbl_80320C20.result = result;
}

extern "C" s32 fn_800EB774(void) {
    return lbl_80320C20.result;
}

extern "C" s32 fn_800EB788(void* self) {
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)self, 0x63);
        lbl_80320C20.busy = 0;
        return 1;
    }
    return 0;
}

extern "C" void fn_800EB7E4(void) {
    lbl_80320C20.mounted = 0;
    lbl_80320C20.fileOpen = 0;
    lbl_80320C20.busy = 0;
    lbl_80320C20.result = -3;
}

extern "C" void fn_800EB80C(void) {
    s32 r = CARDGetResultCode(lbl_80320C20.chan);
    lbl_80320C20.result = r;
    lbl_80320C20.busy = 0;
}

extern "C" s32 fn_800EB854(void) {
    s32 ret = 0;

    if (lbl_80320C20.result == -1 ||
        lbl_80320C20.busy != 0) {
        ret = 1;
    }
    return ret;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
