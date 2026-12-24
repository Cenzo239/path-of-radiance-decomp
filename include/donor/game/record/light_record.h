#ifndef GAME_RECORD_LIGHT_RECORD_H
#define GAME_RECORD_LIGHT_RECORD_H

#include <dolphin/types.h>

typedef struct LightRecord LightRecord;
struct LightRecord {
      u8 colour[4];
      u8 specular[4];
      f32 at[3];
      f32 dir[3];
      f32 falloff;
      f32 yaw;
      f32 pitch;
};
typedef char LightRecordSizeIs0x2c[sizeof(void*) != 4 || sizeof(struct LightRecord) == 0x2c ? 1 : -1];

#endif
