#ifndef GAME_RECORD_HSD_ARCHIVE_HEADER_H
#define GAME_RECORD_HSD_ARCHIVE_HEADER_H

#include <dolphin/types.h>

typedef struct HsdArchiveHeader HsdArchiveHeader;
struct HsdArchiveHeader {
      u32 fileSize;
      u32 dataSize;
      u32 relocCount;
      u32 publicCount;
      u32 externCount;
      u32 _14;
      u8 stamp[7];
      u8 linked;
};
typedef char HsdArchiveHeaderSizeIs0x20[sizeof(void*) != 4 || sizeof(struct HsdArchiveHeader) == 0x20 ? 1 : -1];

#endif
