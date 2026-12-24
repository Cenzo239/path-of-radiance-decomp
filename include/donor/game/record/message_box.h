#ifndef GAME_RECORD_MESSAGE_BOX_H
#define GAME_RECORD_MESSAGE_BOX_H

#include <dolphin/types.h>

typedef struct MessageBox MessageBox;
struct MessageBox {
      s16 flags;
      s16 state;
      s16 kind;
      s16 x;
      s16 y;
      s16 width;
      s16 height;
      s16 buttons[8];
      s16 timer;
      u8 lines[7][0x41];
      s8 lineCount;
      s8 cursor;
      u8 _1e9;
};
typedef char MessageBoxSizeIs0x1ea[sizeof(void*) != 4 || sizeof(struct MessageBox) == 0x1ea ? 1 : -1];

#endif
