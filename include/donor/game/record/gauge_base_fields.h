#ifndef GAME_RECORD_GAUGE_BASE_FIELDS_H
#define GAME_RECORD_GAUGE_BASE_FIELDS_H

#include <dolphin/types.h>

typedef struct GaugeBaseFields GaugeBaseFields;
struct GaugeBaseFields {
      u32 sheetHandle;
      void* sheet;
      u8 _008[0x1c];
      u8 tlut[0xc];
      u8 tintedTlut[0xc];
      void* paletteBuffer;
      u8 useColour;
      u8 _041[0x3];
      void* vtable;
};
typedef char GaugeBaseFieldsSizeIs0x48[sizeof(void*) != 4 || sizeof(struct GaugeBaseFields) == 0x48 ? 1 : -1];

#endif
