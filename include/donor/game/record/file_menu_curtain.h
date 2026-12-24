#ifndef GAME_RECORD_FILE_MENU_CURTAIN_H
#define GAME_RECORD_FILE_MENU_CURTAIN_H

#include <dolphin/types.h>

typedef struct FileMenuCurtain FileMenuCurtain;
struct FileMenuCurtain {
      u8 alpha;
      u8 _001;
      s16 depth;
};
typedef char FileMenuCurtainSizeIs0x4[sizeof(void*) != 4 || sizeof(struct FileMenuCurtain) == 0x4 ? 1 : -1];

#endif
