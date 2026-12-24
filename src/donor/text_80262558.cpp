#pragma force_active on
#define FE9_ARAM_TYPED 1
#include "sdk_shared.h"

extern "C" {

#define MUSY_DEBUG
#define HW_MAX_STREAM_BUFFERS 64
#define HW_STREAM_BUFFER_INVALID 0xff

typedef struct ARQRequest {
      struct ARQRequest* next;
      u32 owner;
      u32 type;
      u32 priority;
      u32 source;
      u32 dest;
      u32 length;
      void (*callback)(u32);
} ARQRequest;

typedef struct ARAMTransferJob {
      ARQRequest arq;
      void (*callback)(u32);
      u32 user;
} ARAMTransferJob;

typedef struct ARAMTransferQueue {
      ARAMTransferJob queue[16];
      volatile u8 write;
      volatile u8 valid;
} ARAMTransferQueue;

typedef struct STREAM_BUFFER {
      struct STREAM_BUFFER* next;
      u32 aram;
      u32 length;
      u32 allocLength;
} STREAM_BUFFER;

typedef struct ARAMInfo {
      u32 base;
      u32 top;
      u32 write;
} ARAMInfo;

#define fn_80258AD8() ((ARAMInfo*)fn_80258AD8())

ARAMTransferQueue lbl_80363F28;
ARAMTransferQueue lbl_803641AC;
STREAM_BUFFER lbl_80364430[HW_MAX_STREAM_BUFFERS];

void fn_80262FB0(void);

#pragma dont_inline off
#pragma cplusplus off

static u32 lbl_80368AF0;
static u32 lbl_80368AEC;
static void* (*lbl_80368AE8)(u32, u32);
static u32 lbl_80368AE4;
static STREAM_BUFFER* lbl_80368AE0;
static STREAM_BUFFER* lbl_80368ADC;
static STREAM_BUFFER* lbl_80368AD8;

static inline void aramQueueInit(void) {
    lbl_80363F28.write = lbl_80363F28.valid = 0;
    lbl_803641AC.write = lbl_803641AC.valid = 0;
}

void fn_80262558(u32 ptr) {
    u32 i;
    ARQRequest* arq;
    ARAMTransferQueue* aramQueue;

    arq = (ARQRequest*)ptr;
    if (arq->priority == 1) {
        aramQueue = &lbl_803641AC;
    } else {
        aramQueue = &lbl_80363F28;
    }
    for (i = 0; i < 16; ++i) {
        if (arq == &aramQueue->queue[i].arq && aramQueue->queue[i].callback) {
            aramQueue->queue[i].callback(aramQueue->queue[i].user);
        }
    }
    --aramQueue->valid;
}

void fn_802625F8(u8* mram, u8* aramArg, u32 len, s32 highPrio, u32 callbackArg, u32 user) {
    u32 aram = (u32)aramArg;
    void (*callback)(u32) = (void (*)(u32))callbackArg;
    ARAMTransferQueue* aramQueue;
    int old;

    aramQueue = highPrio != 0 ? &lbl_803641AC : &lbl_80363F28;
    for (;;) {
        old = OSDisableInterrupts();
        if (aramQueue->valid < 16) {
            aramQueue->queue[aramQueue->write].arq.owner = 42;
            aramQueue->queue[aramQueue->write].arq.type = 0;
            aramQueue->queue[aramQueue->write].arq.priority = highPrio != 0 ? 1 : 0;
            aramQueue->queue[aramQueue->write].arq.source = (u32)mram;
            aramQueue->queue[aramQueue->write].arq.dest = aram;
            aramQueue->queue[aramQueue->write].arq.length = len;
            aramQueue->queue[aramQueue->write].arq.callback = fn_80262558;
            aramQueue->queue[aramQueue->write].callback = callback;
            aramQueue->queue[aramQueue->write].user = user;
            ARQPostRequest(&aramQueue->queue[aramQueue->write].arq, aramQueue->queue[aramQueue->write].arq.owner,
                           aramQueue->queue[aramQueue->write].arq.type,
                           aramQueue->queue[aramQueue->write].arq.priority,
                           aramQueue->queue[aramQueue->write].arq.source,
                           aramQueue->queue[aramQueue->write].arq.dest,
                           aramQueue->queue[aramQueue->write].arq.length,
                           (u32)aramQueue->queue[aramQueue->write].arq.callback);
            ++aramQueue->valid;
            aramQueue->write = (aramQueue->write + 1) % 16;
            OSRestoreInterrupts(old);
            return;
        }
        OSRestoreInterrupts(old);
    }
}

void fn_802627D4(void) {
    while (lbl_80363F28.valid != 0) {
    }
}

void fn_802627EC(u32 length) {
    s16* tmpMem;
    u32 i;
    u32 aramBase;

    aramBase = ARGetBaseAddress();
    tmpMem = (s16*)fn_802637D0(sizeof(s16) * 640);
    for (i = 0; i < 640; ++i) {
        tmpMem[i] = 0;
    }
    DCFlushRange(tmpMem, sizeof(s16) * 640);
    aramQueueInit();
    fn_802625F8((u8*)tmpMem, (u8*)aramBase, sizeof(s16) * 640, 0, 0, 0);
    fn_802627D4();
    fn_80263800((s32)tmpMem);
    lbl_80368AF0 = aramBase + length;
    if (lbl_80368AF0 > ARGetSize()) {
        lbl_80368AF0 = ARGetSize();
    }
    lbl_80368AE8 = 0;
    fn_80262FB0();
    MUSY_DEBUG("MusyX ARAM handler initialized\n");
}

u32 fn_80262AD0(void) {
    return ARGetBaseAddress();
}

u32 fn_80262AF0(void) {
    return ARGetBaseAddress() + 0x500;
}

s32 fn_80262B14(s32 totalBytes) {
    return totalBytes - 0x500;
}

void fn_80262B1C(void* callbackArg, u32 chunckSize) {
    void* (*callback)(u32, u32) = (void* (*)(u32, u32))callbackArg;
    u32 acs;

    if (callback != 0) {
        chunckSize = (chunckSize + 31) & ~31;
        acs = ARQGetChunkSize();
        lbl_80368AE4 = chunckSize < acs ? acs : chunckSize;
    }
    lbl_80368AE8 = callback;
}

u32 fn_80262B74(void* src, u32 len, u32* aiArg) {
    ARAMInfo* ai = (ARAMInfo*)aiArg;
    u32 addr;
    void* buffer;
    u32 blkSize;

    len = (len + 31) & ~31;
    if (ai->base == fn_80262AF0()) {
        if ((ai->write + len) > lbl_80368AEC) {
            return 0;
        }
    } else {
        if ((ai->write + len) > ai->top) {
            return 0;
        }
    }
    addr = ai->write;
    if (lbl_80368AE8 == 0) {
        DCFlushRange(src, len);
        fn_802625F8((u8*)src, (u8*)ai->write, len, 0, 0, 0);
        ai->write += len;
        return addr;
    }
    while (len != 0) {
        fn_802627D4();
        blkSize = len >= lbl_80368AE4 ? lbl_80368AE4 : len;
        buffer = lbl_80368AE8((u32)src, blkSize);
        DCFlushRange(buffer, blkSize);
        fn_802625F8((u8*)buffer, (u8*)ai->write, blkSize, 0, 0, 0);
        len -= blkSize;
        ai->write += blkSize;
        src = (void*)((u32)src + blkSize);
    }
    return addr;
}

void fn_80262F98(void* aram, u32 len, void* aiArg) {
    ARAMInfo* ai = (ARAMInfo*)aiArg;

    len = (len + 31) & ~31;
    ai->write -= len;
}

void fn_80262FB0(void) {
    u32 i;

    lbl_80368AE0 = 0;
    lbl_80368ADC = 0;
    lbl_80368AD8 = lbl_80364430;
    for (i = 1; i < HW_MAX_STREAM_BUFFERS; ++i) {
        lbl_80364430[i - 1].next = &lbl_80364430[i];
    }
    lbl_80364430[i - 1].next = 0;
    lbl_80368AEC = lbl_80368AF0;
}

u8 fn_80263074(u32 len) {
    STREAM_BUFFER* sb;
    STREAM_BUFFER* oSb;
    STREAM_BUFFER* lastSb;
    u32 minLen;

    len = (len + 31) & ~31;
    lastSb = oSb = 0;
    minLen = -1;
    for (sb = lbl_80368ADC; sb != 0; sb = sb->next) {
        if (sb->allocLength == len) {
            oSb = sb;
            break;
        }
        if (sb->allocLength > len && minLen > sb->allocLength) {
            oSb = sb;
            minLen = sb->allocLength;
        }
        lastSb = sb;
    }
    if (oSb == 0) {
        if (lbl_80368AD8 != 0 && lbl_80368AEC - len >= fn_80258AD8()->write) {
            oSb = lbl_80368AD8;
            lbl_80368AD8 = oSb->next;
            oSb->allocLength = len;
            oSb->length = len;
            lbl_80368AEC -= len;
            oSb->aram = lbl_80368AEC;
            oSb->next = lbl_80368AE0;
            lbl_80368AE0 = oSb;
        }
    } else {
        if (lastSb != 0) {
            lastSb->next = oSb->next;
        } else {
            lbl_80368ADC = oSb->next;
        }
        oSb->length = len;
        oSb->next = lbl_80368AE0;
        lbl_80368AE0 = oSb;
    }
    if (oSb == 0) {
        MUSY_DEBUG("No stream buffer slots available or ARAM.\n\n");
        return HW_STREAM_BUFFER_INVALID;
    }
    return (oSb - lbl_80364430);
}

u32 fn_802631AC(u8 id, u32* len) {
    if (len != 0) {
        *len = lbl_80364430[id].length;
    }
    return lbl_80364430[id].aram;
}

void fn_802631E4(u32 idArg) {
    u8 id = idArg;
    STREAM_BUFFER* fSb;
    STREAM_BUFFER* sb;
    STREAM_BUFFER* lastSb;
    STREAM_BUFFER* nextSb;
    u32 minAddr;

    fSb = &lbl_80364430[id];
    lastSb = 0;
    sb = lbl_80368AE0;
    while (sb != 0) {
        if (sb == fSb) {
            if (lastSb != 0) {
                lastSb->next = fSb->next;
            } else {
                lbl_80368AE0 = fSb->next;
            }
            break;
        } else {
            lastSb = sb;
            sb = sb->next;
        }
    }
    if (fSb->aram == lbl_80368AEC) {
        fSb->next = lbl_80368AD8;
        lbl_80368AD8 = fSb;
        minAddr = -1;
        sb = lbl_80368AE0;
        while (sb != 0) {
            if (sb->aram <= minAddr) {
                minAddr = sb->aram;
            }
            sb = sb->next;
        }
        lastSb = 0;
        sb = lbl_80368ADC;
        while (sb != 0) {
            nextSb = sb->next;
            if (sb->aram < minAddr) {
                if (lastSb != 0) {
                    lastSb->next = sb->next;
                } else {
                    lbl_80368ADC = sb->next;
                }
                sb->next = lbl_80368AD8;
                lbl_80368AD8 = sb;
            }
            sb = nextSb;
        }
        lbl_80368AEC = minAddr != -1 ? minAddr : lbl_80368AF0;
        return;
    }
    fSb->next = lbl_80368ADC;
    lbl_80368ADC = fSb;
}

#pragma cplusplus reset
#pragma dont_inline reset

}
