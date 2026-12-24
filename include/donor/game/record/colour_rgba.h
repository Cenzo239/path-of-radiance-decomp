#ifndef GAME_RECORD_COLOUR_RGBA_H
#define GAME_RECORD_COLOUR_RGBA_H

#include <dolphin/types.h>

typedef struct ColourRgba ColourRgba;
struct ColourRgba {
      u8 r;
      u8 g;
      u8 b;
      u8 a;
};
typedef char ColourRgbaSizeIs0x4[sizeof(void*) != 4 || sizeof(struct ColourRgba) == 0x4 ? 1 : -1];

#endif
