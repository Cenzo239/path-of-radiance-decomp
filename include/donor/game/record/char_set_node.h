#ifndef GAME_RECORD_CHAR_SET_NODE_H
#define GAME_RECORD_CHAR_SET_NODE_H

#include <dolphin/types.h>

typedef struct CharSetNode CharSetNode;
struct CharSetNode {
      struct CharSetNode* left;
      struct CharSetNode* right;
      u32 parentAndColor;
      u16 code;
      u8 _00e[0x2];
};
typedef char CharSetNodeSizeIs0x10[sizeof(void*) != 4 || sizeof(struct CharSetNode) == 0x10 ? 1 : -1];

#endif
