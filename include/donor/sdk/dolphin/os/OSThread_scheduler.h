#ifndef SDK_DOLPHIN_OS_OSTHREAD_SCHEDULER_H
#define SDK_DOLPHIN_OS_OSTHREAD_SCHEDULER_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void DefaultSwitchThreadCallback(void);
void __OSThreadInit(void);
void OSInitThreadQueue(void* queue);
u32 OSGetCurrentThread(void);
s32 OSDisableScheduler(void);
s32 OSEnableScheduler(void);
s32 __OSGetEffectivePriority(void* p);
void* SelectThread(s32 yield);
void __OSReschedule(void);
void OSYieldThread(void);

#ifdef __cplusplus
}
#endif

#endif
