#ifndef GAME_RECORD_KEY_VECTOR32_H
#define GAME_RECORD_KEY_VECTOR32_H

#include <dolphin/types.h>

typedef struct KeyVector32 KeyVector32;
struct KeyVector32 {
      u32 capacity;
      s32 count;
      u8* data;
};
typedef char KeyVector32SizeIs0xc[sizeof(void*) != 4 || sizeof(struct KeyVector32) == 0xc ? 1 : -1];

#endif
