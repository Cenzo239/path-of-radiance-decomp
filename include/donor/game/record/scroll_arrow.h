#ifndef GAME_RECORD_SCROLL_ARROW_H
#define GAME_RECORD_SCROLL_ARROW_H

#include <dolphin/types.h>

typedef struct ScrollArrow ScrollArrow;
struct ScrollArrow {
      u8 _000[0x30];
      void* sheet;
      u8 small;
      u8 _035[0x3];
      f32 x;
      f32 y;
      f32 depth;
      s32 direction;
      s32 phase;
      s32 bounceTimer;
      s32 period;
      u8 bounce;
      u8 visible;
      u8 _056[0x2];
};
typedef char ScrollArrowSizeIs0x58[sizeof(void*) != 4 || sizeof(struct ScrollArrow) == 0x58 ? 1 : -1];

#endif
