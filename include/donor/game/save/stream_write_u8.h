#ifndef GAME_SAVE_STREAM_WRITE_U8_H
#define GAME_SAVE_STREAM_WRITE_U8_H

#include <dolphin/types.h>
struct HeapBufferFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8017A5EC(void* p, u8 v);
s32 fn_8017A600(HeapBufferFields* heapBufferFields, void* path);
s32 fn_8017A6C4(void* heapBufferFields, void* tag);
void* fn_8017A764(HeapBufferFields* heapBuffer, const char* list);

#ifdef __cplusplus
}
#endif

#endif
