#pragma force_active on
#define FE9_SYNTH_INFO_TYPED 1
#include "musyx/fe9_synth.h"
#include "sdk_shared.h"

extern "C" {

#define MAC_STATE_STOPPED 2

VID_LIST lbl_80359710[128];
SYNTH_VOICELIST voicePrioSortVoices[64];
u8 voicePrioSortVoicesRoot[256];
SYNTH_ROOTLIST voicePrioSortRootList[256];
SYNTH_VOICELIST lbl_8035A510[64];
u8 lbl_8035A610[64];
u8 lbl_8035A650[8][16];
VID_LIST* lbl_80368A40 = 0;
VID_LIST* lbl_80368A44 = 0;
u32 lbl_80368A48 = 0;
u16 lbl_80368A4C = 0;
u8 lbl_80368A4E = 0;
u8 lbl_80368A4F = 0;
u8 lbl_80368A50 = 0;
u8 lbl_80368A51 = 0;

#pragma dont_inline off
#pragma cplusplus off

void fn_80255A40(void) {
    s32 i;
    VID_LIST* lvl;

    lbl_80368A48 = 0;
    lbl_80368A44 = 0;
    lbl_80368A40 = vidPool;
    for (lvl = 0, i = 0; i < 128; lvl = &vidPool[i], ++i) {
        vidPool[i].prev = lvl;
        if (lvl != 0) {
            lvl->next = &vidPool[i];
        }
    }
    lvl->next = 0;
}

static inline VID_LIST* get_vidlist(u32 vid) {
    VID_LIST* vl = lbl_80368A44;

    while (vl != 0) {
        if (vl->vid == vid) {
            return vl;
        }
        if (vl->vid > vid) {
            break;
        }
        vl = vl->next;
    }
    return 0;
}

static inline u32 get_newvid(void) {
    u32 vid;

    do {
        vid = lbl_80368A48++;
    } while (vid == 0xffffffff);
    return vid;
}

static inline void vidRemove(VID_LIST** vl) {
    if ((*vl)->prev != 0) {
        (*vl)->prev->next = (*vl)->next;
    } else {
        lbl_80368A44 = (*vl)->next;
    }
    if ((*vl)->next != 0) {
        (*vl)->next->prev = (*vl)->prev;
    }
    (*vl)->next = lbl_80368A40;
    if (lbl_80368A40 != 0) {
        lbl_80368A40->prev = *vl;
    }
    (*vl)->prev = 0;
    lbl_80368A40 = *vl;
    *vl = 0;
}

void fn_80255B20(void* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;

    if (svoice->id == 0xffffffff) {
        return;
    }
    fn_80257668((struct Obj80260364*)svoice);
    if (svoice->parent != 0xffffffff) {
        lbl_803689A8[svoice->parent & 0xff].child = svoice->child;
        if (svoice->child != 0xffffffff) {
            lbl_803689A8[svoice->child & 0xff].parent = svoice->parent;
        }
        vidRemove(&svoice->lbl_80359710);
    } else if (svoice->child != 0xffffffff) {
        svoice->lbl_80359710->root = svoice->child;
        if (svoice->lbl_80359710 != svoice->vidMasterList) {
            svoice->vidMasterList->root = svoice->child;
        }
        lbl_803689A8[svoice->child & 0xff].parent = 0xffffffff;
        lbl_803689A8[svoice->child & 0xff].vidMasterList = svoice->vidMasterList;
        if (svoice->lbl_80359710 != svoice->vidMasterList) {
            vidRemove(&svoice->lbl_80359710);
        }
        svoice->vidMasterList = svoice->lbl_80359710 = 0;
    } else if (svoice->lbl_80359710 != svoice->vidMasterList) {
        vidRemove(&svoice->lbl_80359710);
        vidRemove(&svoice->vidMasterList);
    } else {
        vidRemove(&svoice->lbl_80359710);
        svoice->vidMasterList = 0;
    }
}

u32 fn_80255E88(void* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;

    svoice->vidMasterList = svoice->lbl_80359710;
    return svoice->lbl_80359710->vid;
}

u32 fn_80255E9C(void* self, u32 isMaster) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32 vid;
    VID_LIST* nvl;
    VID_LIST* lvl;
    VID_LIST* vl;

    vid = get_newvid();
retry:
    lvl = 0;
    nvl = lbl_80368A44;
    while (nvl != 0) {
        if (nvl->vid > vid) {
            break;
        }
        if (nvl->vid == vid) {
            vid = get_newvid();
            if (vid < nvl->vid) {
                goto retry;
            }
        }
        lvl = nvl;
        nvl = nvl->next;
    }
    if ((vl = lbl_80368A40) == 0) {
        return 0xffffffff;
    }
    if ((lbl_80368A40 = lbl_80368A40->next) != 0) {
        lbl_80368A40->prev = 0;
    }
    if (lvl == 0) {
        lbl_80368A44 = vl;
    } else {
        lvl->next = vl;
    }
    vl->prev = lvl;
    vl->next = nvl;
    if (nvl != 0) {
        nvl->prev = vl;
    }
    vl->vid = vid;
    vl->root = svoice->id;
    svoice->vidMasterList = isMaster ? vl : 0;
    svoice->lbl_80359710 = vl;
    return isMaster ? vid : svoice->id;
}

