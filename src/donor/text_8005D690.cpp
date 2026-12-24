#pragma force_active on
#include <dolphin/types.h>
#include "game/record/loader_entry.h"
#include "game/record/aram_slot.h"
#include "game/record/resident_pack_member.h"
#include "game/record/resident_pack.h"
#include "game/residententry.h"
#include "game/system/aram_transfer.h"
#include "game/system/loader_queue_done.h"
#include "game/system/resident_header.h"
#include "game/system/resident_trim_idle.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/system/heap_alloc_checked.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/msl/msl_c/string_strcpy.h"
#include "sdk/msl/msl_c/string_strlen.h"

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_8005D690(LoaderEntry* e);
extern "C" void fn_8005D9A8(LoaderEntry* self);
extern "C" void fn_8005DB40(u8* loaderEntry, void* nameRaw, void* aramSlot, u16 flags);

#include "game/alloc.h"
extern "C" long long __div2i(long long, long long);

extern u8 lbl_803672E8;

extern u8 lbl_8026B330[];
extern u8 lbl_802F04E0[];

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));
#pragma dont_inline off

static inline void* findEntry(void* data) {
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (((LoaderEntry*)((u8*)lbl_802F04E0 + i * 0x7c))->data == data) {
            return (u8*)lbl_802F04E0 + i * 0x7c;
        }
    }
    return 0;
}

#pragma opt_loop_invariants off

static inline void residentDropData(LoaderEntry* e) {
    u8* pack;
    u8* sub;
    LoaderEntry* ent;
    s32 k;
    if ((*(ResidentFlags*)&e->flags & 0x800) != 0) {
        if ((*(ResidentFlags*)&e->flags & 0x2000) != 0) {
            pack = e->data;
            sub = pack + 0x8;
            for (k = 0; k < ((ResidentPack*)pack)->count; sub += 0x10, k++) {
                ent = (LoaderEntry*)((u8*)findEntry(((ResidentPackMember*)sub)->data));
                if (ent != 0 && (*(ResidentFlags*)&ent->flags & 1) != 0) {
                    fn_8003FED8((HsdArchiveHeader*)ent->data);
                    ent->flags = ent->flags & ~1u;
                }
            }
        }
    } else if ((*(ResidentFlags*)&e->flags & 1) != 0) {
        fn_8003FED8((HsdArchiveHeader*)e->data);
        e->flags = e->flags & ~1u;
    }
}

static inline void residentForgetMembers(LoaderEntry* e) {
    u8* pack;
    u8* sub;
    u8* ent;
    s32 k;
    if ((*(ResidentFlags*)&e->flags & 0x800) != 0 && (*(ResidentFlags*)&e->flags & 0x2000) != 0) {
        pack = e->data;
        sub = pack + 0x8;
        for (k = 0; k < ((ResidentPack*)pack)->count; sub += 0x10, k++) {
            ent = (u8*)findEntry(((ResidentPackMember*)sub)->data);
            if (ent != 0) {
                *ent = 0;
                ((LoaderEntry*)ent)->hash = 0;
                ((LoaderEntry*)ent)->flags = 0;
                ((LoaderEntry*)ent)->slot = 0;
                ((LoaderEntry*)ent)->data = 0;
                ((LoaderEntry*)ent)->size = 0;
            }
        }
    }
}

static inline void residentFree(u8* e) {
    residentDropData((LoaderEntry*)((LoaderEntry*)e));
    residentForgetMembers((LoaderEntry*)e);
    fn_800C4588((u8*)(((LoaderEntry*)e)->data));
    *e = 0;
    ((LoaderEntry*)e)->hash = 0;
    ((LoaderEntry*)e)->flags = 0;
    ((LoaderEntry*)e)->slot = 0;
    ((LoaderEntry*)e)->data = 0;
    ((LoaderEntry*)e)->size = 0;
}

