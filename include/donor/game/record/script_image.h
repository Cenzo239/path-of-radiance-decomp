#ifndef GAME_RECORD_SCRIPT_IMAGE_H
#define GAME_RECORD_SCRIPT_IMAGE_H

#include <dolphin/types.h>

typedef struct ScriptImage ScriptImage;
struct ScriptImage {
      u8 tag[4];
      u8 name[0x18];
      u8* next;
      u16 varBase;
      u16 varCount;
      u8* strings;
      u8** symbols;
};
typedef char ScriptImageSizeIs0x2c[sizeof(void*) != 4 || sizeof(struct ScriptImage) == 0x2c ? 1 : -1];

#endif
