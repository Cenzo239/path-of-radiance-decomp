#ifndef GAME_RECORD_STRING_VECTOR_FIELDS_H
#define GAME_RECORD_STRING_VECTOR_FIELDS_H

#include <dolphin/types.h>

typedef struct StringVectorFields StringVectorFields;
struct StringVectorFields {
      u32 capacity;
      u32 count;
      u8* items;
};
typedef char StringVectorFieldsSizeIs0xc[sizeof(void*) != 4 || sizeof(struct StringVectorFields) == 0xc ? 1 : -1];

#endif
