#ifndef SDK_DOLPHIN_OS_OSTIME_GET_TIME_H
#define SDK_DOLPHIN_OS_OSTIME_GET_TIME_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s64 OSGetTime(void);
u32 OSGetTick(void);

#ifdef __cplusplus
}
#endif

#endif
