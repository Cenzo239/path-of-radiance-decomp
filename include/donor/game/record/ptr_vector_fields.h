#ifndef GAME_RECORD_PTR_VECTOR_FIELDS_H
#define GAME_RECORD_PTR_VECTOR_FIELDS_H

#include <dolphin/types.h>

typedef struct PtrVectorFields PtrVectorFields;
struct PtrVectorFields {
      u32 _0;
      s32 count;
      u8* items;
      u32 _c;
      void* vtable;
};
typedef char PtrVectorFieldsSizeIs0x14[sizeof(void*) != 4 || sizeof(struct PtrVectorFields) == 0x14 ? 1 : -1];

#endif
