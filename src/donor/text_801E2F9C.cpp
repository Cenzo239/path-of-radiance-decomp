#include <dolphin/types.h>
#include "game/record/card_image.h"
#include "game/save/card_read.h"
#include "game/save/card_work.h"
#include "game/system/heap_alloc.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
#include "game/version.h"

void fn_801E3014(void* imageRaw);
extern void ConsolePrintf(const char*, ...);
extern void memset(void*, s32, u32);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_8027E980[];

extern "C" {

#pragma dont_inline on

void fn_801E2F9C(void* card, void* owner) {
    ConsolePrintf((const char*)(lbl_8027E980 + BY_VERSION(0x150, 0x137)));
    *(void**)card = fn_800C4604(0, (s32)(0xfffda000), (const char*)((u32)(lbl_8027E980 + BY_VERSION(0x33, 0x14E))), 0);
    fn_800EA540(*(void**)card, owner);
}

void fn_801E3014(void* imageRaw) {
    u8** image = (u8**)imageRaw;
    CardImage* at;
    u32 tick;

    memset(*image, 0, 0x26000);

    at = (CardImage*)(*image);
    at->saves[0].magic = CARD_SAVE_MAGIC;
    at->saves[0].build = CARD_SAVE_BUILD;
    at->saves[0].stamp = 1;
    at->saves[0].kind = 2;
    at->saves[0].slot = 0;
    at->saves[0].chapter = 3;
    at->saves[0].stage = 4;
    at->saves[0].difficulty = 0;
    tick = *(u32*)0x800000f8 >> 2;
    *(unsigned long long*)((u8*)&at->saves[0].playTime) = (unsigned long long)tick * 0xe10;

    at = (CardImage*)(*image);
    at->saves[1].magic = CARD_SAVE_MAGIC;
    at->saves[1].build = CARD_SAVE_BUILD;
    at->saves[1].stamp = 2;
    at->saves[1].kind = 2;
    at->saves[1].slot = 1;
    at->saves[1].chapter = 4;
    at->saves[1].stage = 4;
    at->saves[1].difficulty = 0;

    at = (CardImage*)(*image);
    at->saves[2].magic = CARD_SAVE_MAGIC;
    at->saves[2].build = CARD_SAVE_BUILD;
    at->saves[2].stamp = 3;
    at->saves[2].kind = 2;
    at->saves[2].slot = 2;
    at->saves[2].chapter = 5;
    at->saves[2].stage = 4;
    at->saves[2].difficulty = 0;

    fn_800EB760(0);
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
