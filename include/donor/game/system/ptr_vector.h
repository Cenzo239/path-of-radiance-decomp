#ifndef GAME_SYSTEM_PTR_VECTOR_H
#define GAME_SYSTEM_PTR_VECTOR_H

#include <dolphin/types.h>
struct PtrVectorFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800DFFB8(void* ptrVectorFields, void* item);
void* fn_800DFFF4(PtrVectorFields* ptrVectorFields, s32 index);
void* fn_800E0020(PtrVectorFields* ptrVector, void* key, void* name);
void* fn_800E00B0(PtrVectorFields* ptrVector, void* key, void* name);
void* fn_800E0140(void* self, s16 flags);
void* fn_800E01C8(void* ptrVectorFields);

#ifdef __cplusplus
}
#endif

#endif
