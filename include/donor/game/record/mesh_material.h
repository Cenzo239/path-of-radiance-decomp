#ifndef GAME_RECORD_MESH_MATERIAL_H
#define GAME_RECORD_MESH_MATERIAL_H

#include <dolphin/types.h>

typedef struct MeshMaterial MeshMaterial;
struct MeshMaterial {
      u8 _000[0x4];
      u16 flags;
      u8 textureCount;
      u8 _007[0x1];
      u8 colour[4];
      u8 _00c[0x8];
      u32 textures;
      u32 hooks;
      u8 _01c[0x4];
};
typedef char MeshMaterialSizeIs0x20[sizeof(void*) != 4 || sizeof(struct MeshMaterial) == 0x20 ? 1 : -1];

#endif
