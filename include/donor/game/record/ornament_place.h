#ifndef GAME_RECORD_ORNAMENT_PLACE_H
#define GAME_RECORD_ORNAMENT_PLACE_H

#include <dolphin/types.h>

typedef struct OrnamentPlace OrnamentPlace;
struct OrnamentPlace {
      s16 x;
      s16 y;
      s16 z;
};
typedef char OrnamentPlaceSizeIs0x6[sizeof(void*) != 4 || sizeof(struct OrnamentPlace) == 0x6 ? 1 : -1];

#endif
