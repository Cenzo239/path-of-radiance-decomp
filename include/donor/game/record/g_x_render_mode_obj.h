#ifndef GAME_RECORD_G_X_RENDER_MODE_OBJ_H
#define GAME_RECORD_G_X_RENDER_MODE_OBJ_H

#include <dolphin/types.h>

typedef struct GXRenderModeObj GXRenderModeObj;
struct GXRenderModeObj {
      u32 viTVmode;
      u16 fbWidth;
      u16 efbHeight;
      u16 xfbHeight;
      u16 viXOrigin;
      u16 viYOrigin;
      u16 viWidth;
      u16 viHeight;
      u8 _012[0x2];
      u32 xFBmode;
      u8 field_rendering;
      u8 aa;
      u8 sample_pattern[0x18];
      u8 vfilter[7];
      u8 _039[0x3];
};
typedef char GXRenderModeObjSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct GXRenderModeObj) == 0x3c ? 1 : -1];

#endif
