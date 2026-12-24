#ifndef GAME_RECORD_DISC_ERROR_GLYPH_H
#define GAME_RECORD_DISC_ERROR_GLYPH_H

#include <dolphin/types.h>

typedef struct DiscErrorGlyph DiscErrorGlyph;
struct DiscErrorGlyph {
      u8 texels[0x120];
      u16 code;
      u16 advance;
      u8 _124[0x1c];
};
typedef char DiscErrorGlyphSizeIs0x140[sizeof(void*) != 4 || sizeof(struct DiscErrorGlyph) == 0x140 ? 1 : -1];

#endif
