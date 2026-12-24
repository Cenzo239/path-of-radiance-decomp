#ifndef GAME_RECORD_FLASH_NODE_H
#define GAME_RECORD_FLASH_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct FlashNode FlashNode;
struct FlashNode {
      struct NodeHead node;
      u8 _030[0x2];
      u16 state;
      u8 red;
      u8 green;
      u8 blue;
      u8 alpha;
      u16 riseFrame;
      u16 riseLength;
      u16 fallFrame;
      u16 fallLength;
      u8 _040[0x30];
};
typedef char FlashNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct FlashNode) == 0x70 ? 1 : -1];

#endif
