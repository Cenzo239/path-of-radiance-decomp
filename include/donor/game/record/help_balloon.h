#ifndef GAME_RECORD_HELP_BALLOON_H
#define GAME_RECORD_HELP_BALLOON_H

#include <dolphin/types.h>

typedef struct HelpBalloon HelpBalloon;
struct HelpBalloon {
      u32 flags;
      u8 rows[3][0x40];
      void* sheet;
      void* item;
      s32 frames;
      s32 lineCount;
      s32 textWidth;
      s16 style;
      u8 _da[2];
      f32 anchorX;
      f32 anchorY;
      f32 anchorFromX;
      f32 anchorFromY;
      f32 anchorToX;
      f32 anchorToY;
      f32 boxX;
      f32 boxY;
      f32 boxFromX;
      f32 boxFromY;
      f32 boxToX;
      f32 boxToY;
      f32 boxW;
      f32 boxH;
      f32 boxFromW;
      f32 boxFromH;
      f32 boxToW;
      f32 boxToH;
};
typedef char HelpBalloonSizeIs0x124[sizeof(void*) != 4 || sizeof(struct HelpBalloon) == 0x124 ? 1 : -1];

#endif
