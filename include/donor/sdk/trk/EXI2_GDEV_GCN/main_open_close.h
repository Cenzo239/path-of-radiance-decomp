#ifndef SDK_TRK_EXI2_GDEV_GCN_MAIN_OPEN_CLOSE_H
#define SDK_TRK_EXI2_GDEV_GCN_MAIN_OPEN_CLOSE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 gdev_cc_close(void* ctrl);
s32 gdev_cc_open(void* ctrl);
s32 gdev_cc_shutdown(void* ctrl);
s32 gdev_cc_initialize(void* ctrl, void* arg);
void MWTRACE(s32 level, const char* format, ...);
void MWExitCriticalSection(void* p);
void MWEnterCriticalSection(s32* p);
void MWInitializeCriticalSection(void* a);

#ifdef __cplusplus
}
#endif

#endif
