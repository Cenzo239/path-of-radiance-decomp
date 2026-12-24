#ifndef GAME_RECORD_FILE_MENU_STATE_H
#define GAME_RECORD_FILE_MENU_STATE_H

#include <dolphin/types.h>
#include "game/record/file_menu_button.h"
#include "game/record/file_menu_cursor.h"
#include "game/record/file_menu_curtain.h"
#include "game/record/file_menu_wheel.h"
#include "game/record/message_box.h"
#include "game/record/save_slot_row.h"

typedef struct FileMenuState FileMenuState;
struct FileMenuState {
      s32 step;
      s32 subStep;
      u32 sheet;
      void* runNode;
      u8 mode;
      s8 buttonRow;
      s8 slotRow;
      s8 targetSlot;
      s8 answer;
      s8 buttonCount;
      s16 cardStatus;
      s8 rank;
      s8 secondAnswer;
      char helpText[0x40];
      u8 sheetsLoaded;
      u8 _05b;
      struct FileMenuCurtain curtain;
      struct FileMenuWheel wheel;
      struct FileMenuButton buttons[6];
      struct SaveSlotRow slots[5];
      struct MessageBox box;
      struct FileMenuCursor cursors[2];
      u8 _542[0x2];
};
typedef char FileMenuStateSizeIs0x544[sizeof(void*) != 4 || sizeof(struct FileMenuState) == 0x544 ? 1 : -1];

#endif
