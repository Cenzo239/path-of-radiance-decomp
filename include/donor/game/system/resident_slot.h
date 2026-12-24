#ifndef GAME_SYSTEM_RESIDENT_SLOT_H
#define GAME_SYSTEM_RESIDENT_SLOT_H

#include <dolphin/types.h>
struct LoaderEntry;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8005D690(LoaderEntry* e);
void fn_8005D9A8(LoaderEntry* self);
void fn_8005DB40(u8* loaderEntry, void* nameRaw, void* aramSlot, u16 flags);

#ifdef __cplusplus
}
#endif

#endif
