#ifndef SDK_DOLPHIN_OS_OS_H
#define SDK_DOLPHIN_OS_OS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __OSFPRInit(void);
u32 OSGetConsoleType(void);
void OSInit(void);
void __OSDBINTSTART(void);
void __OSDBINTEND(void);
void* __OSDBJUMPEND(u8 exception, void* handler);
void* __OSGetExceptionHandler(u8 exception);
void __OSEVStart(void);
void OSDefaultExceptionHandler(void);
void __OSPSInit(void);
u8 __OSGetDIConfig(void);
void OSRegisterVersion(const char* version);

#ifdef __cplusplus
}
#endif

#endif
