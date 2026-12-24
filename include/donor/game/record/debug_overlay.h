#ifndef GAME_RECORD_DEBUG_OVERLAY_H
#define GAME_RECORD_DEBUG_OVERLAY_H

#include <dolphin/types.h>

typedef struct DebugOverlayPlate DebugOverlayPlate;
struct DebugOverlayPlate {
      u8 asked;
      s8 state;
      u8 _2;
      u8 alpha;
      s16 x;
      s16 y;
      u16 sprite;
      u8 red;
      u8 green;
      u8 blue;
      u8 _d;
};
typedef char DebugOverlayPlateSizeIs0xe[sizeof(struct DebugOverlayPlate) == 0xe ? 1 : -1];

typedef struct DebugOverlayLabel DebugOverlayLabel;
struct DebugOverlayLabel {
      s8 state;
      u8 fade;
      u8 _2[0x2];
      void* node;
};
typedef char DebugOverlayLabelSizeIs0x8[sizeof(void*) != 4 || sizeof(struct DebugOverlayLabel) == 0x8 ? 1 : -1];

typedef struct DebugOverlayIcon DebugOverlayIcon;
struct DebugOverlayIcon {
      s8 state;
      u8 _1;
      s16 x;
      s16 y;
      s8 kind;
      u8 alpha;
};
typedef char DebugOverlayIconSizeIs0x8[sizeof(struct DebugOverlayIcon) == 0x8 ? 1 : -1];

typedef struct DebugOverlay DebugOverlay;
struct DebugOverlay {
      u8* iconSheet;
      u8* sheet;
      u32 flags;
      u8 depth;
      u8 _00d;
      s16 channelFrame[3];
      u8 gauge[3];
      u8 _017;
      s16 x;
      s16 y;
      f32 scale;
      s8 alpha;
      u8 glow;
      u8 _022[0x2];
      u8** channels;
      struct DebugOverlayLabel labels[7];
      struct DebugOverlayPlate plates[10];
      struct DebugOverlayIcon icons[8];
      u8 _12c[0x20];
      u32 clock;
      u8 _150[0x4];
      u16 fadeFrame;
      u16 fadeLength;
      u8 fadeFrom;
      u8 fadeTo;
      u8 _15a[0x2];
};
typedef char DebugOverlaySizeIs0x15c[sizeof(void*) != 4 || sizeof(struct DebugOverlay) == 0x15c ? 1 : -1];

#endif
