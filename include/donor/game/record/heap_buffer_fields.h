#ifndef GAME_RECORD_HEAP_BUFFER_FIELDS_H
#define GAME_RECORD_HEAP_BUFFER_FIELDS_H

#include <dolphin/types.h>

typedef struct HeapBufferFields HeapBufferFields;
struct HeapBufferFields {
      u8* data;
      u8* cursor;
      u32 size;
      u8 owned;
      u8 _00d[0x3];
      void* vtable;
};
typedef char HeapBufferFieldsSizeIs0x14[sizeof(void*) != 4 || sizeof(struct HeapBufferFields) == 0x14 ? 1 : -1];

#endif
