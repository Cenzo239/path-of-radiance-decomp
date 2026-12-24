#ifndef GAME_RECORD_ILLUST_ROOM_NODE_H
#define GAME_RECORD_ILLUST_ROOM_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct IllustRoomWork;

typedef struct IllustRoomNode IllustRoomNode;
struct IllustRoomNode {
      struct NodeHead node;
      struct IllustRoomWork* work;
      u8 _034[0x3c];
};
typedef char IllustRoomNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct IllustRoomNode) == 0x70 ? 1 : -1];

#endif
