#ifndef GAME_RECORD_MOVIE_PLAYER_NODE_H
#define GAME_RECORD_MOVIE_PLAYER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MoviePlayerNode MoviePlayerNode;
struct MoviePlayerNode {
      struct NodeHead node;
      u32 drawX;
      u32 drawY;
      u8* buffer;
      u32 videoWidth;
      u32 videoHeight;
      u32 videoType;
      u32 audioInfo[4];
      u32 audioTrack;
      u8 loopFlag;
      u8 _05d[0x3];
      char* fileName;
};
typedef char MoviePlayerNodeSizeIs0x64[sizeof(void*) != 4 || sizeof(struct MoviePlayerNode) == 0x64 ? 1 : -1];

#endif
