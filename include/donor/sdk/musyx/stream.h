#ifndef SDK_MUSYX_STREAM_H
#define SDK_MUSYX_STREAM_H

#include <dolphin/types.h>

struct STREAM_INFO;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8024BB90(void);
void fn_8024BC58(const STREAM_INFO* si);
void fn_8024BCE4(void);
void fn_8024C5C8(void);
void fn_8024C5CC(u32 voice);
u32 fn_8024C664(u32 publicID);
void fn_8024C7C4(u8* pan, u8* span);
void fn_8024C7F8(STREAM_INFO* si, u8 vol, u8 auxa, u8 auxb);
void fn_8024C808(STREAM_INFO* si, u8 vol, u8 pan, u8 span, u8 auxa, u8 auxb);
void fn_8024C84C(void);
u32 fn_8024CE1C(u32 num, u32 flags);
void fn_8024CE60(u32 stid, u8 vol, u8 pan, u8 span, u8 fxvol);
void fn_8024D3C4(u32 stid, u32 frq);
void fn_8024DA2C(u32 stid);
u32 fn_8024E100(u32 stid);
void fn_8024E758(u32 stid);

#ifdef __cplusplus
}
#endif

#endif
