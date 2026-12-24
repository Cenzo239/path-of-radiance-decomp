#define DOLPHIN_SDK_TYPES 1
#pragma force_active on
#define FE9_STREAM_DATA 1
#define FE9_SYNTH_INFO_TYPED 1
#include "musyx/fe9_synth.h"
#include "musyx/fe9_synthdata.h"
#include "sdk_shared.h"
#include "musyx/fe9_stream.h"

#define OSCachedToUncached(caddr) ((void*)((u8*)(caddr) + 0x40000000))

extern "C" {

#pragma cplusplus off
#pragma dont_inline off

#define SND_STREAM_ADPCM 0x00000001
#define SND_STREAM_INACTIVE 0x00010000
#define SND_STREAM_MANUALARAMUPD 0x00020000
#define SND_STREAM_ADPCM_BLKBYTES 8
#define SND_STREAM_ADPCM_BLKSIZE 14
#define STREAM_UPDATE_DELAY 3
#define STREAM_TYPE_PCM16 0
#define STREAM_TYPE_ADPCM 1
#define SAMPLE_TYPE_PCM16 2
#define SAMPLE_TYPE_ADPCM_STREAM 4
#define HW_STREAM_BUFFER_INVALID 0xFF
#define SYNTH_FLAG_MONO 1
#define SYNTH_FLAG_SURROUND 2

struct lbl_803689C4 {
      u8 lpfEnable;
      u32 lpfFrq;
};

STREAM_INFO lbl_8034D4B8[STREAM_MAX_SLOTS];

u32 lbl_803689C0 = 0;
u8 lbl_803689CD;
u8 lbl_803689CC;
struct lbl_803689C4 lbl_803689C4;

void fn_8024BB90(void) {
    s32 i;
    lbl_803689CD = 0;
    lbl_803689CC = STREAM_UPDATE_DELAY;
    for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
        lbl_8034D4B8[i].state = STREAM_STATE_FREE;
    }
    lbl_803689C0 = 0;
    lbl_803689C4.lpfEnable = 0;
    lbl_803689C4.lpfFrq = 0;
}

void fn_8024BC58(const STREAM_INFO* si) {
    fn_80261E6C(si->voice, 0, si->vol * (1 / 127.f), (si->pan << 16), (si->span << 16),
                si->auxa * (1 / 127.f), si->auxb * (1 / 127.f));
}

