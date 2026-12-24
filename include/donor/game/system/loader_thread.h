#ifndef GAME_SYSTEM_LOADER_THREAD_H
#define GAME_SYSTEM_LOADER_THREAD_H

#include <dolphin/types.h>
struct LoaderEntry;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8005BE48(void);
void fn_8005BF8C(LoaderEntry* loaderEntry, void* unused);

#ifdef __cplusplus
}
#endif

#endif
