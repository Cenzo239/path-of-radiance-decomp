#ifndef GAME_RECORD_STR_REC_H
#define GAME_RECORD_STR_REC_H

#include <dolphin/types.h>

typedef struct StrRec StrRec;
struct StrRec {
      u32 len;
      u32 cap;
      void* data;
};
typedef char StrRecSizeIs0xc[sizeof(void*) != 4 || sizeof(struct StrRec) == 0xc ? 1 : -1];

#endif