void fn_8024BCE4(void) {
    u32 i;
    u32 cpos;
    u32 len;
    SAMPLE_INFO lbl_803596F0;
    STREAM_INFO* si;
    f32 f;
    u32 v;

    if (lbl_803689CD != 0) {
        --lbl_803689CD;
        return;
    }
    lbl_803689CD = lbl_803689CC;
    si = &lbl_8034D4B8[0];
    for (i = 0; i < lbl_8034C110.voiceNum; ++i, ++si) {
        switch (si->state) {
        case STREAM_STATE_STARTING:
            lbl_803596F0.info = si->frq | 0x40000000;
            lbl_803596F0.addr = (void*)fn_802622D0(si->hwStreamHandle);
            lbl_803596F0.offset = 0;
            lbl_803596F0.length = si->size;
            lbl_803596F0.loop = 0;
            lbl_803596F0.loopLength = si->size;
            switch (si->type) {
            case STREAM_TYPE_PCM16:
                lbl_803596F0.compType = SAMPLE_TYPE_PCM16;
                break;
            case STREAM_TYPE_ADPCM:
                lbl_803596F0.extraData = &si->adpcmInfo;
                lbl_803596F0.compType = SAMPLE_TYPE_ADPCM_STREAM;
                fn_80261B50(si->voice, si->lastPSFromBuffer);
                si->adpcmInfo.loopPS = si->adpcmInfo.initialPS = si->lastPSFromBuffer;
                break;
            }
            v = si->voice;
            fn_80261730(v, -1, &lbl_803596F0, 1, -1, lbl_803689A8[v].id, 1, 1);
            if (si->lpfEnable == 0) {
                fn_80261D90(si->voice, 0, 0, 0);
            } else {
                fn_80261D90(si->voice, 1, si->lpfA0, si->lpfB0);
            }
            f = (si->frq / (f32)lbl_8034C110.mixFrq);
            fn_80261BC8(si->voice, f * 4096.f);
            fn_8024BC58(si);
            fn_80261B64(si->voice, si->studio);
            si->state = STREAM_STATE_PLAYING;
            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                fn_80262200((u8*)si->buffer, 0, si->bytes, si->hwStreamHandle, 0, 0);
            }
            break;
        case STREAM_STATE_PLAYING: {
            cpos = fn_80262154(si->voice);

            if (si->type == STREAM_TYPE_ADPCM) {
                cpos = (cpos / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKSIZE;
            }

            if (si->last != cpos) {
                if (si->last < cpos) {
                    switch (si->type) {
                    case STREAM_TYPE_PCM16: {
                        if ((len = si->updateFunction(si->buffer + si->last, cpos - si->last, 0, 0, si->user)) != 0 &&
                            si->state == STREAM_STATE_PLAYING) {
                            cpos = (si->last + len) % si->size;
                            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                                if (cpos != 0) {
                                    fn_80262200((u8*)si->buffer, si->last * 2, (cpos - si->last) * 2,
                                                  si->hwStreamHandle, 0, 0);
                                } else {
                                    fn_80262200((u8*)si->buffer, si->last * 2, (si->size - si->last) * 2,
                                                  si->hwStreamHandle, 0, 0);
                                }
                            }
                            si->last = cpos;
                        }
                    } break;
                    case STREAM_TYPE_ADPCM: {
                        u32 off = (si->last / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES;
                        if ((len = si->updateFunction((void*)((u32)si->buffer + off), cpos - si->last, 0, 0,
                                                      si->user)) != 0 &&
                            si->state == STREAM_STATE_PLAYING) {
                            cpos = (si->last + len) % si->size;
                            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                                if (cpos != 0) {
                                    fn_80262200((u8*)si->buffer, off,
                                                  ((cpos + 13) / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES - off,
                                                  si->hwStreamHandle, 0, 0);
                                } else {
                                    fn_80262200((u8*)si->buffer, off, (si->bytes) - off, si->hwStreamHandle, 0, 0);
                                }
                            }
                            si->last = cpos;
                        }
                    } break;
                    }
                } else if (cpos == 0) {
                    switch (si->type) {
                    case STREAM_TYPE_PCM16:
                        if ((len = si->updateFunction(si->buffer + si->last, si->size - si->last, 0, 0, si->user)) &&
                            si->state == STREAM_STATE_PLAYING) {
                            cpos = (si->last + len) % si->size;
                            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                                if (cpos == 0) {
                                    fn_80262200((u8*)si->buffer, si->last * 2, si->bytes - (si->last * 2),
                                                  si->hwStreamHandle, 0, 0);
                                } else {
                                    fn_80262200((u8*)si->buffer, si->last * 2, (cpos - si->last) * 2,
                                                  si->hwStreamHandle, 0, 0);
                                }
                            }
                            si->last = cpos;
                        }
                        break;
                    case STREAM_TYPE_ADPCM: {
                        u32 off = ((si->last / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES);
                        if ((len = si->updateFunction((void*)((u32)si->buffer + off), si->size - si->last, 0, 0,
                                                      si->user)) &&
                            si->state == STREAM_STATE_PLAYING) {
                            cpos = (si->last + len) % si->size;
                            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                                if (cpos == 0) {
                                    fn_80262200((u8*)si->buffer, off, si->bytes - off, si->hwStreamHandle, 0, 0);
                                } else {
                                    fn_80262200((u8*)si->buffer, off,
                                                  ((cpos + 13) / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES - off,
                                                  si->hwStreamHandle, 0, 0);
                                }
                            }
                            si->last = cpos;
                        }
                    } break;
                    }
                } else {
                    switch (si->type) {
                    case STREAM_TYPE_PCM16:
                        if ((len = si->updateFunction(si->buffer + si->last, si->size - si->last, si->buffer, cpos,
                                                      si->user)) &&
                            si->state == STREAM_STATE_PLAYING) {
                            cpos = (si->last + len) % si->size;
                            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                                if (len > si->size - si->last) {
                                    fn_80262200((u8*)si->buffer, si->last * 2, (si->bytes - si->last * 2),
                                                  si->hwStreamHandle, 0, 0);
                                    fn_80262200((u8*)si->buffer, 0, cpos * 2, si->hwStreamHandle, 0, 0);
                                } else if (cpos == 0) {
                                    fn_80262200((u8*)si->buffer, si->last * 2, (si->bytes - si->last * 2),
                                                  si->hwStreamHandle, 0, 0);
                                } else {
                                    fn_80262200((u8*)si->buffer, si->last * 2, (cpos - si->last) * 2,
                                                  si->hwStreamHandle, 0, 0);
                                }
                            }
                            si->last = cpos;
                        }
                        break;
                    case STREAM_TYPE_ADPCM: {
                        u32 off = (si->last / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES;
                        if ((len = si->updateFunction((void*)((u32)si->buffer + off), si->size - si->last,
                                                      si->buffer, cpos, si->user)) &&
                            si->state == STREAM_STATE_PLAYING) {
                            cpos = (si->last + len) % si->size;
                            if (!(si->flags & SND_STREAM_MANUALARAMUPD)) {
                                if (len > si->size - si->last) {
                                    fn_80262200((u8*)si->buffer, off, si->bytes - off, si->hwStreamHandle, 0, 0);
                                    fn_80262200((u8*)si->buffer, 0, (cpos / SND_STREAM_ADPCM_BLKSIZE) << 3,
                                                  si->hwStreamHandle, 0, 0);
                                } else if (cpos == 0) {
                                    fn_80262200((u8*)si->buffer, off, si->bytes - off, si->hwStreamHandle, 0, 0);
                                } else {
                                    fn_80262200((u8*)si->buffer, off,
                                                  ((cpos + 13) / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES - off,
                                                  si->hwStreamHandle, 0, 0);
                                }
                            }
                            si->last = cpos;
                        }
                    } break;
                    }
                }

                if (si->state == STREAM_STATE_PLAYING && !(si->flags & SND_STREAM_MANUALARAMUPD) &&
                    si->type == STREAM_TYPE_ADPCM) {
                    fn_80261B50(si->voice,
                                (si->lastPSFromBuffer = *(u32*)OSCachedToUncached(si->buffer) >> 24));
                }
            }
        } break;
        }
    }
}

void fn_8024C5C8(void) {}

void fn_8024C5CC(u32 voice) {
    STREAM_INFO* si;
    u32 i;
    u8 state;
    u32 streamVoice;

    for (i = 0; i < STREAM_MAX_SLOTS; ++i) {
        si = &lbl_8034D4B8[i];
        state = si->state;
        if (state == STREAM_STATE_STARTING || state == STREAM_STATE_PLAYING) {
            streamVoice = si->voice;
            if (streamVoice == voice) {
                if (state == STREAM_STATE_PLAYING) {
                    fn_80256DD8(streamVoice);
                }
                si->state = STREAM_STATE_INACTIVE;
                si->updateFunction(0, 0, 0, 0, si->user);
                break;
            }
        }
    }
}

u32 fn_8024C664(u32 publicID) {
    u32 i;
    for (i = 0; i < STREAM_MAX_SLOTS; ++i) {
        if (lbl_8034D4B8[i].state != STREAM_STATE_FREE && publicID == lbl_8034D4B8[i].stid) {
            return i;
        }
    }
    return -1;
}

static inline u32 GeneratePublicID(void) {
    u32 id;
    u32 i;

    do {
        if ((id = lbl_803689C0++) == -1) {
            id = lbl_803689C0;
            lbl_803689C0 = id + 1;
        }
        for (i = 0; i < STREAM_MAX_SLOTS; ++i) {
            if (lbl_8034D4B8[i].state != STREAM_STATE_FREE && id == lbl_8034D4B8[i].stid) {
                break;
            }
        }
    } while (i != STREAM_MAX_SLOTS);
    return id;
}

void fn_8024C7C4(u8* pan, u8* span) {
    if (lbl_803689A4 & SYNTH_FLAG_MONO) {
        *pan = 64;
        *span = 0;
    } else if (!(lbl_803689A4 & SYNTH_FLAG_SURROUND)) {
        *span = 0;
    }
}

void fn_8024C7F8(STREAM_INFO* si, u8 vol, u8 auxa, u8 auxb) {
    si->vol = vol;
    si->auxa = auxa;
    si->auxb = auxb;
}

void fn_8024C808(STREAM_INFO* si, u8 vol, u8 pan, u8 span, u8 auxa, u8 auxb) {
    fn_8024C7F8(si, vol, auxa, auxb);
    si->orgPan = pan;
    si->orgSPan = span;
    fn_8024C7C4(&pan, &span);
    si->pan = pan;
    si->span = span;
}

void fn_8024C84C(void) {
    u32 i;

    fn_8026372C();
    for (i = 0; i < lbl_8034C110.voiceNum; ++i) {
        if (lbl_8034D4B8[i].state != STREAM_STATE_FREE) {
            lbl_8034D4B8[i].pan = lbl_8034D4B8[i].orgPan;
            lbl_8034D4B8[i].span = lbl_8034D4B8[i].orgSPan;
            fn_8024C7C4(&lbl_8034D4B8[i].pan, &lbl_8034D4B8[i].span);
            if (lbl_8034D4B8[i].state != STREAM_STATE_INACTIVE) {
                fn_8024BC58(&lbl_8034D4B8[i]);
            }
        }
    }
    fn_802636F4();
}

u32 fn_8024CE1C(u32 num, u32 flags);
u32 fn_8024E100(u32 stid);

u32 fn_8024C97C(u8 prio, void* buffer, u32 samples, u32 frq, u8 vol, u8 pan, u8 span, u8 auxa, u8 auxb,
                u8 studio, u32 flags, SND_STREAM_UPDATE_CALLBACK updateFunction, u32 user,
                SND_ADPCMSTREAM_INFO* adpcmInfo) {
    u32 stid;
    u32 i;
    u32 bytes;
    u32 j;

    fn_8026372C();

    for (i = 0; i < STREAM_MAX_SLOTS; ++i) {
        if (lbl_8034D4B8[i].state == STREAM_STATE_FREE) {
            break;
        }
    }

    if (i != STREAM_MAX_SLOTS) {
        stid = GeneratePublicID();
        lbl_8034D4B8[i].stid = stid;
        lbl_8034D4B8[i].flags = flags;
        bytes = fn_8024CE1C(samples, flags);
        lbl_8034D4B8[i].buffer = (s16*)buffer;
        lbl_8034D4B8[i].size = samples;
        lbl_8034D4B8[i].bytes = bytes;
        lbl_8034D4B8[i].updateFunction = updateFunction;
        lbl_8034D4B8[i].voice = -1;
        if (flags & SND_STREAM_ADPCM) {
            if (adpcmInfo != 0) {
                for (j = 0; j < 8; j++) {
                    lbl_8034D4B8[i].adpcmInfo.coefTab[j][0] = adpcmInfo->coefTab[j][0];
                    lbl_8034D4B8[i].adpcmInfo.coefTab[j][1] = adpcmInfo->coefTab[j][1];
                }
                lbl_8034D4B8[i].adpcmInfo.numCoef = 8;
            }
            lbl_8034D4B8[i].type = STREAM_TYPE_ADPCM;
        } else {
            lbl_8034D4B8[i].type = STREAM_TYPE_PCM16;
        }

        lbl_8034D4B8[i].frq = frq;
        lbl_8034D4B8[i].studio = studio;
        lbl_8034D4B8[i].prio = prio;
        fn_8024C808(&lbl_8034D4B8[i], vol, pan, span, auxa, auxb);
        if ((lbl_8034D4B8[i].lpfEnable = lbl_803689C4.lpfEnable)) {
            fn_80261C98(lbl_803689C4.lpfFrq, (s16*)&lbl_8034D4B8[i].lpfA0, (s16*)&lbl_8034D4B8[i].lpfB0);
        } else {
            lbl_8034D4B8[i].lpfA0 = lbl_8034D4B8[i].lpfB0 = 0;
        }
        lbl_8034D4B8[i].user = user;
        lbl_8034D4B8[i].nextStreamHandle = -1;
        lbl_8034D4B8[i].state = STREAM_STATE_INACTIVE;
        if ((lbl_8034D4B8[i].hwStreamHandle = fn_80262290(bytes)) != HW_STREAM_BUFFER_INVALID) {
            if (!(flags & SND_STREAM_INACTIVE) && !fn_8024E100(stid)) {
                stid = -1;
            }
        } else {
            stid = -1;
        }
        if (stid == -1) {
            lbl_8034D4B8[i].state = STREAM_STATE_FREE;
        }
    } else {
        stid = -1;
    }

    fn_802636F4();
    return stid;
}

u32 fn_8024CE1C(u32 num, u32 flags) {
    if (flags & SND_STREAM_ADPCM) {
        return (((num + 13) / SND_STREAM_ADPCM_BLKSIZE) * SND_STREAM_ADPCM_BLKBYTES + 31) & ~31;
    }
    return (num * 2 + 31) & ~31;
}

void fn_8024CE60(u32 stid, u8 vol, u8 pan, u8 span, u8 fxvol) {
    u32 i;
    fn_8026372C();
    i = fn_8024C664(stid);
    if (i != -1) {
        fn_8024C808(&lbl_8034D4B8[i], vol, pan, span, fxvol, 0);
        if (lbl_8034D4B8[i].state == STREAM_STATE_PLAYING) {
            fn_8024BC58(&lbl_8034D4B8[i]);
        }
        if (lbl_8034D4B8[i].nextStreamHandle != -1) {
            fn_8024CE60(lbl_8034D4B8[i].nextStreamHandle, vol, pan, span, fxvol);
        }
    }
    fn_802636F4();
}

#pragma push
#pragma inline_depth(3)

void fn_8024D3C4(u32 stid, u32 frq) {
    u32 i;
    u16 pitch;

    fn_8026372C();
    if ((i = fn_8024C664(stid)) != -1) {
        lbl_8034D4B8[i].frq = frq;
        if (lbl_8034D4B8[i].state == STREAM_STATE_PLAYING) {
            pitch = (4096.f * frq) / lbl_8034C110.mixFrq;
            fn_80261BC8(lbl_8034D4B8[i].voice, pitch);
        }
        if (lbl_8034D4B8[i].nextStreamHandle != -1) {
            fn_8024D3C4(lbl_8034D4B8[i].nextStreamHandle, frq);
        }
    }
    fn_802636F4();
}
#pragma pop

void fn_8024E758(u32 stid);

#pragma push
#pragma inline_depth(4)

void fn_8024DA2C(u32 stid) {
    u32 i;
    fn_8026372C();
    i = fn_8024C664(stid);
    if (i != -1) {
        fn_8024E758(stid);
        fn_802622B0(lbl_8034D4B8[i].hwStreamHandle);
        if (lbl_8034D4B8[i].nextStreamHandle != 0xffffffff) {
            fn_8024DA2C(lbl_8034D4B8[i].nextStreamHandle);
        }
        lbl_8034D4B8[i].state = STREAM_STATE_FREE;
    }
    fn_802636F4();
}

#pragma pop

u32 fn_8024E100(u32 stid) {
    u32 i;
    u32 ret = 0;

    fn_8026372C();
    i = fn_8024C664(stid);
    if (i != -1) {
        if (lbl_8034D4B8[i].state == STREAM_STATE_INACTIVE) {
            if ((lbl_8034D4B8[i].voice = fn_80256C14(lbl_8034D4B8[i].prio)) == -1) {
                fn_802636F4();
                return 0;
            }
            lbl_8034D4B8[i].last = 0;
            lbl_8034D4B8[i].state = STREAM_STATE_STARTING;
        }
        if (lbl_8034D4B8[i].nextStreamHandle != 0xffffffff) {
            ret = fn_8024E100(lbl_8034D4B8[i].nextStreamHandle);
        } else {
            ret = 1;
        }
    }
    fn_802636F4();
    return ret;
}

void fn_8024E758(u32 stid) {
    u32 i;
    fn_8026372C();
    i = fn_8024C664(stid);
    if (i != -1) {
        if (lbl_8034D4B8[i].state == STREAM_STATE_STARTING || lbl_8034D4B8[i].state == STREAM_STATE_PLAYING) {
            fn_80256DD8(lbl_8034D4B8[i].voice);
            lbl_8034D4B8[i].state = STREAM_STATE_INACTIVE;
        }
        if (lbl_8034D4B8[i].nextStreamHandle != -1) {
            fn_8024E758(lbl_8034D4B8[i].nextStreamHandle);
        }
    }
    fn_802636F4();
}

#pragma dont_inline reset
#pragma cplusplus reset

}
