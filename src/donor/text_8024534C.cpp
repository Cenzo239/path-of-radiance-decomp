#define DOLPHIN_SDK_TYPES 1
#pragma force_active on
#define DOLPHIN_SDK_TYPES 1
#pragma force_active on
#include "musyx/fe9_seq_types.h"
#include "sdk_shared.h"
#include "musyx/fe9_seq.h"

extern "C" {

#pragma dont_inline on

#define JPEG_ROTL(w, at) (((w) << (at)) | ((w) >> (0x20 - (at))))

#define JPEG_NEXT_WORD(ctx, src, bits)                                        \
    do {                                                                      \
        (src) = *(const u32**)((ctx) + 0x69c) + 1;                            \
        *(const u32**)((ctx) + 0x69c) = (src);                                \
        (bits) = *(src);                                                      \
    } while (0)

static inline u32 seqPlayerOf(u32 handle) {
    u8* p;

    for (p = (u8*)lbl_80368974; p != 0; p = *(u8**)p) {
        if (*(u32*)(p + 0xc) == (handle & 0x7fffffff)) {
            return (handle & 0x80000000) | p[9];
        }
    }
    for (p = (u8*)lbl_80368970; p != 0; p = *(u8**)p) {
        if (*(u32*)(p + 0xc) == (handle & 0x7fffffff)) {
            return (handle & 0x80000000) | p[9];
        }
    }
    return 0xffffffff;
}

#pragma dont_inline off

void fn_8024534C(u8 volume, u16 time, u32 seqId, u8 mode) {
    u32 i;
    u32 pub_id;

    pub_id = seqId;
    seqId = seqGetPrivateIdInline(seqId);
    if (seqId == SND_SEQ_ERROR_ID) {
        return;
    }
    if ((seqId & SND_SEQ_CROSSFADE_ID) == 0) {
        fn_8024A780(volume, time, lbl_8033F990[seqId].defVGroup, mode, pub_id);
        for (i = 0; i < 64; ++i) {
            if (lbl_8033F990[seqId].trackVolGroup[i] != lbl_8033F990[seqId].defVGroup) {
                fn_8024A780(volume, time, lbl_8033F990[seqId].trackVolGroup[i], 0, SND_SEQ_ERROR_ID);
            }
        }
    } else {
        seqId &= ~SND_SEQ_CROSSFADE_ID;
        switch (mode & 0xf) {
        case 0:
            lbl_8033F990[seqId].syncCrossInfo.vol2 = volume;
            break;
        case 1:
            lbl_8033F990[seqId].syncSeqIdPtr = 0;
            break;
        case 2:
            lbl_8033F990[seqId].syncCrossInfo.flags |= 8;
            lbl_8033F990[seqId].syncCrossInfo.vol2 = volume;
            break;
        case 3:
            lbl_8033F990[seqId].syncCrossInfo.flags |= 0x80;
            lbl_8033F990[seqId].syncCrossInfo.vol2 = volume;
            break;
        }
    }
}
#pragma warn_uninitializedvar reset

}
