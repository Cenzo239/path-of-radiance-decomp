#ifndef SDK_DOLPHIN_OS_OSRESET_SYSTEM_H
#define SDK_DOLPHIN_OS_OSRESET_SYSTEM_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void OSRegisterResetFunction(void* p);
s32 __OSCallResetFunctions(s32 final);
void __OSDoHotReset(s32 code);
void OSResetSystem(s32 reset, u32 resetCode, s32 forceMenu);

#ifdef __cplusplus
}
#endif

#endif
