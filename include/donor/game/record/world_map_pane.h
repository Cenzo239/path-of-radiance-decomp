#ifndef GAME_RECORD_WORLD_MAP_PANE_H
#define GAME_RECORD_WORLD_MAP_PANE_H

#include <dolphin/types.h>
#include "game/record/world_map_flag_marker.h"

typedef struct WorldMapPane WorldMapPane;
struct WorldMapPane {
      void* commonSheet;
      void* artSheet;
      u32 flags;
      u8 layer;
      u8 _00d;
      s16 routeProgress[3];
      u8 routeStrength[3];
      u8 _017;
      s16 offsetX;
      s16 offsetY;
      f32 scale;
      u8 alpha[2];
      u8 _022[0x2];
      u8* area;
      u8 points[0x38];
      u8 countries[0x8c];
      struct WorldMapFlagMarker flagMarkers[8];
      char artName[0x20];
      u32 timer;
      void* displayNode;
      s16 fadeFrame;
      s16 fadeFrames;
      u8 fadeFrom;
      u8 fadeTo;
      u8 _15a[0x2];
};
typedef char WorldMapPaneSizeIs0x15c[sizeof(void*) != 4 || sizeof(struct WorldMapPane) == 0x15c ? 1 : -1];

#endif
