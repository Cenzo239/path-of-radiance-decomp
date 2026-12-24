#ifndef GAME_AI_STATE_RECORD_H
#define GAME_AI_STATE_RECORD_H

#include <dolphin/types.h>

typedef struct AiState AiState;
struct AiState {
      u8 chainStep;
      u8 flags;
      u8 _002[2];
      u16 command;
      u8 _006[2];
      s32 step;
      s32 stepCopy;
      u8 _010[8];
      u32 turnOrder[0x80];
      u32 turnCursor;
      u8 decided;
      u8 _21d[3];
};
typedef char AiStateSizeIs0x220[sizeof(void*) != 4 || sizeof(struct AiState) == 0x220 ? 1 : -1];

#endif
