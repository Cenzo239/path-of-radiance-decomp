#pragma force_active on
#include <dolphin/types.h>
#include "sdk/dolphin/os/OSTime_get_time.h"

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));

#include "game/alloc.h"
extern "C" long long __div2i(long long, long long);

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline on

extern "C" u32 fn_8005E55C(void) {

    return (u32)__div2i(OSGetTime(), (s64)(*(u32*)0x800000F8 >> 2));
}

#pragma dont_inline off

#pragma warn_uninitializedvar off

#pragma dont_inline on

#define MORPH_STEP(DST, SRC, F, QR, TYPE)                                          {                                                                                  register f32 d;                                                                register f32 v;                                                                register const void* dp = (SRC);                                               register const void* vp = (DST);                                               register TYPE out;                                                             register TYPE* op = &out;                                                                                                                                     asm { psq_l d, 0(dp), 1, 2 }                                                   asm { psq_l v, 0(vp), 1, QR }                                                  v = v + d * (F);                                                               asm { psq_st v, 0(op), 1, QR }                                                 *(TYPE*)(DST) = out;                                                       }
