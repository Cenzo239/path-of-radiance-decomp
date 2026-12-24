#ifndef SDK_DOLPHIN_OS_OSERROR_H
#define SDK_DOLPHIN_OS_OSERROR_H

#include <dolphin/types.h>

struct OSContext;

#ifdef __cplusplus
extern "C" {
#endif

void OSReport(const char* msg, ...);
void OSPanic(const char* file, s32 line, const char* msg, ...);
void __OSUnhandledException(u8 exception, struct OSContext* context, u32 dsisr, u32 dar);

#ifdef __cplusplus
}
#endif

#endif
