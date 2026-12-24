#ifndef GAME_RECORD_SCENE_VIEWER_RECT_FIELDS_H
#define GAME_RECORD_SCENE_VIEWER_RECT_FIELDS_H

#include <dolphin/types.h>

typedef struct SceneViewerRectFields SceneViewerRectFields;
struct SceneViewerRectFields {
      u8 _00[0x40];
      f32 x;
      f32 y;
      f32 z;
      u8 _4c[8];
      f32 scaleX;
      f32 scaleY;
      f32 angle;
};

typedef char SceneViewerRectFieldsSizeIs0x60[sizeof(void*) != 4 || sizeof(struct SceneViewerRectFields) == 0x60 ? 1 : -1];

#endif
