#ifndef GAME_RECORD_UNIT_LIST_PAGE_FIELDS_H
#define GAME_RECORD_UNIT_LIST_PAGE_FIELDS_H

#include <dolphin/types.h>

typedef struct UnitListPageFields UnitListPageFields;
struct UnitListPageFields {
      u8 _000[0x20];
      u8 columnCount;
      u8 columns;
      u8 bannerIndex;
      u8 _023;
      s16 columnX[10];
      s16 headerX[10];
      void* vtable;
};
typedef char UnitListPageFieldsSizeIs0x50[sizeof(void*) != 4 || sizeof(struct UnitListPageFields) == 0x50 ? 1 : -1];

#endif
