#ifndef GAME_RECORD_SHEET_IMAGE_HEADER_H
#define GAME_RECORD_SHEET_IMAGE_HEADER_H

#include <dolphin/types.h>

typedef struct SheetImageHeader SheetImageHeader;
struct SheetImageHeader {
      u16 height;
      u16 width;
};
typedef char SheetImageHeaderSizeIs0x4[sizeof(void*) != 4 || sizeof(struct SheetImageHeader) == 0x4 ? 1 : -1];

#endif
