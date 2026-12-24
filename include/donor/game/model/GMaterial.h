#ifndef GAME_MODEL_GMATERIAL_H
#define GAME_MODEL_GMATERIAL_H

#include <dolphin/types.h>
struct ModelEntryTable;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80068558(void* textureSet, u8* textureName, void* kind);
u8 fn_800688D4(void* textureSet, u8* textureName, void* kind, u16 flags);
s32 fn_80068CFC(ModelEntryTable* modelEntryTable, void* name);
u8 fn_80068D84(u8* self, void* skeleton, void* cellRecord, void* partRecord);
void fn_80069010(void* node, void* cell);
void fn_800690D4(void* material, void* modelObject, void* cellRecord);
void fn_80069354(void* modelObject, u8* skeleton, void* cellRecord, u32 descriptor, u8* matrixOut);
u8 fn_80069810(void* modelObject, void* skeleton, void* cellRecord, void* partRecord);
void fn_80069C7C(void);
void fn_80069C98(void);
void* fn_80069CFC(void);
void* fn_80069D58(void);
u8 fn_80069DB4(void);
void* fn_80069DBC(void);
void* fn_80069E18(void);
u8 fn_80069E74(void);
u32 fn_80069E7C(void);
void* fn_80069EA8(void);
void fn_80069F04(void* node);
void fn_80069F2C(s32 kind, u8* self);

#ifdef __cplusplus
}
#endif

#endif
