#ifndef GAME_RECORD_LIST_WINDOW_FIELDS_H
#define GAME_RECORD_LIST_WINDOW_FIELDS_H

#include <dolphin/types.h>

typedef struct ListWindowFields ListWindowFields;
struct ListWindowFields {
      void* toolNode;
      u8 _004[0x3c];
      void* vtable;
      u32 depth;
      s32 x;
      s32 y;
      u8 _050[0x10];
      s32 width;
      s32 height;
      u32 textOffsetX;
      u32 textOffsetY;
      u8 _070[0x2c];
      u8 focused;
      u8 _09d[0xf];
      u32 lineVec;
      s32 lineCount;
      void* lineData;
      u32 valueVec;
      s32 valueCount;
      void* valueData;
      u32 collapsedWidth;
      s32 collapsedHeight;
      u32 listLeft;
      s32 listTop;
      u32 listRight;
      s32 listBottom;
      s32 arrowLeft;
      u32 arrowTop;
      s32 arrowRight;
      u32 arrowBottom;
      s32 cursor;
      u8 active;
      u8 _0f1[0x3];
      s32 firstRow;
      s32 visibleRows;
      u32 collapseNotify;
};
typedef char ListWindowFieldsSizeIs0x100[sizeof(void*) != 4 || sizeof(struct ListWindowFields) == 0x100 ? 1 : -1];

#endif
