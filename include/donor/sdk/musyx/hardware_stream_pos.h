#ifndef SDK_MUSYX_HARDWARE_STREAM_POS_H
#define SDK_MUSYX_HARDWARE_STREAM_POS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80262154(s32 v);
void fn_80262200(u8* base, u32 offset, u32 bytes, u8 hwStreamHandle, u32 callback, u32 user);

#ifdef __cplusplus
}
#endif

#endif
