#ifndef GAME_RECORD_FIGURE_MARKER_ENTRY_H
#define GAME_RECORD_FIGURE_MARKER_ENTRY_H

#include <dolphin/types.h>

typedef struct FigureMarkerEntry FigureMarkerEntry;
struct FigureMarkerEntry {
      void* figure;
      u16 elapsed;
      u16 span;
      f32 heading[3];
};
typedef char FigureMarkerEntrySizeIs0x14[sizeof(void*) != 4 || sizeof(struct FigureMarkerEntry) == 0x14 ? 1 : -1];

#endif
