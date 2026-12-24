#ifndef GAME_RECORD_GRID_CELL_H
#define GAME_RECORD_GRID_CELL_H

#include <dolphin/types.h>

typedef struct GridCell GridCell;
struct GridCell {
      s8 x;
      s8 y;
      u8 _pad02[2];
      GridCell* left;
      GridCell* right;
      GridCell* up;
      GridCell* down;
};
typedef char GridCellSizeIs0x14[sizeof(void*) != 4 || sizeof(struct GridCell) == 0x14 ? 1 : -1];

#endif
