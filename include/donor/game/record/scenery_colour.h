#ifndef GAME_RECORD_SCENERY_COLOUR_H
#define GAME_RECORD_SCENERY_COLOUR_H

#include <dolphin/types.h>

typedef struct SceneryColour SceneryColour;
struct SceneryColour {
      u8 r;
      u8 g;
      u8 b;
      u8 a;
};
typedef char SceneryColourSizeIs0x4[sizeof(void*) != 4 || sizeof(struct SceneryColour) == 0x4 ? 1 : -1];

#endif
