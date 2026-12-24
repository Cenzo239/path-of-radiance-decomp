#ifndef SDK_DOLPHIN_OS_OSINTERRUPT_ENABLE_H
#define SDK_DOLPHIN_OS_OSINTERRUPT_ENABLE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u32 OSDisableInterrupts(void);
u32 OSEnableInterrupts(void);
u32 OSRestoreInterrupts(u32 enable);
u32 __OSSetInterruptHandler(u32 type, u32 handler);
u32 __OSGetInterruptHandler(u32 type);

#ifdef __cplusplus
}
#endif

#endif
