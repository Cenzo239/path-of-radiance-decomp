#pragma force_active on
#include <dolphin/types.h>
#include "game/record/resident_pack_member.h"
#include "game/record/resident_pack.h"
#include "game/record/loader_entry.h"
#include "game/system/aram_node_find.h"
#include "game/system/aram_transfer.h"
#include "game/system/resident_slot.h"
#include "game/system/resident_trim_idle.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/system/resident_slot_async.h"
#include "sdk/msl/msl_c/string_strcmp.h"

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_8005D2CC(void*);
extern "C" void fn_8005D330(u8* name, s32 flags);
extern "C" void* fn_8005D474(u8*, u16);

#include "game/alloc.h"
extern "C" long long __div2i(long long, long long);

extern u8 lbl_802F04E0[];

static inline u8* residentLookUp(u8* name) {
    u8* start;
    u32 hash;
    s32 i;
    if ((s8)*name == 0x2f)
        name++;
    start = name;
    hash = 0;
    u8 c;
    while ((s8)(c = *name) != 0) {
        if ((s8)c >= 'A' && (s8)c <= 'Z')
            *name = *(u8*)name + 0x20;
        hash = hash * 0x25 + (s8)*name;
        name++;
    }
    for (i = 0; i < 0x400; i++) {
        if (hash == *(u32*)((u8*)lbl_802F04E0 + i * 0x7c + 0x2c) &&
            strcmp((const u8*)start, (const u8*)((u8*)lbl_802F04E0 + i * 0x7c)) == 0) {
            return (u8*)lbl_802F04E0 + i * 0x7c;
        }
    }
    return 0;
}

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));
#pragma dont_inline off

static inline void* findEntry(void* data) {
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (*(void**)((u8*)lbl_802F04E0 + i * 0x7c + 0x38) == data) {
            return (u8*)lbl_802F04E0 + i * 0x7c;
        }
    }
    return 0;
}

extern "C" void fn_8005D2CC(void* data) {
    fn_8005D690((LoaderEntry*)findEntry(data));
}

extern "C" void fn_8005D330(u8* name, s32 flags) {
    void* entry;
    void* obj;
    void* slot;
    u32 bits;
    entry = residentLookUp(name);
    if (entry != 0) {
        ((LoaderEntry*)entry)->startTime =
            (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
        return;
    }
    obj = fn_801ECE40(name);
    if (obj != 0) {
        fn_801ED7D0((AramSlot*)obj);
        return;
    }
    slot = fn_8005CEC0();
    bits = (u16)flags;
    bits |= 0x200;
    ((LoaderEntry*)slot)->flags |= bits;
    fn_8005E12C((u8*)slot, name, (u16)bits);
}
#pragma opt_loop_invariants off
#pragma opt_common_subs off

extern "C" void* fn_8005D474(u8* name, u16 flags) {
    LoaderEntry* entry = (LoaderEntry*)residentLookUp(name);
    if (entry != 0) {
        entry->flags |= flags;

        while ((entry->flags & 0x2000) == 0)
            OSYieldThread();
        entry->startTime = (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
        entry->slot += 1;
        entry->flags &= ~0x200u;
        return (void*)entry->data;
    }
    {
        void* obj = fn_801ECE40(name);
        if (obj != 0) {
            entry = (LoaderEntry*)fn_8005CEC0();
            fn_8005DB40((u8*)entry, name, obj, flags);
            while ((entry->flags & 0x2000) == 0)
                OSYieldThread();
            entry->startTime = (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
            entry->slot += 1;
            entry->flags &= ~0x200u;
            return (void*)entry->data;
        }
        entry = (LoaderEntry*)fn_8005CEC0();
        fn_8005E12C((u8*)entry, name, flags);
        while ((entry->flags & 0x2000) == 0)
            OSYieldThread();
        entry->startTime = (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
        entry->slot += 1;
        entry->flags &= ~0x200u;
        return (void*)entry->data;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma warn_uninitializedvar off

#pragma dont_inline on

#define MORPH_STEP(DST, SRC, F, QR, TYPE)                                          {                                                                                  register f32 d;                                                                register f32 v;                                                                register const void* dp = (SRC);                                               register const void* vp = (DST);                                               register TYPE out;                                                             register TYPE* op = &out;                                                                                                                                     asm { psq_l d, 0(dp), 1, 2 }                                                   asm { psq_l v, 0(vp), 1, QR }                                                  v = v + d * (F);                                                               asm { psq_st v, 0(op), 1, QR }                                                 *(TYPE*)(DST) = out;                                                       }
