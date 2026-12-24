#ifndef SDK_DOLPHIN_DVD_DVDFS_READ_H
#define SDK_DOLPHIN_DVD_DVDFS_READ_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void cbForReadAsync(s32 result, void* block);
s32 DVDReadPrio(u8* file, void* addr, s32 length, s32 offset, s32 prio);

#ifdef __cplusplus
}
#endif

#endif
