#ifndef GAME_RECORD_IDENT_HASH_TABLE_H
#define GAME_RECORD_IDENT_HASH_TABLE_H

#include <dolphin/types.h>

typedef struct IdentHashTable IdentHashTable;
struct IdentHashTable {
      s32 cursor;
      u8* pool;
      u32 heads[0x1fd];
      u32 counts[0x1fd];
};
typedef char IdentHashTableSizeIs0xff0[sizeof(void*) != 4 || sizeof(struct IdentHashTable) == 0xff0 ? 1 : -1];

#endif
