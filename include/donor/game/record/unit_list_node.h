#ifndef GAME_RECORD_UNIT_LIST_NODE_H
#define GAME_RECORD_UNIT_LIST_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct UnitListNode UnitListNode;
struct UnitListNode {
      struct NodeHead node;
      void* dataFile;
      void* drawNode;
      void* pages;
      u8* rows;
      void* sheet;
      void* arrowUp;
      void* arrowDown;
      void* scrollNode;
      void* titleText;
      void* pickCallback;
      s16 highlightX;
      s16 highlightY;
      s16 highlightW;
      s16 highlightH;
      u8 team;
      u8 rowCount;
      s8 row;
      u8 page;
      u8 pageCount;
      s8 column;
      u8 sortColumn;
      s8 sortDirection;
      s16 scrollX;
      s16 scrollY;
      u8 listMode;
      u8 slideFrame;
      u8 frameCounter;
      u8 scrollStep;
};
typedef char UnitListNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct UnitListNode) == 0x70 ? 1 : -1];

#endif
