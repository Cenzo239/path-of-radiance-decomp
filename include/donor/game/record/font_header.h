#ifndef GAME_RECORD_FONT_HEADER_H
#define GAME_RECORD_FONT_HEADER_H

#include <dolphin/types.h>

typedef struct FontHeader FontHeader;
struct FontHeader {
      u8 _000[0x8];
      u16 ascent;
      u8 _00a[0xe];
      u16 texFormat;
      u8 _01a[0x4];
      u16 texWidth;
      u16 texHeight;
};
typedef char FontHeaderSizeIs0x22[sizeof(void*) != 4 || sizeof(struct FontHeader) == 0x22 ? 1 : -1];

#endif
