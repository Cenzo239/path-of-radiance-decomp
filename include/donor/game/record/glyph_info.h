#ifndef GAME_RECORD_GLYPH_INFO_H
#define GAME_RECORD_GLYPH_INFO_H

#include <dolphin/types.h>

typedef struct GlyphInfo GlyphInfo;
struct GlyphInfo {
      u8 _000[0x8];
      u8 width;
      u8 height;
      s8 bearingX;
      s8 bearingY;
};
typedef char GlyphInfoSizeIs0xc[sizeof(void*) != 4 || sizeof(struct GlyphInfo) == 0xc ? 1 : -1];

#endif
