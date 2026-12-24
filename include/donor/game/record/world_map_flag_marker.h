#ifndef GAME_RECORD_WORLD_MAP_FLAG_MARKER_H
#define GAME_RECORD_WORLD_MAP_FLAG_MARKER_H

#include <dolphin/types.h>

typedef struct WorldMapFlagMarker WorldMapFlagMarker;
struct WorldMapFlagMarker {
      u8 state;
      u8 _001;
      u16 x;
      u16 y;
      u8 extra;
      u8 frame;
};
typedef char WorldMapFlagMarkerSizeIs0x8[sizeof(void*) != 4 || sizeof(struct WorldMapFlagMarker) == 0x8 ? 1 : -1];

#endif
