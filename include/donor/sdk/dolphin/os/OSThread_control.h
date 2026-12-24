#ifndef SDK_DOLPHIN_OS_OSTHREAD_CONTROL_H
#define SDK_DOLPHIN_OS_OSTHREAD_CONTROL_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void OSExitThread(s32 code);
void OSCancelThread(u8* thread);
s32 OSSuspendThread(void* arg);
void OSClearStack(u8 pattern);

#ifdef __cplusplus
}
#endif

#endif
