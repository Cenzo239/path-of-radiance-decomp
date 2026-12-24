#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "sdk/dolphin/card/CARDMount_unmount.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/save/card_work.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "game/system/word_memory.h"
#include "sdk/dolphin/card/CARDOpen_open.h"
#include "sdk/dolphin/card/CARDWrite_async.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void ConsolePrintf(void*, ...);
#include "game/alloc.h"
#include "game/version.h"

extern u8 lbl_802725D8[];
extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800EA808(void) {
    u32 ticksPerMs;

    fn_800C4588((u8*)(lbl_80320C20.buffer));
    lbl_80320C20.buffer = 0;
    if (lbl_80320C20.fileOpen != 0) {
        CARDClose((u8*)(&lbl_80320C20.file));
        lbl_80320C20.fileOpen = 0;
    }
    if (lbl_80320C20.mounted != 0 &&
        lbl_80320C20.mounted != 0) {
        CARDUnmount(lbl_80320C20.chan);
        lbl_80320C20.mounted = 0;
    }
    lbl_80320C20.startTick =
        OSGetTick() - lbl_80320C20.startTick;
    ticksPerMs = (*(u32*)0x800000f8 / 4) / 1000;
    ConsolePrintf((u8*)lbl_802725D8 + BY_VERSION(0xdc, 0xC5),
                lbl_80320C20.startTick / ticksPerMs);
}
#pragma dont_inline off

static inline void crcTableBuild(u32* t) {
    s32 i;
    s32 k;
    for (i = 0; i < 0x100; i++) {
        u32 c = i;
        for (k = 0; k < 8; k++) {
            if (c & 1) {
                c = (c >> 1) ^ 0xedb88320;
            } else {
                c = c >> 1;
            }
        }
        *t = c;
        t++;
    }
}

static inline u32 crcCompute(u32* tab, u8* p, s32 n) {
    u32 crc = 0xffffffff;
    s32 i;
    for (i = 0; i < n; i++) {
        crc = (crc >> 8) ^ tab[(crc ^ p[i]) & 0xff];
    }
    return crc ^ 0xffffffff;
}

static inline void iconBlockBuild(u8* base) {
    u32* tab;
    void* buf[2];
    fn_8006EEFC((void**)buf, (u8*)lbl_802725D8 + BY_VERSION(0xaf, 0x98));
    fn_800062CC((u32*)base, (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 0) + 0x8)), 0xc00);
    fn_800062CC((u32*)(base + 0xc00), (u32*)(*(void**)(*(u8**)((u8*)fn_8006EDD8(buf[0], 0) + 0x4) + 0x8)), 0x200);
    fn_800062CC((u32*)(base + 0xe00), (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 1) + 0x8)), 0x400);
    fn_800062CC((u32*)(base + 0x1200), (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 2) + 0x8)), 0x400);
    fn_800062CC((u32*)(base + 0x1600), (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 3) + 0x8)), 0x400);
    fn_800062CC((u32*)(base + 0x1a00), (u32*)(*(void**)(*(u8**)((u8*)fn_8006EDD8(buf[0], 1) + 0x4) + 0x8)), 0x200);
    fn_8006EDA0((void**)buf);
    tab = (u32*)MemAlloc(0x400, (const char*)((u8*)lbl_802725D8 + BY_VERSION(0x3d, 0x97)), 0);
    crcTableBuild(tab);
    fn_80006298((u32*)(base + 0x1c00), crcCompute(tab, base, 0x1c00), 8);
    fn_800C4588((u8*)tab);
}

extern "C" void fn_800EA8F4(void* node) {
    u8 done;

    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
        done = 1;
    } else {
        done = 0;
    }
    if (done != 0) {
        return;
    }
    iconBlockBuild((u8*)lbl_80320C20.buffer);
    lbl_80320C20.busy = 1;
    lbl_80320C20.result =
        CARDWriteAsync((u8*)(&lbl_80320C20.file), lbl_80320C20.buffer, 0x2000, 0, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}
#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
