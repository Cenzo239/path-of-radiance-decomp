#pragma force_active on
#define FE9_SYNTHDATA_TYPED 1
#include "musyx/fe9_synthdata.h"
#include "sdk_shared.h"

extern "C" {

DATA_TAB lbl_8034EEB8[256];
LAYER_TAB lbl_8034F6B8[256];
DATA_TAB lbl_803502B8[2048];
SDIR_TAB lbl_803542B8[128];
FX_GROUP lbl_803548B8[128];
MAC_MAINTAB lbl_80354EB8[512];
MAC_SUBTAB lbl_803556B8[2048];

#pragma dont_inline off
#pragma cplusplus off

static u16 lbl_80368A18;
static SDIR_DATA* lbl_80368A14;
static u16 lbl_80368A10;
static u16 lbl_80368A0E;
static u16 lbl_80368A0C;
static u16 lbl_80368A0A;
static u16 lbl_80368A08;

s32 fn_8024EE6C(u16 cid, void* keymapdata) {
    long i;
    long j;

    fn_8026372C();
    for (i = 0; i < lbl_80368A0E && lbl_8034EEB8[i].id < cid; ++i) {
    }
    if (i < lbl_80368A0E) {
        if (cid != lbl_8034EEB8[i].id) {
            if (lbl_80368A0E < 256) {
                for (j = lbl_80368A0E - 1; j >= i; --j) {
                    lbl_8034EEB8[j + 1] = lbl_8034EEB8[j];
                }
                ++lbl_80368A0E;
            } else {
                fn_802636F4();
                return 0;
            }
        } else {
            lbl_8034EEB8[i].refCount++;
            fn_802636F4();
            return 0;
        }
    } else if (lbl_80368A0E < 256) {
        ++lbl_80368A0E;
    } else {
        fn_802636F4();
        return 0;
    }
    lbl_8034EEB8[i].id = cid;
    lbl_8034EEB8[i].data = keymapdata;
    lbl_8034EEB8[i].refCount = 1;
    fn_802636F4();
    return 1;
}

s32 fn_8024F05C(u16 sid) {
    long i;
    long j;

    fn_8026372C();
    for (i = 0; i < lbl_80368A0E && lbl_8034EEB8[i].id != sid; ++i) {
    }
    if (i != lbl_80368A0E && --lbl_8034EEB8[i].refCount == 0) {
        for (j = i + 1; j < lbl_80368A0E; j++) {
            lbl_8034EEB8[j - 1] = lbl_8034EEB8[j];
        }
        --lbl_80368A0E;
        fn_802636F4();
        return 1;
    }
    fn_802636F4();
    return 0;
}

s32 fn_8024F1D8(u16 cid, void* layerdata, u16 size) {
    long i;
    long j;

    fn_8026372C();
    for (i = 0; i < lbl_80368A0C && lbl_8034F6B8[i].id < cid; ++i) {
    }
    if (i < lbl_80368A0C) {
        if (cid != lbl_8034F6B8[i].id) {
            if (lbl_80368A0C < 256) {
                for (j = lbl_80368A0C - 1; j >= i; --j) {
                    lbl_8034F6B8[j + 1] = lbl_8034F6B8[j];
                }
                ++lbl_80368A0C;
            } else {
                fn_802636F4();
                return 0;
            }
        } else {
            lbl_8034F6B8[i].refCount++;
            fn_802636F4();
            return 0;
        }
    } else if (lbl_80368A0C < 256) {
        ++lbl_80368A0C;
    } else {
        fn_802636F4();
        return 0;
    }
    lbl_8034F6B8[i].id = cid;
    lbl_8034F6B8[i].data = layerdata;
    lbl_8034F6B8[i].num = size;
    lbl_8034F6B8[i].refCount = 1;
    fn_802636F4();
    return 1;
}

s32 fn_8024F420(u16 sid) {
    long i;
    long j;

    fn_8026372C();
    for (i = 0; i < lbl_80368A0C && lbl_8034F6B8[i].id != sid; ++i) {
    }
    if (i != lbl_80368A0C && --lbl_8034F6B8[i].refCount == 0) {
        for (j = i + 1; j < lbl_80368A0C; j++) {
            lbl_8034F6B8[j - 1] = lbl_8034F6B8[j];
        }
        --lbl_80368A0C;
        fn_802636F4();
        return 1;
    }
    fn_802636F4();
    return 0;
}

s32 fn_8024F5E4(u16 cid, void* curvedata) {
    long i;
    long j;

    fn_8026372C();
    for (i = 0; i < lbl_80368A10 && lbl_803502B8[i].id < cid; ++i) {
    }
    if (i < lbl_80368A10) {
        if (cid != lbl_803502B8[i].id) {
            if (lbl_80368A10 < 2048) {
                for (j = lbl_80368A10 - 1; j >= i; --j) {
                    lbl_803502B8[j + 1] = lbl_803502B8[j];
                }
                ++lbl_80368A10;
            } else {
                fn_802636F4();
                return 0;
            }
        } else {
            fn_802636F4();
            lbl_803502B8[i].refCount++;
            return 0;
        }
    } else if (lbl_80368A10 < 2048) {
        ++lbl_80368A10;
    } else {
        fn_802636F4();
        return 0;
    }
    lbl_803502B8[i].id = cid;
    lbl_803502B8[i].data = curvedata;
    lbl_803502B8[i].refCount = 1;
    fn_802636F4();
    return 1;
}

s32 fn_8024F7E8(u16 sid) {
    long i;
    long j;

    fn_8026372C();
    for (i = 0; i < lbl_80368A10 && lbl_803502B8[i].id != sid; ++i) {
    }
    if (i != lbl_80368A10 && --lbl_803502B8[i].refCount == 0) {
        for (j = i + 1; j < lbl_80368A10; j++) {
            lbl_803502B8[j - 1] = lbl_803502B8[j];
        }
        --lbl_80368A10;
        fn_802636F4();
        return 1;
    }
    fn_802636F4();
    return 0;
}

u32 fn_8024F964(SDIR_DATA* sdir, void* smp_data) {
    s32 i;
    SDIR_DATA* s;
    u16 n;
    u16 j;

    for (i = 0; i < lbl_80368A18 && lbl_803542B8[i].data != sdir; ++i) {
    }
    lbl_80368A14 = sdir;
    if (i == lbl_80368A18) {
        if (lbl_80368A18 < 128) {
            fn_8026372C();
            n = 0;
            for (s = sdir; s->id != 0xffff; ++s) {
                ++n;
            }
            for (j = 0; j < n; ++j) {
                sdir[j].ref_cnt = 0;
            }
            lbl_803542B8[lbl_80368A18].data = sdir;
            lbl_803542B8[lbl_80368A18].numSmp = n;
            lbl_803542B8[lbl_80368A18].base = smp_data;
            ++lbl_80368A18;
            fn_802636F4();
            return 1;
        } else {
            return 0;
        }
    }
    return 1;
}

s32 fn_8024FACC(SDIR_DATA* sdir) {
    long j;
    long index;
    SDIR_DATA* data;

    index = 0;
    for (; index < lbl_80368A18 && lbl_803542B8[index].data != sdir; ++index) {
    }
    if (index != lbl_80368A18) {
        fn_8026372C();
        for (data = sdir; data->id != 0xffff; ++data) {
            if (data->ref_cnt != 0) {
                break;
            }
        }
        if (data->id == 0xffff) {
            for (j = index + 1; j < lbl_80368A18; ++j) {
                lbl_803542B8[j - 1] = lbl_803542B8[j];
            }
            --lbl_80368A18;
            fn_802636F4();
            return 1;
        }
        fn_802636F4();
    }
    return 0;
}

s32 fn_8024FCA8(u16 sid, void* aramInfo) {
    u32 i;
    SAMPLE_HEADER* header;
    SDIR_DATA* data;
    SDIR_DATA* sdir;
    SDIR_TAB* sdirTab;

    sdir = 0;
    for (i = 0; i < lbl_80368A18; ++i) {
        for (data = lbl_803542B8[i].data; data->id != 0xffff; ++data) {
            if (data->id == sid) {
                if (data->ref_cnt != 0) {
                    ++data->ref_cnt;
                    return 1;
                }
                if (lbl_80368A14 == lbl_803542B8[i].data) {
                    sdir = data;
                    sdirTab = &lbl_803542B8[i];
                }
                break;
            }
        }
    }
    sdir->addr = (void*)((u32)sdir->offset + (u32)sdirTab->base);
    header = &sdir->header;
    fn_80262378((struct PP8026B0C8**)&header, (u32*)&sdir->addr, (u32*)aramInfo);
    sdir->ref_cnt = 1;
    return 1;
}

s32 fn_8024FD80(u16 sid, void* aramInfo) {
    u32 i;
    SDIR_DATA* sdir;

    for (i = 0; i < lbl_80368A18; ++i) {
        for (sdir = lbl_803542B8[i].data; sdir->id != 0xffff; ++sdir) {
            if (sdir->id == sid && sdir->ref_cnt != 0) {
                --sdir->ref_cnt;
                if (sdir->ref_cnt == 0) {
                    fn_80262430(&sdir->header, sdir->addr, aramInfo);
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_8024FE1C(u16 gid, FX_TAB* fx, u16 fxNum) {
    long i;

    for (i = 0; i < lbl_80368A08 && gid != lbl_803548B8[i].gid; ++i) {
    }
    if (i == lbl_80368A08) {
        if (lbl_80368A08 < 128) {
            fn_8026372C();
            lbl_803548B8[lbl_80368A08].gid = gid;
            lbl_803548B8[lbl_80368A08].fxNum = fxNum;
            lbl_803548B8[lbl_80368A08].fxTab = fx;
            lbl_803548B8[lbl_80368A08].refCount = 1;
            for (i = 0; i < fxNum; ++i, ++fx) {
                fx->vGroup = 31;
            }
            lbl_80368A08++;
            fn_802636F4();
            return 1;
        }
    } else {
        ++lbl_803548B8[i].refCount;
    }
    return 0;
}

s32 fn_8024FF5C(u16 gid) {
    long i;
    long j;

    for (i = 0; i < lbl_80368A08 && gid != lbl_803548B8[i].gid; ++i) {
    }
    if (i != lbl_80368A08) {
        --lbl_803548B8[i].refCount;
        if (lbl_803548B8[i].refCount == 0) {
            fn_8026372C();
            for (j = i + 1; j < lbl_80368A08; j++) {
                lbl_803548B8[j - 1] = lbl_803548B8[j];
            }
            --lbl_80368A08;
            fn_802636F4();
        }
        return 1;
    }
    return 0;
}

s32 fn_80250128(u16 mid, void* macroaddr) {
    long main;
    long pos;
    long base;
    long i;

    fn_8026372C();
    main = mid >> 6;
    if (lbl_80354EB8[main].num == 0) {
        pos = base = lbl_80354EB8[main].subTabIndex = lbl_80368A0A;
    } else {
        base = lbl_80354EB8[main].subTabIndex;
        for (i = 0; i < lbl_80354EB8[main].num && lbl_803556B8[base + i].id < mid; ++i) {
        }
        if (i < lbl_80354EB8[main].num) {
            pos = base + i;
            if (mid == lbl_803556B8[pos].id) {
                lbl_803556B8[pos].refCount++;
                fn_802636F4();
                return 0;
            }
        } else {
            pos = base + i;
        }
    }
    for (i = 0; i < 512; ++i) {
        if (lbl_80354EB8[i].subTabIndex > base) {
            lbl_80354EB8[i].subTabIndex++;
        }
    }
    i = lbl_80368A0A - 1;
    for (; i >= pos; --i) {
        lbl_803556B8[i + 1] = lbl_803556B8[i];
    }
    lbl_803556B8[pos].id = mid;
    lbl_803556B8[pos].data = macroaddr;
    lbl_803556B8[pos].refCount = 1;
    lbl_80354EB8[main].num++;
    lbl_80368A0A++;
    fn_802636F4();
    return 1;
}

s32 fn_80250414(u16 mid) {
    s32 main;
    s32 base;
    s32 i;

    fn_8026372C();
    main = mid >> 6;
    if (lbl_80354EB8[main].num != 0) {
        base = lbl_80354EB8[main].subTabIndex;
        for (i = 0; i < lbl_80354EB8[main].num && mid != lbl_803556B8[base + i].id; ++i) {
        }
        if (i < lbl_80354EB8[main].num) {
            if (--lbl_803556B8[base + i].refCount == 0) {
                for (i = base + i + 1; i < lbl_80368A0A; ++i) {
                    lbl_803556B8[i - 1] = lbl_803556B8[i];
                }
                for (i = 0; i < 512; ++i) {
                    if (lbl_80354EB8[i].subTabIndex > base) {
                        --lbl_80354EB8[i].subTabIndex;
                    }
                }
                --lbl_80354EB8[main].num;
                --lbl_80368A0A;
            }
        }
    }
    fn_802636F4();
    return 0;
}

s32 fn_80250698(void* p1, void* p2) {
    return ((MAC_SUBTAB*)p1)->id - ((MAC_SUBTAB*)p2)->id;
}

void* fn_802506A8(u16 mid) {
    static s32 base;
    static s32 main;
    static MAC_SUBTAB key;
    static MAC_SUBTAB* result;

    main = mid >> 6;
    if (lbl_80354EB8[main].num != 0) {
        base = lbl_80354EB8[main].subTabIndex;
        key.id = mid;
        if ((result = (MAC_SUBTAB*)fn_802612A0(&key, &lbl_803556B8[base], lbl_80354EB8[main].num,
                                              sizeof(MAC_SUBTAB), fn_80250698)) != 0) {
            return result->data;
        }
    }
    return 0;
}

s32 fn_80250734(void* p1, void* p2) {
    return ((SDIR_DATA*)p1)->id - ((SDIR_DATA*)p2)->id;
}

s32 fn_80250744(s32 sid, SAMPLE_INFO* lbl_803596F0) {
    static SDIR_DATA key;
    static SDIR_DATA* result;
    static SAMPLE_HEADER* sheader;
    long i;

    key.id = sid;
    for (i = 0; i < lbl_80368A18; ++i) {
        if ((result = fn_802612A0(&key, lbl_803542B8[i].data, lbl_803542B8[i].numSmp, sizeof(SDIR_DATA),
                                 fn_80250734)) != 0) {
            if (result->ref_cnt != 0) {
                sheader = &result->header;
                lbl_803596F0->info = sheader->info;
                lbl_803596F0->addr = result->addr;
                lbl_803596F0->offset = 0;
                lbl_803596F0->loop = sheader->loopOffset;
                lbl_803596F0->length = sheader->length & 0xffffff;
                lbl_803596F0->loopLength = sheader->loopLength;
                lbl_803596F0->compType = sheader->length >> 24;
                if (result->extraData) {
                    lbl_803596F0->extraData = (void*)((u32)&(lbl_803542B8[i].data)->id + result->extraData);
                } else {
                    lbl_803596F0->extraData = 0;
                }
                return 0;
            }
        }
    }
    return -1;
}

s32 fn_80250874(void* p1, void* p2) {
    return ((DATA_TAB*)p1)->id - ((DATA_TAB*)p2)->id;
}

void* fn_80250884(u16 cid) {
    static DATA_TAB key;
    static DATA_TAB* result;

    key.id = cid;
    if ((result = (DATA_TAB*)fn_802612A0(&key, lbl_803502B8, lbl_80368A10, sizeof(DATA_TAB), fn_80250874))) {
        return result->data;
    }
    return 0;
}

void* fn_802508E0(u16 cid) {
    static DATA_TAB key;
    static DATA_TAB* result;

    key.id = cid;
    if ((result = (DATA_TAB*)fn_802612A0(&key, lbl_8034EEB8, lbl_80368A0E, sizeof(DATA_TAB), fn_80250874))) {
        return result->data;
    }
    return 0;
}

s32 fn_8025093C(void* p1, void* p2) {
    return ((LAYER_TAB*)p1)->id - ((LAYER_TAB*)p2)->id;
}

void* fn_8025094C(u16 cid, u16* n) {
    static LAYER_TAB key;
    static LAYER_TAB* result;

    key.id = cid;
    if ((result = (LAYER_TAB*)fn_802612A0(&key, lbl_8034F6B8, lbl_80368A0C, sizeof(LAYER_TAB), fn_8025093C))) {
        *n = result->num;
        return result->data;
    }
    return 0;
}

s32 fn_802509C8(void* p1, void* p2) {
    return ((FX_TAB*)p1)->id - ((FX_TAB*)p2)->id;
}

void* fn_802509D8(u16 fid) {
    static FX_TAB key;
    FX_TAB* ret;
    long i;

    key.id = fid;
    for (i = 0; i < lbl_80368A08; ++i) {
        if ((ret = (FX_TAB*)fn_802612A0(&key, lbl_803548B8[i].fxTab, lbl_803548B8[i].fxNum, sizeof(FX_TAB),
                                       fn_802509C8))) {
            return ret;
        }
    }
    return 0;
}

void fn_80250A74(u32 smpBase, u32 smpLength) {
    long i;

    lbl_80368A18 = 0;
    lbl_80368A10 = 0;
    lbl_80368A0E = 0;
    lbl_80368A0C = 0;
    lbl_80368A08 = 0;
    lbl_80368A0A = 0;
    for (i = 0; i < 512; ++i) {
        lbl_80354EB8[i].num = 0;
        lbl_80354EB8[i].subTabIndex = 0;
    }
    fn_80262354((void*)smpBase, smpLength);
}

#pragma cplusplus reset
#pragma dont_inline reset

}
