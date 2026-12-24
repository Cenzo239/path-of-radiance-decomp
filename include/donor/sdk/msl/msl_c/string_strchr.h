#ifndef SDK_MSL_MSL_C_STRING_STRCHR_H
#define SDK_MSL_MSL_C_STRING_STRCHR_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

char* strrchr(const char* str, int chr);
char* strchr(const char* str, int chr);
s32 strncmp(const char* s1, const char* s2, s32 n);

#ifdef __cplusplus
}
#endif

#endif