extern "C" void fn_8005D690(LoaderEntry* e) {
    e->slot = e->slot - 1;
    e->startTime =
        (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
    if (e->slot != 0) {
        return;
    }
    residentDropData(e);
    if ((*(ResidentFlags*)&e->flags & 4) != 0) {
        while ((*(ResidentFlags*)&e->flags & 0x80) != 0) {
            OSYieldThread();
        }
        if ((*(ResidentFlags*)&e->flags & 0x1000) != 0) {
            return;
        }
        while ((*(ResidentFlags*)&e->flags & 0x80) != 0) {
            OSYieldThread();
        }
        residentFree((u8*)e);
    }
}
#pragma dont_inline on

extern "C" void fn_8005D9A8(LoaderEntry* self) {
    LoaderEntry* slot;
    void* hdr;
    u8* e;
    s32 i;
    if ((self->flags & 0x800) == 0)
        return;
    hdr = (void*)self->data;
    e = (u8*)hdr + 0x8;
    for (i = 0; i < ((ResidentPack*)hdr)->count; i++) {
        s8 buf[0x29];
        s8* basename = buf;
        s8* src = (s8*)self;
        s32 cnt = 0;
        ((ResidentPackMember*)e)->name = (char*)((u32)((ResidentPackMember*)e)->name + (u32)hdr);
        ((ResidentPackMember*)e)->data = (void*)((u32)((ResidentPackMember*)e)->data + (u32)hdr);
        {
            s32 j;
            for (j = 0; j < 0x29; j++) {
                if (src[cnt] == 0)
                    break;
                if (src[cnt] == 0x5c || src[cnt] == 0x2f)
                    basename = &buf[cnt + 1];
                buf[cnt] = src[cnt];
                cnt++;
            }
            strcpy((char*)((char*)basename), (const char*)(((ResidentPackMember*)e)->name));
        }
        slot = (LoaderEntry*)fn_8005CEC0();
        slot->slot = 0;
        slot->flags = 0x3000;
        slot->size = ((ResidentPackMember*)e)->size;
        slot->data = (u8*)((ResidentPackMember*)e)->data;
        slot->heapIndex = ((u8)self->heapIndex);
        {
            s8 c;
            s32 k;
            s8* p = buf;
            if (buf[0] == 0x2f)
                p++;
            slot->hash = k = 0;
            for (; k < 0x29; k++, p++) {
                c = *p;
                if (c >= 'A' && c <= 'Z')
                    *p = c + 0x20;
                slot->name[k] = *p;
                if (*p == 0)
                    break;
                slot->hash = slot->hash * 0x25 + *p;
            }
        }
        slot->startTime = (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
        e += 0x10;
    }
}
#pragma opt_loop_invariants reset
#pragma dont_inline off

static inline u8 hasExt(char* name, char* ext) {
    char* at;
    at = name;
    while (*at != 0) {
        if (*at == '.') {
            break;
        }
        at++;
    }
    while (*at != 0) {
        if (*at != *ext) {
            break;
        }
        ext++;
        at++;
        if (*ext == 0 && *at == 0) {
            return 1;
        }
    }
    return 0;
}

static inline void* heapAllocIfRoom(s8 heap, s32 size, char* name) {
    s32 skip;
    if (fn_800C44F4(heap) < size) {
        return 0;
    }
    skip = strlen((const char*)name) - 0xf;
    if (skip < 0) {
        skip = 0;
    }
    return fn_800C4604(heap, size, (const char*)(name + skip), size);
}

extern "C" void fn_8005DB40(u8* loaderEntry, void* nameRaw, void* aramSlot, u16 flags) {
    u8* e = loaderEntry;
    AramSlot* obj = (AramSlot*)aramSlot;
    char* name = (char*)nameRaw;
    char* at;
    s32 left;
    at = name;
    if (*name == '/') {
        at++;
    }
    ((LoaderEntry*)e)->hash = 0;
    for (left = 0; left < 0x29; left++, at++) {
        if (*at >= 'A' && *at <= 'Z') {
            *at += ' ';
        }
        e[left] = *at;
        if (*at == 0) {
            break;
        }
        ((LoaderEntry*)e)->hash = *at + ((LoaderEntry*)e)->hash * 0x25;
    }
    ((LoaderEntry*)e)->heapIndex = lbl_803672E8;
    ((LoaderEntry*)e)->slot = 0;
    ((LoaderEntry*)e)->flags = flags;
    ((LoaderEntry*)e)->startTime =
        (u32)(OSGetTime() / (s64)(*(u32*)0x800000f8 >> 2));
    if (hasExt(name, (char*)lbl_8026B330 + 0x221)) {
        ((LoaderEntry*)e)->flags = 0xc00;
    }
    if (hasExt(name, (char*)lbl_8026B330 + 0x226)) {
        ((LoaderEntry*)e)->flags = 0x800;
    }
    if (hasExt(name, (char*)lbl_8026B330 + 0x22b)) {
        ((LoaderEntry*)e)->flags = 0x400;
    }
    ((LoaderEntry*)e)->size = obj->size;
    if ((((LoaderEntry*)e)->flags & 0x410) != 0) {
        ((LoaderEntry*)e)->data =
            (u8*)fn_800C45B8(-(s32)((LoaderEntry*)e)->size, (const char*)(lbl_8026B330 + 0x5), 0);
    } else {
        ((LoaderEntry*)e)->data = (u8*)heapAllocIfRoom(((LoaderEntry*)e)->heapIndex, ((LoaderEntry*)e)->size, name);
    }
    if (((LoaderEntry*)e)->data == 0) {
        ((LoaderEntry*)e)->data =
            (u8*)fn_8005E594(((LoaderEntry*)e)->heapIndex, ((LoaderEntry*)e)->size, name);
    }
    fn_801ED848(obj, ((LoaderEntry*)e)->data, fn_8005E014, e);
}

#pragma warn_uninitializedvar off

#pragma dont_inline on

#define MORPH_STEP(DST, SRC, F, QR, TYPE)                                          {                                                                                  register f32 d;                                                                register f32 v;                                                                register const void* dp = (SRC);                                               register const void* vp = (DST);                                               register TYPE out;                                                             register TYPE* op = &out;                                                                                                                                     asm { psq_l d, 0(dp), 1, 2 }                                                   asm { psq_l v, 0(vp), 1, QR }                                                  v = v + d * (F);                                                               asm { psq_st v, 0(op), 1, QR }                                                 *(TYPE*)(DST) = out;                                                       }
