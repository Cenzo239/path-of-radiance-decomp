#include <dolphin/types.h>
#include "game/record/card_task_node.h"
#include "game/save/card_check_read.h"
#include "game/save/mc_create_start.h"
#include "game/save/card_read.h"
#include "game/save/card_request.h"
#include "game/script/node_system.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_801E323C(void**, void*);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
#include "game/version.h"

extern s32 fn_800EB788(void* self);
extern void ConsolePrintf(const char*, ...);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern u8 lbl_8027E980[];
extern u8 lbl_803682F0;
extern u8 lbl_80299DC8[];

extern "C" {

#pragma dont_inline on

void fn_801E31C8(CardTaskNode* cardTask) {
    if ((u8)fn_800EB788(cardTask) == 0)
        fn_801E2620((void*)&lbl_803682F0, cardTask->arg0 != 0);
}

void fn_801E3214(CardTaskNode* cardTask) {
    fn_800EA540(cardTask->block, cardTask);
}

void fn_801E323C(void** image, void* owner) {
    CardTaskNode* req;

    ConsolePrintf((const char*)lbl_8027E980 + BY_VERSION(0x1af, 0x197));
    req = (CardTaskNode*)fn_8000CAA0(lbl_80299DC8, (s32)owner);
    req->block = *image;
}

void fn_801E329C(CardTaskNode* cardTask) {
    fn_800EA7CC(cardTask->block, cardTask);
}

void fn_801E32C4(void* cardImage, void* owner) {
    ConsolePrintf((const char*)(lbl_8027E980 + BY_VERSION(0x1c5, 0x1AD)));
    fn_800E9AE4(owner);
}

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
