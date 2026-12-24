#ifndef GAME_RECORD_SCENE_VIEWER_NODE_H
#define GAME_RECORD_SCENE_VIEWER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct SceneViewerNode SceneViewerNode;
struct SceneViewerNode {
      struct NodeHead node;
      u32 page;
      u32 pendingPage;
      s32 pageCount;
      u8** pageNames;
      u8 listToggle;
      u8 cardsShown;
      u8 _042[0x2];
      u8* cardA;
      u8* cardB;
      s16 captionAlpha;
      u8 _04e[0x2];
};
typedef char SceneViewerNodeSizeIs0x50[sizeof(void*) != 4 || sizeof(struct SceneViewerNode) == 0x50 ? 1 : -1];

#endif
