#ifndef GAME_RECORD_GBA_CLIENT_HEADER_H
#define GAME_RECORD_GBA_CLIENT_HEADER_H

#include <dolphin/types.h>

typedef struct GbaClientHeader GbaClientHeader;
struct GbaClientHeader {
      u8 _000[0xa0];
      u8 title[0xc];
      u8 gameCode[4];
      u8 _0b0[0xd];
      u8 complement;
      u8 _0be[0x2];
};
typedef char GbaClientHeaderSizeIs0xc0[sizeof(void*) != 4 || sizeof(struct GbaClientHeader) == 0xc0 ? 1 : -1];

#endif
