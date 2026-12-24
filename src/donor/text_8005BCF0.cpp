#pragma force_active on
#include <dolphin/types.h>
#include "game/system/loader_thread.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"
#include "sdk/dolphin/os/OSThread_create.h"

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));

#include "game/alloc.h"
extern "C" s32 OSResumeThread(void* thread);
extern "C" long long __div2i(long long, long long);

extern u8 lbl_803672E9;
extern u8 lbl_803672EA;
extern u8 lbl_803672EB;
extern u32 lbl_803672EC;

extern u8 lbl_802F04E0[];
extern u8 lbl_8030F7E0[];
extern u8 lbl_8030FAF8[];

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline off
struct LoaderRecord {
      char name[0x2c];
      u32 hash;
      u16 flags;
      u16 slot;
      u32 c;
      u32 handle;
      u32 data;
      u8 rest[0x3c];
};

static inline LoaderRecord* loaderRecordAt(s32 i) { return &((LoaderRecord*)lbl_802F04E0)[i]; }

extern "C" void fn_8005BCF0(void) {
    s32 i;
    for (i = 0; i < 0x400; i++) {
        LoaderRecord* r = loaderRecordAt(i);
        r->name[0] = 0;
        r->hash = 0;
        r->flags = 0;
        r->slot = 0;
        r->handle = 0;
        r->data = 0;
    }
    if (lbl_803672E9 == 0) {
        lbl_803672EB = 0;
        lbl_803672EA = 0;
        OSInitThreadQueue(&lbl_803672EC);
        OSCreateThread((OSThread*)(lbl_8030F7E0), fn_8005BE48, 0, (u8*)((u8*)lbl_8030FAF8 + 0x2000), 0x2000, 0x10, 1);
        OSResumeThread(lbl_8030F7E0);
        lbl_803672E9 = 1;
    }
}

#pragma warn_uninitializedvar off

#pragma dont_inline on

#define MORPH_STEP(DST, SRC, F, QR, TYPE)                                          {                                                                                  register f32 d;                                                                register f32 v;                                                                register const void* dp = (SRC);                                               register const void* vp = (DST);                                               register TYPE out;                                                             register TYPE* op = &out;                                                                                                                                     asm { psq_l d, 0(dp), 1, 2 }                                                   asm { psq_l v, 0(vp), 1, QR }                                                  v = v + d * (F);                                                               asm { psq_st v, 0(op), 1, QR }                                                 *(TYPE*)(DST) = out;                                                       }
