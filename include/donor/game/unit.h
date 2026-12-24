#ifndef GAME_UNIT_H
#define GAME_UNIT_H

#include <dolphin/types.h>
#include "game/unit_record.h"

extern "C" void __destroy_arr(void* block, void* dtor, s32 size, s32 count);
extern "C" void* __dt__8ItemSlotFv(void* slot, s16 del);

static inline void unitItemsDtor(void* obj) {
    if (obj != 0) {
        __destroy_arr((u8*)obj + 0x1ec, (void*)__dt__8ItemSlotFv, 8, 4);
        __destroy_arr((u8*)obj + 0x1cc, (void*)__dt__8ItemSlotFv, 8, 4);
    }
}
static inline void unitBase5Dtor(void* obj) {
    if (obj != 0) unitItemsDtor(obj);
}
static inline void unitBase4Dtor(void* obj) {
    if (obj != 0) unitBase5Dtor(obj);
}
static inline void unitBase3Dtor(void* obj) {
    if (obj != 0) unitBase4Dtor(obj);
}
static inline void unitBase2Dtor(void* obj) {
    if (obj != 0) unitBase3Dtor(obj);
}
static inline void unitBase1Dtor(void* obj) {
    if (obj != 0) unitBase2Dtor(obj);
}
static inline void unitDestroy(void* obj) {
    if (obj != 0) unitBase1Dtor(obj);
}

#endif