s32 fn_80255FB0(u32 vid) {
    VID_LIST* vl;

    if (vid != 0xffffffff) {
        if ((vl = get_vidlist(vid)) != 0) {
            return vl->root;
        }
    }
    return 0xffffffff;
}

u32 fn_80256000(u32 voiceID) {
    VID_LIST* vl;
    u32 id;

    for (vl = lbl_80368A44; vl != 0; vl = vl->next) {
        for (id = vl->root; id != 0xffffffff; id = lbl_803689A8[id & 0xff].child) {
            if (id == voiceID) {
                return vl->vid;
            }
        }
    }
    return 0xffffffff;
}

static inline void voiceRemovePriority(SYNTH_VOICE* svoice) {
    SYNTH_VOICELIST* vps;
    SYNTH_ROOTLIST* rps;

    vps = &voicePrioSortVoices[svoice->id & 0xff];
    if (vps->user != 1) {
        return;
    }
    if (vps->prev != 0xff) {
        voicePrioSortVoices[vps->prev].next = vps->next;
    } else {
        voicePrioSortVoicesRoot[svoice->prio] = vps->next;
    }
    if (vps->next != 0xff) {
        voicePrioSortVoices[vps->next].prev = vps->prev;
    } else if (vps->prev == 0xff) {
        rps = &voicePrioSortRootList[svoice->prio];
        if (rps->prev != 0xffff) {
            voicePrioSortRootList[rps->prev].next = rps->next;
        } else {
            lbl_80368A4C = rps->next;
        }
        if (rps->next != 0xffff) {
            voicePrioSortRootList[rps->next].prev = rps->prev;
        }
    }
    vps->user = 0;
}

void fn_80256054(void* self, u8 prio) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u16 li;
    SYNTH_VOICELIST* vps;
    u16 i;
    u32 v;
    s32 order;

    v = (u8)svoice->id;
    vps = &voicePrioSortVoices[v];
    if (vps->user == 1) {
        if (svoice->prio == prio) {
            return;
        }
        voiceRemovePriority(svoice);
    }
    order = prio;
    vps->user = 1;
    vps->prev = 0xff;
    if ((vps->next = voicePrioSortVoicesRoot[prio]) != 0xff) {
        voicePrioSortVoices[voicePrioSortVoicesRoot[prio]].prev = v;
    } else if (lbl_80368A4C != 0xffff) {
        if (prio >= lbl_80368A4C) {
            for (i = lbl_80368A4C; i != 0xffff; i = voicePrioSortRootList[i].next) {
                if ((u16)i > prio) {
                    break;
                }
                li = i;
            }
            voicePrioSortRootList[li].next = (u16)prio;
            voicePrioSortRootList[prio].prev = li;
            voicePrioSortRootList[prio].next = i;
            if (i != 0xffff) {
                voicePrioSortRootList[i].prev = prio;
            }
        } else {
            voicePrioSortRootList[prio].next = lbl_80368A4C;
            voicePrioSortRootList[prio].prev = 0xffff;
            voicePrioSortRootList[lbl_80368A4C].prev = prio;
            lbl_80368A4C = prio;
        }
    } else {
        voicePrioSortRootList[prio].next = 0xffff;
        voicePrioSortRootList[prio].prev = 0xffff;
        lbl_80368A4C = prio;
    }
    voicePrioSortVoicesRoot[prio] = v;
    svoice->prio = prio;
    fn_8026171C(svoice->id & 0xff, (order << 24) | (svoice->age >> 15));
}

