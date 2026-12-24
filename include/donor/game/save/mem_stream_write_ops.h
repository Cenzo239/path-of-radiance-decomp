#ifndef GAME_SAVE_MEM_STREAM_WRITE_OPS_H
#define GAME_SAVE_MEM_STREAM_WRITE_OPS_H

#include <dolphin/types.h>
struct ScrollPaneFields;
struct HeapBufferFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8017A238(ScrollPaneFields* self, s16 flags);
void* fn_8017A294(void* self, s16 flags);
void fn_8017A310(void* fileBuffer, void* path);
void fn_8017A38C(void* heapBufferFields, void* bytes);
void fn_8017A3E0(HeapBufferFields* heapBuffer, u32 count, s32 value);
void fn_8017A430(void* heapBufferFields, u32 size, void* data);
void fn_8017A480(void* heapBufferFields, u32 length, void* text);

#ifdef __cplusplus
}
#endif

#endif
