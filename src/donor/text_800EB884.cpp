#pragma force_active on
#include <dolphin/types.h>
#include "game/version.h"
#include "game/cardwork.h"
#include "sdk/dolphin/card/CARDBios.h"
#include "sdk/dolphin/card/CARDMount_mount.h"
#include "sdk/dolphin/card/CARDMount_unmount.h"
#include "sdk/dolphin/card/CARDWrite_sync.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/save/mem_stream_write_ops.h"
#include "game/save/stream_write_u8.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/card/CARDCreate_sync.h"
#include "sdk/dolphin/card/CARDDelete_sync.h"
#include "sdk/dolphin/card/CARDMount_probe.h"
#include "sdk/dolphin/card/CARDOpen_open.h"
#include "sdk/dolphin/card/CARDStatEx.h"
#include "sdk/dolphin/card/CARDStat_get_status.h"
#include "sdk/dolphin/card/CARDRead.h"

extern "C" s32 fn_800EBF58(void);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void ConsolePrintf(void*, ...);
#include "game/alloc.h"
extern "C" void* __ct__9MemStreamFPv(void*, void*);
extern "C" s32 CARDCheckAsync(s32 chan, void* callback);

extern u8 lbl_802725D8[];
extern CardWork lbl_80320C20;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma opt_propagation off
extern "C" void fn_800EB884(void) {
    u8* names;
    u8* boot;
    s32 i;
    u8 ok;

    names = (u8*)lbl_802725D8;
    boot = (u8*)0x80000000;
    for (i = 0; i < 6; i++) {
        boot[i] = names[BY_VERSION(0x286, 0x26f) + i];
    }
    fn_800EBF58();
    lbl_80320C20.result =
        CARDOpen(0, (u8*)((u8*)lbl_802725D8 + BY_VERSION(0x89, 0x70)), (u8*)(&lbl_80320C20.file));
    ok = 0;
    if (lbl_80320C20.result == 0 &&
        lbl_80320C20.busy == 0) {
        ok = 1;
    }
    if (ok == 0) {
        return;
    }
    lbl_80320C20.buffer =
        MemAlloc(0x26000, (const char*)((u8*)lbl_802725D8 + BY_VERSION(0x3d, 0x97)), 0);
    CARDRead((CARDFileInfoData*)(&lbl_80320C20.file), lbl_80320C20.buffer, 0x26000, 0);
    CARDClose((u8*)(&lbl_80320C20.file));
    CARDDelete((s32)(lbl_80320C20.chan), (const char*)(lbl_802725D8 + BY_VERSION(0x89, 0x70)));
    names = (u8*)lbl_802725D8;
    boot = (u8*)0x80000000;
    for (i = 0; i < 6; i++) {
        boot[i] = names[BY_VERSION(0x28d, 0x276) + i];
    }
    fn_800EBF58();
    lbl_80320C20.result =
        CARDCreate((s32)(lbl_80320C20.chan), (const char*)((u32)lbl_802725D8 + BY_VERSION(0x89, 0x70)), 0x26000, &lbl_80320C20.file);
    ok = 0;
    if (lbl_80320C20.result == 0 &&
        lbl_80320C20.busy == 0) {
        ok = 1;
    }

    if (ok != 0) {
        lbl_80320C20.result =
            CARDWrite(&lbl_80320C20.file,
                      lbl_80320C20.buffer, 0x26000, 0);
        ok = 0;
        if (lbl_80320C20.result == 0 &&
            lbl_80320C20.busy == 0) {
            ok = 1;
        }
        if (ok != 0) {
            CARDClose((u8*)(&lbl_80320C20.file));
        }
    }
    fn_800C4588((u8*)(lbl_80320C20.buffer));
    lbl_80320C20.buffer = 0;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

struct CARDStat {
      char fileName[32];
      u32 length;
      u32 time;
      u8 gameName[4];
      u8 company[2];
      u8 bannerFormat;
      u32 iconAddr;
      u16 iconFormat;
      u16 iconSpeed;
      u32 commentAddr;
      u32 offsetBanner;
      u32 offsetBannerTlut;
      u32 offsetIcon[8];
      u32 offsetIconTlut;
      u32 offsetData;
};
#define CARD_SET_ICON_FORMAT(s, n, f)     (s.iconFormat = (u16)((s.iconFormat & ~(3 << (2 * (n)))) | ((f) << (2 * (n)))))
#define CARD_SET_ICON_SPEED(s, n, v)     (s.iconSpeed = (u16)((s.iconSpeed & ~(3 << (2 * (n)))) | ((v) << (2 * (n)))))
#define CARD_SET_BANNER_FORMAT(s, f) (s.bannerFormat = (u8)((s.bannerFormat & ~3) | (f)))
#define CARD_SET_ICON_ANIM(s, a) (s.bannerFormat = (u8)((s.bannerFormat & ~4) | (a)))
#pragma dont_inline off

static inline void* memStreamNew(void* path) {
    void* p = gameAlloc(0x14);
    if (p != 0) {
        p = __ct__9MemStreamFPv(p, path);
    }
    return p;
}

class HeapBuffer {
public:
      void* mData;
      u8* mCursor;
      u32 mSize;
      bool mOwned;

    HeapBuffer() {
        mCursor = 0;
        mData = 0;
        mSize = 0;
        mOwned = 0;
    }
    virtual void* data();
    virtual u32 size();
    virtual ~HeapBuffer();
};

extern "C" void fn_800EBACC(void* path, void* name) {
    CARDStat stat;
    void* arc;
    s32 len;
    u8 ok;

    if (path == 0) {
        path = (u8*)lbl_802725D8 + BY_VERSION(0x294, 0x27d);
    }
    if (name == 0) {
        name = (u8*)lbl_802725D8 + BY_VERSION(0x89, 0x70);
    }
    arc = memStreamNew(path);
    len = ((s32)fn_8017A600((HeapBufferFields*)arc, path));
    ConsolePrintf((u8*)lbl_802725D8 + BY_VERSION(0x29f, 0x288), len);
    if (len > 0) {
        fn_800EBF58();
        CARDDelete((s32)(lbl_80320C20.chan), (const char*)name);
        lbl_80320C20.result =
            CARDCreate((s32)(lbl_80320C20.chan), (const char*)name, len, &lbl_80320C20.file);
        ok = 0;
        if (lbl_80320C20.result == 0 &&
            lbl_80320C20.busy == 0) {
            ok = 1;
        }
        if (ok != 0) {
            lbl_80320C20.result =
                CARDWrite(&lbl_80320C20.file, ((HeapBuffer*)arc)->data(), len, 0);
            ok = 0;
            if (lbl_80320C20.result == 0 &&
                lbl_80320C20.busy == 0) {
                ok = 1;
            }
            if (ok != 0) {
                lbl_80320C20.result =
                    CARDClose((u8*)(&lbl_80320C20.file));
                ok = 0;
                if (lbl_80320C20.result == 0 &&
                    lbl_80320C20.busy == 0) {
                    ok = 1;
                }
                if (ok != 0) {
                    s32 fileNo = lbl_80320C20.file.fileNo;

                    CARDGetStatus(lbl_80320C20.chan, fileNo, (u8*)&stat);
                    CARD_SET_BANNER_FORMAT(stat, 1);
                    stat.commentAddr = 0x2000;
                    stat.iconAddr = 0;
                    CARD_SET_ICON_FORMAT(stat, 0, 1);
                    CARD_SET_ICON_FORMAT(stat, 1, 1);
                    CARD_SET_ICON_FORMAT(stat, 2, 1);
                    CARD_SET_ICON_FORMAT(stat, 3, 0);
                    CARD_SET_ICON_SPEED(stat, 0, 3);
                    CARD_SET_ICON_SPEED(stat, 1, 2);
                    CARD_SET_ICON_SPEED(stat, 2, 3);
                    CARD_SET_ICON_SPEED(stat, 3, 0);
                    CARD_SET_ICON_ANIM(stat, 4);
                    CARDSetStatus((s32)(lbl_80320C20.chan), fileNo, &stat);
                }
            }
        }
    }
    delete (HeapBuffer*)arc;
}
class FileBuffer : public HeapBuffer {
public:
    virtual ~FileBuffer();
    FileBuffer(u32 n) {
        mData = MemAlloc((s32)n, (const char*)((u8*)lbl_802725D8 + BY_VERSION(0x3d, 0x97)), 0);
        mCursor = (u8*)mData;
        mSize = n;
        mOwned = true;
    }
};

extern "C" void fn_800EBD78(void* fileName, void* path) {
    u8 stat[108];
    CARDFileInfoData* handle;
    FileBuffer* file;
    s32 size;
    u8 ok;

    if (fileName == 0) {
        fileName = (u8*)lbl_802725D8 + BY_VERSION(0x89, 0x70);
    }
    if (path == 0) {
        path = (u8*)lbl_802725D8 + BY_VERSION(0x294, 0x27d);
    }
    fn_800EBF58();
    handle = &lbl_80320C20.file;
    lbl_80320C20.result = CARDOpen(0, (u8*)fileName, (u8*)handle);
    ok = 0;
    if (lbl_80320C20.result == 0 &&
        lbl_80320C20.busy == 0) {
        ok = 1;
    }
    if (ok == 0) {
        return;
    }
    CARDGetStatus(0, lbl_80320C20.file.fileNo, stat);
    size = *(s32*)(stat + 0x20);
    ConsolePrintf((u8*)lbl_802725D8 + BY_VERSION(0x29f, 0x288), size);

    file = new FileBuffer(size);
    CARDRead((CARDFileInfoData*)(handle), file->data(), size, 0);
    file->mCursor = (u8*)file->data() + size;
    CARDClose((u8*)handle);
    fn_8017A310(file, path);
    delete file;
}
#pragma dont_inline on

extern "C" s32 fn_800EBF58(void) {
    s32 ok;
    u32 start;
    u32 end;
    s32 rc;
    void* infoA;
    void* infoB;

    start = OSGetTick();
    ok = 0;
    CARDInit();
    do {
        rc = CARDProbeEx(0, (u32*)&infoA, (u32*)&infoB);
    } while (rc == -1);
    if (rc < 0) {
        goto done;
    }
    if (CARDMountAsync(0, lbl_80320C20.workArea, 0, 0) < 0) {
        goto done;
    }
    do {
        rc = CARDGetResultCode(0);
    } while (rc == -1);

    switch (rc) {
    case 0:
    case -6:
        if (CARDCheckAsync(0, 0) < 0) {
            CARDUnmount(0);
            goto done;
        }
        do {
            rc = CARDGetResultCode(0);
        } while (rc == -1);
        break;
    }
    switch (rc) {
    case 0:
        ok = 1;
        break;
    case -6:
    case -13:
        CARDUnmount(0);
        break;
    }
done:
    end = OSGetTick() - start;
    ConsolePrintf((u8*)lbl_802725D8 + BY_VERSION(0x2aa, 0x293), end / ((*(u32*)0x800000F8 >> 2) / 1000), ok & 0xff);
    return ok;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
