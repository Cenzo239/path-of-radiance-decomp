#ifndef GAME_RECORD_TUTORIAL_ARROW_BOB_NODE_H
#define GAME_RECORD_TUTORIAL_ARROW_BOB_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct TutorialArrowBobNode TutorialArrowBobNode;
struct TutorialArrowBobNode {
      struct NodeHead node;
      f32 baseX;
      f32 baseY;
      u32 period;
      f32 amplitude;
      f32 dirX;
      f32 dirY;
};
typedef char TutorialArrowBobNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct TutorialArrowBobNode) == 0x48 ? 1 : -1];

#endif
