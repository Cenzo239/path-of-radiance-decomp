#ifndef GAME_RECORD_VOLUME_FADE_NODE_H
#define GAME_RECORD_VOLUME_FADE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct VolumeFadeNode VolumeFadeNode;
struct VolumeFadeNode {
      struct NodeHead node;
      f32 elapsed;
      f32 span;
      f32 startLevel;
};
typedef char VolumeFadeNodeSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct VolumeFadeNode) == 0x3c ? 1 : -1];

#endif
