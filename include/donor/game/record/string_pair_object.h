#ifndef GAME_RECORD_STRING_PAIR_OBJECT_H
#define GAME_RECORD_STRING_PAIR_OBJECT_H

#include <dolphin/types.h>

typedef struct StringPairObject StringPairObject;
struct StringPairObject {
      u32 firstHead[2];
      void* firstData;
      u32 secondHead[2];
      void* secondData;
};
typedef char StringPairObjectSizeIs0x18[sizeof(void*) != 4 || sizeof(struct StringPairObject) == 0x18 ? 1 : -1];

#endif
