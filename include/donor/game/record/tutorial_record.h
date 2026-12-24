#ifndef GAME_RECORD_TUTORIAL_RECORD_H
#define GAME_RECORD_TUTORIAL_RECORD_H

#include <dolphin/types.h>

typedef struct TutorialRecord TutorialRecord;
struct TutorialRecord {
      s8 id;
      s8 category;
      s8 chapter;
      s8 order;
      s8 initial;
      u8 _005[7];
      void* name;
      u32 arg1;
      u32 arg2;
};
typedef char TutorialRecordSizeIs0x18[sizeof(void*) != 4 || sizeof(struct TutorialRecord) == 0x18 ? 1 : -1];

#endif
