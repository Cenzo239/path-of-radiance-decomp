#ifndef SDK_MSL_MSL_C_ABORT_EXIT_H
#define SDK_MSL_MSL_C_ABORT_EXIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void exit(s32 status);
void fn_8022CF78(void);
void free(void* p);
void __pool_free(void* pool, void* p);

#ifdef __cplusplus
}
#endif

#endif
