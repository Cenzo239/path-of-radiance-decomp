#ifndef GAME_RECORD_AI_SCRIPT_ENTRY_H
#define GAME_RECORD_AI_SCRIPT_ENTRY_H

#include <dolphin/types.h>

typedef struct AiScriptEntry AiScriptEntry;
struct AiScriptEntry {
      s32 opcode;
      s32 arg1;
      s32 arg2;
      s32 arg3;
      s32 listMode;
      u32 nameList;
      void* arg6;
};
typedef char AiScriptEntrySizeIs0x1c[sizeof(void*) != 4 || sizeof(struct AiScriptEntry) == 0x1c ? 1 : -1];

#endif
