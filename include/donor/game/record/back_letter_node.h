#ifndef GAME_RECORD_BACK_LETTER_NODE_H
#define GAME_RECORD_BACK_LETTER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BackLetterNode BackLetterNode;
struct BackLetterNode {
      struct NodeHead node;
      u8* parent;
      f32 x;
      f32 y;
      f32 period;
      f32 phase;
      u32 frame;
};
typedef char BackLetterNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct BackLetterNode) == 0x48 ? 1 : -1];

#endif