s32 fn_802562A0(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag) {
    s32 i;
    s32 num;
    s32 voice;
    u16 p;
    u32 type_alloc;

    if (lbl_803689B0[0] == 0) {
        if (fxFlag != 0) {
            type_alloc = lbl_80368A4F >= lbl_8034C110.maxSFX && lbl_8034C110.voiceNum > lbl_8034C110.maxSFX;
            if (lbl_8034C110.maxSFX <= maxVoices) {
                goto skip_alloc;
            }
            goto do_alloc;
        }
        type_alloc = lbl_80368A4E >= lbl_8034C110.maxMusic && lbl_8034C110.voiceNum > lbl_8034C110.maxMusic;
        if (lbl_8034C110.maxMusic > maxVoices) {
        do_alloc:
            num = 0;
            voice = -1;
            for (p = lbl_80368A4C; p != 0xffff && priority >= p && voice == -1;
                 p = voicePrioSortRootList[p].next) {
                for (i = voicePrioSortVoicesRoot[p]; i != 0xff; i = voicePrioSortVoices[i].next) {
                    if (allocId == lbl_803689A8[i].allocId) {
                        num++;
                        if (lbl_803689A8[i].block == 0 &&
                            (type_alloc == 0 || fxFlag == lbl_803689A8[i].fxFlag)) {
                            if ((lbl_803689A8[i].cFlags & 2) == 0) {
                                if (voice != -1) {
                                    if (lbl_803689A8[i].age < lbl_803689A8[voice].age) {
                                        voice = i;
                                    }
                                } else {
                                    voice = i;
                                }
                            }
                        }
                    }
                }
            }
            if (num >= maxVoices) {
                return voice;
            }
            for (; p != 0xffff && num < maxVoices; p = voicePrioSortRootList[p].next) {
                for (i = voicePrioSortVoicesRoot[p]; i != 0xff; i = voicePrioSortVoices[i].next) {
                    if (allocId == lbl_803689A8[i].allocId) {
                        num++;
                    }
                }
            }
            if (num >= maxVoices) {
                return voice;
            }
        }
    skip_alloc:
        if (lbl_80368A51 != 0xff && type_alloc == 0) {
            return lbl_80368A51;
        }
        if (priority < lbl_80368A4C) {
            return -1;
        }
        voice = -1;
        for (p = lbl_80368A4C; p != 0xffff && priority >= p && voice == -1;
             p = voicePrioSortRootList[p].next) {
            for (i = voicePrioSortVoicesRoot[p]; i != 0xff; i = voicePrioSortVoices[i].next) {
                if (lbl_803689A8[i].block == 0 && (type_alloc == 0 || fxFlag == lbl_803689A8[i].fxFlag)) {
                    if ((lbl_803689A8[i].cFlags & 2) == 0) {
                        if (voice != -1) {
                            if (lbl_803689A8[voice].age > lbl_803689A8[i].age) {
                                voice = i;
                            }
                        } else {
                            voice = i;
                        }
                    }
                }
            }
        }
        if (voice == -1) {
            return -1;
        }
        if (lbl_803689A8[voice].prio <= priority) {
            return voice;
        }
    }
    return -1;
}

static inline void voiceAllocateDo(s32 voice, u8 fxFlag) {
    s32 i;
    SYNTH_VOICELIST* sfv;

    if (voice != -1) {
        if (lbl_8035A510[voice].user == 1) {
            sfv = &lbl_8035A510[voice];
            i = sfv->prev;
            if (i != 0xff) {
                lbl_8035A510[i].next = sfv->next;
            } else {
                lbl_80368A51 = sfv->next;
            }
            i = sfv->next;
            if (i != 0xff) {
                lbl_8035A510[i].prev = sfv->prev;
            }
            if (voice == lbl_80368A50) {
                lbl_80368A50 = sfv->prev;
            }
            sfv->user = 0;
        } else if (lbl_803689A8[voice].fxFlag != 0) {
            lbl_80368A4F--;
        } else {
            lbl_80368A4E--;
        }
        if (fxFlag != 0) {
            lbl_80368A4F++;
        } else {
            lbl_80368A4E++;
        }
    }
}

