#ifndef GAME_RECORD_SCENE_BUTTON_FIELDS_H
#define GAME_RECORD_SCENE_BUTTON_FIELDS_H

#include <dolphin/types.h>

typedef struct SceneButtonFields SceneButtonFields;
struct SceneButtonFields {
      u8 _000[0x40];
      void* vtable;
      s32 layer;
      s32 x;
      s32 y;
      u8 _050[0x4];
      void* parent;
      u32 startX;
      u32 startY;
      s32 width;
      s32 height;
      s32 captionX;
      s32 captionY;
      u8 _070;
      u8 pressed;
      u8 dragging;
      u8 inside;
      s32 pressX;
      s32 pressY;
      u32 originX;
      u32 originY;
      s32 tagB;
      s32 tagA;
      s32 wantB;
      s32 wantA;
      u8 _094[0x8];
      u8 active;
      u8 _09d[0x3];
      void* children;
      void* onRelease;
      void* onHold;
      u32 caption[3];
      u8 current;
      u8 _0b9[0x3];
};
typedef char SceneButtonFieldsSizeIs0xbc[sizeof(void*) != 4 || sizeof(struct SceneButtonFields) == 0xbc ? 1 : -1];

#endif
