#ifndef SDK_DOLPHIN_OS_OSFONT_H
#define SDK_DOLPHIN_OS_OSFONT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 GetFontCode(u16 mode, u16 code);
void Decode(u8* src, u8* dst);
u16 OSGetFontEncode(void);
s32 ReadFont(void* temp, u16 encode, void* fontData);
s32 OSLoadFont(void* fontData, void* temp);
u8* ParseStringS(u16 mode, u8* at, u32* fontOut, u32* glyphOut);
const char* OSGetFontTexel(const char* string, u8* image, s32 pos, s32 stride, s32* width);

#ifdef __cplusplus
}
#endif

#endif
