#ifndef GAME_RECORD_SAND_LAYER_H
#define GAME_RECORD_SAND_LAYER_H

#include <dolphin/types.h>

typedef struct SandLayer SandLayer;
struct SandLayer {
      s16 offsetX;
      s16 offsetY;
      s16 stepX;
      s16 stepY;
      u8 alphaFrom;
      u8 alphaTo;
};
typedef char SandLayerSizeIs0xa[sizeof(void*) != 4 || sizeof(struct SandLayer) == 0xa ? 1 : -1];

#endif
