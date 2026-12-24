#ifndef GAME_RECORD_TUTORIAL_MENU_NODE_H
#define GAME_RECORD_TUTORIAL_MENU_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct TutorialMenuNode TutorialMenuNode;
struct TutorialMenuNode {
      struct NodeHead node;
      s8 tab;
      s8 column;
      u8 group;
      u8 row;
      u8 fade;
      u8 _035;
      s16 scroll;
      s16 scrollGoal;
      s16 scrollStep;
      s16 arrowX;
      s16 arrowY;
      void* dataFile;
      void* chapterNames;
      void* categoryNames;
      void* initialNames;
      u32 entryCount;
      void* entryLast;
      void* entryFirst;
      void* scrollBar;
      void* heading;
      void* sheet;
};
typedef char TutorialMenuNodeSizeIs0x68[sizeof(void*) != 4 || sizeof(struct TutorialMenuNode) == 0x68 ? 1 : -1];

#endif
