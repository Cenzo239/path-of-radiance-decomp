#ifndef GAME_RECORD_SCENERY_H
#define GAME_RECORD_SCENERY_H

#include <dolphin/types.h>

struct SceneryClass;
struct SceneryEntry;

typedef struct Scenery Scenery;
struct Scenery {
      s16 width;
      s16 height;
      s16 classCount;
      s16 entryCount;
      void* mapResident;
      void* mapData;
      struct SceneryClass* classes;
      struct SceneryEntry* entries;
      void* deployResident;
      void* deployments[4];
      void* shader;
      void* weather;
      void* _34;
      void* commonSheet;
      char name[0x20];
      u8 extra[5];
      u8 borderWidth;
      u8 _62[2];
      u32 flags;
      u8 kind;
      u8 _069[0x3];
      f32 scale;
      f32 baseMtx[0xc];
      u8 gridColour[4];
      void* groundList;
      u32 groundListSize;
      s8 ambientVoices[8];
};
typedef char ScenerySizeIs0xb4[sizeof(void*) != 4 || sizeof(struct Scenery) == 0xb4 ? 1 : -1];

#endif
