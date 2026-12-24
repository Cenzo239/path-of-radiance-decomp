#ifndef GAME_RECORD_SCRIPT_NODE_H
#define GAME_RECORD_SCRIPT_NODE_H

#include <dolphin/types.h>

typedef struct ScriptNode ScriptNode;
struct ScriptNode {
      char* name;
      u8* code;
      u8* script;
      s8 kind;
      s8 argc;
      u8 _00e[0x2];
      s16 index;
      u8 _012[0x2];
      s16 arg0;
      s16 arg1;
      s16 arg2;
      s16 arg3;
      s16 arg4;
      s16 arg5;
};
typedef char ScriptNodeSizeIs0x20[sizeof(void*) != 4 || sizeof(struct ScriptNode) == 0x20 ? 1 : -1];

#endif
