#ifndef GAME_RECORD_SHAPE_TRANSFORM_H
#define GAME_RECORD_SHAPE_TRANSFORM_H

#include <dolphin/types.h>

typedef struct ShapeTransform ShapeTransform;
struct ShapeTransform {
      u8 _000[0xc];
      u32 kind;
      f32 translate[3];
      f32 rotate[3];
      f32 scale[3];
};
typedef char ShapeTransformSizeIs0x34[sizeof(void*) != 4 || sizeof(struct ShapeTransform) == 0x34 ? 1 : -1];

#endif
