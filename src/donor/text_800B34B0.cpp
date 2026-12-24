#include <dolphin/types.h>
#include "game/record/sound_manager.h"
#include "game/sound/dvd_stream_request.h"
#include "game/sound/sound_bank_cache_read.h"
#include "game/sound/sound_pool_entry.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/dvd/dvdfs_close.h"
#include "sdk/dolphin/dvd/dvdfs_open.h"
#include "sdk/dolphin/os/OSCache.h"
#include "sdk/dolphin/os/OSReset_code.h"
#include "sdk/msl/msl_c/string_strcpy.h"
#include "sdk/musyx/s_data_groups.h"

#include "game/alloc.h"
#include "game/system/word_memory.h"
#include "game/version.h"

extern "C" void sprintf(void*, void*, ...);
extern "C" void fn_80258D74(void*, s32);

extern u32 lbl_8036780C;

extern u8 lbl_8026EB70[];
extern u8 lbl_80317338[];
extern u8 lbl_80319AA8[];

extern u8* lbl_80367814;

extern "C" void* fn_800B3F8C(u32 offset, u32 size);

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" s32 fn_800B34B0(u8* groups) {
    SoundManager* base = (SoundManager*)&lbl_80317338;
    u8* image;
    void* r;
    u32 size;
    u32* counts;
    SoundManager* snd;

    if (base->bankCount >= 8) {
        return 0;
    }
    lbl_80367814 = 0;
    r = fn_800B4A84(base->sampleName[0], 2, 0);
    if (r == 0) {
        image = 0;
    } else {
        u32 raw = fn_800B49C8(r);
        if (raw == 0) {
            image = 0;
        } else {
            size = (raw + 0x1f) & ~0x1fU;
            image = (u8*)MemAlloc((s32)size, (const char*)(lbl_8026EB70 + 0x2e), 0);
            if (image == 0) {
                image = 0;
            } else {
                lbl_8036780C = size;
                if ((u32)OSGetResetCode() >> 31 != 0 && (OSGetResetCode() & 0x100) != 0) {
                    fn_800062EC((u32*)image, (u32*)(0x81200000 - size), size);
                    DCFlushRange(image, size);
                } else if ((s32)fn_800B4A14((DvdStreamEntry*)r, image, size, 0) <= 0) {
                    fn_800C4588(image);
                    image = 0;
                    goto loaded;
                }
                fn_800B49D0(r);
            }
        }
    }
loaded:
    lbl_80367814 = image;
    if (image == 0) {
        return 0;
    }
    snd = (SoundManager*)&lbl_80317338;
    if (snd->uploadBuffer == 0) {
        snd->uploadBuffer = snd->sampleStaging;
        fn_80258D74(fn_800B3F8C, 0x20000);
    }
    snd = (SoundManager*)&lbl_80317338;
    counts = snd->groupsPushed;
    *counts = 0;
    if (groups != 0) {
        u8 id;

        for (; (id = *groups) != 0xff; groups++) {
            fn_80258D94(snd->project[0], id, (void*)(0), snd->sampleDir[0], snd->pool[0]);
            *counts += 1;
        }
    } else {
        s32 i = 0;

        do {
            if ((u8)fn_80258D94(snd->project[0], (u16)i, (void*)(0), snd->sampleDir[0], snd->pool[0]) == 1) {
                *counts += 1;
                snd->defaultGroupsPushed += 1;
            }
            i++;
        } while (i < 6);
    }
    if (lbl_80367814 != 0) {
        fn_800C4588(lbl_80367814);
    }
    counts[(s32)base->bankCount] = 0;
    return 1;
}
#pragma opt_common_subs reset

#pragma dont_inline off

static inline void* soundFileReadWhole(void* i_tag) {
    void* h = fn_800B4A84(lbl_80319AA8, 2, 0);
    u32 raw;
    u32 sz;
    void* buf;

    if (h == 0) {
        return 0;
    }
    raw = fn_800B49C8(h);
    if (raw == 0) {
        return 0;
    }
    sz = (raw + 0x1f) & ~0x1fU;
    buf = MemAlloc((s32)(sz), (const char*)i_tag, 0);
    if (buf == 0) {
        return 0;
    }
    if ((s32)fn_800B4A14((DvdStreamEntry*)h, buf, (u32)sz, 0) <= 0) {
        fn_800C4588((u8*)buf);
        return 0;
    }
    fn_800B49D0(h);
    return buf;
}

#pragma opt_common_subs off
extern "C" s32 fn_800B36D8(void* poolName) {
    void* buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x6c);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->pool[0] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x72);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->project[0] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x78);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->sampleDir[0] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x7e);
    strcpy(((SoundManager*)lbl_80317338)->sampleName[0], (const char*)lbl_80319AA8);

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x84);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->pool[2] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x8e);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->project[2] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0x98);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->sampleDir[2] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0xa2);
    strcpy(((SoundManager*)lbl_80317338)->sampleName[2], (const char*)lbl_80319AA8);

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0xac);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->pool[1] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0xb8);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->project[1] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0xc4);
    if ((buf = soundFileReadWhole(lbl_8026EB70 + 0x2e)) == 0) {
        return 0;
    }
    ((SoundManager*)lbl_80317338)->sampleDir[1] = buf;

    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, poolName, lbl_8026EB70 + 0xd0);
    strcpy(((SoundManager*)lbl_80317338)->sampleName[1], (const char*)lbl_80319AA8);
    return 1;
}
#pragma opt_common_subs reset

extern "C" void* fn_800B3F8C(u32 offset, u32 size) {
    SoundManager* snd = (SoundManager*)&lbl_80317338;
    u8* src = lbl_80367814 + offset;
    u8* dst = snd->uploadBuffer;

    if ((size & 7) == 0) {
        fn_800062EC((u32*)dst, (u32*)src, size);
    } else {
        while (size--) {
            *dst++ = *src++;
        }
    }
    return snd->uploadBuffer;
}
#pragma dont_inline on
