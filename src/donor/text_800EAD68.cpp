#pragma force_active on
#include <dolphin/types.h>
#include "game/cardwork.h"
#include "sdk/dolphin/card/CARDDelete_async.h"
#include "game/save/card_header_write.h"
#include "game/save/card_work.h"
#include "game/save/card_comment.h"
#include "game/script/node_system.h"
#include "game/system/word_memory.h"
#include "sdk/dolphin/card/CARDOpen_open.h"
#include "sdk/dolphin/card/CARDStat_get_status.h"
#include "sdk/dolphin/card/CARDStat_set_status_async.h"
#include "sdk/dolphin/card/CARDWrite_async.h"
#include "sdk/msl/msl_c/string_strcpy.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/version.h"
extern "C" s32 CARDCreateAsync(s32 chan, void* name, u32 size, void* fileInfo, void* done);

extern u8 lbl_802725D8[];

extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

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

extern "C" void fn_800EAD68(void* node) {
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

    lbl_80320C20.busy = 1;
    lbl_80320C20.result =
        CARDSetStatusAsync(lbl_80320C20.chan, file, (u8*)&stat, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}

extern "C" void fn_800EAEF0(void* node) {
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
    lbl_80320C20.fileOpen = 1;
    fn_80006298((u32*)(lbl_80320C20.buffer), 0, 0x26000);
    strcpy((char*)(lbl_80320C20.buffer), (const char*)((u8*)lbl_802725D8 + BY_VERSION(0xf7, 0xE0)));
    fn_801DF7C8((u8*)lbl_80320C20.buffer + 0x2000);
    fn_801E3B08((u8*)((u8*)lbl_80320C20.buffer + 0x2000));
    lbl_80320C20.busy = 1;
    lbl_80320C20.result = CARDWriteAsync((u8*)(&lbl_80320C20.file), lbl_80320C20.buffer, 0x26000, 0, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}

extern "C" void fn_800EB028(void* node) {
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
    lbl_80320C20.busy = 1;
    lbl_80320C20.result =
        CARDCreateAsync(lbl_80320C20.chan,
                    (u8*)lbl_802725D8 + BY_VERSION(0x89, 0x70), 0x26000,
                    &lbl_80320C20.file, fn_800EB80C);
    if (lbl_80320C20.result < 0) {
        fn_8000C070((u8*)node, 0x63);
        lbl_80320C20.busy = 0;
    }
}

extern "C" void fn_800EB10C(void* node) {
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
    if (CARDOpen(lbl_80320C20.chan, (u8*)((u8*)lbl_802725D8 + BY_VERSION(0x89, 0x70)), (u8*)(&lbl_80320C20.file)) != -4) {
        CARDClose((u8*)(&lbl_80320C20.file));
        lbl_80320C20.busy = 1;
        lbl_80320C20.result =
            CARDDeleteAsync(lbl_80320C20.chan,
                        &lbl_802725D8[BY_VERSION(0x89, 0x70)], fn_800EB80C);
    } else {
        lbl_80320C20.result = 0;
        lbl_80320C20.busy = 0;
    }
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
