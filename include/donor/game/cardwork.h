#ifndef GAME_CARDWORK_H
#define GAME_CARDWORK_H

#include <dolphin/carddata.h>

struct CardWork {
      u8 workArea[0xa000];
      s32 chan;
      volatile s32 result;
      s32 sectorSize;
      s32 writeLength;
      s32 writeOffset;
      s32 commentAddr;
      u8 mounted;
      u8 fileOpen;
      volatile u8 busy;
      CARDFileInfoData file;
      volatile u32 startTick;
      void* buffer;
};

#endif
