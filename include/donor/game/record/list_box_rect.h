#ifndef GAME_RECORD_LIST_BOX_RECT_H
#define GAME_RECORD_LIST_BOX_RECT_H

#include <dolphin/types.h>

typedef struct ListBoxRect ListBoxRect;
struct ListBoxRect {
      s32 left;
      s32 top;
      s32 right;
      s32 bottom;
};
typedef char ListBoxRectSizeIs0x10[sizeof(void*) != 4 || sizeof(struct ListBoxRect) == 0x10 ? 1 : -1];

#endif