s32 fn_80256628(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag) {
    s32 voice = fn_802562A0(priority, maxVoices, allocId, fxFlag);

    voiceAllocateDo(voice, fxFlag);
    return voice;
}

s32 fn_80256738(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag, u32* currentAllocId) {
    s32 voice = fn_802562A0(priority, maxVoices, allocId, fxFlag);

    if (voice == -1) {
        return 0;
    }
    if (lbl_8035A510[voice].user == 1) {
        return 0;
    }
    *currentAllocId = lbl_803689A8[voice].allocId;
    return 1;
}

void fn_802567B0(u8* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32 i;
    SYNTH_VOICELIST* sfv;

    fn_802554A4(svoice, MAC_STATE_STOPPED);
    voiceRemovePriority(svoice);
    svoice->addr = 0;
    svoice->prio = 0;
    sfv = &lbl_8035A510[(i = svoice->id & 0xff)];
    if (sfv->user == 0) {
        sfv->user = 1;
        if (lbl_80368A51 != 0xff) {
            sfv->next = 0xff;
            sfv->prev = lbl_80368A50;
            lbl_8035A510[lbl_80368A50].next = i;
        } else {
            sfv->next = 0xff;
            sfv->prev = 0xff;
            lbl_80368A51 = i;
        }
        lbl_80368A50 = i;
        if (svoice->fxFlag != 0) {
            --lbl_80368A4F;
        } else {
            --lbl_80368A4E;
        }
    }
    svoice->id = 0xffffffff;
}

static inline void voiceInitFreeList(void) {
    u32 i;

    for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
        lbl_8035A510[i].prev = i - 1;
        lbl_8035A510[i].next = i + 1;
        lbl_8035A510[i].user = 1;
    }
    lbl_8035A510[0].prev = 0xff;
    lbl_8035A510[lbl_8034C110.voiceNum - 1].next = 0xff;
    lbl_80368A51 = 0;
    lbl_80368A50 = lbl_8034C110.voiceNum - 1;
}

static inline void voiceInitPrioSort(void) {
    u32 i;

    for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
        voicePrioSortVoices[i].user = 0;
    }
    for (i = 0; i < 256; ++i) {
        voicePrioSortVoicesRoot[i] = 0xff;
    }
    lbl_80368A4C = 0xffff;
}

void fn_80256974(void) {
    voiceInitFreeList();
    voiceInitPrioSort();
    lbl_80368A4F = 0;
    lbl_80368A4E = 0;
}

s32 fn_80256C14(u8 prio) {
    u32 voice;

    voice = fn_802562A0(prio, 0xff, 0xffff, 1);
    voiceAllocateDo(voice, 1);
    if (voice != 0xffffffff) {
        lbl_803689A8[voice].block = 1;
        lbl_803689A8[voice].fxFlag = 1;
        lbl_803689A8[voice].allocId = -1;
        fn_80255B20(&lbl_803689A8[voice]);
        lbl_803689A8[voice].id = voice | 0xffffff00;
        if (fn_802616F4(voice)) {
            fn_802618E4(voice);
        }
        fn_802554A4(&lbl_803689A8[voice], MAC_STATE_STOPPED);
        lbl_803689A8[voice].addr = 0;
        fn_80256054(&lbl_803689A8[voice], prio);
    }
    return voice;
}

void fn_80256DD8(u32 voice) {
    if (voice == 0xffffffff) {
        return;
    }
    if (fn_802616F4(voice)) {
        fn_802618E4(voice);
    }
    lbl_803689A8[voice].id = voice;
    fn_802567B0((u8*)&lbl_803689A8[voice]);
    lbl_803689A8[voice].block = 0;
}

void fn_80256FF0(u32 vi) {
    SYNTH_VOICE* sv = &lbl_803689A8[vi];

    if (sv->addr != 0) {
        fn_80255B20(sv);
        sv->cFlags &= ~3;
        sv->age = 0;
        fn_802567B0((u8*)sv);
    }
    if (sv->block != 0) {
        fn_8024C5CC(vi);
    }
    fn_802618E4(vi);
}

