#ifndef SDK_DOLPHIN_OS_OSRTC_H
#define SDK_DOLPHIN_OS_OSRTC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __OSInitSram(void);
s32 UnlockSram(s32 commit, u32 offset);
s32 __OSUnlockSram(s32 commit);
s32 __OSUnlockSramEx(s32 commit);
s32 __OSSyncSram(void);
s32 __OSReadROM(void* buffer, s32 length, s32 offset);
u32 OSGetSoundMode(void);
void OSSetSoundMode(u32 mode);
u32 OSGetProgressiveMode(void);
void OSSetProgressiveMode(u32 on);
u8 OSGetLanguage(void);
u32 OSGetEuRgb60Mode(void);
void OSSetEuRgb60Mode(u32 on);
u16 OSGetWirelessID(s32 chan);
void OSSetWirelessID(s32 chan, u16 id);
u16 OSGetGbsMode(void);
void OSSetGbsMode(u16 mode);
void __OSInitSystemCall(void);

#ifdef __cplusplus
}
#endif

#endif
