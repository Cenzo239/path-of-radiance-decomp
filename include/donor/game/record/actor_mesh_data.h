#ifndef GAME_RECORD_ACTOR_MESH_DATA_H
#define GAME_RECORD_ACTOR_MESH_DATA_H

#include <dolphin/types.h>

typedef struct ActorMeshData ActorMeshData;
struct ActorMeshData {
      u8 _000[0x24];
      void* vertices;
      void* normals;
      void* texCoords;
      void* colours;
      u8* materials;
      u8 _038[0x4];
      struct ShapeEntry* layerList[3];
      struct SkinMesh* skin;
      u16 morphVertexCount;
      u16 morphNormalCount;
      u8 _050[0xc];
      u8 fixedFormat;
      u8 looseFormat;
      u8 fractionBits;
      u8 _05f;
};
typedef char ActorMeshDataSizeIs0x60[sizeof(void*) != 4 || sizeof(struct ActorMeshData) == 0x60 ? 1 : -1];

#endif