s32 fn_80257224(u32 voiceid) {
    s32 ret = -1;
    u32 next_voiceid;
    u32 i;

    if (lbl_80368978 != 0) {
        for (voiceid = fn_80255FB0(voiceid); voiceid != 0xffffffff; voiceid = next_voiceid) {
            i = voiceid & 0xff;
            next_voiceid = lbl_803689A8[i].child;
            if (voiceid == lbl_803689A8[i].id) {
                fn_80256FF0(i);
                ret = 0;
            }
        }
    }
    return ret;
}

void fn_802572E8(u16* ref) {
    u32 i;
    u16 id;

    for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
        if (lbl_803689A8[i].addr == 0 && lbl_803689A8[i].block == 0) {
            fn_80256FF0(i);
        }
    }
    while (*ref != 0xffff) {
        if ((*ref & 0x8000)) {
            id = *ref & 0x3fff;
            while (id <= ref[1]) {
                for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
                    if (lbl_803689A8[i].addr != 0 && id == lbl_803689A8[i].macroId) {
                        fn_80256FF0(i);
                    }
                }
                ++id;
            }
            ref += 2;
        } else {
            for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
                if (lbl_803689A8[i].addr != 0 && *ref == lbl_803689A8[i].macroId) {
                    fn_80256FF0(i);
                }
            }
            ++ref;
        }
    }
}

void fn_80257444(u16* ref) {
    u32 i;
    u16 id;

    for (i = 0; i < lbl_8034C110.voiceNum; i++) {
        if (lbl_803689A8[i].addr == 0 && lbl_803689A8[i].block == 0) {
            fn_80256FF0(i);
        }
    }
    while (ref[0] != 0xffff) {
        if ((ref[0] & 0x8000) != 0) {
            for (id = ref[0] & 0x3fff; id <= ref[1]; id++) {
                for (i = 0; i < lbl_8034C110.voiceNum; i++) {
                    if (lbl_803689A8[i].addr != 0 && id == lbl_803689A8[i].sampleId) {
                        fn_80256FF0(i);
                    }
                }
            }
            ref += 2;
        } else {
            for (i = 0; i < lbl_8034C110.voiceNum; i++) {
                if (lbl_803689A8[i].addr != 0 && ref[0] == lbl_803689A8[i].sampleId) {
                    fn_80256FF0(i);
                }
            }
            ref++;
        }
    }
}

u32 fn_802575A0(struct Obj80260364* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32 i;

    if (svoice->id != 0xffffffff && svoice->midi != 0xff) {
        i = svoice->id & 0xff;
        if (svoice->midiSet == 0xff) {
            if (lbl_8035A610[i] == i) {
                return 1;
            }
        } else if (lbl_8035A650[svoice->midiSet][svoice->midi] == i) {
            return 1;
        }
    }
    return 0;
}

void fn_80257614(struct Obj80260364* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32 i;

    if (svoice->id != 0xffffffff && svoice->midi != 0xff) {
        i = svoice->id & 0xff;
        if (svoice->midiSet == 0xff) {
            lbl_8035A610[i] = i;
        } else {
            lbl_8035A650[svoice->midiSet][svoice->midi] = i;
        }
    }
}

void fn_80257668(struct Obj80260364* self) {
    SYNTH_VOICE* svoice = (SYNTH_VOICE*)self;
    u32 i;

    if (svoice->id != 0xffffffff && svoice->midi != 0xff) {
        i = svoice->id & 0xff;
        if (svoice->midiSet == 0xff) {
            if (lbl_8035A610[i] == i) {
                lbl_8035A610[i] = 0xff;
            }
        } else if (i == lbl_8035A650[svoice->midiSet][svoice->midi]) {
            lbl_8035A650[svoice->midiSet][svoice->midi] = 0xff;
        }
    }
}

void fn_802576DC(void) {
    u32 i;
    u32 j;

    for (i = 0; i < 8; ++i) {
        for (j = 0; j < 16; ++j) {
            lbl_8035A650[i][j] = 0xff;
        }
    }
    for (j = 0; j < 64; ++j) {
        lbl_8035A610[j] = 0xff;
    }
}

#pragma cplusplus reset
#pragma dont_inline reset

}
