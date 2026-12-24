#ifndef SDK_MSL_MSL_C_STRING_STRCAT_H
#define SDK_MSL_MSL_C_STRING_STRCAT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

char* strcat(char* dest, const char* src);
char* strncpy(char* dst, const char* src, s32 n);

#ifdef __cplusplus
}
#endif

#endif
