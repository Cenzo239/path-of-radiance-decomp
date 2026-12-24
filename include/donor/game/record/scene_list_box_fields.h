#ifndef GAME_RECORD_SCENE_LIST_BOX_FIELDS_H
#define GAME_RECORD_SCENE_LIST_BOX_FIELDS_H

#include <dolphin/types.h>
#include "game/record/list_box_rect.h"

typedef struct SceneListBoxFields SceneListBoxFields;
struct SceneListBoxFields {
      void* owner;
      u8 _004[0x3c];
      void* vtable;
      u32 depth;
      s32 x;
      s32 y;
      u8 _050[0x10];
      s32 width;
      s32 height;
      s32 textOffsetX;
      s32 textOffsetY;
      u8 _070[0x3];
      u8 pressHandled;
      u8 _074[0x4];
      s32 pressY;
      u8 _07c[0x4];
      s32 thumbStart;
      u8 _084[0x18];
      u8 active;
      u8 _09d[0x3];
      void* children;
      u8 _0a4[0x8];
      s32 textsHead;
      s32 entryCount;
      void* texts;
      s32 valuesHead;
      s32 valueCount;
      void* values;
      struct ListBoxRect itemArea;
      struct ListBoxRect upButton;
      struct ListBoxRect downButton;
      struct ListBoxRect thumb;
      s32 thumbPos;
      s32 firstRow;
      s32 visibleRows;
      s32 cursor;
      u8 upPressed;
      u8 downPressed;
      u8 _116[0x2];
      void* scrollCallback;
};
typedef char SceneListBoxFieldsSizeIs0x11c[sizeof(void*) != 4 || sizeof(struct SceneListBoxFields) == 0x11c ? 1 : -1];

#endif
