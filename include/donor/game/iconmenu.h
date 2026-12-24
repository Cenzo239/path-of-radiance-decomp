#ifndef GAME_ICONMENU_H
#define GAME_ICONMENU_H

#include <dolphin/types.h>

struct IconMenu {
      u8 _head[0x40];
      u8 slots[0x22];
      s8 cur;
};

#endif
