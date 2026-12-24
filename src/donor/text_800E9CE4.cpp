#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "game/save/card_work.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "game/system/word_memory.h"
#include "sdk/dolphin/card/CARDOpen_open.h"
#include "sdk/dolphin/card/CARDStat_get_status.h"
#include "sdk/dolphin/card/CARDStat_set_status_async.h"
#include "sdk/dolphin/card/CARDWrite_async.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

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

#pragma dont_inline off

static inline u32* crcTableAlloc(void) {
    u32* tab = (u32*)MemAlloc(0x400, (const char*)((u8*)lbl_802725D8 + BY_VERSION(0x3d, 0x97)), 0);
    u32* w = tab;
    for (s32 i = 0; i < 0x100; i++) {
        u32 c = i;
        for (s32 k = 0; k < 8; k++) {
            if (c & 1) {
                c = (c >> 1) ^ 0xedb88320;
            } else {
                c = c >> 1;
            }
        }
        *w = c;
        w++;
    }
    return tab;
}

static inline u32 crcOfBlock(u8* base, u32* tab) {
    u32 crc = 0xffffffff;
    s32 i;
    for (i = 0; i < 0x1c00; i++) {
        crc = (crc >> 8) ^ tab[(crc ^ base[i]) & 0xff];
    }
    return crc ^ 0xffffffff;
}

extern "C" void fn_800E9CE4(void* node) {
    u32* tab;
    CardWork* card;
    u8* base;
    u32 crc;
    s32 ok;
    u8 done;
    void* buf[2];

    card = &lbl_80320C20;
    if (card->result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
        done = 1;
    } else {
        done = 0;
    }
    if ((u8)done != 0) {
        return;
    }
    card = &lbl_80320C20;
    base = (u8*)card->buffer - card->writeOffset;
    if (*(u32*)(base + 0x1c00) != *(u32*)(base + 0x1c04)) {
        ok = 0;
    } else {
        tab = crcTableAlloc();
        crc = crcOfBlock(base, tab);
        fn_800C4588((u8*)tab);
        ok = (s32)((u32)__cntlzw(crc - *(u32*)(base + 0x1c00)) >> 5);
    }
    if ((u8)ok != 0) {
        return;
    }
    fn_8006EEFC((void**)buf, (u8*)lbl_802725D8 + BY_VERSION(0xaf, 0x98));
    fn_800062CC((u32*)base, (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 0) + 0x8)), 0xc00);
    fn_800062CC((u32*)(base + 0xc00), (u32*)(*(void**)(*(u8**)((u8*)fn_8006EDD8(buf[0], 0) + 0x4) + 0x8)), 0x200);
    fn_800062CC((u32*)(base + 0xe00), (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 1) + 0x8)), 0x400);
    fn_800062CC((u32*)(base + 0x1200), (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 2) + 0x8)), 0x400);
    fn_800062CC((u32*)(base + 0x1600), (u32*)(*(void**)(*(u8**)fn_8006EDD8(buf[0], 3) + 0x8)), 0x400);
    fn_800062CC((u32*)(base + 0x1a00), (u32*)(*(void**)(*(u8**)((u8*)fn_8006EDD8(buf[0], 1) + 0x4) + 0x8)), 0x200);
    fn_8006EDA0((void**)buf);
    tab = crcTableAlloc();
    fn_80006298((u32*)(base + 0x1c00), crcOfBlock(base, tab), 8);
    fn_800C4588((u8*)tab);
    lbl_80320C20.busy = 1;
    lbl_80320C20.result =
        CARDWriteAsync((u8*)(&lbl_80320C20.file), base, 0x2000, 0, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}
#pragma dont_inline on

struct CARDStat {
      char fileName[32];
      u32 length;
      u32 time;
      u8 gameName[4];
      u8 company[2];
      u8 bannerFormat;
      u32 iconAddr;
      u16 iconFormat;
      u16 iconSpeed;
      u32 commentAddr;
      u32 offsetBanner;
      u32 offsetBannerTlut;
      u32 offsetIcon[8];
      u32 offsetIconTlut;
      u32 offsetData;
};
#define CARD_SET_ICON_FORMAT(s, n, f)     (s.iconFormat = (u16)((s.iconFormat & ~(3 << (2 * (n)))) | ((f) << (2 * (n)))))
#define CARD_SET_ICON_SPEED(s, n, v)     (s.iconSpeed = (u16)((s.iconSpeed & ~(3 << (2 * (n)))) | ((v) << (2 * (n)))))
#define CARD_SET_BANNER_FORMAT(s, f) (s.bannerFormat = (u8)((s.bannerFormat & ~3) | (f)))
#define CARD_SET_ICON_ANIM(s, a) (s.bannerFormat = (u8)((s.bannerFormat & ~4) | (a)))

extern "C" void fn_800EA27C(void* node) {
    CARDStat stat;
    s32 file;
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

    if (lbl_80320C20.commentAddr < 0) {
        return;
    }
    file = lbl_80320C20.file.fileNo;
    CARDGetStatus(lbl_80320C20.chan, file, (u8*)&stat);

    CARD_SET_BANNER_FORMAT(stat, 1);
    stat.commentAddr = 0x2000;
    stat.iconAddr = 0;
    CARD_SET_ICON_FORMAT(stat, 0, 1);
    CARD_SET_ICON_FORMAT(stat, 1, 1);
    CARD_SET_ICON_FORMAT(stat, 2, 1);
    CARD_SET_ICON_FORMAT(stat, 3, 0);
    CARD_SET_ICON_SPEED(stat, 0, 3);
    CARD_SET_ICON_SPEED(stat, 1, 2);
    CARD_SET_ICON_SPEED(stat, 2, 3);
    CARD_SET_ICON_SPEED(stat, 3, 0);
    CARD_SET_ICON_ANIM(stat, 4);

    stat.commentAddr = lbl_80320C20.commentAddr;
    lbl_80320C20.busy = 1;
    lbl_80320C20.result =
        CARDSetStatusAsync(lbl_80320C20.chan, file, (u8*)&stat, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}

extern "C" void fn_800EA418(void* node) {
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
    lbl_80320C20.fileOpen = 1;
    lbl_80320C20.busy = 1;
    lbl_80320C20.result = CARDWriteAsync((u8*)(&lbl_80320C20.file), lbl_80320C20.buffer, lbl_80320C20.writeLength, lbl_80320C20.writeOffset, fn_800EB80C);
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
