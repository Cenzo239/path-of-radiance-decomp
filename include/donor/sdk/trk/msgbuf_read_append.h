#ifndef SDK_TRK_MSGBUF_READ_APPEND_H
#define SDK_TRK_MSGBUF_READ_APPEND_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 TRKInitializeNub(void);
s32 TRKMessageSend(void* msg);
s32 TRKReadBuffer_ui32(u8* msg, u8* out, s32 count);
s32 TRKReadBuffer_ui8(u8* msg, u8* out, s32 count);
s32 TRKReadBuffer1_ui64(u8* msg, u8* out);
s32 TRKAppendBuffer_ui32(u8* msg, u32* src, s32 count);
s32 TRKAppendBuffer_ui8(u8* msg, u8* src, s32 count);

#ifdef __cplusplus
}
#endif

#endif
