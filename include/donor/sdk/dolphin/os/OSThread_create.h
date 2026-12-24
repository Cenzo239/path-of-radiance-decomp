#ifndef SDK_DOLPHIN_OS_OSTHREAD_CREATE_H
#define SDK_DOLPHIN_OS_OSTHREAD_CREATE_H

#include <dolphin/types.h>

struct OSThread;

#ifdef __cplusplus
extern "C" {
#endif

s32 OSCreateThread(struct OSThread* thread, void* entry, s32 arg, u8* stack, s32 size, s32 prio, u16 attr);

#ifdef __cplusplus
}
#endif

#endif
