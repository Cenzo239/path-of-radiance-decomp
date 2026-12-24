#ifndef GAME_RECORD_DRAW_RECORD_HEAD_H
#define GAME_RECORD_DRAW_RECORD_HEAD_H

#include <dolphin/types.h>

typedef struct DrawRecordHead DrawRecordHead;
struct DrawRecordHead {
      u8* next;
      u8 kind;
      u8 size;
      u8 _006[0x2];
      f32 depth;
      u8 colour[4];
};
typedef char DrawRecordHeadSizeIs0x10[sizeof(void*) != 4 || sizeof(struct DrawRecordHead) == 0x10 ? 1 : -1];

#endif
