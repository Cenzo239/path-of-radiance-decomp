#ifndef SDK_MSL_MSL_C_BUFFER_IO_H
#define SDK_MSL_MSL_C_BUFFER_IO_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80230BBC(s32 x);
s32 fn_80230BCC(s32 x);
s32 __flush_buffer(u8* file, u32* written);
void __end_critical_region(int);
void __begin_critical_region(int);
void __kill_critical_regions(void);
s32 tolower(s32 i);

#ifdef __cplusplus
}
#endif

#endif
