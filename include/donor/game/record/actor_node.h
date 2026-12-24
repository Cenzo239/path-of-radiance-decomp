#ifndef GAME_RECORD_ACTOR_NODE_H
#define GAME_RECORD_ACTOR_NODE_H

#include <dolphin/types.h>

typedef struct ActorNode ActorNode;
struct ActorNode {
      u32 flags;
      u8* parent;
      u8 colour[4];
      u32 rotateOrder;
      f32 matrix[0xc];
      u8* skeleton;
      u8* clip;
      u8* mesh;
      u32 sheet;
      u32 morphData;
      u8* emitters;
      f32 frame;
      f32 speed;
      u8* jointMatrices;
      u8* skinMatrices;
      u32 vertexBuffer;
      u32 morphBuffer;
      u32 morphBuffer2;
      u8* blendChild;
      f32 blendWeight;
      u16 eventIds[4];
      u8 altAlpha;
      u8 layerMask;
      u8 lightIndex;
      u8 layer;
      u8 tint[4];
      u8* afterimage;
      u32 owner;
      void* postDraw;
      u8 _098[0x8];
};
typedef char ActorNodeSizeIs0xa0[sizeof(void*) != 4 || sizeof(struct ActorNode) == 0xa0 ? 1 : -1];

#endif
