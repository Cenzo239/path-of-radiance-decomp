#ifndef GAME_RECORD_SPLASH_PROC_NODE_H
#define GAME_RECORD_SPLASH_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct SplashProcNode SplashProcNode;
struct SplashProcNode {
      struct NodeHead node;
      s32 frame;
      s32 step;
      u8 tint[4];
      u8* model;
      u8* splashModel;
      u8* pool;
};
typedef char SplashProcNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct SplashProcNode) == 0x48 ? 1 : -1];

#endif
