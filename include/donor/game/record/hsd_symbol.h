#ifndef GAME_RECORD_HSD_SYMBOL_H
#define GAME_RECORD_HSD_SYMBOL_H

#include <dolphin/types.h>

typedef struct HsdSymbol HsdSymbol;
struct HsdSymbol {
      u32 dataOffset;
      u32 nameOffset;
};
typedef char HsdSymbolSizeIs0x8[sizeof(void*) != 4 || sizeof(struct HsdSymbol) == 0x8 ? 1 : -1];

#endif
