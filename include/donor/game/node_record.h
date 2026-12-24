#ifndef GAME_NODE_RECORD_H
#define GAME_NODE_RECORD_H

#include <dolphin/types.h>

typedef struct Node Node;
struct Node {
      u32* script;
      u32* pc;
      void* dtor;
      void* lateUpdate;
      void* update;
      char* name;
      struct Node* parent;
      struct Node* sibling;
      struct Node* prevSibling;
      struct Node* child;
      s16 wait;
      u8 _2a;
      u8 marker;
      u8 flags;
      u8 activeChildren;
      u8 suspends;
      u8 _2f;
      u8 work[0x40];
};
typedef char NodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct Node) == 0x70 ? 1 : -1];

typedef struct NodeHead NodeHead;
struct NodeHead {
      u32* script;
      u32* pc;
      void* dtor;
      void* lateUpdate;
      void* update;
      char* name;
      struct Node* parent;
      struct Node* sibling;
      struct Node* prevSibling;
      struct Node* child;
      s16 wait;
      u8 _2a;
      u8 marker;
      u8 flags;
      u8 activeChildren;
      u8 suspends;
      u8 _2f;
};
typedef char NodeHeadSizeIs0x30[sizeof(void*) != 4 || sizeof(struct NodeHead) == 0x30 ? 1 : -1];

#endif
