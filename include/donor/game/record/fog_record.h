#ifndef GAME_RECORD_FOG_RECORD_H
#define GAME_RECORD_FOG_RECORD_H

#include <dolphin/types.h>

typedef struct FogRecord FogRecord;
struct FogRecord {
      u8 kind;
      u8 rgb[3];
      f32 start;
      f32 end;
};
typedef char FogRecordSizeIs0xc[sizeof(void*) != 4 || sizeof(struct FogRecord) == 0xc ? 1 : -1];

#endif
