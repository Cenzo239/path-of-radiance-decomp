#ifndef GAME_RECORD_MOVIE_ROOM_NODE_H
#define GAME_RECORD_MOVIE_ROOM_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct MovieRoomWork;

typedef struct MovieRoomNode MovieRoomNode;
struct MovieRoomNode {
      struct NodeHead node;
      struct MovieRoomWork* work;
      u8 _034[0x3c];
};
typedef char MovieRoomNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct MovieRoomNode) == 0x70 ? 1 : -1];

#endif
