#ifndef GAME_RECORD_PORTRAIT_RECORD_H
#define GAME_RECORD_PORTRAIT_RECORD_H

#include <dolphin/types.h>

typedef struct PortraitRecord PortraitRecord;
struct PortraitRecord {
      void* sheetKey;
      void* name;
      u8 _008[0x4];
      u16 eyeLeftX;
      u16 eyeLeftY;
      u16 eyeRightX;
      u16 eyeRightY;
      u16 mouthX;
      u16 mouthY;
      u16 overlays;
      u16 defaultFrame;
      u8 hasAltMouth;
      u8 depthBias;
      s16 panelOffsetY;
};
typedef char PortraitRecordSizeIs0x20[sizeof(void*) != 4 || sizeof(struct PortraitRecord) == 0x20 ? 1 : -1];

#endif
