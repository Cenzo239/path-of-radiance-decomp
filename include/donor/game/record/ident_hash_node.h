#ifndef GAME_RECORD_IDENT_HASH_NODE_H
#define GAME_RECORD_IDENT_HASH_NODE_H

#include <dolphin/types.h>

typedef struct IdentHashNode IdentHashNode;
struct IdentHashNode {
      u8* next;
      u32 key;
      char* name;
      u32 value;
};
typedef char IdentHashNodeSizeIs0x10[sizeof(void*) != 4 || sizeof(struct IdentHashNode) == 0x10 ? 1 : -1];

#endif
