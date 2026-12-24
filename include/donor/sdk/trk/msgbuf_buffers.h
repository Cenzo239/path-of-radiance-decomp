#ifndef SDK_TRK_MSGBUF_BUFFERS_H
#define SDK_TRK_MSGBUF_BUFFERS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 TRKSetBufferPosition(void* p, u32 v);
void TRKResetBuffer(void* a, s32 b);
void TRKReleaseBuffer(s32 which);
void* TRKGetBuffer(s32 which);
s32 TRKGetFreeBuffer(s32* which, void** buffer);

#ifdef __cplusplus
}
#endif

#endif
