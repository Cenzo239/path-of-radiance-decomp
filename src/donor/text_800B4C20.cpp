#pragma force_active on
#include <dolphin/types.h>
#include "game/sound/dvd_stream_thread.h"
#include "game/record/dvd_stream_entry.h"
#include "game/system/sort_indirect_quick.h"
#include "sdk/dolphin/dvd/dvdfs_close.h"
#include "sdk/dolphin/dvd/dvdfs_read.h"
#include "sdk/dolphin/os/OSError.h"

extern "C" void* memset(void*, int, u32);

extern "C" void* memcpy(void*, const void*, u32);

#include "game/alloc.h"

extern u32 lbl_80367820;
extern u32 lbl_80367824;
extern u32 lbl_80367828;

extern u8 lbl_8026EC50[];
extern u8 lbl_8031DEC0[];
extern u8 lbl_8031FEC0[];

#pragma dont_inline off

static inline void sortIndirect(u8* list, u32 n, u32 size, s32 (*compare)(void*, void*)) {
    u8** ptrs = (u8**)&lbl_8031DEC0;
    u8* tmp = (u8*)&lbl_8031FEC0;
    *(void**)&lbl_80367828 = (void*)compare;
    if (n > 1) {
        u8** pa;
        u8* p;
        u8** pp;
        u32 i;
        {
            u8** w = ptrs;
            u8* q = list;
            for (i = 0; i < n; i++) {
                *w++ = q;
                q += size;
            }
        }
        fn_800B50FC((u32*)ptrs, n);
        pa = ptrs;
        p = list;

        for (i = 0; i++ < n;) {
            if (*pa != 0) {
                pp = pa;
                if (*pa != p) {
                    u8* dst;

                    memcpy(tmp, dst = p, size);
                    do {
                        memcpy(dst, *pp, size);
                        dst = *pp;
                        *pp = 0;
                        pp = ptrs + (dst - list) / size;
                    } while (*pp != p);
                    memcpy(dst, tmp, size);
                    *pp = 0;
                }
            }
            p += size;
            pa++;
        }
    }
}

#pragma opt_loop_invariants off
#pragma opt_unroll_loops off
extern "C" void fn_800B4C20(void) {
    DvdStreamEntry* sl;
    s32 r;
    u8* p;
    DvdStreamEntry* pool;
    s32 g;
    s32 amt;
    s32 j;
    s32 processed;
    s32 count;
    u8 order[256];

    count = 0;
    memset(order, 0, 0x100);
    pool = *(DvdStreamEntry**)&lbl_80367820;
    p = order;

    for (g = 0; g < 0x100; g++, pool++) {
        if ((pool->flags & 0x8000) != 0) { *p = g; count++; p++; }
    }
    sortIndirect(order, count, 1, fn_800B4FF8);
    for (j = 0; j < count; j++) {
        processed = 0;
        sl = *(DvdStreamEntry**)&lbl_80367820 + order[j];
        if ((sl->flags & 0x80) == 0 && (sl->flags & 1) != 0) {
            amt = sl->remaining;
            if (sl->type != 0 && amt > 0x40000) {
                amt = 0x40000;
            }
            r = DVDReadPrio(sl->fileInfo, (void*)(sl->buffer), amt, (s32)((void*)(sl->fileOffset + sl->done)), 2);
            if (r == -3) {
                sl->flags = sl->flags & 0xfffe;
                sl->flags = sl->flags | 2;
                if (sl->callback != 0) {
                    void (*cb)(s32, void*) = (void (*)(s32, void*))sl->callback;
                    cb(r, (void*)sl->fileInfo);
                }
            } else if (r < 0) {
                OSReport((const char*)&lbl_8026EC50, sl);
                sl->flags = sl->flags | 0x20;
                sl->flags = sl->flags | 0x80;
            } else {
                sl->remaining = sl->remaining - amt;
                sl->done = sl->done + amt;
                sl->buffer = sl->buffer + amt;
                if (sl->remaining == 0) {
                    sl->flags = sl->flags & 0xfffe;
                    sl->flags = sl->flags | 2;
                    if (sl->callback != 0) {
                        void (*cb)(s32, void*) = (void (*)(s32, void*))sl->callback;
                        cb(r, (void*)sl->fileInfo);
                    }
                }
                processed = 1;
            }
        }
        if ((sl->flags & 8) != 0) {
            if (DVDClose(sl->fileInfo) == 0) {
                OSReport((const char*)(((u8*)&lbl_8026EC50 + 0x1e)), sl);
            }
            memset(sl, 0, 0x98);
        }
        if (processed) {
            break;
        }
    }
    if (*(void**)&lbl_80367824 != 0) {
        void (*cb)(void) = *(void (**)(void))&lbl_80367824;
        cb();
    }
}
#pragma opt_unroll_loops reset
#pragma opt_loop_invariants reset

#pragma dont_inline on
