#ifndef GAME_RECORD_MESSAGE_LOG_H
#define GAME_RECORD_MESSAGE_LOG_H

#include <dolphin/types.h>

typedef struct MessageLog MessageLog;
struct MessageLog {
      char rows[0x4000];
      u32 counter;
      s32 column;
      char* speaker;
      u8 rowEmpty;
      u8 _400d;
      s16 scrollMax;
      s16 scrollPos;
      s8 scrollDir;
      s8 scrollSpeed;
      s16 alpha;
      s16 fadeStep;
      void* scrollBar;
};
typedef char MessageLogSizeIs0x401c[sizeof(void*) != 4 || sizeof(struct MessageLog) == 0x401c ? 1 : -1];

#endif
