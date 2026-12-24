#ifndef GAME_RECORD_DRAW_STATE_H
#define GAME_RECORD_DRAW_STATE_H

#include <dolphin/types.h>

typedef struct DrawState DrawState;
struct DrawState {
      u16 flags;
      u8 palette;
      u8 alphaScale;
      u8 rgbScale;
      u8 _005[0x3];
      f32 depth;
      void* hook;
      u32 hookArg;
      u8 texObj[0x20];
      u8 tlutObj[0xc];
      f32 matrix[0xc];
};
typedef char DrawStateSizeIs0x70[sizeof(void*) != 4 || sizeof(struct DrawState) == 0x70 ? 1 : -1];

#endif
