#ifndef GAME_ACTION_RECORD_H
#define GAME_ACTION_RECORD_H

#include <dolphin/types.h>

struct Unit;

typedef struct ActionData ActionData;
struct ActionData {
      struct Unit* actor;
      struct Unit* target;
      u8 kind;
      u8 prevKind;
      u8 slot;
      u8 startCol;
      u8 startRow;
      u8 destCol;
      u8 destRow;
      u8 targetCol;
      u8 targetRow;
      u8 moveLeft;
      u8 moved;
      u8 abilityMask;
      u8 extra[2];
      u8 actionsDone[2];
};
typedef char ActionDataSizeIs0x18[sizeof(void*) != 4 || sizeof(struct ActionData) == 0x18 ? 1 : -1];

#endif
