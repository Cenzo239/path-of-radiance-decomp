#ifndef GAME_RECORD_CLIP_BOX_H
#define GAME_RECORD_CLIP_BOX_H

#include <dolphin/types.h>

typedef struct ClipBox ClipBox;
struct ClipBox {
      s16 x;
      s16 y;
      s16 width;
      s16 height;
};
typedef char ClipBoxSizeIs0x8[sizeof(void*) != 4 || sizeof(struct ClipBox) == 0x8 ? 1 : -1];

#endif
