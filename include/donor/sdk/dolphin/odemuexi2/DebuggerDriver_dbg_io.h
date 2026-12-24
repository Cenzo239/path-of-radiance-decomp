#ifndef SDK_DOLPHIN_ODEMUEXI2_DEBUGGERDRIVER_DBG_IO_H
#define SDK_DOLPHIN_ODEMUEXI2_DEBUGGERDRIVER_DBG_IO_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 DBGReadStatus(u32* o_status);
s32 DBGWrite(u32 addr, void* buffer, s32 len);
s32 DBGRead(u32 addr, void* buffer, s32 len);
s32 DBGReadMailbox(u32* mail);

#ifdef __cplusplus
}
#endif

#endif
