#ifndef GAME_RECORD_SKIN_MESH_H
#define GAME_RECORD_SKIN_MESH_H

#include <dolphin/types.h>

typedef struct SkinMesh SkinMesh;
struct SkinMesh {
      u8* parts;
      u8* data;
      s16 partCount;
      s16 vertexCount;
      u8 fixedBits;
      u8 _00d[0x3];
};
typedef char SkinMeshSizeIs0x10[sizeof(void*) != 4 || sizeof(struct SkinMesh) == 0x10 ? 1 : -1];

#endif
