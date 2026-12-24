#ifndef SDK_DOLPHIN_DVD_DVDFS_OPEN_H
#define SDK_DOLPHIN_DVD_DVDFS_OPEN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 DVDConvertPathToEntrynum(const char* path);
s32 DVDOpen(const char* path, u8* file);

#ifdef __cplusplus
}
#endif

#endif
