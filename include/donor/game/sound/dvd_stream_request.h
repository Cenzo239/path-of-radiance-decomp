#ifndef GAME_SOUND_DVD_STREAM_REQUEST_H
#define GAME_SOUND_DVD_STREAM_REQUEST_H

#include <dolphin/types.h>
struct DvdStreamEntry;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_800B49C8(void* p);
void fn_800B49D0(void* p);
void fn_800B49E0(void* obj, s32 a, s32 b, s32 c, s32 d);
void* fn_800B4A14(DvdStreamEntry* p, void* buffer, u32 byteCount, u32 fileOffset);

#ifdef __cplusplus
}
#endif

#endif
