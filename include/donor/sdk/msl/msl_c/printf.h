#ifndef SDK_MSL_MSL_C_PRINTF_H
#define SDK_MSL_MSL_C_PRINTF_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __copy_longs_rev_unaligned(void* dst, const void* src, unsigned long n);
void __copy_longs_unaligned(void* dst, const void* src, unsigned long n);
void __copy_longs_rev_aligned(void* dst, const void* src, unsigned long n);
void __copy_longs_aligned(void* dst, const void* src, unsigned long n);
void __stdio_atexit(void);
s32 sprintf(char* dest, const char* fmt, ...);
s32 snprintf(char* dest, u32 limit, const char* fmt, ...);
s32 vsprintf(char* dest, const char* fmt, void* args);
s32 vprintf(const char* fmt, void* args);
s32 fn_80232058(void* fp, const char* fmt, ...);
s32 fn_80232138(const char* fmt, ...);
void* __FileWrite(void* fp, const void* buf, u32 count);

#ifdef __cplusplus
}
#endif

#endif
