#ifndef GAME_RECORD_SCRIPT_SYMBOL_H
#define GAME_RECORD_SCRIPT_SYMBOL_H

#include <dolphin/types.h>

typedef struct ScriptSymbol ScriptSymbol;
struct ScriptSymbol {
      char* name;
      u8* code;
      u8* script;
      s8 isNative;
      s8 argc;
      s8 argDescCount;
      u8 _00f;
      s16 index;
      s16 localCount;
};
typedef char ScriptSymbolSizeIs0x14[sizeof(void*) != 4 || sizeof(struct ScriptSymbol) == 0x14 ? 1 : -1];

#endif
