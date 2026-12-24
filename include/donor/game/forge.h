#ifndef GAME_FORGE_H
#define GAME_FORGE_H

#include <dolphin/types.h>

struct ForgeEntry {
      u8 _head[0x10];
      u8 might;
      u8 hit;
      u8 crit;
      u8 weight;
      u8 colour[4];
};

#endif
