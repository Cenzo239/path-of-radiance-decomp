#ifndef GAME_RECORD_DRAW_QUAD_RECORD_H
#define GAME_RECORD_DRAW_QUAD_RECORD_H

#include <dolphin/types.h>
#include "game/record/draw_record_head.h"

typedef struct DrawQuadRecord DrawQuadRecord;
struct DrawQuadRecord {
      struct DrawRecordHead head;
      f32 x0;
      f32 y0;
      f32 u0;
      f32 v0;
      f32 x1;
      f32 y1;
      f32 u1;
      f32 v1;
      f32 x2;
      f32 y2;
      f32 u2;
      f32 v2;
      f32 x3;
      f32 y3;
      f32 u3;
      f32 v3;
      u8 cornerColours[0xc];
};
typedef char DrawQuadRecordSizeIs0x5c[sizeof(void*) != 4 || sizeof(struct DrawQuadRecord) == 0x5c ? 1 : -1];

#endif
