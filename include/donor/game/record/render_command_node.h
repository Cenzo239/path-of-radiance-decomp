#ifndef GAME_RECORD_RENDER_COMMAND_NODE_H
#define GAME_RECORD_RENDER_COMMAND_NODE_H

#include <dolphin/types.h>

typedef struct RenderCommandNode RenderCommandNode;
struct RenderCommandNode {
      struct RenderCommandNode* next;
      u8 _004[0x4];
      void (*function)(void*);
      void* argument;
};
typedef char RenderCommandNodeSizeIs0x10[sizeof(void*) != 4 || sizeof(struct RenderCommandNode) == 0x10 ? 1 : -1];

#endif
