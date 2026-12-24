#ifndef GAME_RECORD_CHAPTER_DATA_H
#define GAME_RECORD_CHAPTER_DATA_H

#include <dolphin/types.h>

typedef struct ChapterData ChapterData;
struct ChapterData {
      u8 _000[0x4];
      u32 name;
      u32 scriptName;
      void* messName;
      void* cue;
      u8 _014[0x28];
      u8 id;
      u8 growthByDifficulty[4];
      u8 _041[0x3];
      void* baseRect;
      char* map;
      void* background;
      u8 _050[0x4];
      u8 turnLimits[4];
      u8 lossLimits[4];
      u8 killLimits[4];
};
typedef char ChapterDataSizeIs0x60[sizeof(void*) != 4 || sizeof(struct ChapterData) == 0x60 ? 1 : -1];

#endif
